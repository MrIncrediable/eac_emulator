# 02 — Token minting (SingMintV2)

## Evidence

| Artifact | Location | Meaning |
|---|---|---|
| `SING_MINT_TICKET` | rva 0x139d40 (ascii) | the "mint procedure" name — env var / config key |
| `SingMintV2` | rva 0x139b48 | minter version |
| `MintRunnerV2.exe` | rva 0x139c80 | staged helper binary placed next to the game |
| `eac_jwt.txt` | rva 0x139b30 | result file — the finished JWT |
| `mint_enabled` | rva 0x139b68 | mint toggle flag |
| `X-Sing-Ecdh: ` | rva 0x139ca8 | ECDH handshake with the loader backend (admin channel) |
| `"userToken":"` | rva 0x1396c0 | EOS client response field |
| `{"account_id":"` | rva 0x139700 | account id from the Steam session |

"Sing" is the prefix of Epic's auth infrastructure (the sing issuer/service).
`SingMintV2` = "minting Epic-style tickets, version two".

## The mint pipeline

```
Steam (the player's real session)
   │  steam ticket
   ▼
[MintRunnerV2.exe]  ← staged by the loader next to the game
   │  builds the claimset: account_id from Steam, ts, nonce
   ▼
ES256 signature (P-256) with a local key
   │
   ├──► eac_jwt.txt          (result file, the "session chip")
   ├──► EOS client response: {"userToken":"<jwt>","account_id":"..."}
   └──► X-Sing-Ecdh          (keys/signatures handed to the loader's admin channel)
```

## JWT format

Standard three-part `header.payload.signature`, base64url:

- **header**: `{"alg":"ES256","typ":"JWT"}` — reconstruction; the exact alg is
  inside the VM (`[RECON-GAP]`), but ES256 is the EOS standard.
- **payload** — Epic-style claims: `sub` (=account_id), `iat`, `exp`, bound to
  the ticket. The exact field set is not recoverable (`[RECON-GAP]`); observed
  names are `userToken` / `account_id` / `needFreshTicket`.
- **signature**: r||s (64 bytes) — SHA256 digest signed with the P-256 key.

Why it works: the client validates the signature against a JWKS — and the JWKS
is served by the same loader (see `01-eac-emulation.md`). The trust loop is
closed locally.

## `needFreshTicket` / `mint_enabled`

`needFreshTicket` — a response/config flag: the token expired, a fresh Steam
ticket is required → mint again. `mint_enabled` — the global mint toggle
(likely set from the backend along with `t4Files` — the staging file list,
`[RECON-GAP]`).

## What matters for understanding

- Tokens are **not brute-forced** through Epic. The whole path is emulated:
  Steam ticket (real) → mint (our key) → JWKS (our key) → EOS client
  "authorized".
- The Steam ticket's freshness is real — the player is genuinely logged into
  Steam. Only the EOS wrapper around it is fake.
- `Remote DllMain timed out` / `Remote DllMain failed (exit=0x%08lX)` — the
  mint is accompanied by injection (see `03-sdk-swap.md`); those errors are
  its log.
