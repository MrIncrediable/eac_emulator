# Loader ↔ Injected DLL Protocol

All constants below were read directly from the decompiled binary (`eacemu_robrun.dll`).

## 1. Shared memory block

- API: `OpenFileMappingA(0xF001F, FALSE, name)` → `MapViewOfFile(h, 0xF001F, 0, 0, 0x17C)` (380 bytes).
- Primary name format (RVA `0x29f0`):
  ```
  Local\FontGlyphCacheV2-{3B1A2C4D-%08X}
  ```
  where `%08X` = **`GetCurrentProcessId() ^ 0x5A3C9E17`**.
- Fallback name (XOR-obfuscated table at RVA `0x39ab0`, 62 elements, stride 1, XOR key `0x2403B545`):
  ```
  Local\FontGlyphCacheV2-{3B1A2C4D-8E7F-4A5B-9C6D-1E2F3A4B5C6D}
  ```

### Byte offsets in the 380-byte block

| Offset | Size | Meaning |
|---|---|---|
| `+0x00` | 0x20 (32) | ASCII string slot 1 (copied to local buffer if non-empty) |
| `+0x20` | 0x30* | ASCII string slot 2 (*slot ends before `+0x50`; loader writes credentials here) |
| `+0x50` | 4 | `client_pid` — module writes `GetCurrentProcessId()` here |
| `+0x54` | 4 | `module_build` — module writes its build/version field (`DAT_18003fc88`) |
| `+0x58` | 1 | `status_byte` — module writes `0xFE` (`-2`); a `-2` command byte in pipe reader triggers pipe reopen |
| `+0x59` | 1 | set to `0x03` by module |
| `+0x5A` | 1 | set to `0x00` |
| `+0x5B` | 1 | set to `0x00` |
| `+0x5C` | 1 | `flags`: bit `0x04` set by module on attach ("module present"), bit `0x02` set after JWT push |
| `+0x60` | 0x24 (36) | Dynamic pipe GUID suffix (string appended into pipe name) |
| `+0x84` | 0x28 (40) | String slot (max 0x28 copy) |
| `+0xAC` | 0x44 (68) | String slot (max 0x44 copy) |
| `+0xF0` | 8 | 64-bit value (nonce / timestamp / epoch) copied verbatim |
| `+0xF8` | 0x84 (132) | String slot (max 0x84 copy) |

## 2. Named pipe

- Access: `CreateFileW(path, GENERIC_READ | GENERIC_WRITE /*0xC0000000*/, 0, nullptr, OPEN_EXISTING, FILE_FLAG_OVERLAPPED /*0x40000000*/, nullptr)`.
- Retry loop: up to `0x32` (50) attempts; on `ERROR_PIPE_BUSY` (`0xE7`) calls `WaitNamedPipeW(name, 150)` (`0x96`),
  then `Sleep(40)` (`0x28`).
- Dynamic pipe name:
  ```
  \\.\pipe\{9B3E2D55-<pipe_guid_suffix from shared memory +0x60>}
  ```
  Prefix is decoded on stack from `uint16_t` table at RVA `0x39b70` (`0x14` chars, key `0x526F5824`, stride 2).
- Fallback full pipe name (table at RVA `0x39da0`, `0x30` wide elements, key `0x420E7908`, stride 2):
  ```
  \\.\pipe\{9B3E2D55-A4F1-4E82-B7D9-3F26C8EA1B42}
  ```

### XOR decoding formula

For UTF-16 table `T` (`uint16_t` elements, use low byte of `T[i]`):

```c
byte decoded = (uint8_t)(((k >> ((i & 3) * 8)) ^ (i * 0x6B - 0x5B)) & 0xFF) ^ (uint8_t)(T[i] & 0xFF);
```

For ASCII table (`uint8_t` array `arr`, RVA `0x39ab0`, key `0x2403B545`, 62 elements, no `-0x5B` term):
`decoded[i] = ((k >> ((i & 3) * 8)) & 0xFF) ^ arr[i] ^ ((i * 0x6B + 0xA5) & 0xFF)`.

## 3. Frame format (`pipe_send_frame`, RVA `0x5320`)

12-byte little-endian header immediately followed by `payload_length` raw bytes:

```c
#pragma pack(push, 1)
struct PipeFrame {
    uint32_t magic;          // always 0xA5C31B9E
    uint32_t opcode;
    uint32_t payload_length;
    uint8_t  payload[];      // payload_length bytes
};
#pragma pack(pop)
```

- **Handshake:** right after `CreateFileW`, module sends a frame with `opcode = 1` (`OP_PLAY`) and
  `payload = "play"`, `payload_length = 4` (helper `0x14f0` writes it over the new handle).
  Log line: `[PIPE] v2 duplex pipe connected (OP_PLAY sent)`.
- **JWT push (`OP_TICKET` = `0x0D` / 13):** `SendFrame(0x0D, jwt_str, jwt_len)` from `0x1c60`.
  Log line: `[PIPE] JWT pushed via v2 duplex pipe OP_TICKET (%zu bytes)`.
- **Opcode `0x08` (8):** sent on pipe reopen after server status `-2` in pipe reader (`0x5a70`).

### Reliability and queues

- Writes are **overlapped**, protected by a mutex (`RtlEnterCriticalSection` wrappers).
- Each write chunk waits up to **5000 ms** (`WaitForSingleObject` or `WaitForMultipleObjects` with cancel event).
- On timeout (`WAIT_TIMEOUT` / failure): `CancelIoEx` is called; failed frame triggers pipe close and reconnect,
  with up to **2 attempts** per send.
- Pipe reader thread runs on connect (`FUN_180004840` thread proc) and drains S2C traffic from server messages.
- **C2S queue** (`g_c2sDispatchQueue`): std::deque-backed buffer list protected by mutex, capacity cap **4096**
  entries (`EAC:WARN g_c2sDispatchQueue overflow (>=4096)`). Messages are queued from game hooks and flushed
  during main tick / `BeginSession` drain (`0x6130` drains queued buffers and invokes saved callback).
- **Relay queue** (`g_relayQueue`): separate bounded queue with cap **256** entries
  (`EAC:WARN g_relayQueue overflow (>=256)`).
- **Keepalive:** periodic `[KEEPALIVE] active tick=%d epoch=%llu` log (`0x5ec0`), session state refcounting.

## 4. Connect_Login JSON format

Built in `0xfe00` by string appends (`std::string` append helper with literal lengths):

```json
{"userToken":"<user token>","credType":<int>,"idToken":"<id token>"}
```

Log: `EAC:play/ticket -> pipe=%d (userTok=%zu fresh=%d idTok=%zu credType=%d cache=%d)`.
