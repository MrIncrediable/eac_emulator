// Full HWID spoofer — 21 inline hooks across kernel32, ntdll, advapi32, iphlpapi, setupapi.
// Mirrors install_hwid_and_smbios_hooks (0xb140), hook tables 0x39970..0x39c20 and post-original rewriters.
#pragma once

#include "emu_common.h"

#include <string>
#include <vector>

namespace hwid {

struct MachineProfile {
    std::wstring computerNameWide;   // DESKTOP-XXXXXXX (L"DESKTOP-..." style from SplitMix64)
    std::string computerName;
    std::wstring userNameWide;       // PlayerXXXX (matches default L"Player4F21" buffer)
    std::string userName;
    std::string machineGuid;
    std::string hwProfileGuid;
    std::string susClientId;
    std::string machineId;
    std::string computerHardwareId;
    std::string computerHardwareIds;
    std::string installationId;
    std::string taskUniqueId;
    std::string systemBiosDate;      // "%02d/%02d/20%02d"
    std::string biosReleaseDate;     // "%02d/%02d/%02d"
    std::string sidString;           // S-1-5-21-x-y
    uint32_t sidPart1;               // DAT_1800400a0 for SID format
    uint32_t sidPart2;               // SID subauthority 2
    uint32_t sidPart3;               // SID subauthority 3
    std::string smbiosManufacturer;
    std::string smbiosProduct;
    std::string smbiosVersion;
    std::string smbiosSerial;
    std::string smbiosBaseboard;
};

// Global persistent profile + SplitMix64 seed (DAT_180040170 equivalent).
MachineProfile& Profile();
uint64_t GlobalSeed();

// Exact hash transforms from binary:
uint32_t SpoofSerial32(uint32_t original);               // FUN_180008bb0
void SpoofMac6(uint8_t mac[6]);                         // FUN_180008a20 (locally administered bit)
void ScrambleBuffer(uint8_t* buf, size_t len, uint64_t tag); // FUN_18000d3f0 style in-place hash mix

// Registry value rewriter (0x9040 / 0x8d50): called AFTER original read succeeds.
void RewriteRegistryValueW(const wchar_t* valueName, uint32_t type, void* data, uint32_t bytes);
void RewriteRegistryValueA(const char* valueName, uint32_t type, void* data, uint32_t bytes);

// SMBIOS RawSMBIOSData ('RSMB') string-set patcher (0x9dd0):
void PatchSmbiosRaw(uint8_t* buf, uint32_t returnedSize, uint32_t bufSize);

// IOCTL output filter (FUN_1800093f0): called AFTER original DeviceIoControl succeeded.
void ApplyIoctlSpoof(int code, const uint8_t* inBuf, uint32_t inSize,
                     uint8_t* outBuf, uint32_t outSize);

// Installs all 21 HWID hooks (idempotent per DLL module, guarded by per-DLL flags like 0xb140).
int InstallHwidHooks();

}  // namespace hwid
