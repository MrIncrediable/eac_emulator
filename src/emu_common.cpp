#include "emu_common.h"

namespace emu_log {

std::mutex g_mutex;
HANDLE g_file = INVALID_HANDLE_VALUE;

void OpenIfEnabled() {
    std::lock_guard<std::mutex> lock(g_mutex);
    if (g_file != INVALID_HANDLE_VALUE) return;
    // Standalone: log next to our module, fallback to %TEMP% if directory is read-only.
    char path[MAX_PATH]{};
    HMODULE self = nullptr;
    GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                       reinterpret_cast<LPCSTR>(&OpenIfEnabled), &self);
    DWORD n = GetModuleFileNameA(self, path, MAX_PATH);
    while (n > 0 && path[n - 1] != '\\') --n;
    std::string full = n ? (std::string(path).substr(0, n) + "eacemu_robrun.log")
                         : std::string("eacemu_robrun.log");
    g_file = CreateFileA(full.c_str(), GENERIC_WRITE, FILE_SHARE_READ | FILE_SHARE_WRITE, nullptr,
                         OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (g_file == INVALID_HANDLE_VALUE) {
        char tmpDir[MAX_PATH]{};
        GetTempPathA(MAX_PATH, tmpDir);
        full = std::string(tmpDir) + "eacemu_robrun.log";
        g_file = CreateFileA(full.c_str(), GENERIC_WRITE, FILE_SHARE_READ | FILE_SHARE_WRITE, nullptr,
                             OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    }
    if (g_file != INVALID_HANDLE_VALUE) SetFilePointer(g_file, 0, nullptr, FILE_END);
}

void Write(const char* fmt, ...) {
    char body[1536];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(body, sizeof(body), fmt, ap);
    va_end(ap);
    body[sizeof(body) - 1] = '\0';

    SYSTEMTIME st{};
    GetLocalTime(&st);
    char line[1700];
    int n = snprintf(line, sizeof(line), "[%02u:%02u:%02u.%03u] %s",
                     st.wHour, st.wMinute, st.wSecond, st.wMilliseconds, body);
    if (n <= 0) return;
    if (n >= (int)sizeof(line) - 2) n = sizeof(line) - 3;
    line[n++] = '\r';
    line[n++] = '\n';
    line[n] = '\0';

    std::lock_guard<std::mutex> lock(g_mutex);
    if (g_file != INVALID_HANDLE_VALUE) {
        DWORD wr = 0;
        WriteFile(g_file, line, (DWORD)n, &wr, nullptr);
        FlushFileBuffers(g_file);
    }
}

}  // namespace emu_log

namespace util {

bool IsReadableRange(const void* ptr, size_t bytes) {
    if (!ptr) return false;
    MEMORY_BASIC_INFORMATION mbi{};
    if (VirtualQuery(ptr, &mbi, sizeof(mbi)) == 0) return false;
    if (mbi.State != MEM_COMMIT) return false;
    if ((mbi.Protect & (PAGE_NOACCESS | PAGE_GUARD)) != 0) return false;
    uintptr_t base = reinterpret_cast<uintptr_t>(ptr);
    uintptr_t region_end = reinterpret_cast<uintptr_t>(mbi.BaseAddress) + mbi.RegionSize;
    if (bytes > region_end - base) return false;
    return true;
}

bool IsExecutableRange(const void* ptr, size_t bytes) {
    if (!ptr) return false;
    MEMORY_BASIC_INFORMATION mbi{};
    if (VirtualQuery(ptr, &mbi, sizeof(mbi)) == 0) return false;
    if (mbi.State != MEM_COMMIT) return false;
    DWORD prot = mbi.Protect & 0xFF;
    bool exec = (prot == PAGE_EXECUTE || prot == PAGE_EXECUTE_READ ||
                 prot == PAGE_EXECUTE_READWRITE || prot == PAGE_EXECUTE_WRITECOPY);
    if (!exec) return false;
    uintptr_t base = reinterpret_cast<uintptr_t>(ptr);
    uintptr_t region_end = reinterpret_cast<uintptr_t>(mbi.BaseAddress) + mbi.RegionSize;
    if (bytes > region_end - base) return false;
    return true;
}

std::string HexEncodeUpper(const uint8_t* data, size_t len) {
    static const char kHex[] = "0123456789ABCDEF";
    std::string out;
    out.reserve(len * 2);
    for (size_t i = 0; i < len; ++i) {
        out.push_back(kHex[data[i] >> 4]);
        out.push_back(kHex[data[i] & 0xF]);
    }
    return out;
}

bool HexDecode(const std::string& hex, std::vector<uint8_t>& out) {
    if (hex.size() % 2 != 0) return false;
    auto nib = [](char c) -> int {
        if (c >= '0' && c <= '9') return c - '0';
        if (c >= 'A' && c <= 'Z') return (c - 'A') + 10;
        if (c >= 'a' && c <= 'z') return (c - 'a') + 10;
        return -1;
    };
    out.clear();
    out.reserve(hex.size() / 2);
    for (size_t i = 0; i < hex.size(); i += 2) {
        int hi = nib(hex[i]), lo = nib(hex[i + 1]);
        if (hi < 0 || lo < 0) return false;
        out.push_back(static_cast<uint8_t>((hi << 4) | lo));
    }
    return true;
}

std::string WideToUtf8(const std::wstring& ws) {
    if (ws.empty()) return {};
    int n = WideCharToMultiByte(CP_UTF8, 0, ws.c_str(), (int)ws.size(), nullptr, 0, nullptr, nullptr);
    std::string s(n, '\0');
    WideCharToMultiByte(CP_UTF8, 0, ws.c_str(), (int)ws.size(), s.data(), n, nullptr, nullptr);
    return s;
}

std::wstring Utf8ToWide(const std::string& s) {
    if (s.empty()) return {};
    int n = MultiByteToWideChar(CP_UTF8, 0, s.c_str(), (int)s.size(), nullptr, 0);
    std::wstring ws(n, L'\0');
    MultiByteToWideChar(CP_UTF8, 0, s.c_str(), (int)s.size(), ws.data(), n);
    return ws;
}

bool EndsWithICaseW(const wchar_t* path, const wchar_t* suffix) {
    if (!path || !suffix) return false;
    size_t lp = wcsnlen(path, 1024), ls = wcsnlen(suffix, 1024);
    if (lp < ls || lp == 0 || ls == 0) return false;
    const wchar_t* tail = path + (lp - ls);
    for (size_t i = 0; i < ls; ++i) {
        if (towlower(tail[i]) != towlower(suffix[i])) return false;
    }
    return true;
}

bool EndsWithICaseA(const char* path, const char* suffix) {
    if (!path || !suffix) return false;
    size_t lp = strnlen(path, 1024), ls = strnlen(suffix, 1024);
    if (lp < ls || lp == 0 || ls == 0) return false;
    const char* tail = path + (lp - ls);
    for (size_t i = 0; i < ls; ++i) {
        if (tolower((unsigned char)tail[i]) != tolower((unsigned char)suffix[i])) return false;
    }
    return true;
}

}  // namespace util

namespace prng {

uint64_t FnvSplitMix(const uint8_t* bytes, size_t n, uint64_t seed, uint64_t fnv_offset_xor) {
    uint64_t h = (seed ^ fnv_offset_xor);
    for (size_t i = 0; i < n; ++i) {
        h = (h ^ bytes[i]) * 0x100000001b3ULL;
    }
    uint64_t z = h + 0x9e3779b97f4a7c15ULL;
    z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;
    z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;
    return z ^ (z >> 31);
}

}  // namespace prng
