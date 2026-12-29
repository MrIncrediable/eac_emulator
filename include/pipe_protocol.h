// Full loader communication layer: shared memory block, named pipe, reader thread,
// relay writer loop and delivery queue (drained into OnMessageToServer on EOS_Platform_Tick).
#pragma once

#include "emu_common.h"

#include <deque>
#include <vector>

namespace proto {

constexpr uint32_t kFrameMagic = 0xA5C31B9E;
constexpr uint32_t kSharedMapSize = 0x17C;
constexpr uint32_t kPipeSuffixMask = 0x5A3C9E17;
constexpr DWORD kWriteTimeoutMs = 5000;
constexpr DWORD kReopenWaitMs = 4000;
constexpr uint32_t kMaxInboundFrame = 0x400000;
constexpr size_t kMaxDeliveryQueue = 4096;
constexpr size_t kMaxRelayQueue = 256;

enum PipeOpcode : uint32_t {
    OP_PLAY = 0x01,
    OP_GAME_TO_LOADER = 0x03,
    OP_LOADER_TO_GAME = 0x04,
    OP_REOPEN_SIGNAL = 0x08,
    OP_TICKET = 0x0D,
    OP_WAKE_EVENT = 0x0E,
    OP_REFRESH_TICKET = 0x0F,
};

#pragma pack(push, 1)
struct FrameHeader {
    uint32_t magic;
    uint32_t opcode;
    uint32_t payload_length;
};

struct SessionSharedBlock {
    char field_00[0x20];        // +0x00: 32B string
    char field_20[0x30];        // +0x20..+0x4F: string slot
    uint32_t client_pid;        // +0x50: GetCurrentProcessId()
    uint32_t module_build;      // +0x54: module build id (0x38DE)
    uint8_t status_byte;        // +0x58: 0xFE (-2) on attach
    uint8_t state_byte_59;      // +0x59: 0x03
    uint8_t state_byte_5a;      // +0x5A: 0x00
    uint8_t state_byte_5b;      // +0x5B: 0x00
    uint8_t flags;              // +0x5C: |= 4 on attach, |= 2 on JWT push
    uint8_t pad_5d[3];
    char pipe_guid_suffix[0x24];// +0x60: 36B dynamic pipe GUID suffix
    char field_84[0x28];        // +0x84: 40B string
    char field_ac[0x44];        // +0xAC: 68B string
    uint64_t epoch;             // +0xF0: epoch/timestamp (>= 0x6553F101)
    char sig_hex[0x84];         // +0xF8: 128 hex chars signature
};
#pragma pack(pop)
static_assert(sizeof(SessionSharedBlock) == 0x17C, "shared block size");
static_assert(offsetof(SessionSharedBlock, client_pid) == 0x50, "pid offset");
static_assert(offsetof(SessionSharedBlock, flags) == 0x5C, "flags offset");
static_assert(offsetof(SessionSharedBlock, pipe_guid_suffix) == 0x60, "suffix offset");
static_assert(offsetof(SessionSharedBlock, field_84) == 0x84, "field_84 offset");
static_assert(offsetof(SessionSharedBlock, field_ac) == 0xAC, "field_ac offset");
static_assert(offsetof(SessionSharedBlock, epoch) == 0xF0, "epoch offset");
static_assert(offsetof(SessionSharedBlock, sig_hex) == 0xF8, "sig_hex offset");

std::string SafeSlotString(const char* slot, size_t slot_size);

// Hook callbacks registered by subsystems so pipe code has no cyclic module deps:
// - on_refresh_ticket: invoked from detached thread on opcode 15 (mirrors 0xfdd0 thread)
// - on_deliver_to_game: invoked on Platform_Tick for each queued loader packet (mirrors 0x6130 callback)
using RefreshTicketCallback = void (*)();
using DeliverGamePacketCallback = void (*)(const uint8_t* data, uint32_t length);

class PipeClient {
public:
    PipeClient();
    ~PipeClient();

    bool InitSharedMemory();
    bool ReadShared(SessionSharedBlock& out) const;
    bool UpdateSharedForGate(const std::string& f84, const std::string& f00,
                             const std::string& fac, uint64_t epoch, const std::string& sig_hex);
    void SetFlag(uint8_t mask);

    bool ConnectPipe();
    void KickConnectAsync();  // non-blocking: spawns background pipe connect if not already running
    void DisconnectPipe();
    bool IsPipeConnected() const;
    bool ReconnectPipe();

    bool SendFrame(uint32_t opcode, const void* data, uint32_t length);
    bool PushRawJwt(const std::string& jwt);  // 0x1c60: OP_TICKET with JWT text

    void EnqueueFromGame(const void* data, uint16_t channel, uint32_t length); // 0x5640
    void EnqueueFromLoader(const void* data, size_t length);                  // 0x43f0
    void OnBeginSession();                                                    // session event + relay start
    void OnEndSession();                                                      // stops relay, clears queues (0x7840)
    bool IsSessionActive() const { return session_active_.load(); }
    uint64_t SessionGeneration() const { return session_gen_.load(); }

    void DeliverPendingOnTick();  // called from EOS_Platform_Tick hook (0x6130)
    void SetDeliverCallback(DeliverGamePacketCallback cb) { deliver_cb_ = cb; }
    static void SetRefreshTicketCallback(RefreshTicketCallback cb);

    HANDLE WakeEvent() const { return h_wake_event_; }

    // Exposed for offline unit tests of framing over an external pipe handle:
    static bool SendRawFrameToHandle(HANDLE h, uint32_t opcode, const void* data, uint32_t length);

private:
    struct RelayItem { std::vector<uint8_t> data; uint8_t tag; };

    void InitSharedMemoryUnlocked();
    bool EnsureSharedView();
    bool BuildPipeName(std::wstring& out) const;
    bool WriteAllToHandle(HANDLE h, const uint8_t* buf, size_t len, DWORD timeout_ms, HANDLE cancel_ev) const;
    bool ReadExactFromHandle(HANDLE h, uint8_t* buf, size_t len, HANDLE cancel_ev) const;
    bool SendFrameUnlocked(uint32_t opcode, const void* data, uint32_t length);

    void ClosePipeUnlocked();
    void StartReaderThread(HANDLE pipe_handle);
    void ReaderLoop(HANDLE pipe_handle);

    void StartRelayWorkerUnlocked();
    void RelayWorkerLoop(uint64_t gen);

    mutable std::mutex mtx_;
    HANDLE pipe_ = INVALID_HANDLE_VALUE;
    HANDLE cancel_event_ = nullptr;
    HANDLE h_wake_event_ = nullptr;
    HANDLE h_shared_map_ = nullptr;
    SessionSharedBlock* shared_ = nullptr;
    std::atomic<bool> pipe_connected_{false};
    std::atomic<bool> shutdown_{false};
    std::atomic<uint64_t> session_gen_{0};
    std::atomic<bool> session_active_{false};
    bool relay_worker_running_ = false;
    uint64_t relay_gen_ = 0;
    DeliverGamePacketCallback deliver_cb_ = nullptr;

    std::mutex q_mtx_;
    std::deque<std::vector<uint8_t>> delivery_queue_;
    std::deque<RelayItem> relay_queue_;
};

PipeClient& Client();

}  // namespace proto
