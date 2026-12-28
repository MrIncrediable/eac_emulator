#!/bin/bash
# build.sh — llvm-mingw x86_64 build for eacemu-recon
# Usage: ./build.sh [path-to-llvm-mingw-bin]
set -e
TOOLCHAIN="${1:-/usr/bin}"
CXX="$TOOLCHAIN/x86_64-w64-mingw32-g++"
SRC=(src/main.cpp src/hosts_redirect.cpp src/ssl_port.cpp src/mitm_server.cpp
     src/jwt_mint.cpp src/sdk_stager.cpp src/injector.cpp src/game_launch.cpp
     src/session_watch.cpp)
"$CXX" -std=c++20 -O2 -Wall -Wextra "${SRC[@]}" -o eacemu-recon.exe \
      -static-libgcc -static-libstdc++ -lbcrypt -lcrypt32 -ladvapi32 -lws2_32 -lntdll -lole32 -municode
echo "OK: eacemu-recon.exe"
