// language: C++, file: main.cpp, project: eacemu-recon, target: Windows 11 x64
// build: llvm-mingw x86_64-w64-mingw32-g++ -std=c++20 src/*.cpp -o eacemu-recon.exe
//        -lbcrypt -lcrypt32 -ladvapi32 -lws2_32
//
// Orchestrator — mirrors the loader's session pipeline:
//   hosts redirect -> sslcert clear+bind -> mitm up -> SDK stage ->
//   appid + EAC install -> launch game -> watch -> cleanup on exit.
//
// Everything here is a behavioral reconstruction from the memory-dump evidence
// (see README.md evidence table). Original code is Themida-virtualized.
#include "common.h"
#include "hosts_redirect.h"
#include "ssl_port.h"
#include "mitm_server.h"
#include "sdk_stager.h"
#include "injector.h"
#include "game_launch.h"
#include "session_watch.h"

using namespace recon;

static void usage() {
    std::printf(
        "eacemu-recon — reconstruction of an EAC-emulator loader's EOS core\n"
        "\n"
        "  --serve     hosts redirect + sslcert + local mitm (EAC/EOS core)\n"
        "  --clean     undo hosts redirect, unbind sslcert, restore EOSSDK\n"
        "  --help      this text\n"
        "\n"
        "Requires elevation for hosts/443/machine-cert. Educational.\n");
}

int wmain(int argc, wchar_t** argv) {
    std::string mode = argc > 1 ? narrow(argv[1]) : "--help";
    if (mode == "--help" || mode.empty()) { usage(); return 0; }

    if (mode == "--clean") {
        hosts_redirect_remove();
        ssl_port_unbind();
        sdk_restore();
        return 0;
    }
    if (mode != "--serve") { usage(); return 1; }

    // --- the pipeline, in the order the loader runs it ---------------------
    if (!hosts_redirect_apply()) return 1;
    ssl_port_clear();
    if (!ssl_port_bind()) return 1;

    // Minting needs the player's Steam ticket; the real loader receives it
    // from the game's EOS init. Here: empty stand-in, RECON-GAP.
    std::string ticket;
    if (!mitm_start(std::string(), ticket)) return 1;

    log_svc("STARTING");
    // SDK stage / launch / inject are the game-side half; they need the game
    // installed next to this exe (game_plugins_dir()). Kept behind a flag so
    // --serve alone is a clean mitm demo:
    if (file_exists(game_dir() + L"\\" + kGameExe)) {
        steam_appid_write(kSteamAppId);
        eac_install();
        // Replacement DLL: not shipped here — sdk_proxy/ builds the skeleton.
        // sdk_stage(L"<path to built proxy dll>");
        std::string pid;
        if (game_launch(pid)) {
            session_watch(static_cast<unsigned long>(std::stoul(pid)));
        } else {
            log_err("game launch");
        }
    } else {
        log_eos("game not found — running pure mitm (Ctrl+C to stop)");
        while (true) Sleep(60000);
    }

    mitm_stop();
    log_svc("STOPPED");
    return 0;
}
