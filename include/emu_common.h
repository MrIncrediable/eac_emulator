// Shared primitives for the full reconstruction of eacemu_robrun.dll.
// Constants, formats and algorithms verified against the decompiled binary.
#pragma once

#include <windows.h>
#include <bcrypt.h>

#include <atomic>
#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <mutex>
#include <string>
#include <vector>

#if defined(_MSC_VER)
#pragma comment(lib, "bcrypt.lib")
#endif

// EOS_EResult values recovered from official EOSSDK EOS_EResult_ToString table.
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
extern std::mutex g_mutex;
extern HANDLE g_file;
void OpenIfEnabled();
void Write(const char* fmt, ...);
}  // namespace emu_log

namespace util {
bool IsReadableRange(const void* ptr, size_t bytes);
bool IsExecutableRange(const void* ptr, size_t bytes);
std::string HexEncodeUpper(const uint8_t* data, size_t len);
bool HexDecode(const std::string& hex, std::vector<uint8_t>& out);
std::string WideToUtf8(const std::wstring& ws);
std::wstring Utf8ToWide(const std::string& s);
bool EndsWithICaseW(const wchar_t* path, const wchar_t* suffix);
bool EndsWithICaseA(const char* path, const char* suffix);
}  // namespace util

namespace prng {

class SplitMix64 {
public:
    explicit SplitMix64(uint64_t seed) : state_(seed ? seed : 1ULL) {}
    uint64_t Next() {
        uint64_t z = (state_ += 0x9e3779b97f4a7c15ULL);
        z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;
        z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;
        return z ^ (z >> 31);
    }
    uint32_t Below(uint32_t bound) { return bound ? static_cast<uint32_t>(Next() % bound) : 0; }
private:
    uint64_t state_;
};

uint64_t FnvSplitMix(const uint8_t* bytes, size_t n, uint64_t seed, uint64_t fnv_offset_xor);

}  // namespace prng
