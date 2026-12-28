// language: C++, file: sdk_stager.cpp, target: Windows 11 x64
// Evidence: `EOSSDKOrig.dll` (backup name), `.arm2.tmp` (staging extension),
// `EOSSDK-Win64-Shipping.dll` (the game's EOS SDK the game loads from its own
// plugins dir). The swap is the load-side root of trust: the game trusts
// whatever DLL sits under that name in its own plugins folder.
//
// Staging pattern reproduced: write payload as `.arm2.tmp` first, then
// MoveFileEx onto the live DLL name (in-place rename, avoids handle conflicts
// if the game was closed just before).
#include "sdk_stager.h"
#include "common.h"

namespace recon {

bool sdk_stage(const std::wstring& replacement_dll) {
    const std::wstring dir    = game_plugins_dir();
    const std::wstring live   = dir + L"\\" + kSdkDll;
    const std::wstring orig   = dir + L"\\" + kSdkOrig;
    const std::wstring staged = dir + L"\\" + kSdkDll + kStageExt;

    // 1) stage payload next to the target with the observed temp extension
    if (!CopyFileW(replacement_dll.c_str(), staged.c_str(), FALSE)) {
        log_err("CopyFileW stage .arm2.tmp");
        return false;
    }
    // 2) keep the original exactly once (EOSSDKOrig.dll)
    if (!file_exists(orig) && !CopyFileW(live.c_str(), orig.c_str(), FALSE)) {
        log_err("CopyFileW EOSSDKOrig.dll backup");
        return false;
    }
    // 3) rename staged -> live (original loader also replaced in place)
    if (!MoveFileExW(staged.c_str(), live.c_str(),
                     MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH)) {
        log_err("MoveFileExW swap");
        return false;
    }
    log_eos("EOSSDK swapped (orig kept as EOSSDKOrig.dll)");
    return true;
}

bool sdk_restore() {
    const std::wstring dir  = game_plugins_dir();
    const std::wstring live = dir + L"\\" + kSdkDll;
    const std::wstring orig = dir + L"\\" + kSdkOrig;
    if (!file_exists(orig)) { log_eos("no EOSSDKOrig.dll — nothing to restore"); return true; }
    if (!CopyFileW(orig.c_str(), live.c_str(), FALSE)) {
        log_err("CopyFileW restore");
        return false;
    }
    DeleteFileW(orig.c_str());
    log_eos("EOSSDK restored");
    return true;
}

} // namespace recon
