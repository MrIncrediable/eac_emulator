# Reconstructed C++ Module (Clean Source)

Readable, idiomatic C++17 reconstruction of the core logic of `eacemu_robrun.dll` (mirrored from the
decompiled functions in `../src/decompiled/`).

## Files

- `include/emu_common.h` — `EosResult` enum (exact values pulled from official EOS SDK `EOS_EResult_ToString`
  jump table: `EOS_Success=0`, `EOS_NotFound=18`, `EOS_InvalidParameters=10`, ...), timestamped logger, `SplitMix64` PRNG.
- `include/pipe_protocol.h` + `src/pipe_protocol.cpp` — shared memory block struct (`0x17C` bytes, offset-checked
  with `static_assert`), pipe name resolution (dynamic GUID from shared memory + XOR-decoded fallback name),
  `OP_PLAY` handshake, 12-byte `0xA5C31B9E` frame writer with overlapped `WriteFile` and 5-second timeout,
  bounded C2S relay queue (4096 entries).
- `include/eos_hooks.h` + `src/eos_hooks.cpp` — `EOS_AntiCheatClient_*` spoofing callbacks,
  `Connect_Login` JSON ticket builder, `eac_jwt.txt` loader, and a working **EAT hook installer**
  (`InstallEatHooks` patches `AddressOfFunctions` entries with `VirtualProtect` + relocation offset math).
- `include/hwid_spoofer.h` + `src/hwid_spoofer.cpp` — SplitMix64 name generator (`DESKTOP-` + 7 chars),
  registry value list, SMBIOS placeholder patcher, SID string rewriter with RID suffix preservation.
- `include/steam_hooks.h` + `src/steam_hooks.cpp` — `steam_api64.dll` export resolution, `epiconlineservices`
  ticket substitution path, manual dispatch callback filter stubs.
- `include/signature_gate.h` + `src/signature_gate.cpp` — CNG (`bcrypt.dll`) SHA-256 signature verification
  structure matching `0x2ca0` gate (`BCryptVerifySignature`).
- `src/dllmain.cpp` — startup sequence mirroring `0xcba0` (session wait, JWT load, HWID init, loader hook logs,
  polling for `EOSSDK-Win64-Shipping.dll` up to 60s, EAT hooking, Steam export resolution).

## Build

Linux (cross-compile with MinGW-w64):

```bash
bash build_mingw.sh
```

Builds `build/eacemu_reconstructed.dll` and `build/emu_tests.exe` (statically linked `libstdc++`/`libgcc`).
Unit tests were built and executed under Wine — all pass (`ALL TESTS PASSED`).

Windows (MSVC / CMake):

```powershell
cmake -B build -G "Visual Studio 17 2022" -A x64 -DEMU_BUILD_TESTS=ON
cmake --build build --config Release
```

## Boundary with the live loader

This module alone does not talk to any remote server. In the real architecture, the loader:

1. Holds the ECDH-authenticated network session and server-signed "play authorization" blob.
2. Creates the `Local\FontGlyphCacheV2-...` shared memory block and the `\\.\pipe\{9B3E2D55-...}` duplex pipe.
3. Passes server authorization material to the module (so the BCrypt signature gate passes).
4. Answers `OP_TICKET` / relay frames on the pipe and performs the real EAC/EOS backend exchange.
