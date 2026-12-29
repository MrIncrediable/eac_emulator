#include "steam_hooks.h"
#include "inline_hook.h"
#include "pipe_protocol.h"

#include <cstring>

namespace steam {

namespace {

template <typename TFn>
TFn ResolveExport(FARPROC p) { return reinterpret_cast<TFn>(reinterpret_cast<uintptr_t>(p)); }

AuthCache g_auth;

void* g_origManualDispatchGetNext = nullptr;
void* g_origSteamRunCallbacks = nullptr;

using FnSteamUserIface = void* (__cdecl*)();
using FnGetWebApiTicket = uint32_t (__cdecl*)(void* self, const char* identity);
using FnCancelAuthTicket = void (__cdecl*)(void* self, uint32_t handle);
using FnGetNextCb = bool (__cdecl*)(int32_t, void*);
using FnFreeLastCb = void (__cdecl*)(int32_t);
using FnRunCallbacks = void (__cdecl*)();
using FnRegisterCallback = void (__cdecl*)(void* callbackObj, int callbackId);

FnGetNextCb g_origNextCb = nullptr;
FnFreeLastCb g_origFreeLastCb = nullptr;
FnRunCallbacks g_origRunCallbacks = nullptr;

uint32_t g_pending_webapi_handle = 0;  // DAT_1800418cc
uint32_t g_prev_webapi_handle = 0;     // DAT_180041b80
uint64_t g_last_steam_request_tick = 0;  // DAT_180041de8
bool g_steam_hooks_installed = false;    // DAT_180041ed8
bool g_run_callbacks_logged_once = false; // DAT_180041edc

// Exact layout of SteamAPI_CallbackMsg_t (used in 0xbd00 offsets +4, +8, +0x10).
#pragma pack(push, 1)
struct SteamCallbackMsgPacked {
    int32_t hSteamUser;   // +0
    int32_t iCallback;    // +4
    uint8_t* pubParam;    // +8 (8-byte aligned? on x64 MSVC struct aligns pubParam to 8 -> +8 because hSteamUser(0..3), iCallback(4..7)! Yes +8!)
    int32_t cubParam;     // +0x10 (16) — matches decompiler offset +0x10!
    int32_t _pad;         // trailing pad to 24
};
#pragma pack(pop)
static_assert(offsetof(SteamCallbackMsgPacked, iCallback) == 4, "cb id offset");
static_assert(offsetof(SteamCallbackMsgPacked, pubParam) == 8, "cb param offset");
static_assert(offsetof(SteamCallbackMsgPacked, cubParam) == 0x10, "cb size offset");

// GetAuthSessionTicketResponse_t packed header (0xb780 offsets 0, 4, 8, 12).
#pragma pack(push, 1)
struct TicketResponseHeader {
    uint32_t hAuthTicket;  // +0 (*param_1)
    uint32_t eResult;      // +4 (param_1[1] == 1)
    uint32_t cubTicket;    // +8 (param_1[2] in 1..0xA00)
};
#pragma pack(pop)

// Valve CCallbackBase ABI (matches object at RVA 0x40100):
//   +0x00: vtable pointer (3 methods: Run(void*), Run(void*, bool), GetSize())
//   +0x08: uint8_t m_nCallbackFlags (= 0)
//   +0x0C: int32_t m_iCallback (= 0xA8 = 168)
struct CCallbackObj {
    void** vtable;          // +0x00
    uint8_t flags;          // +0x08
    uint8_t pad[3];
    int32_t callback_id;    // +0x0C = 168
};
static_assert(offsetof(CCallbackObj, callback_id) == 0x0C, "CCallbackBase m_iCallback offset");

void HandleCbV0(void* self, void* param) { (void)self; if (param) HandleSteamTicket(static_cast<const uint8_t*>(param), "ccallback0"); }
void HandleCbV1(void* self, void* param, bool) { (void)self; if (param) HandleSteamTicket(static_cast<const uint8_t*>(param), "ccallback1"); }
int HandleCbSize(void* self) { (void)self; return 0xA0C; }  // 2572 = 12 + 2560 — exact GetSize from 0xbf00

void* g_cb_vtable[3] = { (void*)&HandleCbV0, (void*)&HandleCbV1, (void*)&HandleCbSize };
CCallbackObj g_cb_obj = { g_cb_vtable, 0, {0, 0, 0}, 0xA8 };

// ---------------------------------------------------------------------------
// Hooks on SteamAPI exports
// ---------------------------------------------------------------------------

bool __cdecl Hook_ManualDispatch_GetNextCallback(int32_t pipe, void* cbMsg) {
    if (!g_origNextCb) return false;
    bool got = g_origNextCb(pipe, cbMsg);
    if (got && cbMsg && util::IsReadableRange(cbMsg, sizeof(SteamCallbackMsgPacked))) {
        auto* msg = reinterpret_cast<SteamCallbackMsgPacked*>(cbMsg);
        if (msg->iCallback == 0xA8 && msg->pubParam != nullptr && msg->cubParam > 0xB) {
            // 0xbd00: handle ticket internally; if handled, call FreeLastCallback and return false.
            if (HandleSteamTicket(msg->pubParam, "manual")) {
                if (g_origFreeLastCb) g_origFreeLastCb(pipe);
                return false;
            }
        }
    }
    return got;
}

void __cdecl Hook_SteamAPI_RunCallbacks() {
    if (!g_run_callbacks_logged_once) {
        g_run_callbacks_logged_once = true;
        emu_log::Write("STEAM:RunCallbacks active");
    }
    if (g_origRunCallbacks) g_origRunCallbacks();
}

}  // namespace

AuthCache& GetAuthCache() { return g_auth; }

std::string BuildPlayTicketJson(const std::string& userToken, int credType, const std::string& idToken) {
    std::string out;
    out.reserve(userToken.size() + idToken.size() + 40);
    out += "{\"userToken\":\"";
    out += userToken;
    out += "\",\"credType\":";
    out += std::to_string(credType);
    out += ",\"idToken\":\"";
    out += idToken;
    out += "\"}";
    return out;
}

void RequestFreshTicket() {
    // 0x66f0: throttled once per 10s, calls real Steam exports.
    uint64_t now = GetTickCount64();
    {
        std::lock_guard<std::mutex> lk(g_auth.mtx);
        if (g_last_steam_request_tick != 0 && (now - g_last_steam_request_tick) <= 9999ULL) return;
        g_last_steam_request_tick = now;
    }

    InstallSteamHooks();

    HMODULE steamApi = GetModuleHandleA("steam_api64.dll");
    if (!steamApi) {
        emu_log::Write("STEAM:RequestFresh failed (steam_api64.dll not loaded)");
        return;
    }

    auto fnUser = ResolveExport<FnSteamUserIface>(GetProcAddress(steamApi, "SteamAPI_SteamUser_v023"));
    if (!fnUser) {
        fnUser = ResolveExport<FnSteamUserIface>(GetProcAddress(steamApi, "SteamAPI_SteamUser_v021"));
    }
    auto fnGet = ResolveExport<FnGetWebApiTicket>(GetProcAddress(steamApi, "SteamAPI_ISteamUser_GetAuthTicketForWebApi"));
    auto fnCancel = ResolveExport<FnCancelAuthTicket>(GetProcAddress(steamApi, "SteamAPI_ISteamUser_CancelAuthTicket"));

    if (!fnUser || !fnGet) {
        emu_log::Write("STEAM:RequestFresh missing exports (su=%p getWeb=%p)",
                       (void*)fnUser, (void*)fnGet);
        return;
    }

    void* userIface = fnUser();
    if (!userIface) {
        emu_log::Write("STEAM:RequestFresh SteamUser() returned null");
        return;
    }

    uint32_t prev = g_prev_webapi_handle;
    g_prev_webapi_handle = g_pending_webapi_handle;
    if (prev != 0 && fnCancel) {
        fnCancel(userIface, prev);  // cancel earlier pending handle (mirrors 0x66f0)
    }

    uint32_t handle = fnGet(userIface, "epiconlineservices");
    g_pending_webapi_handle = handle;
    emu_log::Write("STEAM:GetAuthTicketForWebApi('epiconlineservices') handle=%u", handle);
}

void InstallSteamHooks() {
    HMODULE h = GetModuleHandleA("steam_api64.dll");
    if (!h || g_steam_hooks_installed) return;
    g_steam_hooks_installed = true;

    HMODULE sa = GetModuleHandleA("steam_api64.dll");
    FARPROC fnGetNext = GetProcAddress(sa, "SteamAPI_ManualDispatch_GetNextCallback");
    FARPROC fnFreeLast = GetProcAddress(sa, "SteamAPI_ManualDispatch_FreeLastCallback");
    if (fnFreeLast) g_origFreeLastCb = ResolveExport<FnFreeLastCb>(fnFreeLast);

    int inline_count = 0;
    if (fnGetNext) {
        // Generic inline hook (our engine builds relocated trampoline + saves original in *orig_out).
        void* orig_tramp = nullptr;
        if (ihook::Install((void*)fnGetNext, (void*)&Hook_ManualDispatch_GetNextCallback, &orig_tramp)) {
            g_origNextCb = reinterpret_cast<FnGetNextCb>(orig_tramp);
            g_origManualDispatchGetNext = orig_tramp;
            ++inline_count;
        }
    }

    FARPROC fnRunCb = GetProcAddress(sa, "SteamAPI_RunCallbacks");
    if (fnRunCb) {
        void* orig_tramp = nullptr;
        if (ihook::Install((void*)fnRunCb, (void*)&Hook_SteamAPI_RunCallbacks, &orig_tramp)) {
            g_origRunCallbacks = reinterpret_cast<FnRunCallbacks>(orig_tramp);
            g_origSteamRunCallbacks = orig_tramp;
            ++inline_count;
        }
    }

    FARPROC fnRegCb = GetProcAddress(sa, "SteamAPI_RegisterCallback");
    bool reg_ok = false;
    if (fnRegCb) {
        auto fn = ResolveExport<FnRegisterCallback>(fnRegCb);
        fn(&g_cb_obj, 0xA8);  // register CCallback for callback 168 (0xa8)
        reg_ok = true;
    }
    // Register pipe opcode 15 refresh handler to real Steam ticket request.
    proto::PipeClient::SetRefreshTicketCallback(&RequestFreshTicket);

    emu_log::Write("EAC:STEAM_HOOKED inline=%d regcb=%d", inline_count, reg_ok ? 1 : 0);
}

bool HandleSteamTicket(const uint8_t* param, const char* source_tag) {
    if (!param) return false;
    uint32_t hTicket = 0, eResult = 0, cubTicket = 0;
    memcpy(&hTicket, param + 0, 4);
    memcpy(&eResult, param + 4, 4);
    memcpy(&cubTicket, param + 8, 4);

    if (g_pending_webapi_handle == 0 || hTicket != g_pending_webapi_handle) {
        // Original logs "STEAM:%s cb168 handle=%u ours=%u res=%d cub=%d" when handle mismatches.
        emu_log::Write("STEAM:%s cb168 handle=%u ours=%u res=%d cub=%d",
                       source_tag, hTicket, g_pending_webapi_handle, eResult, cubTicket);
        return false;
    }
    if (eResult != 1) {
        emu_log::Write("STEAM:%s our handle=%u bad res=%d cub=%d", source_tag, hTicket, eResult, cubTicket);
        return false;
    }
    uint32_t n = cubTicket - 1;
    if (n >= 0xA00) {
        emu_log::Write("STEAM:%s our handle=%u bad res=%d cub=%d", source_tag, hTicket, eResult, cubTicket);
        return false;
    }

    // Ticket payload begins at byte offset 12 (0xc) in struct (0xb780: *(byte*)(i + 0xc + param_1)).
    std::string hexTicket = util::HexEncodeUpper(param + 12, cubTicket);
    {
        std::lock_guard<std::mutex> lk(g_auth.mtx);
        g_auth.fresh_user_token = hexTicket;  // stored into DAT_180040390 fresh userToken
    }

    emu_log::Write("STEAM:%s fresh WebAPI ticket handle=%u len=%d", source_tag, hTicket, (int)(cubTicket * 2));
    DispatchPlayTicket(false);
    return true;
}

void DispatchPlayTicket(bool allow_fresh) {
    struct TicketCtx { std::string userToken; int credType; std::string idToken; bool fresh_flag; };
    auto* ctx = new TicketCtx();

    {
        std::lock_guard<std::mutex> lk(g_auth.mtx);
        if (g_auth.fresh_user_token.empty()) {
            if (!allow_fresh || g_auth.login_token.empty()) {
                delete ctx;
                return;
            }
            ctx->userToken = g_auth.login_token;
            ctx->fresh_flag = false;
        } else {
            ctx->userToken = g_auth.fresh_user_token;
            ctx->fresh_flag = true;
        }
        ctx->credType = g_auth.cred_type;
        ctx->idToken = g_auth.jwt;
    }

    // 0x6330 spawns detached thread (0xfe00 worker) with 0x50-byte struct {str user, int credType, str id, flags}.
    HANDLE th = CreateThread(nullptr, 0, [](LPVOID p) -> DWORD {
        TicketCtx* c = static_cast<TicketCtx*>(p);
        std::string json = BuildPlayTicketJson(c->userToken, c->credType, c->idToken);
        bool sent = proto::Client().SendFrame(proto::OP_TICKET, json.data(), (uint32_t)json.size());
        if (sent) proto::Client().SetFlag(0x02);
        emu_log::Write("EAC:play/ticket -> pipe=%d (userTok=%zu fresh=%d idTok=%zu credType=%d cache=%d)",
                       proto::Client().IsPipeConnected() ? 1 : 0,
                       c->userToken.size(), c->fresh_flag ? 1 : 0, c->idToken.size(), c->credType, sent ? 1 : 0);
        delete c;
        return 0;
    }, ctx, 0, nullptr);
    if (th) CloseHandle(th);
}

void StartLoginTicketWatcher() {
    // 0x10680: loops up to 0x2c times with Sleep(100) waiting for fresh_user_token, then DispatchPlayTicket(true).
    HANDLE th = CreateThread(nullptr, 0, [](LPVOID) -> DWORD {
        for (int i = 0; i <= 0x2C; ++i) {
            Sleep(100);
            {
                std::lock_guard<std::mutex> lk(g_auth.mtx);
                if (!g_auth.fresh_user_token.empty()) break;
            }
            if (i == 0x2C) break;
        }
        DispatchPlayTicket(true);
        return 0;
    }, nullptr, 0, nullptr);
    if (th) CloseHandle(th);
}

}  // namespace steam
