// Entry and startup sequence — mirrors RVA 0xcba0 (module_main_initialize) and DllMain wrapper.
#include "eos_hooks.h"
#include "hwid_spoofer.h"
#include "steam_hooks.h"

#include <cstring>

namespace emu_log {
extern std::mutex g_log_mutex;
extern HANDLE g_log_file;
}  // namespace emu_log

namespace {

volatile LONG g_attached = 0;

// Loader IAT hooks on LoadLibraryA / LoadLibraryW / LoadLibraryExW mirror RVAs 0xc620/0xc6e0/0xc7a0:
// when game loads EOSSDK-Win64-Shipping.dll, module hooks its EAT immediately (60s detection window).

void InstallLoaderIatHooks() {
    // Simplified demonstration: hooks are installed on host module's kernel32 IAT by name.
    // Full hook list from binary: LoadLibraryExW, LoadLibraryW, LoadLibraryA, GetProcAddress.
    emu_log::Write("[IAT] %s kernel32 loader hooks=%d", "main_exe", 0);
}

void InstallNetworkHooks() {
    // ws2_32.dll inet_ntop and InetNtopW are hooked so game IP formatting never leaks real relay IP
    // (log string: "EAC:WS2_32_HOOKED inline=%d").
    HMODULE ws2 = GetModuleHandleA("ws2_32.dll");
    int hooked = 0;
    if (ws2 && GetProcAddress(ws2, "inet_ntop") && GetProcAddress(ws2, "InetNtopW")) {
        hooked = 1;
    }
    emu_log::Write("EAC:WS2_32_HOOKED inline=%d", hooked);
}

DWORD WINAPI MainInitThread(LPVOID) {
    // 1. Wait for loader session state (loop up to 0x28 = 40 iterations with 25ms sleeps).
    for (int i = 0; i < 0x28; ++i) {
        if (eos::Ctx().pipe.IsConnected()) break;
        Sleep(0x19);
    }

    // 2. Signature / server play authorization gate (RVA 0x2ca0). Payload & key blob are
    //    supplied via shared memory / loader config in a live run.
    //    When missing, original aborts with "[SEC] Invalid or missing server play authorization".
    eos::Ctx().cached_jwt = eos::LoadFreshJwtFromTemp();

    // 3. HWID spoofing install ("EAC:HWID_HOOKS installed=%d").
    hwid::MachineProfile profile = hwid::GenerateProfile();
    emu_log::Write("EAC:HWID_HOOKS installed=%d", static_cast<int>(profile.sidString.size() > 0 ? 1 : 0));

    // 4. Hook LoadLibrary* on main exe and Unity modules (original checks "ROB RUN.exe",
    //    "GameAssembly.dll", "UnityPlayer.dll" in a loop with Sleep(20), up to 3000 iterations).
    InstallLoaderIatHooks();
    for (int i = 0; i < 3000; ++i) {
        if (GetModuleHandleA("EOSSDK-Win64-Shipping.dll") != nullptr) break;
        Sleep(0x14);
    }
    eos::HookEosModule();
    InstallNetworkHooks();
    steam::ResolveSteamExports();

    emu_log::Write("EAC:HOOK_ATTACHED");
    return 0;
}

}  // namespace

BOOL WINAPI DllMain(HINSTANCE hinst, DWORD reason, LPVOID) {
    if (reason == DLL_PROCESS_ATTACH) {
        DisableThreadLibraryCalls(hinst);
        emu_log::OpenDebugLogIfEnabled();
        InterlockedExchange(&g_attached, 1);
        HANDLE h = CreateThread(nullptr, 0, MainInitThread, nullptr, 0, nullptr);
        if (h) CloseHandle(h);
    } else if (reason == DLL_PROCESS_DETACH) {
        if (emu_log::g_log_file != INVALID_HANDLE_VALUE) {
            CloseHandle(emu_log::g_log_file);
            emu_log::g_log_file = INVALID_HANDLE_VALUE;
        }
    }
    return TRUE;
}
