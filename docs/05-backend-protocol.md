# 05 — Loader ↔ backend protocol

## Channel parameters

| Parameter | Value |
|---|---|
| Host | remote HTTPS API (TLS, nginx) |
| User-Agent | `FHKLoader/3.0.8` |
| Custom headers | `X-Fhk-Edge`, `X-Sing-Wire`, `X-Sing-Ecdh` |
| Content-Type | `application/json` (normal), `application/octet-stream` (EOS mimicry) |

The channel is alive: `GET /health → {"ok":true,"worker":1,"now":<unix_ts>}`.

## Endpoints

Observed (from dump strings and live probes):

| Method + path | Response | Status |
|---|---|---|
| `GET /health` | `{"ok":true,"worker":1,"now":...}` | works |
| `POST /v2/robrun/heartbeat` | `400 BAD_REQUEST: Missing or malformed heartbeat fields` on empty body | a `version` field is mandatory |
| `POST /v2/robrun` | `400`/`404` | expects the right body |
| others | `404 NOT_FOUND` | — |

`[RECON-GAP]`: the exact mandatory heartbeat/auth fields are inside the VM.
The dump gives the **field names** (below), not the full order or crypto.

## Named request/response fields

```
// auth / session
userToken          — the EOS token from the mint
account_id         — account from the Steam session
play_sig           — the client's "playing" signature
resp_sig           — the server's counter-signature
play_hwid          — Device ID bound into the session
play_ts            — session timestamp
req_nonce          — nonce (anti-replay), format: ...","req_nonce":"...
session            — the session token
needFreshTicket    — the server asks for a fresh Steam ticket

// emulator launch queue
admitted           — the player is in
position           — queue position
total_queued       — total queued
eta_sec            — wait in seconds
poll_ms            — polling interval
server_full        — all slots taken
{"release":true}   — release-the-session command

// state
{"reason":"game_exit"}    — the game closed itself
{"reason":"force_stop"}    — the server killed the session
{"release":true}           — permission to launch
"disabled":true            — emulator disabled for this version
"eac_build":               — which EAC build is currently "supported"
```

## Queue logic

UI strings: `Queue / Starting stage` → `Wait patiently; do not close Steam or
game`. The server admits a limited number of concurrent sessions: until
`admitted`, the loader polls at `poll_ms` intervals, showing `position` of
`total_queued` and `eta_sec`. If `server_full` — wait and retry.

## Session signatures

`play_sig`/`resp_sig` — two-way signatures: the client signs
`(play_hwid, play_ts, req_nonce)`, the server answers `resp_sig`. The pair
`(sig, nonce)` is then verified on every heartbeat — the session cannot be
replayed and cannot be re-bound to another machine (hwid is inside the
signature).

`X-Sing-Ecdh: <pubkey>` — an ECDH handshake for the channel's symmetric key
(`[RECON-GAP]`: which cipher suite — not visible from the dump).

## EOS mimicry

Some loader requests are shaped like EOS traffic so intermediate points cannot
tell them apart from the game's own: `Content-Type: application/octet-stream`,
`X-Want-C2S: 1`, body `{"account_id":"...","userToken":"..."}` — the same thing
a real EOS client in the game sends.

## Observation

The separate `worker` in `/health` hints at a backend worker pool per session.
`now` is a unix timestamp — client clock sync with the server (for play_ts).
