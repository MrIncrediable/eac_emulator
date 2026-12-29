// All 33 EOS export hooks (exact table at RVA 0x3fc90) and hook installer (0xc1f0 / 0xc3f0).
#pragma once

#include "emu_common.h"

namespace eos {

// Installs inline hooks on all 33 EOS exports in target EOSSDK module via GetProcAddress + inline engine,
// plus ws2_32 hooks, HWID hooks and Steam hooks. Mirrors 0xc1f0 (idempotent, guarded by g_eos_hooked flag).
int HookEosModule(HMODULE eosModule);

bool IsEosHooked();

// Hooked LoadLibrary callback entry point (called by IAT LoadLibrary hooks when EOSSDK loads).
void OnModuleLoaded(HMODULE mod, const wchar_t* wide_name, const char* ansi_name);

// Exposes hook implementations for direct unit testing.
int32_t CallBeginSessionHookForTest();
int RunDirectHookSelfTest();

}  // namespace eos
