# Hook Tables

All names below are literal strings present in `eacemu_robrun.dll` `.rdata`.

## EOS exports hooked (`EOSSDK-Win64-Shipping.dll`)

Primary mechanism: **EAT (Export Address Table) patching** (`AddressOfFunctions` entries swapped), with
inline hooks as fallback (log string `EAC:EOSSDK_HOOKED eat=%d inline=%d`). Export names resolve once
`EOSSDK-Win64-Shipping.dll` is loaded, either at startup or via hooked `LoadLibrary*` functions.

```
EOS_Platform_GetAntiCheatClientInterface
EOS_Platform_GetAntiCheatServerInterface
EOS_Platform_Tick
EOS_Auth_CopyIdToken
EOS_Connect_Login
EOS_Connect_CopyIdToken
EOS_AntiCheatClient_AddNotifyMessageToServer
EOS_AntiCheatClient_RemoveNotifyMessageToServer
EOS_AntiCheatClient_AddNotifyMessageToPeer
EOS_AntiCheatClient_RemoveNotifyMessageToPeer
EOS_AntiCheatClient_AddNotifyPeerActionRequired
EOS_AntiCheatClient_RemoveNotifyPeerActionRequired
EOS_AntiCheatClient_AddNotifyPeerAuthStatusChanged
EOS_AntiCheatClient_RemoveNotifyPeerAuthStatusChanged
EOS_AntiCheatClient_AddNotifyClientIntegrityViolated
EOS_AntiCheatClient_RemoveNotifyClientIntegrityViolated
EOS_AntiCheatClient_BeginSession
EOS_AntiCheatClient_EndSession
EOS_AntiCheatClient_PollStatus
EOS_AntiCheatClient_GetSystemConfig
EOS_AntiCheatClient_GetModuleBuildId
EOS_AntiCheatClient_GetSystemRequirementStatus
EOS_AntiCheatClient_GetPersistentSetting
EOS_AntiCheatClient_SetPersistentSetting
EOS_AntiCheatClient_Reserved02
EOS_AntiCheatClient_AddExternalIntegrityCatalog
EOS_AntiCheatClient_ReceiveMessageFromServer
EOS_AntiCheatClient_GetProtectMessageOutputLength
EOS_AntiCheatClient_ProtectMessage
EOS_AntiCheatClient_UnprotectMessage
EOS_AntiCheatClient_RegisterPeer
EOS_AntiCheatClient_UnregisterPeer
EOS_AntiCheatClient_ReceiveMessageFromPeer
```

Also present: `tbs.dll`, `ncrypt.dll` — checked during HWID hook setup so hardware attestation surfaces are covered.

## EOS_AntiCheatClient behavior spoofed

| Function | RVA | Spoofed behavior / return |
|---|---|---|
| `EOS_Platform_GetAntiCheatClientInterface` | `0x5fc0` | Returns sentinel handle if real interface call yields null; logs `real %p` vs `sentinel handle` |
| `EOS_AntiCheatClient_BeginSession` | `0x7330` | Initializes v2 duplex pipe relay ("uac-relay-up ... headless multi-session"), returns `EOS_Success` (0) |
| `EOS_AntiCheatClient_EndSession` | `0x7840` | Returns `EOS_Success` (0) |
| `EOS_AntiCheatClient_GetModuleBuildId` | `0x6e50` | Returns `EOS_Success` / build id 0 (`EAC:GetModuleBuildId -> %lu (EOS_Success)`) |
| `EOS_AntiCheatClient_GetSystemConfig` | `0x6e90` | `EAC:GetSystemConfig -> 0x%X (EOS_Success)` |
| `EOS_AntiCheatClient_GetSystemRequirementStatus` | `0x6ed0` | Reports `Supported`, returns `EOS_Success` |
| `EOS_AntiCheatClient_GetPersistentSetting` | `0x7000` | Returns `EOS_NotFound` (18) |
| `EOS_AntiCheatClient_SetPersistentSetting` | `0x7110` | Returns `EOS_Success` (0) |
| `EOS_AntiCheatClient_Reserved02` | `0x7220` | Returns `EOS_Success` (0) |
| `AddNotifyMessageToServer` bind | `0x79e0` | Stores callback + id; logs `bound (id=1)` |
| `AddNotifyClientIntegrityViolated` bind | `0x7b70` | Logs `bound (id=5)` |
| `ReceiveMessageFromServer` handler | `0x7ca0` | Logs byte count and first bytes in hex; feeds relay queue |

## HWID spoofing surface

- **Registry values** (strings at RVA `0x38e60`–`0x39010`):
  `machineguid`, `hwprofileguid`, `susclientid`, `machineid`, `computerhardwareid`, `computerhardwareids`,
  `installationid`, `taskuniqueid`.
- **SMBIOS / firmware** (`GetSystemFirmwareTable`, `DeviceIoControl`): replaces strings
  `To be filled by O.E.M.`, `Default string`, `System Manufacturer`, `System Product Name`, `System Version`,
  `Base Board Product Name` (`patch_smbios_table_strings` RVA `0xd6b0` and siblings).
- **BIOS dates**: `BIOSReleaseDate`, `SystemBiosDate`, format `%02d/%02d/20%02d` (`0x9040`, `0x8d50`).
- **Computer / host name**: `ComputerName`, `Hostname`, `NV Hostname`; generated `DESKTOP-` + 7 chars from
  `0123456789ABCDEFGHJKLMNPQRSTUVWXYZ` using SplitMix64 (seeded with `rdtsc ^ GetTickCount64 ^ pid<<24`, RVA `0x8550`).
- **Machine SID**: `ConvertSidToStringSidW`, `ConvertSidToStringSidA` hooks (`advapi32.dll`),
  format `S-1-5-21-%u-%u-%u%s` (RVAs `0xb020`, `0xaf10`).
- **Other targeted DLLs**: `iphlpapi.dll` (network adapter MAC info), `setupapi.dll` (device instance paths/serials),
  `tbs.dll` (TPM base services), `ncrypt.dll` (key storage provider).
- **Summary log**: `EAC:HWID_HOOKS installed=%d`.

## Steam hooks

- Module: `steam_api64.dll`.
- Exports resolved: `SteamAPI_SteamUser_v023` (fallback `SteamAPI_SteamUser_v021`),
  `SteamAPI_ISteamUser_GetAuthTicketForWebApi`,
  `SteamAPI_ManualDispatch_GetNextCallback`, `SteamAPI_ManualDispatch_FreeLastCallback`.
- Ticket interception: hooks `GetAuthTicketForWebApi` for identity `'epiconlineservices'` (RVA `0xb780`).
- Callback handling: filters `cb168` callback records so ticket handles look consistent
  (`STEAM:%s cb168 handle=%u ours=%u res=%d cub=%d`, `STEAM:RunCallbacks active`, `EAC:STEAM_HOOKED inline=%d regcb=%d`).

## Network hooks

- Module `ws2_32.dll`: `inet_ntop` and `InetNtopW` (`EAC:WS2_32_HOOKED inline=%d`).
