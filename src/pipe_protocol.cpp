#include "pipe_protocol.h"

namespace proto {

static RefreshTicketCallback g_refresh_ticket_cb = nullptr;

std::string SafeSlotString(const char* slot, size_t slot_size) {
    size_t n = 0;
    while (n < slot_size && slot[n] != '\0') ++n;
    return std::string(slot, n);
}

// Verified decoded fallback names (decoded with exact XOR tables from binary).
static const wchar_t kFallbackPipe[] = L"\\\\.\\pipe\\{9B3E2D55-A4F1-4E82-B7D9-3F26C8EA1B42}";
static const char kFallbackMap[] = "Local\\FontGlyphCacheV2-{3B1A2C4D-8E7F-4A5B-9C6D-1E2F3A4B5C6D}";

PipeClient& Client() {
    static PipeClient instance;
    return instance;
}

PipeClient::PipeClient() {
    cancel_event_ = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    h_wake_event_ = CreateEventW(nullptr, TRUE, TRUE, nullptr);
}

PipeClient::~PipeClient() {
    shutdown_ = true;
    if (cancel_event_) SetEvent(cancel_event_);
    DisconnectPipe();
    {
        std::lock_guard<std::mutex> lk(mtx_);
        if (h_shared_map_) {
            if (shared_) UnmapViewOfFile(shared_);
            CloseHandle(h_shared_map_);
            shared_ = nullptr;
            h_shared_map_ = nullptr;
        }
    }
    if (h_wake_event_) CloseHandle(h_wake_event_);
    if (cancel_event_) CloseHandle(cancel_event_);
}

void PipeClient::SetRefreshTicketCallback(RefreshTicketCallback cb) {
    g_refresh_ticket_cb = cb;
}

bool PipeClient::EnsureSharedView() {
    if (shared_) return true;
    char primary[128];
    snprintf(primary, sizeof(primary), "Local\\FontGlyphCacheV2-{3B1A2C4D-%08X}",
             (unsigned int)(GetCurrentProcessId() ^ kPipeSuffixMask));
    HANDLE h = OpenFileMappingA(0xF001F, FALSE, primary);
    if (!h) h = OpenFileMappingA(0xF001F, FALSE, kFallbackMap);
    if (!h) return false;
    auto* v = static_cast<SessionSharedBlock*>(MapViewOfFile(h, 0xF001F, 0, 0, kSharedMapSize));
    if (!v) { CloseHandle(h); return false; }
    h_shared_map_ = h;
    shared_ = v;
    return true;
}

void PipeClient::InitSharedMemoryUnlocked() {
    if (!EnsureSharedView()) return;
    shared_->client_pid = GetCurrentProcessId();
    shared_->module_build = 0x38DE;
    shared_->status_byte = 0xFE;
    shared_->state_byte_59 = 0x03;
    shared_->state_byte_5a = 0x00;
    shared_->state_byte_5b = 0x00;
    shared_->flags |= 0x04;
}

bool PipeClient::InitSharedMemory() {
    std::lock_guard<std::mutex> lk(mtx_);
    if (!EnsureSharedView()) return false;
    InitSharedMemoryUnlocked();
    return true;
}

bool PipeClient::ReadShared(SessionSharedBlock& out) const {
    std::lock_guard<std::mutex> lk(mtx_);
    if (!const_cast<PipeClient*>(this)->EnsureSharedView()) return false;
    memcpy(&out, shared_, sizeof(out));
    return true;
}

bool PipeClient::UpdateSharedForGate(const std::string& f84, const std::string& f00,
                                     const std::string& fac, uint64_t epoch, const std::string& sig_hex) {
    std::lock_guard<std::mutex> lk(mtx_);
    if (!EnsureSharedView()) return false;
    auto copy_slot = [](char* dst, size_t cap, const std::string& s) {
        memset(dst, 0, cap);
        size_t n = s.size() < cap - 1 ? s.size() : cap - 1;
        memcpy(dst, s.data(), n);
    };
    copy_slot(shared_->field_84, sizeof(shared_->field_84), f84);
    copy_slot(shared_->field_00, sizeof(shared_->field_00), f00);
    copy_slot(shared_->field_ac, sizeof(shared_->field_ac), fac);
    shared_->epoch = epoch;
    copy_slot(shared_->sig_hex, sizeof(shared_->sig_hex), sig_hex);
    if (shared_->pipe_guid_suffix[0] == '\0') {
        copy_slot(shared_->pipe_guid_suffix, sizeof(shared_->pipe_guid_suffix), "A4F1-4E82-B7D9-3F26C8EA1B42");
    }
    shared_->client_pid = GetCurrentProcessId();
    return true;
}

void PipeClient::SetFlag(uint8_t mask) {
    std::lock_guard<std::mutex> lk(mtx_);
    if (EnsureSharedView()) shared_->flags |= mask;
}

bool PipeClient::BuildPipeName(std::wstring& out) const {
    auto* self = const_cast<PipeClient*>(this);
    if (self->EnsureSharedView() && shared_->pipe_guid_suffix[0] != '\0') {
        std::string suffix = SafeSlotString(shared_->pipe_guid_suffix, sizeof(shared_->pipe_guid_suffix));
        std::wstring ws = util::Utf8ToWide(suffix);
        out = L"\\\\.\\pipe\\{9B3E2D55-" + ws + L"}";
        return true;
    }
    out = kFallbackPipe;
    return true;
}

bool PipeClient::WriteAllToHandle(HANDLE h, const uint8_t* buf, size_t len, DWORD timeout_ms, HANDLE cancel_ev) const {
    if (h == INVALID_HANDLE_VALUE) return false;
    size_t off = 0;
    HANDLE ev = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (!ev) return false;
    bool ok = true;
    while (off < len) {
        if (cancel_ev && WaitForSingleObject(cancel_ev, 0) == WAIT_OBJECT_0) { ok = false; break; }
        ResetEvent(ev);
        OVERLAPPED ov{};
        ov.hEvent = ev;
        DWORD written = 0;
        BOOL res = WriteFile(h, buf + off, (DWORD)(len - off), &written, &ov);
        if (!res) {
            if (GetLastError() != ERROR_IO_PENDING) { ok = false; break; }
            DWORD wait;
            if (cancel_ev) {
                HANDLE handles[2] = {ev, cancel_ev};
                wait = WaitForMultipleObjects(2, handles, FALSE, timeout_ms);
            } else {
                wait = WaitForSingleObject(ev, timeout_ms);
            }
            if (wait != WAIT_OBJECT_0) { CancelIoEx(h, &ov); ok = false; break; }
            if (!GetOverlappedResult(h, &ov, &written, FALSE)) { ok = false; break; }
        }
        if (written == 0) { ok = false; break; }
        off += written;
    }
    CloseHandle(ev);
    return ok;
}

bool PipeClient::ReadExactFromHandle(HANDLE h, uint8_t* buf, size_t len, HANDLE cancel_ev) const {
    if (h == INVALID_HANDLE_VALUE) return false;
    if (len == 0) return true;
    HANDLE ev = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (!ev) return false;
    size_t off = 0;
    bool ok = true;
    while (off < len) {
        if (cancel_ev && WaitForSingleObject(cancel_ev, 0) == WAIT_OBJECT_0) { ok = false; break; }
        ResetEvent(ev);
        OVERLAPPED ov{};
        ov.hEvent = ev;
        DWORD rd = 0;
        BOOL res = ReadFile(h, buf + off, (DWORD)(len - off), &rd, &ov);
        if (!res) {
            if (GetLastError() != ERROR_IO_PENDING) { ok = false; break; }
            DWORD wait;
            if (cancel_ev) {
                HANDLE handles[2] = {ev, cancel_ev};
                wait = WaitForMultipleObjects(2, handles, FALSE, INFINITE);
            } else {
                wait = WaitForSingleObject(ev, INFINITE);
            }
            if (wait != WAIT_OBJECT_0) { CancelIoEx(h, &ov); ok = false; break; }
            if (!GetOverlappedResult(h, &ov, &rd, FALSE)) { ok = false; break; }
        }
        if (rd == 0) { ok = false; break; }
        off += rd;
    }
    CloseHandle(ev);
    return ok;
}

bool PipeClient::SendRawFrameToHandle(HANDLE h, uint32_t opcode, const void* data, uint32_t length) {
    std::vector<uint8_t> frame(sizeof(FrameHeader) + length);
    FrameHeader hdr{kFrameMagic, opcode, length};
    memcpy(frame.data(), &hdr, sizeof(hdr));
    if (length && data) memcpy(frame.data() + sizeof(hdr), data, length);

    size_t off = 0;
    while (off < frame.size()) {
        DWORD wr = 0;
        if (!WriteFile(h, frame.data() + off, (DWORD)(frame.size() - off), &wr, nullptr) || wr == 0) {
            return false;
        }
        off += wr;
    }
    FlushFileBuffers(h);
    return true;
}

bool PipeClient::SendFrameUnlocked(uint32_t opcode, const void* data, uint32_t length) {
    if (pipe_ == INVALID_HANDLE_VALUE) return false;
    for (int attempt = 0; attempt < 2; ++attempt) {
        // Original (0x5320) writes header + payload in one contiguous buffer with overlapped WriteFile.
        std::vector<uint8_t> frame(sizeof(FrameHeader) + length);
        FrameHeader hdr{kFrameMagic, opcode, length};
        memcpy(frame.data(), &hdr, sizeof(hdr));
        if (length && data) memcpy(frame.data() + sizeof(hdr), data, length);
        if (WriteAllToHandle(pipe_, frame.data(), frame.size(), kWriteTimeoutMs, cancel_event_)) return true;
        CloseHandle(pipe_);
        pipe_ = INVALID_HANDLE_VALUE;
        std::wstring name;
        BuildPipeName(name);
        pipe_ = CreateFileW(name.c_str(), GENERIC_READ | GENERIC_WRITE, 0, nullptr,
                            OPEN_EXISTING, FILE_FLAG_OVERLAPPED, nullptr);
        if (pipe_ == INVALID_HANDLE_VALUE) { pipe_ = INVALID_HANDLE_VALUE; return false; }
    }
    return false;
}

bool PipeClient::SendFrame(uint32_t opcode, const void* data, uint32_t length) {
    std::lock_guard<std::mutex> lk(mtx_);
    return SendFrameUnlocked(opcode, data, length);
}

bool PipeClient::PushRawJwt(const std::string& jwt) {
    if (jwt.empty()) return false;
    bool ok = SendFrame(OP_TICKET, jwt.data(), (uint32_t)jwt.size());
    if (ok) SetFlag(0x02);
    emu_log::Write(ok ? "[PIPE] JWT pushed via v2 duplex pipe OP_TICKET (%zu bytes)"
                     : "[PIPE] WARN: failed to push OP_TICKET via v2 duplex pipe", jwt.size());
    return ok;
}

void PipeClient::KickConnectAsync() {
    if (pipe_connected_.load()) return;
    static std::atomic<bool> s_connect_busy{false};
    bool expected = false;
    if (!s_connect_busy.compare_exchange_strong(expected, true)) return;
    HANDLE th = CreateThread(nullptr, 0, [](LPVOID flagPtr) -> DWORD {
        Client().ConnectPipe();
        reinterpret_cast<std::atomic<bool>*>(flagPtr)->store(false);
        return 0;
    }, &s_connect_busy, 0, nullptr);
    if (th) CloseHandle(th); else s_connect_busy.store(false);
}

bool PipeClient::ConnectPipe() {
    {
        std::lock_guard<std::mutex> lk(mtx_);
        if (pipe_ != INVALID_HANDLE_VALUE) return true;
        InitSharedMemoryUnlocked();
        if (cancel_event_) ResetEvent(cancel_event_);
    }

    std::wstring name;
    BuildPipeName(name);
    for (int attempt = 0; attempt < 0x32; ++attempt) {
        if (shutdown_.load()) return false;
        // CreateFileW / Sleep run WITHOUT holding mtx_ so game threads never block.
        HANDLE h = CreateFileW(name.c_str(), GENERIC_READ | GENERIC_WRITE, 0, nullptr,
                               OPEN_EXISTING, FILE_FLAG_OVERLAPPED, nullptr);
        if (h != INVALID_HANDLE_VALUE) {
            bool published = false, wonAlready = false;
            {
                std::lock_guard<std::mutex> lk(mtx_);
                if (pipe_ != INVALID_HANDLE_VALUE) {
                    wonAlready = true;  // another thread connected first
                } else {
                    pipe_ = h;
                    if (SendFrameUnlocked(OP_PLAY, "play", 4)) {
                        pipe_connected_ = true;
                        published = true;
                    } else {
                        if (pipe_ != INVALID_HANDLE_VALUE) CloseHandle(pipe_);
                        pipe_ = INVALID_HANDLE_VALUE;
                    }
                }
            }
            if (published) {
                StartReaderThread(h);
                emu_log::Write("[PIPE] v2 duplex pipe connected (OP_PLAY sent)");
                return true;
            }
            if (wonAlready) { CloseHandle(h); return true; }
            return false;  // OP_PLAY handshake write failed
        }
        if (GetLastError() == ERROR_PIPE_BUSY) WaitNamedPipeW(name.c_str(), 0x96);
        Sleep(0x28);
    }
    return false;
}

bool PipeClient::ReconnectPipe() {
    DisconnectPipe();
    return ConnectPipe();
}

void PipeClient::ClosePipeUnlocked() {
    if (pipe_ != INVALID_HANDLE_VALUE) { CloseHandle(pipe_); pipe_ = INVALID_HANDLE_VALUE; }
    pipe_connected_ = false;
}

void PipeClient::DisconnectPipe() {
    std::lock_guard<std::mutex> lk(mtx_);
    ClosePipeUnlocked();
}

bool PipeClient::IsPipeConnected() const { return pipe_connected_.load(); }

void PipeClient::StartReaderThread(HANDLE pipe_handle) {
    struct Ctx { PipeClient* self; HANDLE h; };
    auto* ctx = new Ctx{this, pipe_handle};
    HANDLE th = CreateThread(nullptr, 0, [](LPVOID p) -> DWORD {
        Ctx* c = static_cast<Ctx*>(p);
        PipeClient* self = c->self;
        HANDLE h = c->h;
        delete c;
        self->ReaderLoop(h);
        return 0;
    }, ctx, 0, nullptr);
    if (th) CloseHandle(th);
}

void PipeClient::ReaderLoop(HANDLE pipe_handle) {
    while (!shutdown_.load()) {
        FrameHeader hdr{};
        if (!ReadExactFromHandle(pipe_handle, reinterpret_cast<uint8_t*>(&hdr), sizeof(hdr), cancel_event_)) break;
        if (hdr.magic != kFrameMagic || hdr.payload_length > kMaxInboundFrame) break;

        std::vector<uint8_t> payload(hdr.payload_length);
        if (hdr.payload_length > 0 &&
            !ReadExactFromHandle(pipe_handle, payload.data(), hdr.payload_length, cancel_event_)) break;

        if (hdr.opcode == 4) {  // loader->game relay payload
            if (!payload.empty()) EnqueueFromLoader(payload.data(), payload.size());
        } else if (hdr.opcode == 0xE) {  // 14 -> signal session wake event
            if (h_wake_event_) SetEvent(h_wake_event_);
        } else if (hdr.opcode == 0xF) {  // 15 -> reset ticket flags, run refresh in detached thread
            // Mirrors FUN_180004840 branch iVar5 == 0xf spawning 0xfdd0 (Steam ticket request).
            HANDLE th = CreateThread(nullptr, 0, [](LPVOID) -> DWORD {
                if (g_refresh_ticket_cb) g_refresh_ticket_cb();
                return 0;
            }, nullptr, 0, nullptr);
            if (th) CloseHandle(th);
        }
    }

    {
        std::lock_guard<std::mutex> lk(mtx_);
        if (pipe_ == pipe_handle) ClosePipeUnlocked();
    }
    emu_log::Write("[PIPE] v2 duplex pipe disconnected");
}

void PipeClient::EnqueueFromGame(const void* data, uint16_t channel, uint32_t length) {
    (void)channel;
    if (!data || !length || length > 0x10000) return;
    {
        std::lock_guard<std::mutex> lk(q_mtx_);
        if (relay_queue_.size() >= kMaxRelayQueue) {
            emu_log::Write("EAC:WARN g_relayQueue overflow (>=256)");
            return;
        }
        const uint8_t* p = static_cast<const uint8_t*>(data);
        RelayItem it;
        it.data.assign(p, p + length);
        it.tag = p[0];
        relay_queue_.push_back(std::move(it));
    }
    // Writer is kicked from OnBeginSession / Tick (main tick flush mirrors relay_queue drain).
}

void PipeClient::EnqueueFromLoader(const void* data, size_t length) {
    if (!data || !length) return;
    std::lock_guard<std::mutex> lk(q_mtx_);
    if (delivery_queue_.size() >= kMaxDeliveryQueue) {
        emu_log::Write("EAC:WARN g_c2sDispatchQueue overflow (>=4096)");
        return;
    }
    const uint8_t* p = static_cast<const uint8_t*>(data);
    delivery_queue_.emplace_back(p, p + length);
}

void PipeClient::DeliverPendingOnTick() {
    DeliverGamePacketCallback cb = deliver_cb_;
    if (!cb) return;
    std::vector<std::vector<uint8_t>> batch;
    {
        std::lock_guard<std::mutex> lk(q_mtx_);
        batch.assign(delivery_queue_.begin(), delivery_queue_.end());
        delivery_queue_.clear();
    }
    for (const auto& v : batch) {
        if (!v.empty()) cb(v.data(), (uint32_t)v.size());
    }
}

void PipeClient::OnBeginSession() {
    std::lock_guard<std::mutex> lk(mtx_);
    session_active_ = true;
    if (h_wake_event_) SetEvent(h_wake_event_);
    StartRelayWorkerUnlocked();
}

void PipeClient::OnEndSession() {
    session_active_ = false;
    ++session_gen_;  // invalidate old relay worker generation (mirrors DAT_180041b78++)
    if (h_wake_event_) SetEvent(h_wake_event_);
    std::lock_guard<std::mutex> lk(q_mtx_);
    delivery_queue_.clear();
    relay_queue_.clear();
}

void PipeClient::StartRelayWorkerUnlocked() {
    if (relay_worker_running_) return;
    relay_worker_running_ = true;
    uint64_t gen = ++session_gen_;
    relay_gen_ = gen;
    auto* ctx = new std::pair<PipeClient*, uint64_t>(this, gen);
    HANDLE th = CreateThread(nullptr, 0, [](LPVOID p) -> DWORD {
        auto* pair = static_cast<std::pair<PipeClient*, uint64_t>*>(p);
        PipeClient* self = pair->first;
        uint64_t g = pair->second;
        delete pair;
        self->RelayWorkerLoop(g);
        return 0;
    }, ctx, 0, nullptr);
    if (th) CloseHandle(th);
}

void PipeClient::RelayWorkerLoop(uint64_t gen) {
    while (!shutdown_.load()) {
        {
            std::lock_guard<std::mutex> lk(mtx_);
            if (session_gen_.load() != gen || !session_active_.load()) { relay_worker_running_ = false; return; }
        }

        std::vector<RelayItem> items;
        {
            std::lock_guard<std::mutex> qlk(q_mtx_);
            items.assign(relay_queue_.begin(), relay_queue_.end());
            relay_queue_.clear();
        }
        if (items.empty()) {
            Sleep(15);  // main tick flush cadence (15ms idle sleep)
            continue;
        }

        for (const auto& it : items) {
            if (it.tag == 0xFE) {  // -2 marker -> opcode 8 reopen signal and wait up to 4s on wake event
                bool ok = SendFrame(OP_REOPEN_SIGNAL, nullptr, 0);
                if (!ok) {
                    if (h_wake_event_) SetEvent(h_wake_event_);
                } else if (h_wake_event_) {
                    WaitForSingleObject(h_wake_event_, kReopenWaitMs);
                }
                emu_log::Write("EAC:BeginSession async v2 reopen -> pipe=%d", ok ? 1 : 0);
                continue;
            }
            if (it.data.empty()) continue;
            for (int retry = 0; retry < 3; ++retry) {
                if (SendFrame(OP_GAME_TO_LOADER, it.data.data(), (uint32_t)it.data.size())) {
                    break;
                }
                Sleep(0x28);
            }
        }
    }
}

}  // namespace proto
