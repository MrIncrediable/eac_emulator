# Architecture Notes (`eacemu_robrun.dll`)

## Binary facts
- PE32+ x86-64 DLL, `ImageBase = 0x180000000`, `SizeOfImage = 0x48000`, entry RVA `0x11E90`.
- Static PE imports: only `ntdll.dll` (6), `bcrypt.dll` (9), `KERNEL32.dll` (104). Everything else resolved dynamically.
- Injected by the loader into game process (`ROB RUN` — Unity IL2CPP: `GameAssembly.dll` and `UnityPlayer.dll`).
- Reference binary SHA-256: `c8a5598bd924f19c604f8cc32f9db8aab54e778b8d87153dd74211f6518dcbcf` (272,384 bytes).

## Original binary startup sequence (`0xCBA0` — reference only)
1. Debug log opened only when `C:\SingularityOracle\debug_hook.flag` exists →
   writes timestamped lines `[%02u:%02u:%02u.%03u] ...` to `C:\SingularityOracle\EACEMU-HOOK_hook.log`.
2. Non-blocking shared-memory readiness loop (`0x29F0` — `OpenFileMappingA` of 380B block, 40 × 25 ms).
3. **ECDSA P-256 FHK server authorization gate (`0x2CA0`)**: original FHK licensing lock — aborts
   if no valid FHK-server signature is present in shared memory. **Removed in root `src/` and `include/` (standalone).**
4. `InstallHwidHooks` (`0xB140` — 21 HWID hooks) and IAT hooks on host EXE (`0xC960` — `LoadLibrary*` + `GetProcAddress`).
5. Polls for `GameAssembly.dll` / `UnityPlayer.dll` (up to 3000 × 20 ms) and hooks their IAT until EOS module
   is hooked (`DAT_180041797` flag). Logs warning after 60 s if EOSSDK not detected.
6. Reads `%TEMP%\eac_jwt.txt`, pushes cached JWT to loader via `OP_TICKET` (13), sets shared flag `0x02`, logs
   `EAC:HOOK_ATTACHED`.

## How game ↔ EAC emulation loop works
1. Game calls hooked `EOS_AntiCheatClient_BeginSession` (`0x7330`) → module brings up duplex pipe relay to loader
   (shared memory + named pipe `\\.\pipe\{9B3E2D55-...}`) and signals session active.
2. Game/EAC SDK calls `ReceiveMessageFromServer` (`0x7CA0` hook intercepts message path): payload is validated and
   pushed into relay queue → relay worker sends **pipe opcode 3** frames to loader.
3. Loader sends **pipe opcode 4** frames back → module queues them (cap 4096) → on every `EOS_Platform_Tick`
   (`0x6130` hook) it calls original Tick and drains the queue into game's bound `OnMessageToServer` callback
   with `{ClientData, MessageData, MessageLength}`.
4. Login tokens flow both ways: `Connect_CopyIdToken` sniffs Epic `IdToken` JWT; Steam ticket request obtains a
   real Steam `epiconlineservices` ticket → callback `0xA8` → hex-encoded `userToken` + JWT + `credType` packed
   as JSON and sent to loader under `OP_TICKET` (`13`).

## Standalone `src/dllmain.cpp` startup (actual behavior)
1. Open `eacemu_robrun.log` next to DLL and log `EAC:standalone init start`.
2. Install 21 HWID hooks (`InstallHwidHooks`) and IAT loader hooks on host executable.
3. If `EOSSDK-Win64-Shipping.dll` is already loaded — inline-hook its exports immediately (27/27 on SDK 1.15.5).
4. Log `EAC:HOOK_ATTACHED` immediately (no gate, no shared-memory or pipe wait).
5. Optional background pipe connect (`KickConnectAsync`) — attaches only if a pipe server exists; game threads
   never block on it.
6. Background loop (up to 60s) patches late-loaded `GameAssembly.dll` / `UnityPlayer.dll` and EOSSDK.
