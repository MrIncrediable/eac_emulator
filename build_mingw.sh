#!/usr/bin/env bash
# Cross-compile standalone eacemu_robrun.dll and its test suite with MinGW-w64.
set -euo pipefail
cd "$(dirname "$0")"
mkdir -p build

SRCS="src/emu_common.cpp src/inline_hook.cpp src/iat_hook.cpp src/pipe_protocol.cpp \
      src/hwid_spoofer.cpp src/steam_hooks.cpp src/eos_hooks.cpp"

x86_64-w64-mingw32-g++ -std=c++17 -D_WIN32_WINNT=0x0601 -O2 -shared -static-libgcc -static-libstdc++ -Wall -Wextra \
  -Iinclude $SRCS src/dllmain.cpp -Wl,--exclude-all-symbols -lbcrypt -o build/eacemu_robrun.dll

x86_64-w64-mingw32-g++ -std=c++17 -D_WIN32_WINNT=0x0601 -O2 -static-libgcc -static-libstdc++ -Wall -Wextra \
  -Iinclude tests/test_full.cpp $SRCS -lbcrypt -o build/full_tests.exe

echo "Built build/eacemu_robrun.dll and build/full_tests.exe"
