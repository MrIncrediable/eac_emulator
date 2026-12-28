// language: C++ header, file: session_watch.h
#pragma once
#include <string>
namespace recon {
// Evidence: `[SVC] %s state=%s` with RUNNING/STOPPED/STARTING/STOPPING/OTHER,
// `Successfully joined room`, `NotifyDisconnected`, `in_match=1`,
// `{"reason":"game_exit"}`, `{"reason":"force_stop"}` — the loader reports
// session lifecycle to its backend; here the report is written locally.
bool session_watch(unsigned long game_pid);  // blocks until game exits
} // namespace recon
