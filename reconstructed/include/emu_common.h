// Common types, EOS result codes (verified against official EOS SDK binary),
// and timestamped logging for the reconstructed module.
#pragma once

#include <windows.h>
#include <bcrypt.h>

#include <atomic>
#include <cstdint>
#include <cstdio>
#include <cstdarg>
#include <mutex>
#include <string>

#if defined(_MSC_VER)
#pragma comment(lib, "bcrypt.lib")
#endif

// Values recovered directly from EOS_EResult_ToString switch table in EOSSDK.
enum EosResult : int32_t {
    EOS_Success = 0,
    EOS_NoConnection = 1,
    EOS_InvalidCredentials = 2,
    EOS_InvalidUser = 3,
    EOS_InvalidAuth = 4,
    EOS_AccessDenied = 5,
    EOS_MissingPermissions = 6,
    EOS_TooManyRequests = 8,
    EOS_AlreadyPending = 9,
    EOS_InvalidParameters = 10,
    EOS_NotConfigured = 14,
    EOS_NotImplemented = 16,
    EOS_Canceled = 17,
    EOS_NotFound = 18,
    EOS_NoChange = 20,
};

namespace emu_log {

extern std::mutex g_log_mutex;
extern HANDLE g_log_file;

inline void OpenDebugLogIfEnabled() {
    std::lock_guard<std::mutex> lock(g_log_mutex);
    if (g_log_file != INVALID_HANDLE_VALUE) return;
    // Matches original behavior: log file is only opened when debug flag file exists.
    if (GetFileAttributesA("C:\\SingularityOracle\\debug_hook.flag") == INVALID_FILE_ATTRIBUTES) {
        return;
    }
    g_log_file = CreateFileA("C:\\SingularityOracle\\EACEMU-HOOK_hook.log",
                             FILE_APPEND_DATA, FILE_SHARE_READ | FILE_SHARE_WRITE,
                             nullptr, OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
}

inline void Write(const char* fmt, ...) {
    char body[1024];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(body, sizeof(body), fmt, ap);
    va_end(ap);

    SYSTEMTIME st{};
    GetLocalTime(&st);
    char line[1200];
    int n = snprintf(line, sizeof(line), "[%02u:%02u:%02u.%03u] %s\r\n",
                     st.wHour, st.wMinute, st.wSecond, st.wMilliseconds, body);
    if (n <= 0) return;

    std::lock_guard<std::mutex> lock(g_log_mutex);
    if (g_log_file != INVALID_HANDLE_VALUE) {
        DWORD written = 0;
        WriteFile(g_log_file, line, (DWORD)n, &written, nullptr);
        FlushFileBuffers(g_log_file);
    }
}

}  // namespace emu_log

namespace prng {

// SplitMix64 state — seeded identically to RVA 0x8550 in the binary:
// seed = rdtsc ^ GetTickCount64 ^ (GetCurrentProcessId() << 24)
class SplitMix64 {
public:
    explicit SplitMix64(uint64_t seed) : state_(seed ? seed : 1ULL) {}

    uint64_t Next() {
        uint64_t z = (state_ += 0x9e3779b97f4a7c15ULL);
        z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;
        z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;
        return z ^ (z >> 31);
    }

    uint32_t Below(uint32_t bound) {
        return bound ? static_cast<uint32_t>(Next() % bound) : 0;
    }

private:
    uint64_t state_;
};

inline uint64_t MakeSeed() {
    return static_cast<uint64_t>(__rdtsc()) ^
           static_cast<uint64_t>(GetTickCount64()) ^
           (static_cast<uint64_t>(GetCurrentProcessId()) << 24);
}

}  // namespace prng
