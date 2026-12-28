# 00 — Overview: FHK Loader internals

> Everything below was recovered from a live-process memory dump (Themida/
> WinLicense 3.2.6, IL86 VM). This is not a decompilation — it is a behavioral
> reconstruction. Every claim is tied to an artifact (string/RVA/API trace)
> from the dump; gaps that the VM hides are marked `[RECON-GAP]`.

## Identification

| Parameter | Value |
|---|---|
| Product | FHK Loader v3.0.8 (`FHK LOADER - LOADER ACCESS`) |
| Target | ROB RUN (Unity, developer Kefir / Kefir Technology), Steam AppID 4262460 |
| Stack | C++ / Dear ImGui 1.91.8 / DX11 (`imgui_impl_dx11`) / WinHTTP |
| Protection | Themida/WinLicense x64 v3.2.6, IL86 VM engine (`c:\miniprojects\x86il\il86\x64\release\IL86.pdb`) |
| Backend | remote HTTPS API (nginx), UA `FHKLoader/3.0.8` |
| Build | Fri Dec 25 22:10:07 2026 |

The protection version is a `"3.2.6"` literal inside the decompressed
WinLicense wrapper (see `07-themida-notes.md`).

## Session pipeline

```
[STARTING]
  ├─ hosts: 0.0.0.0 api.epicgames.dev        (EOS interception)
  ├─ netsh http delete sslcert 0.0.0.0:443   (free the port)
  ├─ bind self-signed cert → machine MY
  ├─ local HTTPS mitm: /auth/v1/oauth/jwks    (eacemu-jwks-intercept)
  ├─ EOSSDK-Win64-Shipping.dll → EOSSDKOrig.dll
  │   staged as .arm2.tmp → renamed in place
  ├─ steam_appid.txt = 4262460
  ├─ EasyAntiCheat_EOS_Setup.exe install
  ├─ CreateProcess start_protected_game.exe
  ├─ [Step 13] ROB RUN.exe PID=%lu  writing session chip
  ├─ inject: VirtualAllocEx→WriteProcessMemory→CreateRemoteThread(LoadLibraryW)
[RUNNING]
  ├─ heartbeat to the loader's backend
  ├─ the game's EOS client connects to the local mitm (believing it's Epic)
  ├─ in_match=1 / Successfully joined room / NotifyDisconnected
[STOPPING]
  ├─ {"reason":"game_exit"} or {"reason":"force_stop"}
[STOPPED]
```

## Two networks — don't mix them up

| Channel | Destination | Carries |
|---|---|---|
| Loader → backend | remote HTTPS API | license, session queue, `play_sig/resp_sig/req_nonce/hwid/ts` |
| Game → "Epic" | `api.epicgames.dev` → hosts → **localhost:443** | EOS auth, EAC channel — served by the local mitm |

The key point: the game's traffic is terminated **locally** (token minting
lives in `MintRunnerV2.exe` / `SingMintV2`). The VPS is only needed by the
loader — to decide who gets to play and when.

## Docs index

- `01-eac-emulation.md` — the emulation core: hosts/sslcert/mitm/JWKS
- `02-token-minting.md` — JWT ES256 via CNG, SingMintV2
- `03-sdk-swap.md` — EOSSDK swap + process injection
- `04-hwid-binding.md` — Device ID construction
- `05-backend-protocol.md` — loader↔VPS protocol
- `06-session-lifecycle.md` — session state machine
- `07-themida-notes.md` — dump methodology
- `08-other-findings.md` — everything else (cleaner, Steam integration)

## Disclaimer

Collected for research purposes from a publicly circulating sample. The author
of this reconstruction is not affiliated with the loader's authors. The code
in `src/` was written from scratch based on observed behavior — it is not a
copy of the original.
