#include <winsock2.h>
#include <ws2tcpip.h>
#include "hwid_spoofer.h"
#include "inline_hook.h"

#include <cwchar>
#include <cwctype>
#include <winternl.h>
#include <iptypes.h>
#include <iphlpapi.h>
#include <setupapi.h>

namespace hwid {

namespace {

constexpr uint64_t kFNVPrime = 0x100000001b3ULL;
constexpr uint64_t kMixMul1 = 0xbf58476d1ce4e5b9ULL;
constexpr uint64_t kMixMul2 = 0x94d049bb133111ebULL;

uint64_t g_seed = 0;
MachineProfile g_profile;
INIT_ONCE g_once = INIT_ONCE_STATIC_INIT;

BOOL CALLBACK InitProfileOnce(PINIT_ONCE, PVOID, PVOID*) {
    uint64_t seed = static_cast<uint64_t>(__rdtsc()) ^ static_cast<uint64_t>(GetTickCount64()) ^
                    (static_cast<uint64_t>(GetCurrentProcessId()) << 24);
    seed ^= 0x2b992ddfa232ULL;
    if ((seed & 1) == 0) seed |= 1;
    g_seed = seed;

    prng::SplitMix64 rng(seed);
    static const char kAlpha[] = "0123456789ABCDEFGHJKLMNPQRSTUVWXYZ";  // 34 chars (0x22)
    std::string comp = "DESKTOP-";
    for (int i = 0; i < 7; ++i) comp.push_back(kAlpha[rng.Below(34)]);
    g_profile.computerName = comp;
    g_profile.computerNameWide = std::wstring(comp.begin(), comp.end());

    auto hexN = [&](size_t n, bool up = false) {
        const char* d = up ? "0123456789ABCDEF" : "0123456789abcdef";
        std::string s;
        for (size_t i = 0; i < n; ++i) s.push_back(d[rng.Below(16)]);
        return s;
    };
    g_profile.userName = "Player" + hexN(4, true);  // matches Player4F21 pattern
    g_profile.userNameWide = std::wstring(g_profile.userName.begin(), g_profile.userName.end());

    auto guid = [&]() {
        std::string s = hexN(32, false);
        s[12] = '4';
        return s.substr(0, 8) + "-" + s.substr(8, 4) + "-" + s.substr(12, 4) + "-" +
               s.substr(16, 4) + "-" + s.substr(20, 12);
    };
    g_profile.machineGuid = guid();
    g_profile.hwProfileGuid = guid();
    g_profile.susClientId = guid();
    g_profile.installationId = guid();
    g_profile.machineId = hexN(32, false);
    g_profile.computerHardwareId = guid();
    g_profile.computerHardwareIds = guid();
    g_profile.taskUniqueId = guid();

    uint32_t m = 1 + rng.Below(12), d = 1 + rng.Below(28), y = 19 + rng.Below(6);
    char buf[64];
    snprintf(buf, sizeof(buf), "%02u/%02u/20%02u", d, m, y);
    g_profile.systemBiosDate = buf;
    snprintf(buf, sizeof(buf), "%02d/%02d/%02d", d, m, y);
    g_profile.biosReleaseDate = buf;

    g_profile.sidPart1 = 100000000u + rng.Below(900000000u);
    g_profile.sidPart2 = 100000000u + rng.Below(900000000u);
    g_profile.sidPart3 = 100000000u + rng.Below(900000000u);
    snprintf(buf, sizeof(buf), "S-1-5-21-%u-%u-%u", g_profile.sidPart1, g_profile.sidPart2, g_profile.sidPart3);
    g_profile.sidString = buf;

    g_profile.smbiosManufacturer = "ASUSTeK COMPUTER INC.";
    g_profile.smbiosProduct = "ROG STRIX B550-F GAMING";
    g_profile.smbiosVersion = "Rev 1.xx";
    g_profile.smbiosSerial = hexN(12, true);
    g_profile.smbiosBaseboard = "ROG STRIX B550-F GAMING";
    return TRUE;
}

void EnsureProfile() { InitOnceExecuteOnce(&g_once, InitProfileOnce, nullptr, nullptr); }

std::string LowerA(const char* s) {
    std::string out;
    if (!s) return out;
    for (const char* p = s; *p && out.size() < 95; ++p) out.push_back((char)tolower((unsigned char)*p));
    return out;
}

// Deterministic per-value-string hash seeded with FNV(key_name) (mirrors 0x8c60 -> 0x9040).
uint64_t KeyHash(const std::string& lowerKey) {
    uint64_t h = 0xcbf29ce4d6676473ULL;
    for (unsigned char c : lowerKey) h = (h ^ c) * kFNVPrime;
    return h;
}

std::string KeyToStringValue(const std::string& keyLower, uint64_t keyHash) {
    prng::SplitMix64 r(keyHash);
    auto hex = [&](int n) {
        static const char* h = "0123456789ABCDEF";
        std::string s;
        for (int i = 0; i < n; ++i) s.push_back(h[r.Below(16)]);
        return s;
    };
    if (keyLower == "computername" || keyLower == "hostname" || keyLower == "nv hostname") {
        return g_profile.computerName;
    }
    if (keyLower == "systemmanufacturer" || keyLower == "baseboardmanufacturer") {
        return g_profile.smbiosManufacturer;
    }
    if (keyLower == "systemproductname" || keyLower == "baseboardproduct") {
        return g_profile.smbiosProduct;
    }
    if (keyLower == "systembiosdate") return g_profile.systemBiosDate;
    if (keyLower == "biosreleasedate") return g_profile.biosReleaseDate;
    if (keyLower == "systembiosversion") return "American Megatrends Inc. F1" + std::to_string(r.Below(9));
    if (keyLower == "biosvendor") return "American Megatrends Inc.";
    if (keyLower == "serialnumber") return g_profile.smbiosSerial;
    if (keyLower == "machineguid" || keyLower == "hwprofileguid" || keyLower == "susclientid" ||
        keyLower == "computerhardwareid" || keyLower == "computerhardwareids" ||
        keyLower == "installationid" || keyLower == "taskuniqueid") {
        std::string h = hex(32);
        for (auto& c : h) c = (char)tolower(c);
        std::string g = h.substr(0, 8) + "-" + h.substr(8, 4) + "-" + h.substr(12, 4) + "-" +
                        h.substr(16, 4) + "-" + h.substr(20, 12);
        if (keyLower == "computerhardwareids") g += " " + g;
        return g;
    }
    return hex(32);
}

void WriteStringIntoW(wchar_t* dst, uint32_t capBytes, const std::wstring& val) {
    uint32_t capChars = capBytes / 2;
    if (capChars == 0) return;
    size_t n = val.size() < capChars - 1 ? val.size() : capChars - 1;
    for (size_t i = 0; i < n; ++i) dst[i] = val[i];
    dst[n] = L'\0';
}

void WriteStringIntoA(char* dst, uint32_t capBytes, const std::string& val) {
    if (capBytes == 0) return;
    size_t n = val.size() < capBytes - 1 ? val.size() : capBytes - 1;
    memcpy(dst, val.data(), n);
    dst[n] = '\0';
}

const char* kRegSpoofKeys[] = {
    "machineguid",
    "hwprofileguid",
    "susclientid",
    "machineid",
    "computerhardwareid",
    "computerhardwareids",
    "installationid",
    "serialnumber",
    "baseboardproduct",
    "baseboardmanufacturer",
    "systemproductname",
    "systemmanufacturer",
    "biosvendor",
    "systembiosversion",
    "systembiosdate",
    "biosreleasedate",
    "computername",
    "hostname",
    "nv hostname",
    "ekpub",
    "ekcert",
    "eknvcert",
    "endorsementkeyhash",
    "windowsaikhash",
    "taskuniqueid"
};
constexpr size_t kRegSpoofKeysCount = sizeof(kRegSpoofKeys) / sizeof(kRegSpoofKeys[0]);

bool IsSpoofedRegKey(const std::string& lower) {
    for (size_t i = 0; i < kRegSpoofKeysCount; ++i) {
        if (lower == kRegSpoofKeys[i]) return true;
    }
    return false;
}

void DoRegRewrite(const std::string& lowerKey, uint32_t type, void* data, uint32_t bytes, bool wide) {
    EnsureProfile();
    if (!data || bytes < 2 || lowerKey.empty()) return;
    if (!IsSpoofedRegKey(lowerKey)) return;

    uint64_t kh = KeyHash(lowerKey);
    if (type == 1 || type == 2) {  // REG_SZ / REG_EXPAND_SZ
        std::string val = KeyToStringValue(lowerKey, kh);
        if (wide) WriteStringIntoW(static_cast<wchar_t*>(data), bytes, std::wstring(val.begin(), val.end()));
        else WriteStringIntoA(static_cast<char*>(data), bytes, val);
    } else if (type == 4 && bytes >= 4) {  // REG_DWORD
        uint32_t* p = static_cast<uint32_t*>(data);
        *p = SpoofSerial32(*p);
    }
}

// Original function pointer trampolines (filled by inline hook installer):
void* g_origGetSystemFirmwareTable = nullptr;
void* g_origDeviceIoControl = nullptr;
void* g_origGetVolumeInformationW = nullptr;
void* g_origGetVolumeInformationA = nullptr;
void* g_origGetComputerNameW = nullptr;
void* g_origGetComputerNameExW = nullptr;
void* g_origNtDeviceIoControlFile = nullptr;
void* g_origNtQueryVolumeInformationFile = nullptr;
void* g_origRegQueryValueExW = nullptr;
void* g_origRegQueryValueExA = nullptr;
void* g_origRegGetValueW = nullptr;
void* g_origRegGetValueA = nullptr;
void* g_origGetUserNameW = nullptr;
void* g_origConvertSidToStringSidW = nullptr;
void* g_origConvertSidToStringSidA = nullptr;
void* g_origGetAdaptersAddresses = nullptr;
void* g_origGetAdaptersInfo = nullptr;
void* g_origGetIpNetTable = nullptr;
void* g_origSetupDiGetDeviceInstanceIdW = nullptr;
void* g_origSetupDiGetDeviceRegistryPropertyW = nullptr;
void* g_origSetupDiGetDevicePropertyW = nullptr;

// ---------------------------------------------------------------------------
// Hook procs (signatures exact Win32 API, post-original rewriting)
// ---------------------------------------------------------------------------

typedef UINT (WINAPI *FnGetSystemFirmwareTable)(DWORD, DWORD, PVOID, DWORD);
UINT WINAPI Hook_GetSystemFirmwareTable(DWORD sig, DWORD tableId, PVOID buf, DWORD size) {
    if (!g_origGetSystemFirmwareTable) return 0;
    auto fn = reinterpret_cast<FnGetSystemFirmwareTable>(g_origGetSystemFirmwareTable);
    UINT ret = fn(sig, tableId, buf, size);
    if (sig == 0x52534D42 && buf && ret <= size && ret > 8) {
        PatchSmbiosRaw(static_cast<uint8_t*>(buf), ret, size);
    }
    return ret;
}

typedef BOOL (WINAPI *FnDeviceIoControl)(HANDLE, DWORD, LPVOID, DWORD, LPVOID, DWORD, LPDWORD, LPOVERLAPPED);
BOOL WINAPI Hook_DeviceIoControl(HANDLE h, DWORD code, LPVOID inBuf, DWORD inSize,
                                 LPVOID outBuf, DWORD outSize, LPDWORD bytesRet, LPOVERLAPPED ov) {
    if (!g_origDeviceIoControl) return FALSE;
    auto fn = reinterpret_cast<FnDeviceIoControl>(g_origDeviceIoControl);
    BOOL ok = fn(h, code, inBuf, inSize, outBuf, outSize, bytesRet, ov);
    if (ok && outBuf && !ov) {  // synchronous calls only (param_8 == 0 in 0xa160)
        uint32_t n = outSize;
        if (bytesRet && n > *bytesRet) n = *bytesRet;
        ApplyIoctlSpoof((int)code, static_cast<const uint8_t*>(inBuf), inSize,
                        static_cast<uint8_t*>(outBuf), n);
    }
    return ok;
}

typedef NTSTATUS (WINAPI *FnNtDeviceIoControlFile)(HANDLE, HANDLE, PVOID, PVOID, IO_STATUS_BLOCK*,
                                                  ULONG, PVOID, ULONG, PVOID, ULONG);
NTSTATUS WINAPI Hook_NtDeviceIoControlFile(HANDLE h, HANDLE ev, PVOID apc, PVOID apcCtx,
                                          IO_STATUS_BLOCK* iosb, ULONG code, PVOID inBuf,
                                          ULONG inSize, PVOID outBuf, ULONG outSize) {
    if (!g_origNtDeviceIoControlFile) return (NTSTATUS)0xC0000001L;
    auto fn = reinterpret_cast<FnNtDeviceIoControlFile>(g_origNtDeviceIoControlFile);
    NTSTATUS st = fn(h, ev, apc, apcCtx, iosb, code, inBuf, inSize, outBuf, outSize);
    if (st == 0 && outBuf && iosb && outSize != 0 && util::IsReadableRange(iosb, sizeof(IO_STATUS_BLOCK))) {
        uint32_t info = (uint32_t)iosb->Information;
        if (info == 0 || info > outSize) info = outSize;
        ApplyIoctlSpoof((int)code, static_cast<const uint8_t*>(inBuf), inSize,
                        static_cast<uint8_t*>(outBuf), info);
    }
    return st;
}

typedef BOOL (WINAPI *FnGetVolumeInformationW)(LPCWSTR, LPWSTR, DWORD, LPDWORD, LPDWORD, LPDWORD, LPWSTR, DWORD);
BOOL WINAPI Hook_GetVolumeInformationW(LPCWSTR root, LPWSTR vol, DWORD volSz, LPDWORD serial,
                                       LPDWORD maxComp, LPDWORD flags, LPWSTR fs, DWORD fsSz) {
    if (!g_origGetVolumeInformationW) return FALSE;
    auto fn = reinterpret_cast<FnGetVolumeInformationW>(g_origGetVolumeInformationW);
    BOOL ok = fn(root, vol, volSz, serial, maxComp, flags, fs, fsSz);
    if (ok && serial) *serial = SpoofSerial32(*serial);
    return ok;
}

typedef BOOL (WINAPI *FnGetVolumeInformationA)(LPCSTR, LPSTR, DWORD, LPDWORD, LPDWORD, LPDWORD, LPSTR, DWORD);
BOOL WINAPI Hook_GetVolumeInformationA(LPCSTR root, LPSTR vol, DWORD volSz, LPDWORD serial,
                                       LPDWORD maxComp, LPDWORD flags, LPSTR fs, DWORD fsSz) {
    if (!g_origGetVolumeInformationA) return FALSE;
    auto fn = reinterpret_cast<FnGetVolumeInformationA>(g_origGetVolumeInformationA);
    BOOL ok = fn(root, vol, volSz, serial, maxComp, flags, fs, fsSz);
    if (ok && serial) *serial = SpoofSerial32(*serial);
    return ok;
}

typedef NTSTATUS (WINAPI *FnNtQueryVolumeInformationFile)(HANDLE, IO_STATUS_BLOCK*, PVOID, ULONG, ULONG);
NTSTATUS WINAPI Hook_NtQueryVolumeInformationFile(HANDLE h, IO_STATUS_BLOCK* iosb, PVOID info, ULONG len, ULONG cls) {
    if (!g_origNtQueryVolumeInformationFile) return (NTSTATUS)0xC0000001L;
    auto fn = reinterpret_cast<FnNtQueryVolumeInformationFile>(g_origNtQueryVolumeInformationFile);
    NTSTATUS st = fn(h, iosb, info, len, cls);
    // 0xa420: status >= 0, FileInformationClass == 1 (FileFsVolumeInformation), buf && len >= 0x10 -> +8 serial
    if ((LONG)st >= 0 && cls == 1 && info && len >= 0x10) {
        uint32_t* serial = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(info) + 8);
        *serial = SpoofSerial32(*serial);
    }
    return st;
}

typedef BOOL (WINAPI *FnGetComputerNameW)(LPWSTR, LPDWORD);
BOOL WINAPI Hook_GetComputerNameW(LPWSTR buf, LPDWORD size) {
    EnsureProfile();
    if (!size) { SetLastError(ERROR_INVALID_PARAMETER); return FALSE; }
    uint32_t len = (uint32_t)g_profile.computerNameWide.size();
    if (!buf || *size <= len) {
        *size = len + 1;
        SetLastError(ERROR_BUFFER_OVERFLOW);  // 0x6F (111) — exact in 0xad00
        return FALSE;
    }
    memcpy(buf, g_profile.computerNameWide.c_str(), (len + 1) * 2);
    *size = len;
    return TRUE;
}

typedef BOOL (WINAPI *FnGetComputerNameExW)(int, LPWSTR, LPDWORD);
BOOL WINAPI Hook_GetComputerNameExW(int type, LPWSTR buf, LPDWORD size) {
    // 0xada0: formats 2 and 6 pass through to original, others spoofed.
    if (((type - 2u) & 0xfffffffbu) == 0) {
        if (!g_origGetComputerNameExW) return FALSE;
        auto fn = reinterpret_cast<FnGetComputerNameExW>(g_origGetComputerNameExW);
        return fn(type, buf, size);
    }
    EnsureProfile();
    if (!size) { SetLastError(ERROR_INVALID_PARAMETER); return FALSE; }
    uint32_t len = (uint32_t)g_profile.computerNameWide.size();
    if (!buf || *size <= len) {
        *size = len + 1;
        SetLastError(ERROR_MORE_DATA);  // 0xEA (234) — exact in 0xada0
        return FALSE;
    }
    memcpy(buf, g_profile.computerNameWide.c_str(), (len + 1) * 2);
    *size = len;
    return TRUE;
}

typedef LONG (WINAPI *FnRegQueryValueExW)(HKEY, LPCWSTR, LPDWORD, LPDWORD, LPBYTE, LPDWORD);
LONG WINAPI Hook_RegQueryValueExW(HKEY k, LPCWSTR name, LPDWORD res, LPDWORD type, LPBYTE data, LPDWORD cb) {
    if (!g_origRegQueryValueExW) return 0x78;
    auto fn = reinterpret_cast<FnRegQueryValueExW>(g_origRegQueryValueExW);
    LONG ret = fn(k, name, res, type, data, cb);
    if (ret == 0 && name && data && cb && *cb != 0) {
        uint32_t t = type ? (uint32_t)*type : 1u;
        RewriteRegistryValueW(name, t, data, *cb);
    }
    return ret;
}

typedef LONG (WINAPI *FnRegQueryValueExA)(HKEY, LPCSTR, LPDWORD, LPDWORD, LPBYTE, LPDWORD);
LONG WINAPI Hook_RegQueryValueExA(HKEY k, LPCSTR name, LPDWORD res, LPDWORD type, LPBYTE data, LPDWORD cb) {
    if (!g_origRegQueryValueExA) return 0x78;
    auto fn = reinterpret_cast<FnRegQueryValueExA>(g_origRegQueryValueExA);
    LONG ret = fn(k, name, res, type, data, cb);
    if (ret == 0 && name && data && cb && *cb != 0) {
        uint32_t t = type ? (uint32_t)*type : 1u;
        RewriteRegistryValueA(name, t, data, *cb);
    }
    return ret;
}

typedef LONG (WINAPI *FnRegGetValueW)(HKEY, LPCWSTR, LPCWSTR, DWORD, LPDWORD, PVOID, LPDWORD);
LONG WINAPI Hook_RegGetValueW(HKEY k, LPCWSTR sub, LPCWSTR name, DWORD flags, LPDWORD type, PVOID data, LPDWORD cb) {
    if (!g_origRegGetValueW) return 0x78;
    auto fn = reinterpret_cast<FnRegGetValueW>(g_origRegGetValueW);
    LONG ret = fn(k, sub, name, flags, type, data, cb);
    if (ret == 0 && name && data && cb && *cb != 0) {
        uint32_t t = type ? (uint32_t)*type : 1u;
        RewriteRegistryValueW(name, t, data, *cb);
    }
    return ret;
}

typedef LONG (WINAPI *FnRegGetValueA)(HKEY, LPCSTR, LPCSTR, DWORD, LPDWORD, PVOID, LPDWORD);
LONG WINAPI Hook_RegGetValueA(HKEY k, LPCSTR sub, LPCSTR name, DWORD flags, LPDWORD type, PVOID data, LPDWORD cb) {
    if (!g_origRegGetValueA) return 0x78;
    auto fn = reinterpret_cast<FnRegGetValueA>(g_origRegGetValueA);
    LONG ret = fn(k, sub, name, flags, type, data, cb);
    if (ret == 0 && name && data && cb && *cb != 0) {
        uint32_t t = type ? (uint32_t)*type : 1u;
        RewriteRegistryValueA(name, t, data, *cb);
    }
    return ret;
}

typedef BOOL (WINAPI *FnGetUserNameW)(LPWSTR, LPDWORD);
BOOL WINAPI Hook_GetUserNameW(LPWSTR buf, LPDWORD size) {
    EnsureProfile();
    if (!size) { SetLastError(0x57); return FALSE; }  // ERROR_INVALID_PARAMETER (87)
    uint32_t len = (uint32_t)g_profile.userNameWide.size();
    uint32_t need = len + 1;
    if (!buf || *size < need) {
        *size = need;
        SetLastError(0x7A);  // ERROR_INSUFFICIENT_BUFFER (122) — exact in 0xae70
        return FALSE;
    }
    memcpy(buf, g_profile.userNameWide.c_str(), need * 2);
    *size = need;
    return TRUE;
}

typedef BOOL (WINAPI *FnConvertSidW)(void*, LPWSTR*);
BOOL WINAPI Hook_ConvertSidToStringSidW(void* sid, LPWSTR* out) {
    if (!g_origConvertSidToStringSidW) return FALSE;
    auto fn = reinterpret_cast<FnConvertSidW>(g_origConvertSidToStringSidW);
    BOOL ok = fn(sid, out);
    if (ok && out && *out && wcsncmp(*out, L"S-1-5-21-", 9) == 0) {
        wchar_t* lastDash = wcsrchr(*out, L'-');
        if (lastDash) {
            EnsureProfile();
            wchar_t buf[192]{};
            // Format from binary at 0x39188: S-1-5-21-%u-%u... + RID suffix after last dash
            swprintf(buf, 192, L"S-1-5-21-%u-%u-%u%ls", g_profile.sidPart1, g_profile.sidPart2, g_profile.sidPart3, lastDash);
            size_t bytes = (wcslen(buf) + 1) * 2;
            wchar_t* mem = static_cast<wchar_t*>(LocalAlloc(LPTR, (UINT)bytes));
            if (mem) {
                memcpy(mem, buf, bytes);
                LocalFree(*out);  // LSA strings are LocalAlloc-allocated
                *out = mem;
            }
        }
    }
    return ok;
}

typedef BOOL (WINAPI *FnConvertSidA)(void*, LPSTR*);
BOOL WINAPI Hook_ConvertSidToStringSidA(void* sid, LPSTR* out) {
    if (!g_origConvertSidToStringSidA) return FALSE;
    auto fn = reinterpret_cast<FnConvertSidA>(g_origConvertSidToStringSidA);
    BOOL ok = fn(sid, out);
    if (ok && out && *out && strncmp(*out, "S-1-5-21-", 9) == 0) {
        char* lastDash = strrchr(*out, '-');
        if (lastDash) {
            EnsureProfile();
            char buf[192]{};
            snprintf(buf, sizeof(buf), "S-1-5-21-%u-%u-%u%s", g_profile.sidPart1, g_profile.sidPart2, g_profile.sidPart3, lastDash);
            size_t bytes = strlen(buf) + 1;
            char* mem = static_cast<char*>(LocalAlloc(LPTR, (UINT)bytes));
            if (mem) {
                memcpy(mem, buf, bytes);
                LocalFree(*out);
                *out = mem;
            }
        }
    }
    return ok;
}

typedef ULONG (WINAPI *FnGetAdaptersAddresses)(ULONG, ULONG, PVOID, IP_ADAPTER_ADDRESSES*, PULONG);
ULONG WINAPI Hook_GetAdaptersAddresses(ULONG fam, ULONG flags, PVOID res, IP_ADAPTER_ADDRESSES* addr, PULONG size) {
    if (!g_origGetAdaptersAddresses) return 0x78;
    auto fn = reinterpret_cast<FnGetAdaptersAddresses>(g_origGetAdaptersAddresses);
    ULONG ret = fn(fam, flags, res, addr, size);
    if (ret == 0) {
        for (IP_ADAPTER_ADDRESSES* cur = addr; cur; cur = cur->Next) {
            if (cur->PhysicalAddressLength >= 6 && cur->PhysicalAddressLength <= 8) {
                SpoofMac6(cur->PhysicalAddress);
            }
        }
    }
    return ret;
}

typedef DWORD (WINAPI *FnGetAdaptersInfo)(IP_ADAPTER_INFO*, PULONG);
DWORD WINAPI Hook_GetAdaptersInfo(IP_ADAPTER_INFO* info, PULONG size) {
    if (!g_origGetAdaptersInfo) return 0x78;
    auto fn = reinterpret_cast<FnGetAdaptersInfo>(g_origGetAdaptersInfo);
    DWORD ret = fn(info, size);
    if (ret == 0) {
        for (IP_ADAPTER_INFO* cur = info; cur; cur = cur->Next) {
            if (cur->AddressLength >= 6 && cur->AddressLength <= 8) {
                SpoofMac6(cur->Address);
            }
        }
    }
    return ret;
}

typedef DWORD (WINAPI *FnGetIpNetTable)(PMIB_IPNETTABLE, PULONG, BOOL);
DWORD WINAPI Hook_GetIpNetTable(PMIB_IPNETTABLE table, PULONG size, BOOL sort) {
    if (!g_origGetIpNetTable) return 0x78;
    auto fn = reinterpret_cast<FnGetIpNetTable>(g_origGetIpNetTable);
    DWORD ret = fn(table, size, sort);
    if (ret == 0 && table) {
        for (DWORD i = 0; i < table->dwNumEntries; ++i) {
            MIB_IPNETROW& row = table->table[i];
            if (row.dwPhysAddrLen == 6) SpoofMac6(row.bPhysAddr);
        }
    }
    return ret;
}

typedef BOOL (WINAPI *FnSetupDiGetDeviceInstanceIdW)(HDEVINFO, PSP_DEVINFO_DATA, PWSTR, DWORD, PDWORD);
BOOL WINAPI Hook_SetupDiGetDeviceInstanceIdW(HDEVINFO dev, PSP_DEVINFO_DATA dd, PWSTR buf, DWORD sz, PDWORD req) {
    if (!g_origSetupDiGetDeviceInstanceIdW) return FALSE;
    auto fn = reinterpret_cast<FnSetupDiGetDeviceInstanceIdW>(g_origSetupDiGetDeviceInstanceIdW);
    BOOL ok = fn(dev, dd, buf, sz, req);
    if (ok && buf && sz != 0) {
        size_t len = wcsnlen(buf, sz);
        ScrambleBuffer(reinterpret_cast<uint8_t*>(buf), len * 2, 0x53455449ULL);  // tag 'ITES' from 0xa900
    }
    return ok;
}

typedef BOOL (WINAPI *FnSetupDiGetDeviceRegistryPropertyW)(HDEVINFO, PSP_DEVINFO_DATA, DWORD, PDWORD, PBYTE, DWORD, PDWORD);
BOOL WINAPI Hook_SetupDiGetDeviceRegistryPropertyW(HDEVINFO dev, PSP_DEVINFO_DATA dd, DWORD prop,
                                                  PDWORD type, PBYTE buf, DWORD sz, PDWORD req) {
    if (!g_origSetupDiGetDeviceRegistryPropertyW) return FALSE;
    auto fn = reinterpret_cast<FnSetupDiGetDeviceRegistryPropertyW>(g_origSetupDiGetDeviceRegistryPropertyW);
    BOOL ok = fn(dev, dd, prop, type, buf, sz, req);
    // 0xa980: prop == 0x24 and buffer size == 0x10 -> hash 16 bytes with tag 0x434f4e54
    if (ok && buf && sz > 1 && prop == 0x24 && sz == 0x10) {
        ScrambleBuffer(buf, 16, 0x434f4e54ULL);
    }
    return ok;
}

typedef BOOL (WINAPI *FnSetupDiGetDevicePropertyW)(HDEVINFO, PSP_DEVINFO_DATA, const void*, PDEVPROPTYPE, PBYTE, DWORD, PDWORD, DWORD);
BOOL WINAPI Hook_SetupDiGetDevicePropertyW(HDEVINFO dev, PSP_DEVINFO_DATA dd, const void* key,
                                          PDEVPROPTYPE type, PBYTE buf, DWORD sz, PDWORD req, DWORD flags) {
    if (!g_origSetupDiGetDevicePropertyW) return FALSE;
    auto fn = reinterpret_cast<FnSetupDiGetDevicePropertyW>(g_origSetupDiGetDevicePropertyW);
    BOOL ok = fn(dev, dd, key, type, buf, sz, req, flags);
    // 0xab40: propType == 0x0D and propBufferSize == 0x10 -> hash 16 bytes with tag 0x44455647
    if (ok && buf && type && sz != 0 && *type == 0x0D && sz == 0x10) {
        ScrambleBuffer(buf, 16, 0x44455647ULL);
    }
    return ok;
}

// Generic inline-hook group helper for DLL modules (mirrors per-DLL once flags in 0xb140).
struct DllHookGroup {
    const char* dll;
    bool* flag;
    struct Entry { const char* name; void* hook; void** orig; };
    const Entry* entries;
    size_t count;
};

bool InstallGroup(const DllHookGroup& g) {
    if (*g.flag) return false;
    HMODULE h = GetModuleHandleA(g.dll);
    if (!h) return false;
    *g.flag = true;
    for (size_t i = 0; i < g.count; ++i) {
        if (*g.entries[i].orig) continue;
        FARPROC p = GetProcAddress(h, g.entries[i].name);
        if (p) ihook::Install((void*)p, g.entries[i].hook, g.entries[i].orig);
    }
    return true;
}

}  // namespace

MachineProfile& Profile() {
    EnsureProfile();
    return g_profile;
}

uint64_t GlobalSeed() {
    EnsureProfile();
    return g_seed;
}

uint32_t SpoofSerial32(uint32_t original) {
    uint8_t b[4] = { (uint8_t)(original & 0xFF), (uint8_t)((original >> 8) & 0xFF),
                     (uint8_t)((original >> 16) & 0xFF), (uint8_t)((original >> 24) & 0xFF) };
    uint64_t h = prng::FnvSplitMix(b, 4, GlobalSeed(), 0xcbf29ce4d26d6f17ULL);
    uint32_t r = (uint32_t)(h & 0xFFFFFFFFULL);
    return r != 0 ? r : 0x4A19E301u;  // exact fallback constant 0x4a19e301 from 0x8bb0
}

void SpoofMac6(uint8_t mac[6]) {
    if (!mac) return;
    bool all_zero = true;
    for (int i = 0; i < 6; ++i) if (mac[i]) all_zero = false;
    if (all_zero) return;

    uint64_t v = prng::FnvSplitMix(mac, 6, GlobalSeed(), 0xcbf29ce4c963607aULL);
    for (int i = 0; i < 6; ++i) {
        mac[i] = (uint8_t)(v >> ((i & 7) * 8));
    }
    mac[0] = (mac[0] & 0xFE) | 0x02;  // clear multicast, set locally administered
}

void ScrambleBuffer(uint8_t* buf, size_t len, uint64_t tag) {
    if (!buf || !len) return;
    uint64_t state = (GlobalSeed() ^ tag ^ 0xcbf29ce484222325ULL) | 1ULL;
    prng::SplitMix64 rng(state);
    // Hex string values keep hex character form (matching 0xd3f0 hex-branch); binary bytes get mixed.
    size_t hexChars = 0;
    for (size_t i = 0; i < len; ++i) {
        uint8_t c = buf[i];
        if ((c >= '0' && c <= '9') || (c >= 'A' && c <= 'F') || (c >= 'a' && c <= 'f')) ++hexChars;
    }
    bool hexMode = (hexChars > 3) && (hexChars + 8 > len / 2);
    if (hexMode) {
        static const char* up = "0123456789ABCDEF";
        static const char* lo = "0123456789abcdef";
        for (size_t i = 0; i < len; ++i) {
            uint8_t c = buf[i];
            if (c >= '0' && c <= '9') buf[i] = up[rng.Below(16) % 10];  // digits stay digits
            else if (c >= 'A' && c <= 'F') buf[i] = up[rng.Below(16)];
            else if (c >= 'a' && c <= 'f') buf[i] = lo[rng.Below(16)];
        }
    } else {
        for (size_t i = 0; i < len; ++i) {
            uint8_t v = (uint8_t)(rng.Next() & 0xFF);
            buf[i] = v;
        }
    }
}

void RewriteRegistryValueW(const wchar_t* valueName, uint32_t type, void* data, uint32_t bytes) {
    std::string narrow;
    if (valueName) {
        for (const wchar_t* p = valueName; *p && narrow.size() < 95; ++p) {
            narrow.push_back((char)tolower((unsigned int)(*p & 0x7F)));
        }
    }
    DoRegRewrite(narrow, type, data, bytes, true);
}

void RewriteRegistryValueA(const char* valueName, uint32_t type, void* data, uint32_t bytes) {
    DoRegRewrite(LowerA(valueName), type, data, bytes, false);
}

void PatchSmbiosRaw(uint8_t* buf, uint32_t returnedSize, uint32_t bufSize) {
    if (!buf || returnedSize <= 8 || returnedSize > bufSize) return;
    uint32_t length = *(uint32_t*)(buf + 4);  // RawSMBIOSData.Length at offset 4 (from 0x9dd0)
    uint32_t avail = returnedSize - 8;
    if (length < avail) avail = length;
    uint8_t* start = buf + 8;
    uint8_t* end = start + avail;
    size_t replaced = 0;

    uint8_t* p = start;
    while (p + 4 <= end) {
        uint8_t type = p[0];
        uint8_t slen = p[1];
        if (slen < 4 || p + slen > end) break;
        if (type == 0x7F) break;

        uint8_t* strs = p + slen;
        // Walk NUL-terminated string set until double NUL within table bounds.
        while (strs < end && *strs != 0) {
            char* s = reinterpret_cast<char*>(strs);
            size_t sl = strnlen(s, (size_t)(end - strs));
            std::string cur(s, sl);
            const char* rep = nullptr;
            std::string dyn;
            if (cur == "To be filled by O.E.M.") {
                // Alternate between manufacturer / serial based on structure type
                rep = (type == 1) ? g_profile.smbiosProduct.c_str() : g_profile.smbiosManufacturer.c_str();
            } else if (cur == "Default string") {
                rep = g_profile.smbiosBaseboard.c_str();
            } else if (type == 1 && sl >= 10 && cur.find('-') != std::string::npos) {
                // System Information serial slot (type 1, string set 4th string)
                size_t idx = 1;
                const uint8_t* q = p + slen;
                while (q < strs && *q != 0) { q += strlen((const char*)q) + 1; ++idx; }
                (void)idx;
            }
            if (rep) {
                size_t n = strlen(rep) < sl ? strlen(rep) : sl;
                memset(s, ' ', sl);
                memcpy(s, rep, n);
                ++replaced;
            }
            strs += sl + 1;
        }
        // Next structure begins after the double-NUL terminating string set.
        uint8_t* next = strs;
        while (next < end) {
            if (*next == 0) { ++next; break; }
            next += strlen(reinterpret_cast<char*>(next)) + 1;
        }
        if (next <= p) break;
        p = next;
    }
    (void)replaced;
}

void ApplyIoctlSpoof(int code, const uint8_t* inBuf, uint32_t inSize,
                     uint8_t* outBuf, uint32_t outSize) {
    if (!outBuf || !outSize) return;

    if (code == 0x2D1400) {  // IOCTL_STORAGE_QUERY_PROPERTY
        if (outSize > 0x27 && inBuf && inSize >= 8 && *(const uint32_t*)inBuf == 0) {
            // StorageDeviceDescriptor: ProductIdOffset at +16, SerialNumberOffset at +24
            uint32_t serialOff = *(const uint32_t*)(outBuf + 24);
            uint32_t prodOff = *(const uint32_t*)(outBuf + 16);
            if (serialOff != 0 && serialOff < outSize) {
                uint32_t maxLen = outSize - serialOff;
                uint32_t sLen = (uint32_t)strnlen((const char*)(outBuf + serialOff), maxLen);
                if (sLen > 0) ScrambleBuffer(outBuf + serialOff, sLen, 0x53455231ULL);  // 'RES1'
            }
            if (prodOff != 0 && prodOff < outSize) {
                uint32_t maxLen = outSize - prodOff;
                uint32_t sLen = (uint32_t)strnlen((const char*)(outBuf + prodOff), maxLen);
                if (sLen > 0) ScrambleBuffer(outBuf + prodOff, sLen, 0x50524F32ULL);  // 'PRO2'
            }
        }
    } else if (code == 0x7C088) {  // SMART data IOCTL (0x7c088 in 0x93f0)
        if (outSize > 0x20F) ScrambleBuffer(outBuf + 0x24, 0x14, 0x534D5254ULL);  // 'SMRT'
    } else if (code == 0x90064) {
        if (outSize > 7) {
            uint64_t v = *(uint64_t*)outBuf;
            uint8_t bytes[8];
            for (int i = 0; i < 8; ++i) bytes[i] = (uint8_t)(v >> (i * 8));
            uint64_t mixed = prng::FnvSplitMix(bytes, 8, GlobalSeed(), 0xcbf29ce4842b23d1ULL);
            uint32_t lo = SpoofSerial32((uint32_t)(v & 0xFFFFFFFFULL));
            uint64_t nv = (mixed & 0xFFFFFFFF00000000ULL) | lo;
            memcpy(outBuf, &nv, 8);
        }
    } else if (code == 0x170002) {
        if (outSize == 6 && inBuf && inSize > 3) {
            uint32_t in0 = *(const uint32_t*)inBuf;
            if ((uint32_t)(in0 + 0xFEFEFEFFu) < 2) SpoofMac6(outBuf);
        }
    }
}

int InstallHwidHooks() {
    EnsureProfile();
    static bool fKernel32 = false, fNtdll = false, fAdvapi = false, fIphlp = false, fSetup = false;

    static const DllHookGroup::Entry kK32[] = {
        {"GetSystemFirmwareTable", (void*)&Hook_GetSystemFirmwareTable, &g_origGetSystemFirmwareTable},
        {"DeviceIoControl", (void*)&Hook_DeviceIoControl, &g_origDeviceIoControl},
        {"GetVolumeInformationW", (void*)&Hook_GetVolumeInformationW, &g_origGetVolumeInformationW},
        {"GetVolumeInformationA", (void*)&Hook_GetVolumeInformationA, &g_origGetVolumeInformationA},
        {"GetComputerNameW", (void*)&Hook_GetComputerNameW, &g_origGetComputerNameW},
        {"GetComputerNameExW", (void*)&Hook_GetComputerNameExW, &g_origGetComputerNameExW},
    };
    static const DllHookGroup::Entry kNtdll[] = {
        {"NtDeviceIoControlFile", (void*)&Hook_NtDeviceIoControlFile, &g_origNtDeviceIoControlFile},
        {"NtQueryVolumeInformationFile", (void*)&Hook_NtQueryVolumeInformationFile, &g_origNtQueryVolumeInformationFile},
    };
    static const DllHookGroup::Entry kAdv[] = {
        {"RegQueryValueExW", (void*)&Hook_RegQueryValueExW, &g_origRegQueryValueExW},
        {"RegQueryValueExA", (void*)&Hook_RegQueryValueExA, &g_origRegQueryValueExA},
        {"RegGetValueW", (void*)&Hook_RegGetValueW, &g_origRegGetValueW},
        {"RegGetValueA", (void*)&Hook_RegGetValueA, &g_origRegGetValueA},
        {"GetUserNameW", (void*)&Hook_GetUserNameW, &g_origGetUserNameW},
        {"ConvertSidToStringSidW", (void*)&Hook_ConvertSidToStringSidW, &g_origConvertSidToStringSidW},
        {"ConvertSidToStringSidA", (void*)&Hook_ConvertSidToStringSidA, &g_origConvertSidToStringSidA},
    };
    static const DllHookGroup::Entry kIph[] = {
        {"GetAdaptersAddresses", (void*)&Hook_GetAdaptersAddresses, &g_origGetAdaptersAddresses},
        {"GetAdaptersInfo", (void*)&Hook_GetAdaptersInfo, &g_origGetAdaptersInfo},
        {"GetIpNetTable", (void*)&Hook_GetIpNetTable, &g_origGetIpNetTable},
    };
    static const DllHookGroup::Entry kSetup[] = {
        {"SetupDiGetDeviceInstanceIdW", (void*)&Hook_SetupDiGetDeviceInstanceIdW, &g_origSetupDiGetDeviceInstanceIdW},
        {"SetupDiGetDeviceRegistryPropertyW", (void*)&Hook_SetupDiGetDeviceRegistryPropertyW, &g_origSetupDiGetDeviceRegistryPropertyW},
        {"SetupDiGetDevicePropertyW", (void*)&Hook_SetupDiGetDevicePropertyW, &g_origSetupDiGetDevicePropertyW},
    };

    size_t total_before = ihook::InstalledCount();
    InstallGroup({"kernel32.dll", &fKernel32, kK32, 6});
    InstallGroup({"ntdll.dll", &fNtdll, kNtdll, 2});
    InstallGroup({"advapi32.dll", &fAdvapi, kAdv, 7});
    // iphlpapi/setupapi are often not loaded yet in the game process; load via GetModuleHandle first,
    // and hook immediately when present (GetProcAddress hooks in iat_hook also re-trigger InstallHwidHooks).
    InstallGroup({"iphlpapi.dll", &fIphlp, kIph, 3});
    InstallGroup({"setupapi.dll", &fSetup, kSetup, 3});

    size_t installed = ihook::InstalledCount() - total_before;
    emu_log::Write("EAC:HWID_HOOKS installed=%d", (int)installed);
    return (int)installed;
}

}  // namespace hwid
