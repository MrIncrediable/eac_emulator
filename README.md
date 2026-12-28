# EAC EMULATOR 

(I really don’t know what’s going on here; I did everything in GLM 5.3 flash.)
Clean-room C++ reconstruction of the EAC-emulation core observed inside a
Themida/WinLicense-protected game loader ("FHK Loader v3.0.8", target: ROB RUN,
Steam AppID 4262460). 

**This is not decompiled original code.** The original EAC/EOS logic lives inside
an Oreans IL86 VM (`IL86.pdb`, WinLicense 3.2.6) and cannot be recovered as
readable C++. What this project is: a from-scratch re-implementation of the
*observed behavior*, where every mechanism is tied to artifacts extracted from
the live process memory dump. It exists to document **how this class of
anti-cheat emulator works** — not to ship a working cheat.

## The scheme

```
                                   ┌──────────────────────────┐
   ROB RUN (Unity)                 │  LOADER (this thing)     │
   └─ EOSSDK-Win64-Shipping.dll ───┼─► swapped DLL (proxy)    │
      (game's own copy, swapped)   │  └─ EOSSDKOrig.dll kept  │
   └─ EAC client (start_protected_ │                          │
      game.exe) ───────────────────┼─► api.epicgames.dev      │
                                   │     hosts → 0.0.0.0      │
                                   │     = localhost:443      │
                                   │     local HTTPS mitm     │
                                   │       ├─ /auth/v1/oauth/ │
                                   │       │  jwks (forged)   │
                                   │       └─ token mint      │
                                   │           (CNG ES256)    │
                                   └──────────────────────────┘
```

1. **hosts redirect** — `0.0.0.0 api.epicgames.dev`. On Windows, `connect()` to
   `0.0.0.0` is localhost → the game's EOS/EAC client lands on the loader's
   own HTTPS listener.
2. **port 443 clearance** — `netsh http delete sslcert ipport=0.0.0.0:443`
   removes whatever cert binding occupied the port; a self-signed cert is then
   bound via http.sys (`netsh http add sslcert`), so the game's EOS client does
   TLS against a cert the *client* accepts only because JWKS is also forged.
3. **JWKS forgery** — the EOS client fetches `/auth/v1/oauth/jwks` to learn
   which keys may sign its tokens. The mitm serves its **own** public key →
   tokens minted by the loader validate as "Epic".
4. **token minting** — ES256 JWTs minted locally (CNG), `eac_jwt.txt` written,
   response shaped `{"userToken":"...","account_id":"..."}`.
5. **SDK swap** — game's `EOSSDK-Win64-Shipping.dll` backed up to
   `EOSSDKOrig.dll`, a proxy DLL staged via `.arm2.tmp` and renamed into place.
6. **injection** — `VirtualAllocEx` → `WriteProcessMemory` →
   `CreateRemoteThread(LoadLibraryW)` into the game process.
7. **launch** — `steam_appid.txt` (4262460), `EasyAntiCheat_EOS_Setup.exe
   install`, then `start_protected_game.exe`.
8. **watch** — `[SVC]` state machine (STARTING/RUNNING/STOPPING/STOPPED), on
   game exit reports `{"reason":"game_exit"}`.

## Evidence table (artifact → mechanism)

| Artifact from live memory dump | Mechanism | Reconstructed in |
|---|---|---|
| `0.0.0.0` + `api.epicgames.dev` + `hosts` | hosts redirect | `hosts_redirect.cpp` |
| `netsh http delete sslcert ipport=0.0.0.0:443` | port 443 clearance | `ssl_port.cpp` |
| `eacemu-jwks-intercept` | mitm service name | `ssl_port.cpp` |
| `/auth/v1/oauth/jwks` | JWKS endpoint | `mitm_server.cpp` |
| `SING_MINT_TICKET`, `SingMintV2`, `MintRunnerV2.exe`, `eac_jwt.txt` | token minting | `jwt_mint.cpp` |
| `"userToken":"`, `{"account_id":"` | token response shape | `mitm_server.cpp` |
| `EOSSDKOrig.dll`, `.arm2.tmp` | SDK swap + staging | `sdk_stager.cpp` |
| `VirtualAllocEx failed: `, `WriteProcessMemory failed: `, `CreateRemoteThread failed: `, `LoadLibraryW` | remote DLL injection | `injector.cpp` |
| `4262460`, `steam_appid.txt`, `install`, `start_protected_game.exe` | game launch | `game_launch.cpp` |
| `[SVC] %s state=%s`, `RUNNING/STOPPED/STARTING/STOPPING` | session state machine | `session_watch.cpp` |
| `{"reason":"game_exit"}`, `{"reason":"force_stop"}` | exit reporting | `session_watch.cpp` |
| `Successfully joined room`, `in_match=1`, `NotifyDisconnected` | match monitor | `session_watch.cpp` |
| `[EOS] Steam ticket received`, `[EOS] Successfully authorized`, `[EOS] AntiCheatClient interface successfully connected` | log lines reproduced | `mitm_server.cpp` |

Deep-dives into each mechanism, with evidence offsets — see [`docs/`](docs/):

- [`00-overview.md`](docs/00-overview.md) — the full session pipeline map
- [`01-eac-emulation.md`](docs/01-eac-emulation.md) — hosts/sslcert/mitm/JWKS
- [`02-token-minting.md`](docs/02-token-minting.md) — SingMintV2, ES256 JWT
- [`03-sdk-swap.md`](docs/03-sdk-swap.md) — EOSSDK swap + injection
- [`04-hwid-binding.md`](docs/04-hwid-binding.md) — Device ID construction
- [`05-backend-protocol.md`](docs/05-backend-protocol.md) — loader↔VPS protocol
- [`06-session-lifecycle.md`](docs/06-session-lifecycle.md) — state machine
- [`07-themida-notes.md`](docs/07-themida-notes.md) — dump methodology
- [`08-other-findings.md`](docs/08-other-findings.md) — misc findings (cleaner, Steam integration)

## Why it works

The whole scheme rests on **client-side trust that is never re-validated
server-side**:

- the game trusts its own copy of `EOSSDK-Win64-Shipping.dll`;
- the EAC client trusts the JWKS endpoint it was pointed at (now local);
- the game's servers accept the client's EOS identity without re-checking the
  token signature against Epic's real JWKS.

One server-side update that re-validates EOS tokens against Epic's real keys —
and the entire emulator class collapses. That is the documented fragility.

## Build

```
./build.sh          # llvm-mingw x86_64, produces eacemu-recon.exe
```

Requires llvm-mingw (UCRT). Links only system DLLs: `httpapi.dll`,
`bcrypt.dll`, `crypt32.dll`, `advapi32.dll`, `ws2_32.dll` — httpapi is loaded
dynamically.

```
eacemu-recon.exe --serve     # hosts+cert+mitm only (the EAC/EOS core)
eacemu-recon.exe --clean     # undo hosts line, remove sslcert binding
eacemu-recon.exe --help
```

Everything requiring elevation (hosts, 443, machine cert store) fails cleanly
without admin — by design; the original loader ran elevated too.

## What is NOT reconstructed (and why)

- The replaced `EOSSDK-Win64-Shipping.dll`'s proprietary logic (this is the
  emulator's own client code — a proxy-DLL skeleton plus a stub generator is
  provided instead: `sdk_proxy/`, `tools/gen_stubs.py`).
- License/queue backend protocol of the loader (out of scope: that is the
  monetization module, not the EAC emulation).
- Exact EOS response schemas beyond the observed field names — the VM hides
  the serializers; gaps are marked `[RECON-GAP]` in code.

## License

MIT. For research/education.
