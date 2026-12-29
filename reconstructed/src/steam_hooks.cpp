#include "steam_hooks.h"

#include <cstring>

namespace steam {

namespace {
using FnSteamUser = void* (__cdecl*)();
using FnGetWebApiTicket = uint32_t (__cdecl*)(void* self, const char* identity);
}

SteamContext& Ctx() {
    static SteamContext s;
    return s;
}

bool ResolveSteamExports() {
    auto& c = Ctx();
    c.steamApi = GetModuleHandleA("steam_api64.dll");
    if (!c.steamApi) {
        emu_log::Write("STEAM:RequestFresh failed (steam_api64.dll not loaded)");
        return false;
    }
    auto fnUser = reinterpret_cast<FnSteamUser>(GetProcAddress(c.steamApi, "SteamAPI_SteamUser_v023"));
    if (!fnUser) {
        fnUser = reinterpret_cast<FnSteamUser>(GetProcAddress(c.steamApi, "SteamAPI_SteamUser_v021"));
    }
    FARPROC fnTicket = GetProcAddress(c.steamApi, "SteamAPI_ISteamUser_GetAuthTicketForWebApi");
    if (!fnUser || !fnTicket) {
        emu_log::Write("STEAM:RequestFresh missing exports (su=%p getWeb=%p)",
                   reinterpret_cast<void*>(fnUser), reinterpret_cast<void*>(fnTicket));
        return false;
    }
    c.steamUserIface = fnUser();
    if (!c.steamUserIface) {
        emu_log::Write("STEAM:RequestFresh SteamUser() returned null");
        return false;
    }
    return true;
}

int32_t GetWebApiAuthTicket(void* steamUserIface, const char* identity, uint32_t* handleOut,
                            uint8_t* ticketBuf, uint32_t ticketBufMax) {
    // Original detects when game requests a Steam ticket for the 'epiconlineservices' service
    // and substitutes its own pre-fetched ticket (STEAM:%s fresh WebAPI ticket handle=%u len=%d).
    (void)steamUserIface;
    auto& c = Ctx();

    if (!identity || strcmp(identity, "epiconlineservices") != 0 || c.forgedTicket.empty()) {
        // Not our target service: pass through to real method on ISteamUser vtable if available.
        // Real GetAuthTicketForWebApi lives at slot 21 in modern ISteamUser; caller supplies handle.
        emu_log::Write("STEAM:RequestFresh passthrough");
        return 0;
    }

    uint32_t handle = ++c.ticketHandleCounter;
    c.activeHandle = handle;
    if (ticketBuf && ticketBufMax >= c.forgedTicket.size()) {
        memcpy(ticketBuf, c.forgedTicket.data(), c.forgedTicket.size());
    }
    if (handleOut) *handleOut = handle;
    emu_log::Write("STEAM:GetAuthTicketForWebApi('epiconlineservices') handle=%u", handle);
    emu_log::Write("STEAM:fresh WebAPI ticket handle=%u len=%d", handle, static_cast<int>(c.forgedTicket.size()));
    return static_cast<int32_t>(c.forgedTicket.size());
}

bool ManualDispatchGetNextCallback(void* pipe, void* callbackMsg) {
    (void)pipe;
    (void)callbackMsg;
    // Original intercepts ticket-response callbacks (cb168 — GetAuthSessionTicketResponse_t size=168)
    // so forged ticket handle/result pairs appear to complete synchronously (STEAM:%s cb168 ...).
    emu_log::Write("STEAM:RunCallbacks active");
    return false;
}

void ManualDispatchFreeLastCallback(void* pipe) {
    (void)pipe;
}

void RunCallbacksHook() {
    emu_log::Write("STEAM:RunCallbacks active");
}

}  // namespace steam
