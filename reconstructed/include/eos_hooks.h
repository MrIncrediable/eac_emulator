// EOS AntiCheatClient / Connect hooks + Export Address Table (EAT) hook installer.
// Logic and log strings mirror the decompiled module (RVAs referenced per function).
#pragma once

#include "emu_common.h"
#include "pipe_protocol.h"

#include <functional>
#include <string>
#include <unordered_map>

namespace eos {

// Minimal subset of Epic Online Services SDK C types used by the hooked exports.
enum EosAntiCheatClientMode : int32_t { ModeClient = 0 };

struct EosBeginSessionOptions {
    int32_t ApiVersion;                 // SDK expects 3 for BeginSession
    void* LocalUserId;                  // EOS_ProductUserId
    const char* ServerDnsName;
    uint32_t bDisableLobbyMode;         // bool (int32)
    uint32_t Reserved01;
};

struct EosEndSessionOptions {
    int32_t ApiVersion;                 // SDK expects 2 for EndSession
    void* LocalUserId;
    void* Handle;
};

struct EosLoginOptions {
    int32_t ApiVersion;                 // SDK expects 2..6
    void* UserId;                       // EOS_EpicAccountId (deprecated slot)
    int32_t CredentialType;             // EOS_ELoginCredentialType (0 = Password, ... 6 = ExternalAuth)
    uint32_t ScopeFlags;                // deprecated slot
    const char* UserData;               // login options struct extension slot (decompiler saw userToken source)
    const struct CredentialBlock* Credentials;  // struct with Token pointer (recovered layout below)
};

// Credential struct layout inferred from decompiled Connect_Login payload builder (0xfe00):
// param_1+... holds userToken string and credentials->Token holds external token.
struct CredentialBlock {
    int32_t Type;
    const char* Id;
    const char* Token;
    int32_t TokenType;
    void* ExternalToken;
};

// Connect_Login completion callback (called with EOS_Result + credential info).
using OnLoginCallback = std::function<void(int32_t result, const char* userTokenJsonInfo)>;

class HookContext {
public:
    proto::PipeClient pipe;

    // Original export pointers filled by EAT hook installer so passthrough is possible.
    std::unordered_map<std::string, void*> originals;

    // In-memory state emulated by the module.
    std::atomic<bool> session_active{false};
    std::atomic<uint64_t> session_epoch{0};
    std::atomic<uint32_t> keepalive_ticks{0};

    std::string cached_jwt;         // loaded from %TEMP%\eac_jwt.txt
    std::mutex state_mtx;
};

HookContext& Ctx();

// ---- EOS export hook implementations (exact names match hooked exports table) ----
void* EOS_Platform_GetAntiCheatClientInterface(void* handle);
int32_t EOS_AntiCheatClient_BeginSession(void* handle, EosBeginSessionOptions* options);
int32_t EOS_AntiCheatClient_EndSession(void* handle, EosEndSessionOptions* options);
int32_t EOS_AntiCheatClient_PollStatus(void* handle, void* outParams);
uint32_t EOS_AntiCheatClient_GetModuleBuildId(void* handle);
uint32_t EOS_AntiCheatClient_GetSystemConfig(void* handle, void* outConfig);
int32_t EOS_AntiCheatClient_GetSystemRequirementStatus(void* handle);
int32_t EOS_AntiCheatClient_GetPersistentSetting(void* handle, const char* settingName, char* value, uint32_t* len);
int32_t EOS_AntiCheatClient_SetPersistentSetting(void* handle, const char* settingName, const char* value);
int32_t EOS_AntiCheatClient_Reserved02(void* handle);
int32_t EOS_AntiCheatClient_ReceiveMessageFromServer(void* handle, uint32_t length, const void* data);
uint32_t EOS_AntiCheatClient_GetProtectMessageOutputLength(void* handle, uint32_t inputLen);
int32_t EOS_AntiCheatClient_ProtectMessage(void* handle, uint32_t inputLen, const void* inData, uint32_t* outLen, void* outData);
int32_t EOS_AntiCheatClient_UnprotectMessage(void* handle, uint32_t inputLen, const void* inData, uint32_t* outLen, void* outData);
void* EOS_AntiCheatClient_AddNotifyMessageToServer(void* handle, void* options, void* clientData, void* callback);
void* EOS_AntiCheatClient_AddNotifyClientIntegrityViolated(void* handle, void* options, void* clientData, void* callback);
void EOS_AntiCheatClient_RemoveNotifyMessageToServer(void* handle, void* notificationId);
void EOS_AntiCheatClient_RemoveNotifyClientIntegrityViolated(void* handle, void* notificationId);

void* EOS_Auth_CopyIdToken(void* handle, void* options, void* outIdToken);
void* EOS_Connect_CopyIdToken(void* handle, void* options, void* outIdToken);
void EOS_Connect_Login(void* handle, EosLoginOptions* options, void* clientData, void* completionDelegate);

// Builds JSON payload from Connect_Login options (RVA 0xfe00 format):
//   {"userToken":"<token>","credType":<type>,"idToken":"<idToken>"}
std::string BuildPlayTicketJson(const std::string& userToken, int credType, const std::string& idToken);

// Reads %TEMP%\eac_jwt.txt and discards stale/expired tokens (RVA 0x23f0).
std::string LoadFreshJwtFromTemp();

// ---- Export Address Table (EAT) hook installer ----
// Swaps entries of IMAGE_EXPORT_DIRECTORY.AddressOfFunctions to point at our functions.
// Original strings confirmed: "EAC:EOSSDK_HOOKED eat=0 inline=%d", "EAC:WS2_32_HOOKED inline=%d".
bool InstallEatHooks(HMODULE targetModule, const std::unordered_map<std::string, void*>& hooks,
                     std::unordered_map<std::string, void*>& originals, int& installedOut);

// Resolves and hooks EOS exports inside EOSSDK-Win64-Shipping.dll once it is loaded.
int HookEosModule();

}  // namespace eos
