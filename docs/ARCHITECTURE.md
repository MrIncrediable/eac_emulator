# Architecture Notes (`eacemu_robrun.dll`)

Binary facts:
- Format: PE32+ x86-64 DLL (`Characteristics = 0x2022`), `ImageBase = 0x180000000`, `SizeOfImage = 0x48000`.
- Entry point RVA `0x11e90` (`dll_entry_point`) → calls MSVC `__security_init_cookie` (`0x12490`), then
  MSVC CRT DLL dispatch `__DllMainCRTStartup` (`0x11d60`), which dispatches to user DllMain (`0xce60`).
- Sections: `.text` (`0x1000`, size `0x2ab98`), `.rdata` (`0x2c000`), `.data` (`0x3f000`), `.pdata` (`0x42000`),
  `.fptable` (`0x45000`), `.rsrc` (`0x46000`), `.reloc` (`0x47000`).
- PE import table lists **only** `ntdll.dll` (6 funcs), `bcrypt.dll` (9 funcs), `KERNEL32.dll` (104 funcs).
  Everything else (`EOSSDK`, `steam_api64.dll`, `advapi32.dll`, `ws2_32.dll`, `winhttp`/`wininet`, etc.) is resolved
  dynamically via `GetModuleHandleA` / `LoadLibrary` / `GetProcAddress`.

## Init sequence (RVA 0xcba0 — `module_main_initialize`)

1. **Optional debug log** — if `C:\SingularityOracle\debug_hook.flag` exists, opens
   `C:\SingularityOracle\EACEMU-HOOK_hook.log` (append). Log lines are formatted
   `[%02u:%02u:%02u.%03u] message` (local time + milliseconds).
2. **Session state wait** — up to `0x28` (40) iterations with `Sleep(0x19)` (25 ms), polling pipe/session state
   via helper `0x29f0` (maps shared memory block).
3. **Server play-authorization check** — `0x2ca0` uses CNG `BCryptVerifySignature` with `SHA256`.
   Failure → logs `[SEC] Invalid or missing server play authorization ` and returns early (no hooks).
4. **HWID spoof install** — `0xb140` (`install_hwid_and_smbios_hooks`), hooks `GetSystemFirmwareTable`,
   `DeviceIoControl`, registry reads, SID string conversion, hostname APIs. Logs `EAC:HWID_HOOKS installed=%d`.
5. **IAT hooks on loader functions** — `0xc960` (`install_iat_hooks_for_module`) patches IAT of:
   - main executable (`ROB RUN.exe`)
   - `GameAssembly.dll` (Unity IL2CPP)
   - `UnityPlayer.dll` (Unity native engine)
   It hooks `LoadLibraryA`, `LoadLibraryW`, `LoadLibraryExW` and `GetProcAddress` (log:
   `[IAT] %s kernel32 loader hooks=%d`). Polls for Unity DLLs in a loop of up to 3000 × `Sleep(0x14)` (20 ms).
6. **EOS export hooking** — EAT rewriting on `EOSSDK-Win64-Shipping.dll` (log `EAC:EOSSDK_HOOKED eat=%d inline=%d`).
   Loader hooks (`0xc620`, `0xc6e0`, `0xc7a0`) log `[LDR] LoadLibraryExW loaded EOSSDK-Win64-Shipping.dll` etc.
   if the DLL is loaded dynamically after init.
7. **Network hooks** — `ws2_32.dll` `inet_ntop` and `InetNtopW` (log `EAC:WS2_32_HOOKED inline=%d`).
8. **JWT push & session flags** — loads `%TEMP%\eac_jwt.txt` (`0x23f0`), discards stale/expired tokens
   (`[PIPE] Discarded stale/expired %TEMP%\eac_jwt.txt`), pushes JWT to loader with `OP_TICKET` (`0x1c60`).
   Sets flags bit `0x02` in the shared memory block (`flags` byte at offset `0x5C`) after pushing JWT.

## Internal classes of communication

The module talks to the loader over two parallel channels (both detailed in `PROTOCOL.md`):

- **Shared memory block** (380 bytes, `Local\FontGlyphCacheV2-{3B1A2C4D-...}`) — holds credentials/tokens,
  dynamic pipe GUID suffix, session status bytes and flags. The loader maps it; the DLL opens it with
  `OpenFileMappingA` + `MapViewOfFile`.
- **Duplex named pipe** (`\\.\pipe\{9B3E2D55-...}`) — framed binary protocol (`magic 0xA5C31B9E`) for
  `OP_PLAY` handshake, `OP_TICKET` JWT pushes, and C2S/S2C EAC packet relay queues.

## Strings are partially XOR-obfuscated

Names of named kernel objects (named pipe prefix and fallback pipe name) are stored as arrays of `uint16_t`
values and decoded on the stack with a position-dependent XOR key stream — see `PROTOCOL.md` for the exact
formula. Game log strings and EOS export names, on the other hand, are stored as plain ASCII in `.rdata`
(RVAs `0x38040`–`0x39810`).
