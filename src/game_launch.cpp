// language: C++, file: game_launch.cpp, target: Windows 11 x64
// Evidence: `4262460` + `steam_appid.txt` (Steam appid staging so the game can
// launch outside the Steam client's own process), `install` argument to
// `EasyAntiCheat_EOS_Setup.exe` (registers the EAC service so
// `start_protected_game.exe` finds it), and the loader's step log
// `[Step 13] ROB RUN.exe PID=%lu  writing session chip`.
#include "game_launch.h"
#include "common.h"

namespace recon {

bool steam_appid_write(unsigned long app_id) {
    const std::wstring path = game_dir() + L"\\steam_appid.txt";
    std::string id = std::to_string(app_id);
    if (!write_file(path, id.data(), id.size())) {
        log_err("steam_appid.txt write");
        return false;
    }
    log_eos("steam_appid.txt = " + id);
    return true;
}

bool eac_install() {
    const std::wstring setup = game_dir() + L"\\" + kEacSetup;
    if (!file_exists(setup)) {
        log_eos("EAC setup missing — skip install");
        return true;
    }
    int rc = run_tool(L"\"" + setup + L"\" install");
    log_eos(std::string("EasyAntiCheat_EOS_Setup install rc=") + std::to_string(rc));
    return true;
}

bool game_launch(std::string& out_pid) {
    const std::wstring exe = game_dir() + L"\\" + kProtectedGame;
    if (!file_exists(exe)) {
        log_eos("start_protected_game.exe missing — wrong folder?");
        return false;
    }
    STARTUPINFOW si{}; si.cb = sizeof(si);
    PROCESS_INFORMATION pi{};
    std::wstring cmd = L"\"" + exe + L"\"";
    if (!CreateProcessW(nullptr, cmd.data(), nullptr, nullptr,
                        FALSE, 0, nullptr, game_dir().c_str(), &si, &pi)) {
        log_err("CreateProcess start_protected_game");
        return false;
    }
    CloseHandle(pi.hThread);
    // keep handle alive for session_watch via out param? keep simple: caller
    // re-opens by pid (same as the loader, which polls RunningAppID).
    out_pid = std::to_string(pi.dwProcessId);
    log_eos("game launched: [Step 13] ROB RUN.exe PID=" + out_pid +
            "  writing session chip");
    return true;
}

} // namespace recon
