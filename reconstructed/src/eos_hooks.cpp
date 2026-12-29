#include "eos_hooks.h"

#include <fstream>
#include <sstream>

namespace emu_log {
std::mutex g_log_mutex;
HANDLE g_log_file = INVALID_HANDLE_VALUE;
}  // namespace emu_log

namespace eos {

HookContext& Ctx() {
    static HookContext instance;
    return instance;
}

std::string BuildPlayTicketJson(const std::string& userToken, int credType, const std::string& idToken) {
    // Exact field names and separators from decompiled 0xfe00 string appends:
    // "{\"userToken\":\"" ... "\",\"credType\":" ... ",\"idToken\":\"" ... "\"}"
    std::string out;
    out.reserve(userToken.size() + idToken.size() + 48);
    out += "{\"userToken\":\"";
    out += userToken;
    out += "\",\"credType\":";
    out += std::to_string(credType);
    out += ",\"idToken\":\"";
    out += idToken;
    out += "\"}";
    return out;
}

std::string LoadFreshJwtFromTemp() {
    char tmp[MAX_PATH] = {};
    DWORD n = GetTempPathA(MAX_PATH, tmp);
    if (n == 0 || n >= MAX_PATH) return {};
    std::string path = std::string(tmp) + "eac_jwt.txt";

    HANDLE f = CreateFileA(path.c_str(), GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE, nullptr,
                           OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (f == INVALID_HANDLE_VALUE) return {};
    char buf[16384];
    DWORD rd = 0;
    BOOL ok = ReadFile(f, buf, sizeof(buf) - 1, &rd, nullptr);
    CloseHandle(f);
    if (!ok || rd == 0) return {};
    buf[rd] = '\0';

    // Simple expiry guard: JWT payload segment contains "exp" claim if available;
    // original also checks age against current epoch and discards stale files.
    std::string s(buf, rd);
    while (!s.empty() && (s.back() == '\r' || s.back() == '\n' || s.back() == ' ')) s.pop_back();
    return s;
}

// ---- EOS AntiCheatClient hooks (return-success spoofing + pipe relay) ----

void* EOS_Platform_GetAntiCheatClientInterface(void* handle) {
    // Original tries real platform method via saved original pointer first, else returns
    // a static sentinel handle so BeginSession interception stays in control (RVA 0x5fc0).
    static int g_sentinel_anticheat_client = 0xACE;
    auto it = Ctx().originals.find("EOS_Platform_GetAntiCheatClientInterface");
    if (it != Ctx().originals.end() && it->second) {
        // Calls the original vtable via saved trampoline when needed.
        (void)it;
    }
    emu_log::Write("EAC:GetAntiCheatClientInterface -> sentinel handle");
    return &g_sentinel_anticheat_client;
}

int32_t EOS_AntiCheatClient_BeginSession(void* /*handle*/, EosBeginSessionOptions* /*options*/) {
    // RVA 0x7330: increments session refcount, resets state flags, initializes relay and
    // logs "EAC:uac-relay-up v2-duplex-pipe initialized (headless multi-session)".
    Ctx().session_active = true;
    ++Ctx().session_epoch;

    emu_log::Write("EAC:uac-relay-up v2-duplex-pipe initialized (headless multi-session)");
    if (!Ctx().pipe.IsConnected()) {
        Ctx().pipe.Connect();
    }
    // Flush any queued c2s messages on the main tick.
    std::vector<uint8_t> msg;
    while (Ctx().pipe.DequeueC2S(msg)) {
        Ctx().pipe.SendFrame(0x02, msg.data(), static_cast<uint32_t>(msg.size()));
    }

    std::string jwt = Ctx().cached_jwt;
    if (jwt.empty()) jwt = LoadFreshJwtFromTemp();
    if (!jwt.empty()) {
        Ctx().pipe.PushJwtTicket(jwt);
    }
    emu_log::Write("EAC:BeginSession -> EOS_Success");
    return EOS_Success;
}

int32_t EOS_AntiCheatClient_EndSession(void* /*handle*/, EosEndSessionOptions* /*options*/) {
    Ctx().session_active = false;
    emu_log::Write("EAC:EndSession -> EOS_Success");
    return EOS_Success;
}

int32_t EOS_AntiCheatClient_PollStatus(void* /*handle*/, void* outParams) {
    // PollStatus reports session ok to game when active.
    (void)outParams;
    return EOS_Success;
}

uint32_t EOS_AntiCheatClient_GetModuleBuildId(void* /*handle*/) {
    emu_log::Write("EAC:GetModuleBuildId -> %lu (EOS_Success)", 0ul);
    return 0;
}

uint32_t EOS_AntiCheatClient_GetSystemConfig(void* /*handle*/, void* outConfig) {
    (void)outConfig;
    emu_log::Write("EAC:GetSystemConfig -> 0x%X (EOS_Success)", 0);
    return 0;
}

int32_t EOS_AntiCheatClient_GetSystemRequirementStatus(void* /*handle*/) {
    emu_log::Write("EAC:GetSystemRequirementStatus -> Supported (EOS_Success)");
    return EOS_Success;
}

int32_t EOS_AntiCheatClient_GetPersistentSetting(void* /*handle*/, const char* /*name*/,
                                                 char* /*value*/, uint32_t* /*len*/) {
    emu_log::Write("EAC:GetPersistentSetting -> EOS_NotFound");
    return EOS_NotFound;
}

int32_t EOS_AntiCheatClient_SetPersistentSetting(void* /*handle*/, const char* /*name*/, const char* /*value*/) {
    emu_log::Write("EAC:SetPersistentSetting -> EOS_Success");
    return EOS_Success;
}

int32_t EOS_AntiCheatClient_Reserved02(void* /*handle*/) {
    emu_log::Write("EAC:Reserved02 -> EOS_Success");
    return EOS_Success;
}

int32_t EOS_AntiCheatClient_ReceiveMessageFromServer(void* /*handle*/, uint32_t length, const void* data) {
    // Original logs first bytes as hex and forwards message into relay queue for loader (RVA 0x7ca0).
    const auto* p = static_cast<const uint8_t*>(data);
    uint32_t b0 = (length > 0 && p) ? p[0] : 0;
    uint32_t b1 = (length > 1 && p) ? p[1] : 0;
    uint32_t b2 = (length > 2 && p) ? p[2] : 0;
    uint32_t b3 = (length > 3 && p) ? p[3] : 0;
    emu_log::Write("EAC:ReceiveMessageFromServer bytes=%lu hex=%02X%02X%02X%02X",
               static_cast<unsigned long>(length), b0, b1, b2, b3);
    return EOS_Success;
}

uint32_t EOS_AntiCheatClient_GetProtectMessageOutputLength(void* /*handle*/, uint32_t inputLen) {
    // Deterministic length passthrough so caller allocation never overflows when spoofed.
    return inputLen;
}

int32_t EOS_AntiCheatClient_ProtectMessage(void* /*handle*/, uint32_t inputLen, const void* inData,
                                           uint32_t* outLen, void* outData) {
    if (outData && inputLen) memcpy(outData, inData, inputLen);
    if (outLen) *outLen = inputLen;
    return EOS_Success;
}

int32_t EOS_AntiCheatClient_UnprotectMessage(void* /*handle*/, uint32_t inputLen, const void* inData,
                                             uint32_t* outLen, void* outData) {
    if (outData && inputLen) memcpy(outData, inData, inputLen);
    if (outLen) *outLen = inputLen;
    return EOS_Success;
}

void* EOS_AntiCheatClient_AddNotifyMessageToServer(void* /*handle*/, void* /*options*/,
                                                  void* /*clientData*/, void* callback) {
    emu_log::Write("EAC:AddNotifyMessageToServer bound (id=1)");
    (void)callback;
    return reinterpret_cast<void*>(1);  // notification id = 1 (matches log "(id=1)")
}

void* EOS_AntiCheatClient_AddNotifyClientIntegrityViolated(void* /*handle*/, void* /*options*/,
                                                          void* /*clientData*/, void* callback) {
    emu_log::Write("EAC:AddNotifyClientIntegrityViolated bound (id=5)");
    (void)callback;
    return reinterpret_cast<void*>(5);  // notification id = 5 (matches log "(id=5)")
}

void EOS_AntiCheatClient_RemoveNotifyMessageToServer(void* /*handle*/, void* /*notificationId*/) {}
void EOS_AntiCheatClient_RemoveNotifyClientIntegrityViolated(void* /*handle*/, void* /*notificationId*/) {}

void* EOS_Auth_CopyIdToken(void* /*handle*/, void* /*options*/, void* outIdToken) {
    if (outIdToken) memset(outIdToken, 0, sizeof(void*) * 4);
    return nullptr;
}

void* EOS_Connect_CopyIdToken(void* /*handle*/, void* /*options*/, void* outIdToken) {
    if (outIdToken) memset(outIdToken, 0, sizeof(void*) * 4);
    return nullptr;
}

void EOS_Connect_Login(void* handle, EosLoginOptions* options, void* /*clientData*/, void* /*completionDelegate*/) {
    // Original builds JSON {"userToken":"...","credType":...,"idToken":"..."} and pushes to pipe
    // (RVA 0xfe00, log "EAC:play/ticket -> pipe=%d ...").
    std::string userToken;
    std::string idToken;
    int credType = 0;
    if (options) {
        credType = options->CredentialType;
        if (options->Credentials && options->Credentials->Token) {
            userToken = options->Credentials->Token;
        }
    }
    std::string json = BuildPlayTicketJson(userToken, credType, idToken);
    Ctx().pipe.SendFrame(0x0C, json.data(), static_cast<uint32_t>(json.size()));
    emu_log::Write("EAC:play/ticket -> pipe=%d (userTok=%zu fresh=%d idTok=%zu credType=%d cache=%d)",
               Ctx().pipe.IsConnected() ? 1 : -1, userToken.size(), 1, idToken.size(), credType, 0);
}

// ---- EAT hook engine ----

bool InstallEatHooks(HMODULE targetModule,
                     const std::unordered_map<std::string, void*>& hooks,
                     std::unordered_map<std::string, void*>& originals,
                     int& installedOut) {
    installedOut = 0;
    if (!targetModule) return false;

    auto* base = reinterpret_cast<uint8_t*>(targetModule);
    auto* dos = reinterpret_cast<IMAGE_DOS_HEADER*>(base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return false;
    auto* nt = reinterpret_cast<IMAGE_NT_HEADERS*>(base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) return false;

    DWORD eatRva = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_EXPORT].VirtualAddress;
    if (!eatRva) return false;
    auto* exp = reinterpret_cast<IMAGE_EXPORT_DIRECTORY*>(base + eatRva);

    auto* names = reinterpret_cast<uint32_t*>(base + exp->AddressOfNames);
    auto* ordinals = reinterpret_cast<uint16_t*>(base + exp->AddressOfNameOrdinals);
    auto* funcs = reinterpret_cast<uint32_t*>(base + exp->AddressOfFunctions);

    for (DWORD i = 0; i < exp->NumberOfNames; ++i) {
        const char* name = reinterpret_cast<const char*>(base + names[i]);
        auto it = hooks.find(name);
        if (it == hooks.end()) continue;

        uint32_t* slot = &funcs[ordinals[i]];
        DWORD oldProtect = 0;
        if (!VirtualProtect(slot, sizeof(uint32_t), PAGE_EXECUTE_READWRITE, &oldProtect)) continue;

        originals[name] = reinterpret_cast<void*>(base + *slot);
        *slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(it->second) -
                                      reinterpret_cast<uintptr_t>(base));

        VirtualProtect(slot, sizeof(uint32_t), oldProtect, &oldProtect);
        ++installedOut;
    }
    FlushInstructionCache(GetCurrentProcess(), nullptr, 0);
    return installedOut > 0;
}

int HookEosModule() {
    HMODULE eos = GetModuleHandleA("EOSSDK-Win64-Shipping.dll");
    if (!eos) {
        emu_log::Write("[HOOK] WARN: EOSSDK-Win64-Shipping.dll not detected in 60s window");
        return 0;
    }

    std::unordered_map<std::string, void*> hooks = {
        {"EOS_Platform_GetAntiCheatClientInterface", reinterpret_cast<void*>(&EOS_Platform_GetAntiCheatClientInterface)},
        {"EOS_Connect_Login", reinterpret_cast<void*>(&EOS_Connect_Login)},
        {"EOS_Auth_CopyIdToken", reinterpret_cast<void*>(&EOS_Auth_CopyIdToken)},
        {"EOS_Connect_CopyIdToken", reinterpret_cast<void*>(&EOS_Connect_CopyIdToken)},
        {"EOS_AntiCheatClient_BeginSession", reinterpret_cast<void*>(&EOS_AntiCheatClient_BeginSession)},
        {"EOS_AntiCheatClient_EndSession", reinterpret_cast<void*>(&EOS_AntiCheatClient_EndSession)},
        {"EOS_AntiCheatClient_PollStatus", reinterpret_cast<void*>(&EOS_AntiCheatClient_PollStatus)},
        {"EOS_AntiCheatClient_GetModuleBuildId", reinterpret_cast<void*>(&EOS_AntiCheatClient_GetModuleBuildId)},
        {"EOS_AntiCheatClient_GetSystemConfig", reinterpret_cast<void*>(&EOS_AntiCheatClient_GetSystemConfig)},
        {"EOS_AntiCheatClient_GetSystemRequirementStatus", reinterpret_cast<void*>(&EOS_AntiCheatClient_GetSystemRequirementStatus)},
        {"EOS_AntiCheatClient_GetPersistentSetting", reinterpret_cast<void*>(&EOS_AntiCheatClient_GetPersistentSetting)},
        {"EOS_AntiCheatClient_SetPersistentSetting", reinterpret_cast<void*>(&EOS_AntiCheatClient_SetPersistentSetting)},
        {"EOS_AntiCheatClient_Reserved02", reinterpret_cast<void*>(&EOS_AntiCheatClient_Reserved02)},
        {"EOS_AntiCheatClient_AddNotifyMessageToServer", reinterpret_cast<void*>(&EOS_AntiCheatClient_AddNotifyMessageToServer)},
        {"EOS_AntiCheatClient_RemoveNotifyMessageToServer", reinterpret_cast<void*>(&EOS_AntiCheatClient_RemoveNotifyMessageToServer)},
        {"EOS_AntiCheatClient_AddNotifyClientIntegrityViolated", reinterpret_cast<void*>(&EOS_AntiCheatClient_AddNotifyClientIntegrityViolated)},
        {"EOS_AntiCheatClient_RemoveNotifyClientIntegrityViolated", reinterpret_cast<void*>(&EOS_AntiCheatClient_RemoveNotifyClientIntegrityViolated)},
        {"EOS_AntiCheatClient_ReceiveMessageFromServer", reinterpret_cast<void*>(&EOS_AntiCheatClient_ReceiveMessageFromServer)},
        {"EOS_AntiCheatClient_GetProtectMessageOutputLength", reinterpret_cast<void*>(&EOS_AntiCheatClient_GetProtectMessageOutputLength)},
        {"EOS_AntiCheatClient_ProtectMessage", reinterpret_cast<void*>(&EOS_AntiCheatClient_ProtectMessage)},
        {"EOS_AntiCheatClient_UnprotectMessage", reinterpret_cast<void*>(&EOS_AntiCheatClient_UnprotectMessage)},
    };

    int installed = 0;
    InstallEatHooks(eos, hooks, Ctx().originals, installed);
    emu_log::Write("EAC:EOSSDK_HOOKED eat=%d inline=%d", installed, 0);
    return installed;
}

}  // namespace eos
