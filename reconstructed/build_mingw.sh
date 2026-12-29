#!/usr/bin/env bash
# Cross-compile the reconstructed DLL from Linux with MinGW-w64.
# Output: build/eacemu_reconstructed.dll
set -euo pipefail
cd "$(dirname "$0")"
mkdir -p build
x86_64-w64-mingw32-g++ -std=c++17 -O2 -shared -static-libgcc -static-libstdc++ -Wall -Wextra \
  -Iinclude \
  src/dllmain.cpp src/eos_hooks.cpp src/pipe_protocol.cpp \
  src/hwid_spoofer.cpp src/steam_hooks.cpp src/signature_gate.cpp \
  -lbcrypt -o build/eacemu_reconstructed.dll

x86_64-w64-mingw32-g++ -std=c++17 -O2 -static-libgcc -static-libstdc++ -Wall \
  -Iinclude \
  tests/test_pure.cpp src/eos_hooks.cpp src/pipe_protocol.cpp \
  src/hwid_spoofer.cpp src/steam_hooks.cpp src/signature_gate.cpp \
  -lbcrypt -o build/emu_tests.exe

echo "Built build/eacemu_reconstructed.dll and build/emu_tests.exe"
