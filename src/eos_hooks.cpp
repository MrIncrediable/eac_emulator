#include "eos_hooks.h"
#include "inline_hook.h"
#include "pipe_protocol.h"
#include "steam_hooks.h"
#include "hwid_spoofer.h"
#include "iat_hook.h"

#include <cwchar>

namespace eos {

namespace {

std::atomic<bool> g_eos_hooked{false};   // DAT_180041797
std::atomic<int> g_eos_hook_count{0};
std::atomic<bool> g_ws2_hooked{false};   // DAT_180041edd

// Saved original trampolines from inline hooker (equivalent of orig slots in 0x3fc90 table):
void* g_origPlatform_GetAntiCheatClientInterface = nullptr;
void* g_origPlatform_GetAntiCheatServerInterface = nullptr;
void* g_origPlatform_Tick = nullptr;
void* g_origAuth_CopyIdToken = nullptr;
void* g_origConnect_Login = nullptr;
void* g_origConnect_CopyIdToken = nullptr;

void* g_origBeginSession = nullptr;
void* g_origEndSession = nullptr;
void* g_origPollStatus = nullptr;
void* g_origGetSystemConfig = nullptr;
void* g_origGetModuleBuildId = nullptr;
void* g_origGetSystemRequirementStatus = nullptr;
void* g_origGetPersistentSetting = nullptr;
void* g_origSetPersistentSetting = nullptr;
void* g_origReserved02 = nullptr;
void* g_origReceiveMessageFromServer = nullptr;
void* g_origGetProtectMessageOutputLength = nullptr;
void* g_origProtectMessage = nullptr;
void* g_origUnprotectMessage = nullptr;
void* g_origReceiveMessageFromPeer = nullptr;

// Notify callback state (mirrors globals at RVA 0x41de0 = clientData and 0x41eb8 = callback):
void* g_notify_client_data = nullptr;          // arg3 (r8) stored in DAT_180041de0
void (*g_notify_callback)(void* info) = nullptr;  // arg4 (r9) stored in DAT_180041eb8 (called via call rbp in 0x6130)
std::atomic<int> g_msg_rx_count{0};            // DAT_1800418f4
bool g_session_marker_captured = false;        // DAT_180041791
uint8_t g_session_marker[4] = {0};             // DAT_18003fc74..77

// Sentinel handle returned when real GetAntiCheatClientInterface yields null (0x5fc0).
uintptr_t g_sentinel_ac_handle = 0xACE0001;

typedef void* (__cdecl *FnGetACInterface)(void* platform);
typedef void* (__cdecl *FnGetACServerInterface)(void* platform);
typedef void (__cdecl *FnPlatformTick)(void* platform);
typedef int32_t (__cdecl *FnCopyIdToken)(void* handle, void* options, void* outToken);
typedef void (__cdecl *FnConnectLogin)(void* handle, void* options, void* clientData, void* completion);

// Callback info struct layout from 0x6130: {ClientData(0), MessageData(8), MessageLength(0x10), pad(0x14)} -> 24 bytes.
struct NotifyMessageToServerInfo {
    void* ClientData;
    const uint8_t* MessageData;
    uint32_t MessageLength;
    uint32_t pad;
};
static_assert(sizeof(NotifyMessageToServerInfo) == 24, "NotifyMessageToServerInfo size");

void OnPipeDeliverPacketToGame(const uint8_t* data, uint32_t length) {
    if (g_notify_callback) {
        NotifyMessageToServerInfo info{};
        info.ClientData = g_notify_client_data;
        info.MessageData = data;
        info.MessageLength = length;
        g_notify_callback(&info);
    }
}

// ---- Exact hook functions ----

void* Hook_EOS_Platform_GetAntiCheatClientInterface(void* platform) {
    if (g_origPlatform_GetAntiCheatClientInterface) {
        auto fn = reinterpret_cast<FnGetACInterface>(g_origPlatform_GetAntiCheatClientInterface);
        void* real = fn(platform);
        if (real) {
            emu_log::Write("EAC:GetAntiCheatClientInterface -> real %p", real);
            return real;
        }
    }
    emu_log::Write("EAC:GetAntiCheatClientInterface -> sentinel handle");
    return &g_sentinel_ac_handle;
}

void* Hook_EOS_Platform_GetAntiCheatServerInterface(void* platform) {
    // 0x6120 disasm: if (orig) jmp orig; ret (null).
    if (g_origPlatform_GetAntiCheatServerInterface) {
        auto fn = reinterpret_cast<FnGetACServerInterface>(g_origPlatform_GetAntiCheatServerInterface);
        return fn(platform);
    }
    return nullptr;
}

void Hook_EOS_Platform_Tick(void* platform) {
    // 0x6130: call orig Tick first, then drain delivery deque into OnMessageToServer callback.
    if (g_origPlatform_Tick) {
        auto fn = reinterpret_cast<FnPlatformTick>(g_origPlatform_Tick);
        fn(platform);
    }
    proto::Client().SetDeliverCallback(&OnPipeDeliverPacketToGame);
    proto::Client().DeliverPendingOnTick();
}

int32_t Hook_EOS_Auth_CopyIdToken(void* handle, void* options, void* outToken) {
    // 0x6310 disasm: if (orig) jmp orig; return 0x18 (24).
    if (g_origAuth_CopyIdToken) {
        auto fn = reinterpret_cast<FnCopyIdToken>(g_origAuth_CopyIdToken);
        return fn(handle, options, outToken);
    }
    return 0x18;
}

void Hook_EOS_Connect_Login(void* handle, void* options, void* clientData, void* completion) {
    // 0x6890: safe-walk options -> credentials block, cache token at +8 and field at +0x10.
    if (options && util::IsReadableRange(options, 0x18)) {
        const uint8_t* cred = *reinterpret_cast<uint8_t* const*>(static_cast<const uint8_t*>(options) + 8);
        if (cred && util::IsReadableRange(cred, 0x14)) {
            const char* token = *reinterpret_cast<const char* const*>(cred + 8);
            uint32_t field10 = *reinterpret_cast<const uint32_t*>(cred + 0x10);
            if (token && util::IsReadableRange(token, 0x10)) {
                size_t max_scan = 0x1000;
                size_t len = 0;
                while (len < max_scan && token[len] != '\0') ++len;
                if (len > 0 && len < max_scan && util::IsReadableRange(token, len)) {
                    std::lock_guard<std::mutex> lk(steam::GetAuthCache().mtx);
                    steam::GetAuthCache().login_token.assign(token, len);
                    steam::GetAuthCache().cred_type = (int)field10;
                    emu_log::Write("EAC:login token captured (credType=%u len=%zu)", field10, len);
                }
            }
        }
    }

    // Calls original EOS_Connect_Login via trampoline (DAT_180041438).
    if (g_origConnect_Login) {
        auto fn = reinterpret_cast<FnConnectLogin>(g_origConnect_Login);
        fn(handle, options, clientData, completion);
    }

    // Spawns watch thread (0x10680) that waits for fresh ticket and dispatches play ticket.
    steam::StartLoginTicketWatcher();
}

int32_t Hook_EOS_Connect_CopyIdToken(void* handle, void* options, void* outToken) {
    // 0x6ae0: call orig CopyIdToken; if EOS_Success, sniff JsonWebToken at +0x10, cache, write temp file and push.
    if (!g_origConnect_CopyIdToken) return 0x18;
    auto fn = reinterpret_cast<FnCopyIdToken>(g_origConnect_CopyIdToken);
    int32_t result = fn(handle, options, outToken);
    if (result != 0) return result;  // propagate original non-success result (0x6ae0)

    if (!outToken || !util::IsReadableRange(outToken, 0x18)) return 0;
    const uint8_t* tokenStruct = *reinterpret_cast<uint8_t* const*>(outToken);
    if (!tokenStruct || !util::IsReadableRange(tokenStruct, 0x18)) return 0;
    const char* jwt = *reinterpret_cast<const char* const*>(tokenStruct + 0x10);
    if (!jwt || !util::IsReadableRange(jwt, 0x40)) return 0;

    size_t len = 0;
    while (len < 0x2000 && jwt[len] != '\0') ++len;
    if (len < 0x65 || len >= 0x2000 || !util::IsReadableRange(jwt, len)) return 0;  // >= 101 chars required

    bool changed = false;
    std::string jwt_str(jwt, len);
    {
        std::lock_guard<std::mutex> lk(steam::GetAuthCache().mtx);
        auto& cache = steam::GetAuthCache();
        if (cache.jwt != jwt_str) {
            cache.jwt = jwt_str;
            changed = true;
        }
    }
    if (!changed) return 0;  // same token — original skips work when unchanged

    // Standalone: JWT stays cached in memory only (no %TEMP% files).

    proto::Client().SetFlag(0x02);
    bool hasFreshUserToken = false;
    {
        std::lock_guard<std::mutex> lk(steam::GetAuthCache().mtx);
        hasFreshUserToken = !steam::GetAuthCache().fresh_user_token.empty();
    }
    if (!hasFreshUserToken) {
        // Mirrors 0x6ae0: pipe_push_op_ticket_jwt() path (0x1c60) when fresh token not ready.
        proto::Client().PushRawJwt(jwt_str);
    }

    // Throttled Steam ticket refresh and play ticket dispatch (0x6ae0 tail calls 0x66f0 and 0x6330).
    steam::RequestFreshTicket();
    steam::DispatchPlayTicket(false);
    return 0;
}

// AddNotifyMessageToServer (0x79e0): r8 = clientData, r9 = callback (verified by disasm).
void* Hook_EOS_AC_AddNotifyMessageToServer(void* /*handle*/, void* /*options*/, void* clientData, void* callback) {
    g_notify_client_data = clientData;
    g_notify_callback = reinterpret_cast<void (*)(void*)>(callback);
    emu_log::Write("EAC:AddNotifyMessageToServer bound (id=1)");
    return reinterpret_cast<void*>(1);
}

void Hook_EOS_AC_RemoveNotifyMessageToServer(void* /*handle*/, void* /*id*/) {
    // 0x7b10 disasm: zeroes globals 0x41eb8 (callback) and 0x41de0 (clientData).
    g_notify_callback = nullptr;
    g_notify_client_data = nullptr;
}

void* Hook_EOS_AC_AddNotifyMessageToPeer(void* /*h*/, void* /*o*/, void* /*cd*/, void* /*cb*/) {
    return reinterpret_cast<void*>(2);  // 0x7b30: mov eax, 2
}

void Hook_EOS_AC_RemoveNotifyVoidNoop(void* /*h*/, void* /*id*/) {
    // 0x7b40: bare ret
}

void* Hook_EOS_AC_AddNotifyPeerActionRequired(void* /*h*/, void* /*o*/, void* /*cd*/, void* /*cb*/) {
    return reinterpret_cast<void*>(3);  // 0x7b50: mov eax, 3
}

void* Hook_EOS_AC_AddNotifyPeerAuthStatusChanged(void* /*h*/, void* /*o*/, void* /*cd*/, void* /*cb*/) {
    return reinterpret_cast<void*>(4);  // 0x7b60: mov eax, 4
}

void* Hook_EOS_AC_AddNotifyClientIntegrityViolated(void* /*h*/, void* /*o*/, void* /*cd*/, void* /*cb*/) {
    emu_log::Write("EAC:AddNotifyClientIntegrityViolated bound (id=5)");
    return reinterpret_cast<void*>(5);  // 0x7b70: returns 5
}

int32_t Hook_EOS_AC_BeginSession(void* /*handle*/, void* /*options*/) {
    // Standalone BeginSession: never blocks game thread on an external pipe server.
    proto::Client().InitSharedMemory();
    if (!proto::Client().IsPipeConnected()) proto::Client().KickConnectAsync();
    proto::Client().OnBeginSession();
    steam::InstallSteamHooks();

    std::string cachedJwt;
    {
        std::lock_guard<std::mutex> lk(steam::GetAuthCache().mtx);
        cachedJwt = steam::GetAuthCache().jwt;
    }
    emu_log::Write("EAC:uac-relay-up v2-duplex-pipe initialized (headless multi-session)");
    if (!cachedJwt.empty()) proto::Client().PushRawJwt(cachedJwt);
    emu_log::Write("EAC:BeginSession -> EOS_Success");
    return EOS_Success;
}

int32_t Hook_EOS_AC_EndSession(void* /*handle*/, void* /*options*/) {
    // 0x7840: stops session flag, bumps gen, clears both queues, returns 0.
    proto::Client().OnEndSession();
    emu_log::Write("EAC:EndSession -> EOS_Success");
    return EOS_Success;
}

int32_t Hook_EOS_AC_PollStatus(void* /*handle*/, void* /*options*/, uint32_t* outStatus, uint8_t* outByte) {
    // Exact disasm 0x79c0: if (r8) *r8 = 0; eax = 0x18; if (r9) *r9 = 0; ret
    if (outStatus) *outStatus = 0;
    if (outByte) *outByte = 0;
    return 0x18;
}

int32_t Hook_EOS_AC_GetSystemConfig(void* /*h*/, void* /*o*/, uint32_t* outCfg, void* /*p4*/) {
    if (outCfg) *outCfg = 0x3FE;  // 0x6e90 writes 0x3fe into param_3
    emu_log::Write("EAC:GetSystemConfig -> 0x%X (EOS_Success)", 0x3FEu);
    return 0;
}

int32_t Hook_EOS_AC_GetModuleBuildId(void* /*h*/, void* /*o*/, uint32_t* outId, void* /*p4*/) {
    // 0x6e50 writes DAT_18003fc88 (build constant 0x38DE = 14558) into param_3.
    if (outId) *outId = 0x38DE;
    emu_log::Write("EAC:GetModuleBuildId -> %lu (EOS_Success)", (unsigned long)0x38DE);
    return 0;
}

int32_t Hook_EOS_AC_GetSystemRequirementStatus(void* /*h*/, void* /*o*/, uint32_t* outA, uint8_t* outB) {
    // 0x6ed0: if (p3) *p3 = 0; if (p4) *p4 = 0; return 0
    if (outA) *outA = 0;
    if (outB) *outB = 0;
    emu_log::Write("EAC:GetSystemRequirementStatus -> Supported (EOS_Success)");
    return 0;
}

int32_t Hook_EOS_AC_GetPersistentSetting(void* /*h*/, void* /*o*/, char* /*buf*/, uint32_t* /*len*/) {
    emu_log::Write("EAC:GetPersistentSetting -> EOS_NotFound");
    return 0x18;  // 0x7000 returns literal 0x18 (24) despite log text "EOS_NotFound"
}

int32_t Hook_EOS_AC_SetPersistentSetting(void* /*h*/, void* /*o*/, const char* /*a*/, const char* /*b*/) {
    emu_log::Write("EAC:SetPersistentSetting -> EOS_Success");
    return 0;
}

int32_t Hook_EOS_AC_Reserved02(void* /*h*/, void* /*o*/) {
    emu_log::Write("EAC:Reserved02 -> EOS_Success");
    return 0;
}

int32_t Hook_EOS_AC_ReturnSuccessZero() {
    return 0;  // 0x7c90: xor eax, eax; ret
}

int32_t Hook_EOS_AC_ReceiveMessageFromServer(void* /*handle*/, const void* options) {
    // 0x7ca0: message length at options+4, data pointer at options+8, channel word at data+2.
    int count = g_msg_rx_count.fetch_add(1) + 1;
    if (options && util::IsReadableRange(options, 0x10)) {
        const uint8_t* data = *reinterpret_cast<const uint8_t* const*>(
            static_cast<const uint8_t*>(options) + 8);
        uint32_t len = *reinterpret_cast<const uint32_t*>(
            static_cast<const uint8_t*>(options) + 4);
        if (data && len > 3 && util::IsReadableRange(data, 4)) {
            ++count;  // mirrors iVar7 = iVar7 + 1 in 0x7ca0
            if (len > 7) {
                bool was_set = g_session_marker_captured;
                g_session_marker_captured = true;
                if (!was_set) memcpy(g_session_marker, data + 4, 4);
            }
            if (count < 0x15 || (count % 0x14) == 0) {
                uint32_t b[8] = {0};
                uint32_t nb = len < 8 ? len : 8;
                memcpy(b, data, nb);
                emu_log::Write("EAC:ReceiveMessageFromServer bytes=%lu hex=%02X%02X%02X%02X%02X%02X%02X%02X",
                               (unsigned long)len, b[0], b[1], b[2], b[3], b[4], b[5], b[6], b[7]);
            }
            if (len < 0x10001 && util::IsReadableRange(data, len)) {
                uint16_t ch = *reinterpret_cast<const uint16_t*>(data + 2);
                proto::Client().EnqueueFromGame(data, ch, len);
            }
        }
    }
    return 0;
}

int32_t Hook_EOS_AC_GetProtectMessageOutputLength(void* /*h*/, const void* options, uint32_t* outLen) {
    if (outLen && options && util::IsReadableRange(options, 8)) {
        *outLen = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(options) + 4);
    }
    return 0;
}

int32_t Hook_EOS_AC_ProtectMessage(void* /*h*/, const void* options, uint8_t* outBuf, uint32_t* outLen) {
    if (options && util::IsReadableRange(options, 0x14) && outBuf) {
        const uint8_t* p = static_cast<const uint8_t*>(options);
        const uint8_t* data = *reinterpret_cast<const uint8_t* const*>(p + 8);
        uint32_t len = *reinterpret_cast<const uint32_t*>(p + 4);
        uint32_t cap = *reinterpret_cast<const uint32_t*>(p + 0x10);
        if (data && len <= cap && util::IsReadableRange(data, len)) {
            memcpy(outBuf, data, len);
            if (outLen) *outLen = len;
        }
    }
    return 0;
}

int32_t Hook_EOS_AC_UnprotectMessage(void* /*h*/, const void* options, uint8_t* outBuf, uint32_t* outLen) {
    if (options && util::IsReadableRange(options, 0x24) && outBuf) {
        const uint8_t* p = static_cast<const uint8_t*>(options);
        const uint8_t* data = *reinterpret_cast<const uint8_t* const*>(p + 0x18);
        uint32_t len = *reinterpret_cast<const uint32_t*>(p + 0x10);
        uint32_t cap = *reinterpret_cast<const uint32_t*>(p + 0x20);
        if (data && len <= cap && util::IsReadableRange(data, len)) {
            memcpy(outBuf, data, len);
            if (outLen) *outLen = len;
        }
    }
    return 0;
}

// Passthrough ws2_32 hooks (0x84f0 / 0x8500 — disasm verified pure jmp orig):
void* g_origInetNtop = nullptr;
void* g_origInetNtopW = nullptr;
const char* WINAPI Hook_inet_ntop(int af, const void* src, char* dst, uint32_t size) {
    auto fn = reinterpret_cast<const char* (WINAPI*)(int, const void*, char*, uint32_t)>(g_origInetNtop);
    return fn ? fn(af, src, dst, size) : nullptr;
}
void* WINAPI Hook_InetNtopW(int af, const void* src, wchar_t* dst, uint32_t size) {
    auto fn = reinterpret_cast<void* (WINAPI*)(int, const void*, wchar_t*, uint32_t)>(g_origInetNtopW);
    return fn ? fn(af, src, dst, size) : nullptr;
}

void* g_origSlot_AntiCheatClientAddNotifyMessageToServer = nullptr;
void* g_origSlot_AntiCheatClientRemoveNotifyMessageToServer = nullptr;
void* g_origSlot_AntiCheatClientAddNotifyMessageToPeer = nullptr;
void* g_origSlot_AntiCheatClientRemoveNotifyMessageToPeer = nullptr;
void* g_origSlot_AntiCheatClientAddNotifyPeerActionRequired = nullptr;
void* g_origSlot_AntiCheatClientRemoveNotifyPeerActionRequired = nullptr;
void* g_origSlot_AntiCheatClientAddNotifyPeerAuthStatusChanged = nullptr;
void* g_origSlot_AntiCheatClientRemoveNotifyPeerAuthStatusChanged = nullptr;
void* g_origSlot_AntiCheatClientAddNotifyClientIntegrityViolated = nullptr;
void* g_origSlot_AntiCheatClientRemoveNotifyClientIntegrityViolated = nullptr;
void* g_origSlot_AntiCheatClientAddExternalIntegrityCatalog = nullptr;
void* g_origSlot_AntiCheatClientRegisterPeer = nullptr;
void* g_origSlot_AntiCheatClientUnregisterPeer = nullptr;

struct HookEntry { const char* name; void* hook; void** orig; };

// All 33 entries from table at RVA 0x3fc90 — order and hook function assignments exact.
HookEntry g_eos_hooks[] = {
        {"EOS_Platform_GetAntiCheatClientInterface", (void*)&Hook_EOS_Platform_GetAntiCheatClientInterface, &g_origPlatform_GetAntiCheatClientInterface},
    {"EOS_Platform_GetAntiCheatServerInterface", (void*)&Hook_EOS_Platform_GetAntiCheatServerInterface, &g_origPlatform_GetAntiCheatServerInterface},
    {"EOS_Platform_Tick", (void*)&Hook_EOS_Platform_Tick, &g_origPlatform_Tick},
    {"EOS_Auth_CopyIdToken", (void*)&Hook_EOS_Auth_CopyIdToken, &g_origAuth_CopyIdToken},
    {"EOS_Connect_Login", (void*)&Hook_EOS_Connect_Login, &g_origConnect_Login},
    {"EOS_Connect_CopyIdToken", (void*)&Hook_EOS_Connect_CopyIdToken, &g_origConnect_CopyIdToken},
    {"EOS_AntiCheatClient_AddNotifyMessageToServer", (void*)&Hook_EOS_AC_AddNotifyMessageToServer, &g_origSlot_AntiCheatClientAddNotifyMessageToServer},
    {"EOS_AntiCheatClient_RemoveNotifyMessageToServer", (void*)&Hook_EOS_AC_RemoveNotifyMessageToServer, &g_origSlot_AntiCheatClientRemoveNotifyMessageToServer},
    {"EOS_AntiCheatClient_AddNotifyMessageToPeer", (void*)&Hook_EOS_AC_AddNotifyMessageToPeer, &g_origSlot_AntiCheatClientAddNotifyMessageToPeer},
    {"EOS_AntiCheatClient_RemoveNotifyMessageToPeer", (void*)&Hook_EOS_AC_RemoveNotifyVoidNoop, &g_origSlot_AntiCheatClientRemoveNotifyMessageToPeer},
    {"EOS_AntiCheatClient_AddNotifyPeerActionRequired", (void*)&Hook_EOS_AC_AddNotifyPeerActionRequired, &g_origSlot_AntiCheatClientAddNotifyPeerActionRequired},
    {"EOS_AntiCheatClient_RemoveNotifyPeerActionRequired", (void*)&Hook_EOS_AC_RemoveNotifyVoidNoop, &g_origSlot_AntiCheatClientRemoveNotifyPeerActionRequired},
    {"EOS_AntiCheatClient_AddNotifyPeerAuthStatusChanged", (void*)&Hook_EOS_AC_AddNotifyPeerAuthStatusChanged, &g_origSlot_AntiCheatClientAddNotifyPeerAuthStatusChanged},
    {"EOS_AntiCheatClient_RemoveNotifyPeerAuthStatusChanged", (void*)&Hook_EOS_AC_RemoveNotifyVoidNoop, &g_origSlot_AntiCheatClientRemoveNotifyPeerAuthStatusChanged},
    {"EOS_AntiCheatClient_AddNotifyClientIntegrityViolated", (void*)&Hook_EOS_AC_AddNotifyClientIntegrityViolated, &g_origSlot_AntiCheatClientAddNotifyClientIntegrityViolated},
    {"EOS_AntiCheatClient_RemoveNotifyClientIntegrityViolated", (void*)&Hook_EOS_AC_RemoveNotifyVoidNoop, &g_origSlot_AntiCheatClientRemoveNotifyClientIntegrityViolated},
    {"EOS_AntiCheatClient_BeginSession", (void*)&Hook_EOS_AC_BeginSession, &g_origBeginSession},
    {"EOS_AntiCheatClient_EndSession", (void*)&Hook_EOS_AC_EndSession, &g_origEndSession},
    {"EOS_AntiCheatClient_PollStatus", (void*)&Hook_EOS_AC_PollStatus, &g_origPollStatus},
    {"EOS_AntiCheatClient_GetSystemConfig", (void*)&Hook_EOS_AC_GetSystemConfig, &g_origGetSystemConfig},
    {"EOS_AntiCheatClient_GetModuleBuildId", (void*)&Hook_EOS_AC_GetModuleBuildId, &g_origGetModuleBuildId},
    {"EOS_AntiCheatClient_GetSystemRequirementStatus", (void*)&Hook_EOS_AC_GetSystemRequirementStatus, &g_origGetSystemRequirementStatus},
    {"EOS_AntiCheatClient_GetPersistentSetting", (void*)&Hook_EOS_AC_GetPersistentSetting, &g_origGetPersistentSetting},
    {"EOS_AntiCheatClient_SetPersistentSetting", (void*)&Hook_EOS_AC_SetPersistentSetting, &g_origSetPersistentSetting},
    {"EOS_AntiCheatClient_Reserved02", (void*)&Hook_EOS_AC_Reserved02, &g_origReserved02},
    {"EOS_AntiCheatClient_AddExternalIntegrityCatalog", (void*)&Hook_EOS_AC_ReturnSuccessZero, &g_origSlot_AntiCheatClientAddExternalIntegrityCatalog},
    {"EOS_AntiCheatClient_ReceiveMessageFromServer", (void*)&Hook_EOS_AC_ReceiveMessageFromServer, &g_origReceiveMessageFromServer},
    {"EOS_AntiCheatClient_GetProtectMessageOutputLength", (void*)&Hook_EOS_AC_GetProtectMessageOutputLength, &g_origGetProtectMessageOutputLength},
    {"EOS_AntiCheatClient_ProtectMessage", (void*)&Hook_EOS_AC_ProtectMessage, &g_origProtectMessage},
    {"EOS_AntiCheatClient_UnprotectMessage", (void*)&Hook_EOS_AC_UnprotectMessage, &g_origUnprotectMessage},
    {"EOS_AntiCheatClient_RegisterPeer", (void*)&Hook_EOS_AC_ReturnSuccessZero, &g_origSlot_AntiCheatClientRegisterPeer},
    {"EOS_AntiCheatClient_UnregisterPeer", (void*)&Hook_EOS_AC_ReturnSuccessZero, &g_origSlot_AntiCheatClientUnregisterPeer},
    {"EOS_AntiCheatClient_ReceiveMessageFromPeer", (void*)&Hook_EOS_AC_ReturnSuccessZero, &g_origReceiveMessageFromPeer},
};

}  // namespace

bool IsEosHooked() { return g_eos_hooked.load(); }

int HookEosModule(HMODULE eosModule) {
    
    if (!eosModule) return 0;
    if (g_eos_hooked.load()) return g_eos_hook_count.load();

    // IAT hooks on EOSSDK's kernel32 loader calls (mirrors 0xc3f0 -> install_iat_hooks_for_module(eos)).
    // (Installed via iat hook module entry to catch nested DLL loads.)
    iat::HookModule(eosModule);

    hwid::InstallHwidHooks();

    // ws2_32 inline hooks on inet_ntop / InetNtopW (from 0xc1f0).
    HMODULE ws2 = GetModuleHandleA("ws2_32.dll");
    if (ws2 && !g_ws2_hooked.load()) {
        g_ws2_hooked.store(true);
        int wcount = 0;
        FARPROC p1 = GetProcAddress(ws2, "inet_ntop");
        FARPROC p2 = GetProcAddress(ws2, "InetNtopW");
        if (p1 && ihook::Install((void*)p1, (void*)&Hook_inet_ntop, &g_origInetNtop)) ++wcount;
        if (p2 && ihook::Install((void*)p2, (void*)&Hook_InetNtopW, &g_origInetNtopW)) ++wcount;
        emu_log::Write("EAC:WS2_32_HOOKED inline=%d", wcount);
    }

    steam::InstallSteamHooks();

    // Inline-hook all 33 EOS exports via GetProcAddress (mirrors 0xc1f0 loop over 0x3fc90 table).
    uint32_t count = 0;
    for (size_t i = 0; i < sizeof(g_eos_hooks) / sizeof(g_eos_hooks[0]); ++i) {
        HookEntry& e = g_eos_hooks[i];
        FARPROC p = GetProcAddress(eosModule, e.name);
        if (!p) {
            emu_log::Write("[HOOK] WARN: export missing: %s", e.name); 
            continue;
        }
        if (ihook::Install((void*)p, e.hook, e.orig)) {
            ++count;
        } else {
            emu_log::Write("[HOOK] WARN: inline hook failed: %s", e.name); 
        }
    }

    g_eos_hooked.store(true);
    g_eos_hook_count.store((int)count);
    emu_log::Write("EAC:EOSSDK_HOOKED eat=0 inline=%d", (int)count);
    return (int)count;
}

void OnModuleLoaded(HMODULE mod, const wchar_t* wide_name, const char* ansi_name) {
    if (!mod) return;
    hwid::InstallHwidHooks();

    bool is_eos = false;
    if (wide_name && util::EndsWithICaseW(wide_name, L"EOSSDK-Win64-Shipping.dll")) is_eos = true;
    if (ansi_name && util::EndsWithICaseA(ansi_name, "EOSSDK-Win64-Shipping.dll")) is_eos = true;
    if (is_eos && !IsEosHooked()) {
        HookEosModule(mod);
    }
}

int32_t CallBeginSessionHookForTest() { return Hook_EOS_AC_BeginSession(nullptr, nullptr); }

int RunDirectHookSelfTest() {
    int ok = 0, total = 0;
    auto expect = [&](bool cond) { ++total; if (cond) ++ok; };

    uint32_t outU = 0; uint8_t outB = 0xFF; char smallBuf[32]; uint32_t bufLen = sizeof(smallBuf);
    expect(Hook_EOS_AC_GetPersistentSetting(nullptr, nullptr, smallBuf, &bufLen) == 0x18);
    expect(Hook_EOS_AC_SetPersistentSetting(nullptr, nullptr, "k", "v") == 0);
    expect(Hook_EOS_AC_Reserved02(nullptr, nullptr) == 0);
    expect(Hook_EOS_AC_PollStatus(nullptr, nullptr, &outU, &outB) == 0x18 && outU == 0 && outB == 0);

    uint32_t cfg = 0;
    expect(Hook_EOS_AC_GetSystemConfig(nullptr, nullptr, &cfg, nullptr) == 0 && cfg == 0x3FE);
    uint32_t bid = 0;
    expect(Hook_EOS_AC_GetModuleBuildId(nullptr, nullptr, &bid, nullptr) == 0 && bid == 0x38DE);
    uint32_t reqA = 1; uint8_t reqB = 1;
    expect(Hook_EOS_AC_GetSystemRequirementStatus(nullptr, nullptr, &reqA, &reqB) == 0 && reqA == 0 && reqB == 0);
    expect(Hook_EOS_AC_EndSession(nullptr, nullptr) == 0);
    expect(Hook_EOS_AC_ReturnSuccessZero() == 0);

    // Notify bindings return exact IDs 1..5 and remove clears callback:
    expect(reinterpret_cast<uintptr_t>(Hook_EOS_AC_AddNotifyMessageToServer(nullptr, nullptr, nullptr, nullptr)) == 1);
    Hook_EOS_AC_RemoveNotifyMessageToServer(nullptr, nullptr);
    expect(g_notify_callback == nullptr && g_notify_client_data == nullptr);
    expect(reinterpret_cast<uintptr_t>(Hook_EOS_AC_AddNotifyMessageToPeer(nullptr, nullptr, nullptr, nullptr)) == 2);
    expect(reinterpret_cast<uintptr_t>(Hook_EOS_AC_AddNotifyPeerActionRequired(nullptr, nullptr, nullptr, nullptr)) == 3);
    expect(reinterpret_cast<uintptr_t>(Hook_EOS_AC_AddNotifyPeerAuthStatusChanged(nullptr, nullptr, nullptr, nullptr)) == 4);
    expect(reinterpret_cast<uintptr_t>(Hook_EOS_AC_AddNotifyClientIntegrityViolated(nullptr, nullptr, nullptr, nullptr)) == 5);
    Hook_EOS_AC_RemoveNotifyVoidNoop(nullptr, nullptr);

    // Protect / Unprotect / GetProtectOutputLength exact layouts:
    uint8_t payload[16]; for (int i = 0; i < 16; ++i) payload[i] = (uint8_t)(i + 1);
    uint8_t outProt[32]{}; uint32_t outProtLen = 0;
    // GetProtectMessageOutputLength expects options with length at +4:
    struct { uint32_t api; uint32_t dataLen; const uint8_t* data; uint32_t outCap; } po{};
    po.dataLen = 16; po.data = payload; po.outCap = 16;
    uint32_t wantLen = 0;
    expect(Hook_EOS_AC_GetProtectMessageOutputLength(nullptr, &po, &wantLen) == 0 && wantLen == 16);
    expect(Hook_EOS_AC_ProtectMessage(nullptr, &po, outProt, &outProtLen) == 0 && outProtLen == 16 &&
           memcmp(outProt, payload, 16) == 0);

    uint8_t uo[64]; memset(uo, 0, sizeof(uo));
    *(uint32_t*)(uo + 0x10) = 16;
    const uint8_t* dp = outProt; memcpy(uo + 0x18, &dp, 8);
    *(uint32_t*)(uo + 0x20) = 32;
    uint8_t outUnprot[32]{}; uint32_t outUnprotLen = 0;
    expect(Hook_EOS_AC_UnprotectMessage(nullptr, uo, outUnprot, &outUnprotLen) == 0 && outUnprotLen == 16 &&
           memcmp(outUnprot, payload, 16) == 0);

    // Bad pointer safety: options pointer to unmapped memory must not crash and return 0 without touching outBuf:
    memset(outProt, 0xAA, sizeof(outProt));
    expect(Hook_EOS_AC_ProtectMessage(nullptr, (const void*)0x1, outProt, &outProtLen) == 0 && outProt[0] == 0xAA);

    return (ok == total) ? total : -1;
}


}  // namespace eos
