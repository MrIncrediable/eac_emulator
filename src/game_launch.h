// language: C++ header, file: game_launch.h
#pragma once
#include <string>
namespace recon {
// Evidence: `4262460`, `steam_appid.txt`, `install` (EAC setup arg),
// `start_protected_game.exe`, `[Step 13] ROB RUN.exe PID=%lu  writing session chip`,
// `[ERR] ROB RUN.exe exited early (code=%lu)`.
bool steam_appid_write(unsigned long app_id);
bool eac_install();                                   // EasyAntiCheat_EOS_Setup.exe install
bool game_launch(std::string& out_pid);               // start_protected_game.exe
} // namespace recon
