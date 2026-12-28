// language: C++ header, file: sdk_stager.h
#pragma once
#include <string>
namespace recon {
// Evidence: `EOSSDKOrig.dll`, `.arm2.tmp`, `EOSSDK-Win64-Shipping.dll` paths in
// `ROB RUN_Data/Plugins/x86_64/`.
bool sdk_stage(const std::wstring& replacement_dll); // backup + stage + rename
bool sdk_restore();                                  // put EOSSDKOrig back
} // namespace recon
