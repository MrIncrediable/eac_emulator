// language: C++ header, file: injector.h
#pragma once
#include <string>
namespace recon {
// Evidence: `VirtualAllocEx failed: `, `WriteProcessMemory failed: `,
// `CreateRemoteThread failed: `, `LoadLibraryW`, `LoadLibraryW not resolved`,
// `Remote DllMain timed out`, `Remote DllMain failed (exit=0x%08lX)`.
bool inject_dll(unsigned long pid, const std::wstring& dll_path);
} // namespace recon
