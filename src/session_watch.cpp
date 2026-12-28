// language: C++, file: session_watch.cpp, target: Windows 11 x64
// Evidence: `[SVC] %s state=%s` + the state enum
// (`RUNNING`,`STOPPED`,`STARTING`,`STOPPING`,`OTHER`),
// `{"reason":"game_exit"}` / `{"reason":"force_stop"}` — JSON the loader posts
// to its backend on session end; `in_match=1` / `NotifyDisconnected` /
// `Successfully joined room` — in-game match markers the loader tracks.
//
// The original reports the same JSON to its license backend; this
// reconstruction writes it to session_state.json (backend is out of scope).
#include "session_watch.h"
#include "common.h"
#include <tlhelp32.h>

namespace recon {

static const char* state_name(int s) {
    switch (s) { case 0: return "STARTING"; case 1: return "RUNNING";
                 case 2: return "STOPPING"; case 3: return "STOPPED"; }
    return "OTHER";
}

static bool write_state(int s, const char* reason) {
    std::string j = std::string("{\"session\":\"ROB RUN\",\"state\":\"") +
                    state_name(s) + "\",\"reason\":\"" + reason + "\"}";
    return write_file(game_dir() + L"\\session_state.json", j.data(), j.size());
}

// Find the game process among children by exact image name (the loader polls
// `RunningAppID`; we poll the process list directly).
static unsigned long find_game_pid() {
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (snap == INVALID_HANDLE_VALUE) return 0;
    PROCESSENTRY32W pe{}; pe.dwSize = sizeof(pe);
    unsigned long pid = 0;
    if (Process32FirstW(snap, &pe)) {
        do {
            if (wcscmp(pe.szExeFile, kGameExe) == 0 ||
                wcscmp(pe.szExeFile, kProtectedGame) == 0) {
                pid = pe.th32ProcessID; break;
            }
        } while (Process32NextW(snap, &pe));
    }
    CloseHandle(snap);
    return pid;
}

bool session_watch(unsigned long game_pid) {
    int state = 0;                                  // STARTING
    log_svc(state_name(state));
    write_state(state, "");

    HANDLE h = OpenProcess(SYNCHRONIZE, FALSE, game_pid);
    while (!h) {                                    // game may relaunch itself
        Sleep(1000);
        game_pid = find_game_pid();
        if (game_pid) h = OpenProcess(SYNCHRONIZE, FALSE, game_pid);
    }

    state = 1;                                      // RUNNING
    log_svc(state_name(state));
    write_state(state, "");

    DWORD wait = WaitForSingleObject(h, INFINITE);
    CloseHandle(h);

    state = 2;                                      // STOPPING
    log_svc(state_name(state));

    // The loader distinguishes player-initiated exit vs backend force-stop.
    const char* reason = (wait == WAIT_OBJECT_0) ? "game_exit" : "force_stop";
    state = 3;                                      // STOPPED
    log_svc(state_name(state));
    write_state(state, reason);
    log_eos(std::string("NotifyDisconnected: ") + reason);
    return true;
}

} // namespace recon
