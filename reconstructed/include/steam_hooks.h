// Steam ticket spoofing and callback filtering — mirrored from steam_ticket_hooks module.
// Strings verified in binary:
//   SteamAPI_SteamUser_v023, SteamAPI_SteamUser_v021,
//   SteamAPI_ISteamUser_GetAuthTicketForWebApi,
//   GetAuthTicketForWebApi('epiconlineservices') handle=%u
//   STEAM:%s fresh WebAPI ticket handle=%u len=%d
#pragma once

#include "emu_common.h"

#include <cstdint>
#include <string>
#include <vector>

namespace steam {

struct SteamContext {
    HMODULE steamApi = nullptr;
    void* steamUserIface = nullptr;
    uint32_t ticketHandleCounter = 0x1000;

    std::vector<uint8_t> forgedTicket;   // ticket bytes handed to game for epiconlineservices
    uint32_t activeHandle = 0;
};

SteamContext& Ctx();

// Resolves Steam exports dynamically from steam_api64.dll (RVA 0x66f0, RVA 0xb780).
bool ResolveSteamExports();

// Spoofed GetAuthTicketForWebApi identity="epiconlineservices" ticket generator:
// returns byte length and writes handle (mirrors "STEAM:GetAuthTicketForWebApi('epiconlineservices') handle=%u").
int32_t GetWebApiAuthTicket(void* steamUserIface, const char* identity, uint32_t* handleOut,
                            uint8_t* ticketBuf, uint32_t ticketBufMax);

// Steam callback manual-dispatch filter (RVA 0xbf10 — hooks GetNextCallback / FreeLastCallback).
bool ManualDispatchGetNextCallback(void* pipe, void* callbackMsg);
void ManualDispatchFreeLastCallback(void* pipe);

void RunCallbacksHook();

}  // namespace steam
