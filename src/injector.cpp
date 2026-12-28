// language: C++, file: injector.cpp, target: Windows 11 x64
// Evidence: the loader's own error strings name the exact chain —
//   `VirtualAllocEx failed: `, `WriteProcessMemory failed: `,
//   `CreateRemoteThread failed: `, `LoadLibraryW`, `LoadLibraryW not resolved`,
//   `Remote DllMain timed out`, `Remote DllMain failed (exit=0x%08lX)`.
// Classic remote-thread LoadLibraryW injection into the running game.
#include "injector.h"
#include "common.h"

namespace recon {

bool inject_dll(unsigned long pid, const std::wstring& dll_path) {
    HANDLE game = OpenProcess(
        PROCESS_CREATE_THREAD | PROCESS_QUERY_INFORMATION |
        PROCESS_VM_OPERATION  | PROCESS_VM_WRITE | PROCESS_VM_READ,
        FALSE, pid);
    if (!game) { log_err("OpenProcess", GetLastError()); return false; }

    SIZE_T pathBytes = (dll_path.size() + 1) * sizeof(wchar_t);
    LPVOID remote = VirtualAllocEx(game, nullptr, pathBytes,
                                   MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE);
    if (!remote) {
        log_err("VirtualAllocEx failed: " + std::to_string(GetLastError()));
        CloseHandle(game); return false;
    }
    if (!WriteProcessMemory(game, remote, dll_path.c_str(), pathBytes, nullptr)) {
        log_err("WriteProcessMemory failed: " + std::to_string(GetLastError()));
        VirtualFreeEx(game, remote, 0, MEM_RELEASE);
        CloseHandle(game); return false;
    }

    HMODULE k32 = GetModuleHandleW(L"kernel32.dll");
    FARPROC loadlib = GetProcAddress(k32, "LoadLibraryW");
    if (!loadlib) {  // loader logs `LoadLibraryW not resolved` on this
        log_err("LoadLibraryW not resolved");
        VirtualFreeEx(game, remote, 0, MEM_RELEASE);
        CloseHandle(game); return false;
    }

    HANDLE th = CreateRemoteThread(game, nullptr, 0,
        (LPTHREAD_START_ROUTINE)loadlib, remote, 0, nullptr);
    if (!th) {
        log_err("CreateRemoteThread failed: " + std::to_string(GetLastError()));
        VirtualFreeEx(game, remote, 0, MEM_RELEASE);
        CloseHandle(game); return false;
    }

    // `Remote DllMain timed out` — the loader waits bounded; so do we.
    DWORD wait = WaitForSingleObject(th, 15000);
    if (wait == WAIT_TIMEOUT) {
        log_err("Remote DllMain timed out");
        TerminateThread(th, 0);
    } else {
        DWORD exit_code = 0;
        GetExitCodeThread(th, &exit_code);
        // LoadLibraryW returns HMODULE (truncated on x64 but nonzero on success)
        if (exit_code == 0)
            log_err("Remote DllMain failed (exit=0x%08lX)", exit_code);
    }

    VirtualFreeEx(game, remote, 0, MEM_RELEASE);
    CloseHandle(th);
    CloseHandle(game);
    log_eos("DLL injected into game pid " + std::to_string(pid));
    return true;
}

} // namespace recon
