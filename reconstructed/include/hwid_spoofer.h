// HWID / machine fingerprint spoofing helpers — mirrored from hwid_spoof module.
// Verified string templates in binary:
//   "DESKTOP-" + 7 chars from "0123456789ABCDEFGHJKLMNPQRSTUVWXYZ" (mod 0x22 = 34)
//   "Player" + 4 hex uppercase chars (default embedded string is "Player4F21")
//   SID format "S-1-5-21-%u-%u-%u%s", BIOS date format "%02d/%02d/20%02d"
#pragma once

#include "emu_common.h"

#include <string>
#include <vector>

namespace hwid {

struct MachineProfile {
    std::string computerName;         // DESKTOP-XXXXXXX
    std::string steamPlayerName;      // PlayerXXXX
    std::string machineGuid;          // hex guid-like
    std::string hwProfileGuid;        // hex guid-like
    std::string susClientId;          // guid-like
    std::string machineId;            // hex string
    std::string computerHardwareId;   // hex string
    std::string computerHardwareIds;  // list string
    std::string installationId;       // guid-like
    std::string taskUniqueId;         // hex string
    std::string systemBiosDate;       // "%02d/%02d/20%02d"
    std::string biosReleaseDate;      // "%02d/%02d/%02d"
    std::string sidString;            // S-1-5-21-...
    std::string smbiosManufacturer;   // replaces "System Manufacturer" / "To be filled by O.E.M."
    std::string smbiosProductName;    // replaces "System Product Name"
    std::string smbiosSystemVersion;  // replaces "System Version"
    std::string smbiosBaseboard;      // replaces "Base Board Product Name" / "Default string"
};

// Exact SplitMix64 generator recovered from RVA 0x8550 (DESKTOP- + 7 alphabet chars).
MachineProfile GenerateProfile();

// Registry value names hooked by module (exact strings at RVA 0x38e60..0x39010).
const std::vector<std::string>& SpoofedRegistryValues();

// Replaces OEM placeholder strings inside a raw SMBIOS table buffer in place.
int PatchSmbiosTableStrings(std::vector<uint8_t>& tableBytes, const MachineProfile& profile);

// Rewrites a machine SID string ("S-1-5-21-a-b-c[-...]") keeping subdomain suffix (RVA 0xb020 / 0xaf10).
std::string SpoofSidString(const std::string& originalSid, const MachineProfile& profile);

}  // namespace hwid
