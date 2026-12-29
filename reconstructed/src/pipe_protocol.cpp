#include "pipe_protocol.h"

#include <cstdio>
#include <cstdarg>
#include <cstring>

namespace proto {

namespace {

// XOR constants and key-stream arrays copied verbatim from .rdata of eacemu_robrun.dll.
// Encoding (UTF-16 table, stride = 2):
//   byte = (((k >> ((i & 3) * 8)) & 0xff) ^ ((i * 0x6B - 0x5B) & 0xff)) ^ table[i]
uint8_t DecByte(uint32_t k, size_t i, uint8_t enc) {
    uint8_t kb = static_cast<uint8_t>(k >> ((i & 3) * 8));
    uint8_t mv = static_cast<uint8_t>(i * 0x6b - 0x5b);
    return static_cast<uint8_t>(static_cast<uint8_t>(kb ^ mv) ^ enc);
}

std::wstring DecodeFallbackPipeName() {
    // Table at RVA 0x39da0 (0x30 wide elements; encoded value sits in low byte of each uint16).
    static const uint16_t kTable[0x30] = {
        0x00f1, 0x0035, 0x005b, 0x00f8, 0x0029, 0x00ac, 0x0059, 0x00b5, 0x00a9, 0x006a, 0x00e4, 0x003e,
        0x0092, 0x0028, 0x0043, 0x00ec, 0x0068, 0x008c, 0x0008, 0x0095, 0x003d, 0x0053, 0x00e8, 0x002d,
        0x0091, 0x0024, 0x00b5, 0x009e, 0x007c, 0x00ff, 0x0016, 0x009c, 0x0034, 0x0024, 0x00e6, 0x0042,
        0x008b, 0x0053, 0x00ca, 0x0088, 0x0010, 0x00f0, 0x000c, 0x009e, 0x0035, 0x003f, 0x00ac, 0x0008
    };
    std::wstring out;
    out.reserve(48);
    for (size_t i = 0; i < 0x30; ++i) {
        out.push_back(static_cast<wchar_t>(DecByte(0x420e7908, i, static_cast<uint8_t>(kTable[i]))));
    }
    if (!out.empty() && out.back() == L'\0') out.pop_back();
    return out;
}

// Verified output of the same XOR routine over RVA 0x39ab0 (62 ASCII elements, stride 1):
//   "Local\\FontGlyphCacheV2-{3B1A2C4D-8E7F-4A5B-9C6D-1E2F3A4B5C6D}"
constexpr char kFallbackMapName[] =
    "Local\\FontGlyphCacheV2-{3B1A2C4D-8E7F-4A5B-9C6D-1E2F3A4B5C6D}";

}  // namespace

PipeClient::~PipeClient() {
    std::lock_guard<std::mutex> lock(mtx_);
    CloseHandlesUnlocked();
}

void PipeClient::CloseHandlesUnlocked() {
    if (pipe_ != INVALID_HANDLE_VALUE) {
        CloseHandle(pipe_);
        pipe_ = INVALID_HANDLE_VALUE;
    }
    if (shared_view_) {
        UnmapViewOfFile(shared_view_);
        shared_view_ = nullptr;
    }
    if (shared_map_) {
        CloseHandle(shared_map_);
        shared_map_ = nullptr;
    }
    connected_ = false;
}

void PipeClient::Disconnect() {
    std::lock_guard<std::mutex> lock(mtx_);
    CloseHandlesUnlocked();
}

bool PipeClient::IsConnected() const {
    std::lock_guard<std::mutex> lock(mtx_);
    return pipe_ != INVALID_HANDLE_VALUE;
}

bool PipeClient::MapSharedMemory(bool update_fields) {
    char fmt_a[128];
    snprintf(fmt_a, sizeof(fmt_a), "Local\\FontGlyphCacheV2-{3B1A2C4D-%08X}",
             GetCurrentProcessId() ^ kPipeSuffixMask);

    HANDLE h = OpenFileMappingA(0xF001F, FALSE, fmt_a);
    if (!h) {
        h = OpenFileMappingA(0xF001F, FALSE, kFallbackMapName);
    }
    if (!h) return false;

    auto* view = static_cast<SessionSharedBlock*>(MapViewOfFile(h, 0xF001F, 0, 0, kSharedMapSize));
    if (!view) {
        CloseHandle(h);
        return false;
    }

    if (update_fields) {
        // Exact byte assignments from RVA 0x29f0.
        view->client_pid = GetCurrentProcessId();
        view->status_byte = 0xFE;     // -2: signals pipe-reopen state
        view->state_flags_a = 0x03;
        view->state_flags_b = 0x00;
        view->state_flags_c = 0x00;
        view->flags |= 0x04;          // module attached bit
    }

    if (shared_view_) UnmapViewOfFile(shared_view_);
    if (shared_map_) CloseHandle(shared_map_);
    shared_map_ = h;
    shared_view_ = view;
    return true;
}

bool PipeClient::BuildPipeName(std::wstring& pipe_name) {
    if (MapSharedMemory(false) && shared_view_ && shared_view_->pipe_guid_suffix[0] != '\0') {
        // Dynamic name: "\\.\pipe\{9B3E2D55-" + shared suffix (offset 0x60) + '}'
        const char* suffix = shared_view_->pipe_guid_suffix;
        std::wstring ws;
        for (const char* p = suffix; *p && p < suffix + 0x24; ++p) {
            ws.push_back(static_cast<unsigned char>(*p));
        }
        pipe_name = L"\\\\.\\pipe\\{9B3E2D55-" + ws + L"}";
        return true;
    }
    pipe_name = DecodeFallbackPipeName();
    return true;
}

bool PipeClient::Connect() {
    std::lock_guard<std::mutex> lock(mtx_);
    if (pipe_ != INVALID_HANDLE_VALUE) return true;
    if (!cancel_event_) {
        cancel_event_ = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    }

    std::wstring name;
    if (!BuildPipeName(name)) return false;

    for (int attempt = 0; attempt < 0x32; ++attempt) {  // 50 attempts (0x32) as in binary
        HANDLE h = CreateFileW(name.c_str(), GENERIC_READ | GENERIC_WRITE, 0, nullptr,
                               OPEN_EXISTING, FILE_FLAG_OVERLAPPED, nullptr);
        if (h != INVALID_HANDLE_VALUE) {
            pipe_ = h;
            // Original handshake: SendFrameEx(h, opcode=1 (OP_PLAY), payload="play", len=4)
            if (!SendFrameUnlocked(OP_PLAY, "play", 4)) {
                CloseHandle(pipe_);
                pipe_ = INVALID_HANDLE_VALUE;
                return false;
            }
            connected_ = true;
            emu_log::Write("[PIPE] v2 duplex pipe connected (OP_PLAY sent)");
            return true;
        }
        if (GetLastError() == ERROR_PIPE_BUSY) {
            WaitNamedPipeW(name.c_str(), 0x96);  // 150 ms
        }
        Sleep(0x28);  // 40 ms
    }
    return false;
}

bool PipeClient::WriteAllUnlocked(HANDLE h, const uint8_t* buf, size_t len, uint32_t timeout_ms) {
    size_t offset = 0;
    HANDLE ev = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (!ev) return false;

    bool ok = true;
    while (offset < len) {
        ResetEvent(ev);
        DWORD transferred = 0;
        OVERLAPPED ov{};
        ov.hEvent = ev;
        BOOL res = WriteFile(h, buf + offset, static_cast<DWORD>(len - offset), &transferred, &ov);
        if (!res) {
            if (GetLastError() != ERROR_IO_PENDING) { ok = false; break; }

            DWORD wait;
            if (cancel_event_) {
                HANDLE handles[2] = {ev, cancel_event_};
                wait = WaitForMultipleObjects(2, handles, FALSE, timeout_ms);
            } else {
                wait = WaitForSingleObject(ev, timeout_ms);
            }
            if (wait != WAIT_OBJECT_0) {
                CancelIoEx(h, &ov);
                ok = false;
                break;
            }
            if (!GetOverlappedResult(h, &ov, &transferred, FALSE)) {
                ok = false;
                break;
            }
        }
        if (transferred == 0) { ok = false; break; }
        offset += transferred;
    }
    CloseHandle(ev);
    return ok;
}

bool PipeClient::SendFrameUnlocked(uint32_t opcode, const void* data, uint32_t length) {
    if (pipe_ == INVALID_HANDLE_VALUE) return false;

    std::vector<uint8_t> frame(sizeof(FrameHeader) + length, 0);
    auto* hdr = reinterpret_cast<FrameHeader*>(frame.data());
    hdr->magic = kFrameMagic;
    hdr->opcode = opcode;
    hdr->payload_length = length;
    if (length > 0 && data) {
        memcpy(frame.data() + sizeof(FrameHeader), data, length);
    }

    for (int attempt = 0; attempt < 2; ++attempt) {
        if (WriteAllUnlocked(pipe_, frame.data(), frame.size(), kPipeIoTimeoutMs)) {
            return true;
        }
        CloseHandle(pipe_);
        pipe_ = INVALID_HANDLE_VALUE;

        std::wstring name;
        BuildPipeName(name);
        pipe_ = CreateFileW(name.c_str(), GENERIC_READ | GENERIC_WRITE, 0, nullptr,
                            OPEN_EXISTING, FILE_FLAG_OVERLAPPED, nullptr);
        if (pipe_ == INVALID_HANDLE_VALUE) {
            pipe_ = INVALID_HANDLE_VALUE;
            return false;
        }
    }
    return false;
}

bool PipeClient::SendFrame(uint32_t opcode, const void* data, uint32_t length) {
    std::lock_guard<std::mutex> lock(mtx_);
    return SendFrameUnlocked(opcode, data, length);
}

bool PipeClient::PushJwtTicket(const std::string& jwt) {
    if (jwt.empty()) return false;
    bool ok = SendFrame(OP_TICKET, jwt.data(), static_cast<uint32_t>(jwt.size()));
    if (ok) {
        std::lock_guard<std::mutex> lock(mtx_);
        if (shared_view_) shared_view_->flags |= 0x02;
        emu_log::Write("[PIPE] JWT pushed via v2 duplex pipe OP_TICKET (%zu bytes)", jwt.size());
    } else {
        emu_log::Write("[PIPE] WARN: failed to push OP_TICKET via v2 duplex pipe");
    }
    return ok;
}

void PipeClient::EnqueueC2S(const void* data, size_t length) {
    if (!data || !length) return;
    std::lock_guard<std::mutex> lock(q_mtx_);
    if (c2s_queue_.size() >= kMaxC2sQueueDepth) {
        emu_log::Write("EAC:WARN g_c2sDispatchQueue overflow (>=4096)");
        return;
    }
    const uint8_t* p = static_cast<const uint8_t*>(data);
    c2s_queue_.emplace_back(p, p + length);
}

bool PipeClient::DequeueC2S(std::vector<uint8_t>& out) {
    std::lock_guard<std::mutex> lock(q_mtx_);
    if (c2s_queue_.empty()) return false;
    out = std::move(c2s_queue_.front());
    c2s_queue_.pop_front();
    return true;
}

bool PipeClient::ReadSharedBlock(SessionSharedBlock& out) {
    std::lock_guard<std::mutex> lock(mtx_);
    if (!shared_view_ && !MapSharedMemory(false)) return false;
    memcpy(&out, shared_view_, sizeof(out));
    return true;
}

bool PipeClient::MarkJwtPushed() {
    std::lock_guard<std::mutex> lock(mtx_);
    if (!shared_view_) return false;
    shared_view_->flags |= 0x02;
    return true;
}

}  // namespace proto
