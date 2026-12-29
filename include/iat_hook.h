// IAT hook engine (mirrors FUN_18000c960) and hooked kernel32 loader procs (0xc620, 0xc6e0, 0xc7a0, 0xc860).
#pragma once

#include "emu_common.h"

namespace iat {

// Walks module import descriptors for kernel32.dll and swaps LoadLibraryA/W/ExW & GetProcAddress slots.
// Idempotent per slot (skips entries already pointing at our hook procs). Returns count newly patched.
int HookModule(HMODULE module);

// Restores original IAT entries patched by HookModule (used by tests).
int UnhookModule(HMODULE module);

// Hook procs exported for direct testing:
FARPROC WINAPI Hook_GetProcAddress(HMODULE hModule, LPCSTR lpProcName);
HMODULE WINAPI Hook_LoadLibraryA(LPCSTR lpFileName);
HMODULE WINAPI Hook_LoadLibraryW(LPCWSTR lpFileName);
HMODULE WINAPI Hook_LoadLibraryExW(LPCWSTR lpFileName, HANDLE hFile, DWORD dwFlags);

}  // namespace iat
