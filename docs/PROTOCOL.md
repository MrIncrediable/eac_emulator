# Loader IPC Protocol (verified from original binary; OPTIONAL in standalone build)

## Shared memory block

- Opened by module with `OpenFileMappingA` + `MapViewOfFile` of `0x17C` (380) bytes.
- Primary name: `Local\FontGlyphCacheV2-{3B1A2C4D-%08X}` where `%08X = GetCurrentProcessId() ^ 0x5A3C9E17`.
- Fallback name (XOR-decoded from 62-byte table at RVA `0x39AB0`, key `0x2403B545`):
  `Local\FontGlyphCacheV2-{3B1A2C4D-8E7F-4A5B-9C6D-1E2F3A4B5C6D}`.

### Field offsets (380-byte block, static_assert-verified in C++)

| Offset | Size | Field |
|---|---|---|
| `+0x00` | 32 (`0x20`) | `field_00` — string part 2 of signed payload |
| `+0x20` | 48 (`0x30`) | `field_20` — string slot before PID |
| `+0x50` | 4 | `client_pid` — module writes `GetCurrentProcessId()` |
| `+0x54` | 4 | `module_build` — written by module (`0x38DE` = 14558 in this build) |
| `+0x58` | 1 | `status_byte` — set to `0xFE` (`-2`) on attach |
| `+0x59` | 1 | set to `0x03` |
| `+0x5A` | 1 | set to `0x00` |
| `+0x5B` | 1 | set to `0x00` |
| `+0x5C` | 1 | `flags` — bit `0x04` set on attach, bit `0x02` set after JWT push |
| `+0x60` | 36 (`0x24`) | `pipe_guid_suffix` — dynamic GUID suffix for pipe name |
| `+0x84` | 40 (`0x28`) | `field_84` — string part 1 of signed payload |
| `+0xAC` | 68 (`0x44`) | `field_ac` — string part 3 of signed payload |
| `+0xF0` | 8 | `epoch` — epoch/timestamp (gate requires >= `0x6553F101` = 1703448321) |
| `+0xF8` | 132 (`0x84` cap, 128 hex chars used) | `sig_hex` — 128 hex chars of 64-byte ECDSA signature |

## Named pipe

- Name: `\\.\pipe\{9B3E2D55-<pipe_guid_suffix from shared+0x60>}` when suffix non-empty.
- Fallback pipe name (XOR-decoded from `uint16_t` table at RVA `0x39DA0`, key `0x420E7908`, stride 2):
  `\\.\pipe\{9B3E2D55-A4F1-4E82-B7D9-3F26C8EA1B42}`.
- Opened with `GENERIC_READ | GENERIC_WRITE`, `OPEN_EXISTING`, `FILE_FLAG_OVERLAPPED`. Retry up to 50 times
  (`WaitNamedPipeW` 150 ms on `ERROR_PIPE_BUSY`, `Sleep(40)` per attempt).

### Frame header (12 bytes, little-endian, packed)

```c
struct PipeFrameHeader {
    uint32_t magic;          // 0xA5C31B9E
    uint32_t opcode;
    uint32_t payload_length; // inbound frames capped at 0x400000 (4 MiB)
};
```

### Opcodes (complete verified table)

| Direction | Opcode | Meaning |
|---|---|---|
| Module → Loader | `1` (`OP_PLAY`) | Handshake on pipe open; payload `"play"` (4 bytes) |
| Module → Loader | `3` | Game → loader EAC packet relay (`0x5A70` writes popped relay items with opcode 3; retries on failure with 40 ms sleep) |
| Loader → Module | `4` | Loader → game EAC packet; pushed into delivery deque (cap 4096) and delivered to game via `OnMessageToServer` callback on `EOS_Platform_Tick` hook |
| Module → Loader | `8` | Reopen signal sent when queued relay entry has marker `-2` (`0xFE`); module then waits on session wake event up to 4000 ms |
| Module → Loader | `13` (`0xD`, `OP_TICKET`) | JWT text (`0x1C60` raw cached JWT) **or** play ticket JSON `{"userToken":"...","credType":N,"idToken":"..."}` (`0xFE00` thread) |
| Loader → Module | `14` (`0xE`) | Sets session wake event (`SetEvent`) |
| Loader → Module | `15` (`0xF`) | Resets ticket flags and launches detached thread that calls Steam ticket refresh (`0xFDD0` → `0x66F0`) |

Pipe reader validates magic and `payload_length <= 0x400000`; any I/O failure or bad header closes pipe handle,
clears global pipe state and logs `[PIPE] v2 duplex pipe disconnected`.

## ECDSA play-authorization gate (`0x2CA0`)

1. Requires shared memory mapped, `pipe_guid_suffix` non-empty, `field_84` non-empty,
   `epoch >= 0x6553F101`, `client_pid == GetCurrentProcessId()`.
2. Checks `BCryptVerifySignature` prologue is not hooked (`CC`/`C3`-range bitmask `0xA0000001`,
   `FF 25`, or `48 B8 ... FF E0` trampoline).
3. Reads `sig_hex` (`+0xF8`), requires exact length `0x80` (128 hex chars), hex-decodes into 64 bytes (`r||s`).
4. Builds message string:
   ```
   "PLAY|1|" + field_84 + "|" + field_00 + "|" + field_ac + "|" + decimal(epoch)
   ```
5. Computes `SHA256` of message via CNG and verifies 64-byte signature with `BCryptVerifySignature`
   on `ECDSA_P256` key imported from `ECCPUBLICBLOB` (`dwFlags = 0` = CNG native raw `r||s` format).
6. Embedded public key (72 bytes):
   ```
   45435331200000002578d03fab232f8e2dc9744eda8e1b40a2b5987b277a323e0319a93b0b556f41
   f4aa17e89297719b55d236de173da4f04f2ede37ffc6a04e5cd8950e3489d566
   ```
   (X and Y recovered by XOR of 64-byte arrays at RVA `0x39E50` and `0x39E10`; point verified mathematically on P-256).


## Standalone note

In root `src/` and `include/` none of this external IPC is required to load or hook the game: HWID hooks, EOS inline hooks,
Steam ticket request and local EOS callbacks all run in-process without shared memory, pipe server or signature.
If an external relay server listening on the pipe is present, the module connects in the background and exchanges
frames using the protocol above. The ECDSA section above describes FHK's original licensing gate (present in
`reference/eacemu_robrun.dll` and `src/decompiled/`, removed from root `src/` and `include/`).
