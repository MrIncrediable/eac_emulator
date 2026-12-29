# Hook Tables & Exact Behavior

All hook names and hook-function assignments below were extracted directly from binary descriptor tables
(`{name_ptr, hook_fn_ptr, orig_slot_ptr}` 24-byte records) — not guessed by string proximity.

## Installation mechanism

- **IAT hooks** (`FUN_18000c960`): walk `kernel32.dll` import descriptors of target module and replace
  `LoadLibraryExW`, `LoadLibraryW`, `LoadLibraryA`, `GetProcAddress` pointers using `VirtualProtect` (8 bytes).
  Applied to host EXE (`ROB RUN.exe`), Unity modules (`GameAssembly.dll`, `UnityPlayer.dll`) and to
  `EOSSDK-Win64-Shipping.dll` itself (so EOSSDK's internal `GetProcAddress`/`LoadLibrary` calls are seen too).
  `LoadLibrary*` hooks call `InstallHwidHooks()` on every load and call `HookEosModule` when
  `EOSSDK-Win64-Shipping.dll` is loaded. `GetProcAddress` hook additionally triggers on `tbs.dll`/`ncrypt.dll`.
- **Inline hooks** (`FUN_180008100`): **EOS hooks use inline hooks, NOT EAT** — the string
  `EAC:EOSSDK_HOOKED eat=0 inline=%d` contains literal `eat=0`; `%d` is the count of inline-hooked EOS exports.
  Hook engine builds `FF 25` gateway to replacement, patches `E9 rel32` at target and creates original
  trampoline from copied stolen prologue + far jump back to `target + stolen_len`. Loop in `0xc1f0` / `0xc3f0`
  resolves each export by `GetProcAddress` and installs inline hook, logging `export missing` for names absent
  in older EOS SDK versions.

## EOS hook descriptor table (RVA `0x3FC90` — all 33 entries)

| Export name | Hook RVA | Original slot RVA |
|---|---|---|
| `EOS_Platform_GetAntiCheatClientInterface` | `0x5FC0` | `0x41430` |
| `EOS_Platform_GetAntiCheatServerInterface` | `0x6120` (unowned stub) | `0x41498` |
| `EOS_Platform_Tick` | `0x6130` | `0x41788` |
| `EOS_Auth_CopyIdToken` | `0x6310` (unowned stub) | `0x41740` |
| `EOS_Connect_Login` | `0x6890` | `0x41438` |
| `EOS_Connect_CopyIdToken` | `0x6AE0` | `0x41708` |
| `EOS_AntiCheatClient_AddNotifyMessageToServer` | `0x79E0` | — |
| `EOS_AntiCheatClient_RemoveNotifyMessageToServer` | `0x7B10` (unowned stub) | — |
| `EOS_AntiCheatClient_AddNotifyMessageToPeer` | `0x7B30` (unowned stub) | — |
| `EOS_AntiCheatClient_RemoveNotifyMessageToPeer` | `0x7B40` (unowned stub) | — |
| `EOS_AntiCheatClient_AddNotifyPeerActionRequired` | `0x7B50` (unowned stub) | — |
| `EOS_AntiCheatClient_RemoveNotifyPeerActionRequired` | `0x7B40` (unowned stub) | — |
| `EOS_AntiCheatClient_AddNotifyPeerAuthStatusChanged` | `0x7B60` (unowned stub) | — |
| `EOS_AntiCheatClient_RemoveNotifyPeerAuthStatusChanged` | `0x7B40` (unowned stub) | — |
| `EOS_AntiCheatClient_AddNotifyClientIntegrityViolated` | `0x7B70` | — |
| `EOS_AntiCheatClient_RemoveNotifyClientIntegrityViolated` | `0x7B40` (unowned stub) | — |
| `EOS_AntiCheatClient_BeginSession` | `0x7330` | `0x41440` |
| `EOS_AntiCheatClient_EndSession` | `0x7840` | `0x416E0` |
| `EOS_AntiCheatClient_PollStatus` | `0x79C0` (unowned stub) | `0x41428` |
| `EOS_AntiCheatClient_GetSystemConfig` | `0x6E90` | `0x41460` |
| `EOS_AntiCheatClient_GetModuleBuildId` | `0x6E50` | `0x41768` |
| `EOS_AntiCheatClient_GetSystemRequirementStatus` | `0x6ED0` | `0x41758` |
| `EOS_AntiCheatClient_GetPersistentSetting` | `0x7000` | `0x416B0` |
| `EOS_AntiCheatClient_SetPersistentSetting` | `0x7110` | `0x41720` |
| `EOS_AntiCheatClient_Reserved02` | `0x7220` | `0x41480` |
| `EOS_AntiCheatClient_AddExternalIntegrityCatalog` | `0x7C90` | — |
| `EOS_AntiCheatClient_ReceiveMessageFromServer` | `0x7CA0` | `0x416E8` |
| `EOS_AntiCheatClient_GetProtectMessageOutputLength` | `0x7EC0` | `0x41448` |
| `EOS_AntiCheatClient_ProtectMessage` | `0x7F40` | `0x41470` |
| `EOS_AntiCheatClient_UnprotectMessage` | `0x8020` | `0x41728` |
| `EOS_AntiCheatClient_RegisterPeer` | `0x7C90` | — |
| `EOS_AntiCheatClient_UnregisterPeer` | `0x7C90` | — |
| `EOS_AntiCheatClient_ReceiveMessageFromPeer` | `0x7C90` | `0x41718` |

Key exact behaviors (verified in decompiled C / disassembly):
- `GetSystemConfig` (`0x6E90`): writes **`0x3FE`** to `param_3`, returns `0`.
- `GetModuleBuildId` (`0x6E50`): writes build constant `0x38DE` (14558) to `param_3`, returns `0`.
- `GetPersistentSetting` (`0x7000`): returns **`0x18` (24)** literal (despite log text `EOS_NotFound`).
- `PollStatus` (`0x79C0`): writes `0` to `outStatus` (`r8` u32) and `0` byte to `r9` pointer, returns `0x18` (24).
- `GetSystemRequirementStatus` (`0x6ED0`): writes `0` to `param_3` (u32) and `0` to `param_4` (byte), returns `0`.
- `BeginSession` (`0x7330`): brings up v2 pipe relay (`uac-relay-up ... headless multi-session`), sets flags, returns `0`.
- `EndSession` (`0x7840`): clears session active flag, bumps session generation, clears both queues, returns `0`.
- `Platform_Tick` (`0x6130`): calls original `EOS_Platform_Tick` via trampoline, then drains delivery deque
  and calls bound `OnMessageToServer` callback with `{ClientData, MessageData, MessageLength}` (24B struct).
- `AddNotifyMessageToServer` (`0x79E0`): stores `r8` (clientData) into `0x41DE0` and `r9` (callback) into `0x41EB8`
  (verified by disasm), returns `1`. `RemoveNotifyMessageToServer` (`0x7B10`) zeroes both.
- Notify IDs returned: MessageToPeer = `2`, PeerActionRequired = `3`, PeerAuthStatusChanged = `4`,
  ClientIntegrityViolated = `5`; RemoveNotify* shared stub = plain `void` ret; `0x7C90` shared stub = `0`.
- `Connect_Login` (`0x6890`): extracts login token from options (`options+8` → cred block, `+8` token ptr, `+0x10` field),
  caches it with `VirtualQuery` safety checks, calls **original `EOS_Connect_Login`** and starts a watcher thread
  (`0x10680` — sleeps 100 ms per loop up to 44 times waiting for fresh Steam ticket, then dispatches play ticket).
- `Connect_CopyIdToken` (`0x6AE0`): calls **original `EOS_Connect_CopyIdToken`**; on `EOS_Success` reads `JsonWebToken`
  at `outTokenStruct+0x10` (requires length ≥ 101 = `0x65`), if new: caches it, writes `%TEMP%\eac_jwt.txt`, sets shared
  flags `|= 2`, pushes via `OP_TICKET` and triggers Steam refresh / ticket dispatch.
- `ProtectMessage` (`0x7F40`) / `UnprotectMessage` (`0x8020`) / `GetProtectMessageOutputLength` (`0x7EC0`):
  transparent payload proxy with `VirtualQuery` validation (Options offsets: Protect length `+4`, ptr `+8`, cap `+0x10`;
  Unprotect length `+0x10`, ptr `+0x18`, cap `+0x20`), copies bytes unchanged, returns `0` (`EOS_Success`).
- `ReceiveMessageFromServer` (`0x7CA0`): validates `options+4` length and `options+8` data pointer with `VirtualQuery`,
  captures session marker bytes `4..7` on first message, rate-limited hex log, enqueues packets < 64 KiB into relay
  queue and returns `0`.

## 21 HWID hooks (exact descriptor chains in `.rdata`)

- **`kernel32.dll`** (RVA `0x39970` table, 6): `GetSystemFirmwareTable` (hook `0x9DD0`), `DeviceIoControl` (`0xA160`),
  `GetVolumeInformationW` (`0xA340`), `GetVolumeInformationA` (`0xA3B0`), `GetComputerNameW` (`0xAD00`),
  `GetComputerNameExW` (`0xADA0` — passes types 2 and 6 to original, spoofs the rest with `ERROR_MORE_DATA` 234).
- **`ntdll.dll`** (RVA `0x39A30` table, 2): `NtDeviceIoControlFile` (`0xA240` — sync output via `IoStatusBlock.Information`),
  `NtQueryVolumeInformationFile` (`0xA420` — class 1 `FileFsVolumeInformation`, rewrites serial at `+8`).
- **`advapi32.dll`** (RVA `0x39C20` table, 7): `RegQueryValueExW` (`0xA5E0`), `RegQueryValueExA` (`0xA690`),
  `RegGetValueW` (`0xA740`), `RegGetValueA` (`0xA820`), `GetUserNameW` (`0xAE70` — spoofed player name buffer),
  `ConvertSidToStringSidW` (`0xAF10` — wide), `ConvertSidToStringSidA` (`0xB020` — ANSI). SID format string is
  `S-1-5-21-%u-%u-%u%s` (three new subauthorities + suffix from last dash); output allocated with `LocalAlloc`,
  old freed with `LocalFree`.
- **`iphlpapi.dll`** (RVA `0x39BD0` table, 3): `GetAdaptersAddresses` (`0xA490`), `GetAdaptersInfo` (`0xA500`),
  `GetIpNetTable` (`0xA570`) — rewrite MACs via `0x8A20` (FNV+SplitMix hash over 6 bytes, then `(b0 & 0xFE) | 0x02`).
- **`setupapi.dll`** (RVA `0x39AF0` table, 3): `SetupDiGetDeviceInstanceIdW` (`0xA900`),
  `SetupDiGetDeviceRegistryPropertyW` (`0xA980` — property `0x24`, 16 bytes, tag `'CONT'`), `SetupDiGetDevicePropertyW`
  (`0xAB40` — property type `0x0D`, 16 bytes, tag `'DEVG'`).

**25 registry value names** matched case-insensitively after original read succeeds (FNV-1a keyed spoof values):
`machineguid`, `hwprofileguid`, `susclientid`, `machineid`, `computerhardwareid`, `computerhardwareids`,
`installationid`, `serialnumber`, `baseboardproduct`, `baseboardmanufacturer`, `systemproductname`,
`systemmanufacturer`, `biosvendor`, `systembiosversion`, `systembiosdate`, `biosreleasedate`, `computername`,
`hostname`, `nv hostname`, `ekpub`, `ekcert`, `eknvcert`, `endorsementkeyhash`, `windowsaikhash`, `taskuniqueid`.

**IOCTL filter** (`FUN_1800093f0`, applied after synchronous original success):
- `0x2D1400` (`IOCTL_STORAGE_QUERY_PROPERTY`): if input `PropertyId == 0` and `PropertyType` params match, scrambles
  strings at `SerialNumberOffset` (`+24`, tag `'RES1'`) and `ProductIdOffset` (`+16`, tag `'PRO2'`) inside returned
  `STORAGE_DEVICE_DESCRIPTOR`.
- `0x7C088`: scrambles 20 bytes at `out+0x24` when output > `0x20F` bytes (tag `'SMRT'`).
- `0x90064`: mixes 8-byte value at `out` when output ≥ 8 bytes.
- `0x170002`: rewrites 6-byte MAC at `out` when size 6 and matching input parameter.

## Steam hooks (RVA `0xBF10` installer)

- Inline hooks on `SteamAPI_ManualDispatch_GetNextCallback` (hook `0xBD00`) and `SteamAPI_RunCallbacks`
  (hook `0xBD90` — logs `STEAM:RunCallbacks active` once and calls original).
- Registers Valve `CCallbackBase`-compatible object for **callback ID `0xA8` (168)** via `SteamAPI_RegisterCallback`.
  Vtable has 3 methods (`Run(void*)` tag `"ccallback0"`, `Run(void*, bool)` tag `"ccallback1"`, `GetSize()` → `0xA0C` = 2572).
- `SteamRequestFreshTicket` (`0x66F0`, 10s throttle): resolves `SteamAPI_SteamUser_v023` (fallback `v021`),
  `SteamAPI_ISteamUser_GetAuthTicketForWebApi`, `SteamAPI_ISteamUser_CancelAuthTicket`; cancels previous pending handle,
  calls real `GetAuthTicketForWebApi(user, "epiconlineservices")`, saves handle.
- `HandleSteamTicket` (`0xB780`): matches returned `hAuthTicket` to pending handle, requires `EResult == 1` and
  size in `1..0xA00` (bytes start at struct offset `12`), hex-encodes into fresh `userToken` and calls ticket dispatch (`0x6330`).

## Network hooks

`ws2_32.dll` `inet_ntop` and `InetNtopW` — inline pass-through hooks (`0x84F0`/`0x8500` jump directly to saved
trampoline; installed to register/track module hook presence).
