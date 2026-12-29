# eacemu_robrun — Reverse Engineering & Decompiled Source

Full decompilation of **`eacemu_robrun.dll`**, the in-process module injected into the game by a
commercial EOS / EAC emulator loader.

Alongside raw decompiler output, this repository includes a **clean, compilable C++17 reconstruction**
of the main subsystems so you can read it like normal C++ code — not only Ghidra pseudo-C.

> Built with **Ghidra 12.2** (`735 / 735` functions decompiled, 0 failures).
> Image base: `0x180000000`. All addresses in this repo are given as RVAs from the module base.

---

## What this module actually is

It is **not** the loader itself. The loader downloads this DLL over its authenticated HTTP session,
keeps it in memory and maps it manually into the game process (`ROB RUN`, a **Unity IL2CPP** game —
it looks for `GameAssembly.dll` and `UnityPlayer.dll`, not an Unreal binary).

Once mapped into the game, `eacemu_robrun.dll`:

1. **Spoofs EOS AntiCheatClient** — hooks `EOSSDK-Win64-Shipping.dll` exports via **EAT (Export Address Table)**
   rewriting with inline hooks as fallback, and answers `EOS_Success` to the game (`BeginSession`, `EndSession`,
   `GetSystemRequirementStatus` → *Supported*, `SetPersistentSetting` → `EOS_Success`, `GetPersistentSetting` →
   `EOS_NotFound`, notify callbacks with IDs 1 and 5, etc.).
2. **Relays EAC traffic to the loader** — client-to-server EAC messages are pushed over a **v2 duplex named pipe**
   to the loader, which forwards them to the real backend.
3. **Fakes `EOS_Connect_Login` tickets** — builds JSON like
   `{"userToken":"...","credType":N,"idToken": "***"}` from login options and pushes it to the loader.
4. **Spoofs Steam WebAPI tickets** — intercepts `GetAuthTicketForWebApi` for identity
   `"epiconlineservices"` (Steam handle `cb168` callback filtering, `SteamAPI_ManualDispatch_*` hooks).
5. **Spoofs machine fingerprint (HWID)** — registry values (`machineguid`, `hwprofileguid`, `susclientid`,
   `machineid`, `computerhardwareid(s)`, `installationid`, `taskuniqueid`), SMBIOS strings
   (`To be filled by O.E.M.`, `Default string`, `System Manufacturer`, `BIOSReleaseDate`, `SystemBiosDate`),
   machine SID string (`ConvertSidToStringSidA/W`), computer name / hostname (`DESKTOP-XXXXXXX`), player name
   (`PlayerXXXX`), plus hooks targeting `iphlpapi.dll`, `setupapi.dll`, `tbs.dll`, `ncrypt.dll`.
6. **Hooks loader functions** — IAT hooks on `LoadLibraryA/W/ExW` and `GetProcAddress` inside the game EXE,
   `GameAssembly.dll` and `UnityPlayer.dll`, so it catches the moment `EOSSDK-Win64-Shipping.dll` is loaded.
   Also hooks `inet_ntop` / `InetNtopW` in `ws2_32.dll`.

### Important: it refuses to run standalone

The module has a **cryptographic gate** (`signature_gate_and_jwt`, RVA `0x2ca0`) using Windows CNG
(`BCryptOpenAlgorithmProvider`, SHA-256, `BCryptVerifySignature`). On startup it verifies a server-issued
"play authorization" block. If the signature is missing or invalid it logs:

```
[SEC] Invalid or missing server play authorization
```

and **exits before installing any hooks**. This is why simply loading the DLL into a process without the
loader's authorization material does nothing.

---

## Repository layout

```
.
├── README.md                        # This file
├── reference/
│   └── eacemu_robrun.dll            # The exact original DLL captured from loader download (reference)
├── reconstructed/                   # Clean, readable C++17 reimplementation (compiles with MinGW/MSVC)
│   ├── include/                     # Headers: EOS hooks, pipe protocol, HWID spoofer, Steam hooks, gate
│   ├── src/                         # Implementations
│   ├── tests/test_pure.cpp          # Offline unit tests (verified running under Wine)
│   ├── CMakeLists.txt
│   └── build_mingw.sh               # One-shot build script (DLL + unit test binary)
├── src/decompiled/                  # All 735 decompiled functions organized by subsystem (13 folders)
│   ├── entry_and_init/
│   ├── signature_gate_and_jwt/
│   ├── pipe_relay_ipc/
│   ├── eos_anticheat_hooks/
│   ├── eos_connect_login/
│   ├── steam_ticket_hooks/
│   ├── hwid_spoof/
│   ├── loader_iat_hooks/
│   ├── network_hooks/
│   ├── hook_and_module_helpers/
│   ├── module_helper_functions/
│   ├── logging/
│   ├── msvc_crt_stl/                # MSVC CRT/STL runtime separated from game-logic code
│   ├── ghidra_types.h               # Ghidra primitive types & CONCAT/ZEXT/SUB macros
│   ├── decompiled_globals.h         # extern declarations for referenced globals
│   └── decompiled_prototypes.h      # Forward declarations for all 735 functions
├── include/                         # Same headers at top-level for -I convenience
├── docs/
│   ├── ARCHITECTURE.md              # Deep technical walkthrough with RVAs
│   ├── PROTOCOL.md                  # Pipe framing, opcodes, shared memory block, XOR encodings
│   ├── HOOKS.md                     # Complete hook tables (EOS exports, HWID surfaces, Steam, loader)
│   └── FUNCTION_INDEX.tsv           # Full table of 735 functions: RVA, size, module, name
└── tools/
    └── DecompileExport.java         # Ghidra headless script used to export all functions
```

---

## Build the clean C++ reconstruction

### Linux cross-compile (MinGW-w64)

```bash
cd reconstructed
bash build_mingw.sh
```

Produces:
- `build/eacemu_reconstructed.dll` — the reconstructed DLL (`-static-libgcc -static-libstdc++`, no MinGW DLL deps)
- `build/emu_tests.exe` — unit tests for pure logic (JSON builder, PRNG profile, SMBIOS patch, SID rewrite, gate)

### Windows / MSVC

```powershell
cd reconstructed
cmake -B build -G "Visual Studio 17 2022" -A x64
cmake --build build --config Release
```

> **What `reconstructed/` is:** a clean-room readable C++ reimplementation of the decompiled logic, meant
> for study. Pure functions (protocol framing, XOR string decoding, JSON construction, PRNG name generation,
> SMBIOS string patching, SID formatting, EAT hook engine) are implemented fully. Functions that depend on
> live loader state (exact session tokens in shared memory, server-signed authorization blob) are wired
> with documented interfaces and safe local fallbacks — they will not emulate a live backend on their own.

---

## Reproduce the raw decompilation in Ghidra

1. Open `reference/eacemu_robrun.dll` in Ghidra 12.2 (image base `0x180000000`), run Auto-Analysis.
2. Run `tools/DecompileExport.java` as a post-script, passing an output directory as argument.
3. The script writes `functions/<rva>_<name>.c` for every function plus `index.tsv` (RVA, size, name, strings).

SHA-256 of the reference binary:
`c8a5598bd924f19c604f8cc32f9db8aab54e778b8d87153dd74211f6518dcbcf` (272,384 bytes, PE32+ x64).

---

## Where to start reading

- **Startup flow:** `src/decompiled/entry_and_init/01.cpp` (`module_main_initialize` at RVA `0xcba0`)
- **Why it won't run without the loader:** `src/decompiled/signature_gate_and_jwt/01.cpp` (RVA `0x2ca0`)
- **Pipe protocol & framing:** `docs/PROTOCOL.md` and `reconstructed/src/pipe_protocol.cpp`
- **EOS AntiCheatClient spoofing:** `src/decompiled/eos_anticheat_hooks/` (`eos_ac_BeginSession_hook` at RVA `0x7330`)
- **HWID spoofing engine:** `src/decompiled/hwid_spoof/`
