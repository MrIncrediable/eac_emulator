// Loader communication protocol recovered from eacemu_robrun.dll:
//  - shared-memory mapping Local\FontGlyphCacheV2-{3B1A2C4D-...} (380 bytes)
//  - named pipe \\.\pipe\{9B3E2D55-...} (overlapped duplex pipe)
//  - 12-byte frame header: { magic=0xA5C31B9E, opcode, payload_length }
#pragma once

#include "emu_common.h"

#include <condition_variable>
#include <deque>
#include <vector>

namespace proto {

constexpr uint32_t kFrameMagic = 0xA5C31B9E;
constexpr uint32_t kSharedMapSize = 0x17C;          // 380 bytes (MapViewOfFile size at 0x29f0)
constexpr uint32_t kPipeSuffixMask = 0x5A3C9E17;    // suffix = GetCurrentProcessId() ^ 0x5A3C9E17
constexpr DWORD kPipeIoTimeoutMs = 5000;            // WaitForSingleObject timeout in WriteFile path
constexpr size_t kMaxC2sQueueDepth = 4096;          // overflow log threshold ("g_c2sDispatchQueue overflow (>=4096)")
constexpr size_t kMaxS2cQueueDepth = 256;           // overflow log threshold ("g_relayQueue overflow (>=256)")

// Opcodes confirmed from call sites of pipe_send_frame (RVA 0x5320 / 0x14f0).
enum PipeOpcode : uint32_t {
    OP_PLAY = 0x01,     // sent on connect, payload = "play" (4 bytes)
    OP_REOPEN = 0x08,   // sent when server side requests pipe reopen (status byte -2)
    OP_TICKET = 0x0D,   // pushes JWT string payload ("JWT pushed via v2 duplex pipe OP_TICKET")
};

#pragma pack(push, 1)
struct FrameHeader {
    uint32_t magic;
    uint32_t opcode;
    uint32_t payload_length;
};

// Layout of the 380-byte shared-memory block, recovered from RVA 0x29f0.
struct SessionSharedBlock {
    char field_00_32[0x20];     // +0x00: 32-byte ASCII token/credential string
    char field_20_4f[0x30];     // +0x20..0x4F: string slot (copied into 0x40-byte local buffer in original)
    uint32_t client_pid;        // +0x50: written by module = GetCurrentProcessId()
    uint32_t module_build;      // +0x54: written by module = DAT_18003fc88
    uint8_t status_byte;        // +0x58: set to 0xFE (-2) by module; -2 means "reopen pipe"
    uint8_t state_flags_a;      // +0x59: set to 0x03 by module
    uint8_t state_flags_b;      // +0x5A
    uint8_t state_flags_c;      // +0x5B
    uint8_t flags;              // +0x5C: bit 2 (0x04) = module attached, bit 1 (0x02) = JWT pushed
    uint8_t pad_5d_5f[3];       // +0x5D..0x5F alignment padding before next string block
    char pipe_guid_suffix[0x24];// +0x60: 36-char GUID suffix for dynamic pipe name (0x24 bytes field)
    char field_84[0x28];        // +0x84: 40-byte string
    char field_ac[0x44];        // +0xAC: 68-byte string
    uint64_t epoch_or_nonce;    // +0xF0: 64-bit value copied verbatim
    char field_f8[0x84];        // +0xF8: 132-byte string
};
#pragma pack(pop)
static_assert(sizeof(SessionSharedBlock) == 0x17C, "shared block layout mismatch");
static_assert(offsetof(SessionSharedBlock, pipe_guid_suffix) == 0x60, "pipe_guid_suffix offset mismatch");
static_assert(offsetof(SessionSharedBlock, flags) == 0x5C, "flags offset mismatch");

class PipeClient {
public:
    PipeClient() = default;
    ~PipeClient();

    // Opens named pipe, sends OP_PLAY ("play") handshake and maps shared block.
    bool Connect();
    void Disconnect();
    bool IsConnected() const;

    // Sends { magic, opcode, length } + payload over overlapped WriteFile (5s timeout).
    bool SendFrame(uint32_t opcode, const void* data, uint32_t length);
    bool PushJwtTicket(const std::string& jwt);  // SendFrame(OP_TICKET, ...)

    // C2S relay queue (client game traffic queued for main-tick forwarding to pipe).
    void EnqueueC2S(const void* data, size_t length);
    bool DequeueC2S(std::vector<uint8_t>& out);

    // Shared-memory session block (fallback GUID decoded at runtime).
    bool ReadSharedBlock(SessionSharedBlock& out);
    bool MarkJwtPushed();  // sets flags |= 0x02 on shared block

private:
    bool BuildPipeName(std::wstring& pipe_name);
    bool MapSharedMemory(bool update_fields);
    void CloseHandlesUnlocked();
    bool SendFrameUnlocked(uint32_t opcode, const void* data, uint32_t length);
    bool WriteAllUnlocked(HANDLE h, const uint8_t* buf, size_t len, uint32_t timeout_ms);

    mutable std::mutex mtx_;
    HANDLE pipe_ = INVALID_HANDLE_VALUE;
    HANDLE shared_map_ = nullptr;
    SessionSharedBlock* shared_view_ = nullptr;
    HANDLE cancel_event_ = nullptr;
    std::atomic<bool> connected_{false};

    std::mutex q_mtx_;
    std::deque<std::vector<uint8_t>> c2s_queue_;
};

}  // namespace proto
