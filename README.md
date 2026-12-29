# eacemu_robrun — Standalone C++17 Source & Full Decompilation

Clean, standalone C++17 reconstruction of **`eacemu_robrun.dll`** (the EAC/EOS hook module for ROB RUN).

**Root `src/` and `include/` are the real, hand-written sources.** They use proper C++17 types and named
functions, contain zero stubs, have no FHK ECDSA license gate and no dependency on FHK's loader/server, and
compile with MinGW-w64 or Visual Studio 2022 (CMake). Raw Ghidra decompiler output is kept separately under
`ghidra/` for reference only — it is **not** compiled.

## Repository layout

```
├── src/                        # Clean hand-written C++ sources (what gets compiled!)
│   ├── dllmain.cpp             # Standalone DllMain + hook init thread (no license gate, no loader wait)
│   ├── inline_hook.cpp         # x86-64 inline hook engine (decoder, RIP/branch relocation, trampolines)
│   ├── iat_hook.cpp            # kernel32 LoadLibrary*/GetProcAddress IAT hooks
│   ├── eos_hooks.cpp           # All 33 EOS hooks (exact return values + notify/relay/Protect logic)
│   ├── hwid_spoofer.cpp        # All 21 HWID hooks (registry, disk/SMART IOCTL, SMBIOS, MAC, SID, names)
│   ├── steam_hooks.cpp         # Steam WebAPI ticket request + callback 168 + RunCallbacks/ManualDispatch
│   ├── pipe_protocol.cpp       # Optional loader duplex pipe + shared-memory protocol (non-blocking)
│   └── emu_common.cpp          # Logging (eacemu_robrun.log next to DLL) and memory-range safety checks
├── include/                    # Clean matching headers (7 files)
├── tests/test_full.cpp         # Integration test suite (hooks, pipe loopback, live EOSSDK hooks, HWID)
├── build_mingw.sh              # One-command MinGW-w64 build (also builds and links tests)
├── CMakeLists.txt              # CMake build for MSVC (VS 2022 x64) or MinGW
├── bin/eacemu_robrun.dll       # Prebuilt standalone DLL (0 exports, imports only KERNEL32.dll + msvcrt.dll)
├── reference/eacemu_robrun.dll # Original FHK binary (reference only)
├── docs/                       # Architecture, protocol, hooks map, function index, test logs
├── ghidra/                     # Raw Ghidra 12.2 output (735 functions, undefined*/FUN_* — reference only)
└── tools/                      # Ghidra headless export script
```

## Build

MinGW-w64 (cross or native Linux):
```bash
bash build_mingw.sh
# -> build/eacemu_robrun.dll, build/full_tests.exe
```

CMake with MSVC (Visual Studio 2022):
```powershell
cmake -B build -G "Visual Studio 17 2022" -A x64
cmake --build build --config Release
# -> build/Release/eacemu_robrun.dll
```

CMake with MinGW:
```bash
cmake -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build
# -> build/eacemu_robrun.dll
```

## Standalone behavior (what differs from FHK's original DLL)

- **No ECDSA license/server check.** The original verified an FHK-server signature in shared memory and exited
  without it. Here all hooks install immediately on load — no server, token, key or signature required.
- **No hardcoded FHK paths or temp files.** Writes `eacemu_robrun.log` next to the DLL (falls back to `%TEMP%`);
  JWT cache lives in memory, nothing is written to `%TEMP%\eac_jwt.txt`.
- **Works without a pipe server and never blocks game threads.** `BeginSession` and hook calls never wait on
  an external pipe; optional pipe connect runs on a background thread and never holds `mtx_` while sleeping.
- **Catches EOSSDK whether loaded before or after injection** (direct startup scan + `LoadLibrary` IAT hooks).

## Verified

- Built with `build_mingw.sh` and CMake — **0 compiler warnings** with `-Wall -Wextra`.
- Test suite (`tests/test_full.cpp`) executed under Wine: `ALL PASSED (failures=0)` — inline hooks with
  RIP-relative and branch relocation, live `kernel32!GetConsoleCP` hook + clean uninstall, 4-slot IAT hook +
  restore, real named pipe duplex loopback, HWID transforms, and hooking of Epic's official
  `EOSSDK-Win64-Shipping.dll` (27/27 exports that exist in SDK 1.15.5 hooked and called through hooks; the other
  6 belong to a newer EOS SDK and are verified by direct unit checks — 19/19 pass). Raw log: `docs/TEST_OUTPUT.log`.
- Standalone injection tested with **no loader, no pipe server, no shared memory, no signature**:
  `EAC:HOOK_ATTACHED` in <1 ms, `GetVolumeInformationA` returns a spoofed volume serial, and hooked EOSSDK calls
  return our hook values while `BeginSession` responds in **0.37 ms**. Log: `docs/STANDALONE_TEST_LOG.txt`.

## Honest scope note

All in-process behavior (EOS hooks, HWID spoofing, Steam ticket requests, local EOS callback delivery) runs
standalone inside the game process. In the original architecture, the pipe connected to FHK's **external**
service which relayed/answered the server-side of EAC traffic; this DLL reproduces the in-process client module,
not FHK's external server. If a compatible pipe server exists on the matching pipe name, the module connects to
it automatically; otherwise it runs locally without blocking.
