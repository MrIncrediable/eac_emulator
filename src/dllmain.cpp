#include "emu_common.h"
#include "pipe_protocol.h"
#include "hwid_spoofer.h"
#include "iat_hook.h"
#include "eos_hooks.h"
#include "steam_hooks.h"

// Standalone eacemu_robrun.dll — no FHK server signature gate, no external loader requirement.
// Hooks install immediately on injection and work in-process on their own.

namespace {

DWORD WINAPI MainInitThread(LPVOID) {
    emu_log::OpenIfEnabled();
    emu_log::Write("EAC:standalone init start (no external server required)");

    // 1. Hardware ID spoofing hooks across kernel32/ntdll/advapi32/iphlpapi/setupapi.
    hwid::InstallHwidHooks();

    // 2. IAT hooks on host executable so LoadLibrary*/GetProcAddress flows through us.
    iat::HookModule(GetModuleHandleA(nullptr));

    // Hook EOSSDK right now if already loaded, and announce readiness immediately.
    HMODULE eosNow = GetModuleHandleA("EOSSDK-Win64-Shipping.dll");
    if (eosNow) eos::HookEosModule(eosNow);
    proto::Client().InitSharedMemory();  // optional: only used if an external pipe relay is present
    proto::Client().KickConnectAsync();  // optional background attach to pipe server if one exists
    emu_log::Write("EAC:HOOK_ATTACHED");

    // Background watch for late-loading Unity / EOSSDK modules (detached from init timing).
    bool saw_ga = false, saw_up = false;
    for (int i = 0; i < 3000; ++i) {
        if (eos::IsEosHooked()) break;
        HMODULE ga = GetModuleHandleA("GameAssembly.dll");
        if (ga && !saw_ga) { iat::HookModule(ga); saw_ga = true; }
        HMODULE up = GetModuleHandleA("UnityPlayer.dll");
        if (up && !saw_up) { iat::HookModule(up); saw_up = true; }
        HMODULE eosMod = GetModuleHandleA("EOSSDK-Win64-Shipping.dll");
        if (eosMod) eos::HookEosModule(eosMod);
        if (eos::IsEosHooked()) break;
        Sleep(0x14);  // 20ms
    }

    if (!eos::IsEosHooked()) {
        emu_log::Write("[HOOK] EOSSDK not loaded yet; IAT LoadLibrary hooks remain armed");
    }
    return 0;
}

}  // namespace

BOOL WINAPI DllMain(HINSTANCE hinst, DWORD reason, LPVOID) {
    if (reason == DLL_PROCESS_ATTACH) {
        DisableThreadLibraryCalls(hinst);
        HANDLE th = CreateThread(nullptr, 0, MainInitThread, nullptr, 0, nullptr);
        if (th) CloseHandle(th);
    } else if (reason == DLL_PROCESS_DETACH) {
        std::lock_guard<std::mutex> lk(emu_log::g_mutex);
        if (emu_log::g_file != INVALID_HANDLE_VALUE) {
            CloseHandle(emu_log::g_file);
            emu_log::g_file = INVALID_HANDLE_VALUE;
        }
    }
    return TRUE;
}
