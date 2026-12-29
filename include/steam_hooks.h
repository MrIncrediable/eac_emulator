// Full Steam ticket interception & play ticket relay (RVAs 0x66f0, 0xbf10, 0xbd00, 0xbd90, 0xb780, 0x6330, 0xfe00).
#pragma once

#include "emu_common.h"

#include <string>

namespace steam {

struct AuthCache {
    std::mutex mtx;
    std::string jwt;              // cached IdToken from Connect_CopyIdToken (DAT_180040290)
    std::string login_token;      // token captured from Connect_Login options (DAT_180040110)
    int32_t cred_type = 0;        // DAT_18003fc1c
    std::string fresh_user_token; // hex-encoded Steam WebAPI ticket (DAT_180040390)
    bool login_dispatch_busy = false; // DAT_180041795 / dispatch once flag
};

AuthCache& GetAuthCache();

std::string BuildPlayTicketJson(const std::string& userToken, int credType, const std::string& idToken);

// Requests a REAL Steam WebAPI ticket for "epiconlineservices" via real SteamUser exports (0x66f0).
// Throttled to once per 10 seconds (9999 ms). Cancels previous pending handle via CancelAuthTicket.
void RequestFreshTicket();

// Installs Steam inline hooks + registers CCallback for callback ID 168 (0xbf10). Idempotent.
void InstallSteamHooks();

// Handles GetAuthSessionTicketResponse_t (callback 0xA8 = 168): hex-encodes ticket bytes into fresh userToken
// and dispatches play ticket JSON to pipe (0xb780).
bool HandleSteamTicket(const uint8_t* param, const char* source_tag);

// Builds {"userToken":"...","credType":N,"idToken":"..."} (mirrors 0x6330 selection logic) and sends
// via detached thread to pipe with opcode OP_TICKET (0xD) (mirrors 0xfe00).
void DispatchPlayTicket(bool allow_fresh);

// Called by EOS_Connect_Login hook: spawns watch thread (mirrors 0x10680) waiting up to ~4.4s for fresh ticket.
void StartLoginTicketWatcher();

}  // namespace steam
