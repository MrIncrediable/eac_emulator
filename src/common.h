// language: C++20 header, project: eacemu-recon, target: Windows 11 x64
// common.h — shared helpers: logging in the loader's own [SVC]/[EOS] style,
// UTF-16 helpers, base64url, small file/process utilities.
#pragma once
#include <windows.h>
#include <string>
#include <string_view>
#include <vector>
#include <cstdio>
#include <cstdint>
#include <algorithm>

namespace recon {

// ---- logging: mirror the loader's own prefixes -------------------------------
inline void log_eos(std::string_view msg) {
    std::printf("[EOS] %.*s\n", int(msg.size()), msg.data());
}
inline void log_svc(std::string_view state) {
    std::printf("[SVC] %s state=%.*s\n", "session", int(state.size()), state.data());
}
inline void log_err(std::string_view what, DWORD gle = GetLastError()) {
    std::printf("[ERR] %.*s failed (gle=%lu)\n", int(what.size()), what.data(), gle);
}

// ---- narrow/wide -------------------------------------------------------------
inline std::wstring widen(std::string_view s) {
    if (s.empty()) return {};
    int n = MultiByteToWideChar(CP_UTF8, 0, s.data(), int(s.size()), nullptr, 0);
    std::wstring w(n, L'\0');
    MultiByteToWideChar(CP_UTF8, 0, s.data(), int(s.size()), w.data(), n);
    return w;
}
inline std::string narrow(std::wstring_view w) {
    if (w.empty()) return {};
    int n = WideCharToMultiByte(CP_UTF8, 0, w.data(), int(w.size()), nullptr, 0, nullptr, nullptr);
    std::string s(n, '\0');
    WideCharToMultiByte(CP_UTF8, 0, w.data(), int(w.size()), s.data(), n, nullptr, nullptr);
    return s;
}

// ---- base64url (JWT/JWKS alphabet) -------------------------------------------
inline std::string b64url(const uint8_t* p, size_t n, bool pad = false) {
    static const char* A = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_";
    std::string o; o.reserve((n + 2) / 3 * 4);
    for (size_t i = 0; i < n; i += 3) {
        uint32_t v = p[i] << 16;
        if (i + 1 < n) v |= p[i+1] << 8;
        if (i + 2 < n) v |= p[i+2];
        o += A[(v >> 18) & 63]; o += A[(v >> 12) & 63];
        o += (i+1 < n) ? A[(v >> 6) & 63] : '-';
        o += (i+2 < n) ? A[v & 63] : '-';
    }
    if (pad) std::replace(o.begin(), o.end(), '-', 'A');  // keep len stable only if pad requested
    return o;
}

// ---- files -------------------------------------------------------------------
inline bool write_file(const std::wstring& path, const void* data, size_t n) {
    HANDLE h = CreateFileW(path.c_str(), GENERIC_WRITE, 0, nullptr,
                           CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h == INVALID_HANDLE_VALUE) return false;
    DWORD wr = 0;
    BOOL ok = WriteFile(h, data, DWORD(n), &wr, nullptr);
    CloseHandle(h);
    return ok && wr == n;
}
inline bool append_file(const std::wstring& path, std::string_view text) {
    HANDLE h = CreateFileW(path.c_str(), FILE_APPEND_DATA, FILE_SHARE_READ, nullptr,
                           OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h == INVALID_HANDLE_VALUE) return false;
    LARGE_INTEGER seek; seek.QuadPart = 0;
    SetFilePointerEx(h, seek, nullptr, FILE_END);
    DWORD wr = 0;
    BOOL ok = WriteFile(h, text.data(), DWORD(text.size()), &wr, nullptr);
    CloseHandle(h);
    return ok && wr == text.size();
}
inline std::string read_file_a(const std::wstring& path) {
    HANDLE h = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr,
                           OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h == INVALID_HANDLE_VALUE) return {};
    LARGE_INTEGER sz{};
    GetFileSizeEx(h, &sz);
    std::string s(size_t(sz.QuadPart), '\0');
    DWORD rd = 0;
    ReadFile(h, s.data(), DWORD(s.size()), &rd, nullptr);
    CloseHandle(h);
    s.resize(rd);
    return s;
}
inline bool file_exists(const std::wstring& path) {
    return GetFileAttributesW(path.c_str()) != INVALID_FILE_ATTRIBUTES;
}

// ---- process: run a console tool, capture exit code (netsh etc.) -------------
inline int run_tool(const std::wstring& cmdline, bool show = false) {
    STARTUPINFOW si{}; si.cb = sizeof(si);
    if (!show) { si.dwFlags = STARTF_USESHOWWINDOW; si.wShowWindow = SW_HIDE; }
    PROCESS_INFORMATION pi{};
    std::wstring cmd = cmdline;  // CreateProcessW mutates
    if (!CreateProcessW(nullptr, cmd.data(), nullptr, nullptr, FALSE,
                        CREATE_NO_WINDOW, nullptr, nullptr, &si, &pi)) {
        log_err("run_tool CreateProcessW");
        return -1;
    }
    WaitForSingleObject(pi.hProcess, 30000);
    DWORD code = 0;
    GetExitCodeProcess(pi.hProcess, &code);
    CloseHandle(pi.hThread); CloseHandle(pi.hProcess);
    return int(code);
}

// ---- paths of the original loader, reproduced verbatim -----------------------
inline std::wstring game_dir() {          // .../steamapps/common/ROB RUN
    wchar_t buf[MAX_PATH]; GetModuleFileNameW(nullptr, buf, MAX_PATH);
    std::wstring self = buf;
    size_t p = self.find_last_of(L"\\/");
    return self.substr(0, p);
}
inline std::wstring game_plugins_dir() { return game_dir() + L"\\ROB RUN_Data\\Plugins\\x86_64"; }

constexpr wchar_t kGameExe[]        = L"ROB RUN.exe";
constexpr wchar_t kProtectedGame[]  = L"start_protected_game.exe";
constexpr wchar_t kEacSetup[]       = L"EasyAntiCheat_EOS_Setup.exe";
constexpr wchar_t kEacExe[]         = L"EasyAntiCheat.exe";
constexpr wchar_t kEacEosExe[]      = L"EasyAntiCheat_EOS.exe";
constexpr wchar_t kSdkDll[]         = L"EOSSDK-Win64-Shipping.dll";
constexpr wchar_t kSdkOrig[]        = L"EOSSDKOrig.dll";
constexpr wchar_t kStageExt[]       = L".arm2.tmp";
constexpr wchar_t kMintRunner[]     = L"MintRunnerV2.exe";
constexpr wchar_t kJwtFile[]        = L"eac_jwt.txt";
constexpr wchar_t kJwksSvc[]        = L"eacemu-jwks-intercept";
constexpr wchar_t kEpicHost[]       = L"api.epicgames.dev";
constexpr wchar_t kJwksPath[]       = L"/auth/v1/oauth/jwks";
constexpr uint32_t kSteamAppId      = 4262460;

} // namespace recon
