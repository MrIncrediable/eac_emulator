# 01 — The EAC/EOS emulation core

## The idea

EAC in EOS games works like this: the game's client module (EAC client) keeps
a session with the Epic backend (`api.epicgames.dev`), and the game server
periodically confirms the player's "cleanliness" through Epic. The loader does
not break EAC — it **replaces Epic**: the game talks to a local impostor
server that answers everything the client expects to hear.

```
Game / EAC client                "Epic" (actually)
─────────────────                ──────────────────────
resolve api.epicgames.dev  ───►  hosts: 0.0.0.0 → localhost
connect 0.0.0.0:443        ───►  loader HTTPS server (http.sys)
TLS handshake              ◄──►  self-signed cert (machine MY)
GET /auth/v1/oauth/jwks    ◄───  own JWKS (our keys as "Epic")
POST /oauth/token          ◄───  {"userToken": mint-jwt, "account_id": ...}
[EOS] Successfully authorized
[EOS] AntiCheatClient interface successfully connected
```

## Step 1: hosts redirect

**Evidence:** strings `hosts`, `0.0.0.0`, `api.epicgames.dev`,
`eacemu-jwks-intercept` in the decrypted image (rva 0x1395fe..0x139650).

The loader appends to `C:\Windows\System32\drivers\etc\hosts`:

```
0.0.0.0 api.epicgames.dev
```

Double effect:
1. DNS for the domain dies — no other path to Epic works.
2. On Windows, `connect()` to `0.0.0.0` means **localhost** — the EOS client
   lands exactly on the loader's listening port.

Requires administrator (the file is in System32) — the original runs elevated.

## Step 2: freeing port 443

**Evidence:** `netsh http delete sslcert ipport=0.0.0.0:443` (rva 0x139650).

On Windows, port 443 for HTTPS servers is normally taken by an http.sys sslcert
binding. The loader removes the existing binding first, then:

1. Generates an RSA key in the machine keyset (`CryptAcquireContext` with
   `CRYPT_MACHINE_KEYSET`; container named after the service).
2. `CertCreateSelfSignCertificate` → CN=`api.epicgames.dev`.
3. Places it into `CERT_SYSTEM_STORE_LOCAL_MACHINE\MY` (the only store http.sys
   reads certificates from).
4. `netsh http add sslcert ipport=0.0.0.0:443 certhash=<sha1> appid={GUID}` —
   the GUID matches the observed family: `{B7E2F19D-4A83-4C0E-A6D1-8F3E5C92B7A0}`
   (the same GUID appears in the named mutex `Global\{b7e2f19d-...}`).

From that moment http.sys terminates TLS on 443 with our certificate and hands
the loader **plaintext** HTTP — no manual TLS parsing needed.

## Step 3: the mitm server

**Evidence:** `eacemu-jwks-intercept`, `/auth/v1/oauth/jwks`, response fields
`"userToken":"`, `{"account_id":"`.

Routes observed via strings:

| Client (EOS) request | Loader response |
|---|---|
| `GET /auth/v1/oauth/jwks` | JWKS with the **loader's public key** (not Epic's) |
| `POST .../token` (schema `[RECON-GAP]`) | `{"userToken":"<jwt>","account_id":"..."}` |
| anything else | 404 `{"ok":false,...}` — style matches their backend |

The actual "anti-cheat emulation" happens here: when the EAC client inside the
game runs its session (handshake, attestation, heartbeats), every response
comes from the loader. Not a single byte reaches Epic.

## Step 4: why the client believes it

The EOS client validates token signatures against a JWKS — keys published by
**the same server** that signed the token. The trust loop closes on us:

- the token is signed with our ES256 key;
- the JWKS the client validates against is published by our own mitm;
- no mismatch — trust established.

This is classic trust-anchor substitution: what matters is not key strength
but that the **key is published over the same channel that delivered the
token**.

## What is NOT emulated

- The EAC kernel driver (`EasyAntiCheat_EOS.sys`) — it is real and loads for
  real (the loader even runs `EasyAntiCheat_EOS_Setup.exe install` so the game
  considers the protection installed).
- TPM attestation: the loader **reads** the status of
  `SYSTEM\CurrentControlSet\Services\EasyAntiCheat_EOS\Attestation` +
  `QuoteKeyStatus` / `","tpm":"` — it can see the local EAC state but does not
  virtualize the driver.
- Server-side validation: absent / does not trigger. The ROB RUN server
  accepts the client's userToken without re-checking it against real Epic
  JWKS — the entire construction rests on that (see `05-backend-protocol.md`).
