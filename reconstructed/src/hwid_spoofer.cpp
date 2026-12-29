#include "hwid_spoofer.h"

#include <cstdio>
#include <cstdarg>
#include <cstring>

namespace hwid {

namespace {

std::string HexFromRng(prng::SplitMix64& rng, size_t count, bool upper = true) {
    const char* digits = upper ? "0123456789ABCDEF" : "0123456789abcdef";
    std::string out;
    out.reserve(count);
    for (size_t i = 0; i < count; ++i) {
        out.push_back(digits[rng.Below(16)]);
    }
    return out;
}

}  // namespace

MachineProfile GenerateProfile() {
    // Exact seed mixing from RVA 0x8550:
    //   uVar11 = rdtsc ^ GetTickCount64 ^ (pid << 24) ^ prev_state (| 1)
    prng::SplitMix64 rng(prng::MakeSeed() ^ (0x2b992ddfa232ULL | 1ULL));
    MachineProfile p;

    static const char kAlphabet[] = "0123456789ABCDEFGHJKLMNPQRSTUVWXYZ";  // 34 chars (0x22)
    p.computerName = "DESKTOP-";
    for (int i = 0; i < 7; ++i) {
        p.computerName.push_back(kAlphabet[rng.Below(34)]);
    }

    p.steamPlayerName = "Player" + HexFromRng(rng, 4, true);  // matches "Player4F21" pattern

    auto guid = [&]() {
        std::string s = HexFromRng(rng, 32, false);
        s[12] = '4';  // version 4 style nibble
        return s.substr(0, 8) + "-" + s.substr(8, 4) + "-" + s.substr(12, 4) + "-" +
               s.substr(16, 4) + "-" + s.substr(20, 12);
    };
    p.machineGuid = guid();
    p.hwProfileGuid = guid();
    p.susClientId = guid();
    p.installationId = guid();
    p.machineId = HexFromRng(rng, 32, false);
    p.computerHardwareId = guid();
    p.computerHardwareIds = guid() + " " + guid();
    p.taskUniqueId = guid();

    unsigned month = 1 + rng.Below(12);
    unsigned day = 1 + rng.Below(28);
    unsigned year2 = 19 + rng.Below(6);  // 2019..2024 BIOS date window
    char dbuf[32];
    snprintf(dbuf, sizeof(dbuf), "%02d/%02d/20%02d", day, month, year2);
    p.systemBiosDate = dbuf;
    snprintf(dbuf, sizeof(dbuf), "%02d/%02d/%02d", month, day, year2);
    p.biosReleaseDate = dbuf;

    char sbuf[64];
    snprintf(sbuf, sizeof(sbuf), "S-1-5-21-%u-%u-%u", 100000000u + rng.Below(900000000u),
             100000000u + rng.Below(900000000u), 100000000u + rng.Below(900000000u));
    p.sidString = sbuf;

    static const char* kVendors[] = {"Dell Inc.", "HP", "LENOVO", "ASUSTeK COMPUTER INC.", "Gigabyte Technology Co., Ltd."};
    p.smbiosManufacturer = kVendors[rng.Below(5)];
    p.smbiosProductName = "System Product Name";
    p.smbiosSystemVersion = "System Version 1.0";
    p.smbiosBaseboard = "Base Board Model";
    return p;
}

const std::vector<std::string>& SpoofedRegistryValues() {
    // Exact registry value strings from RVA 0x38e60..0x39010:
    static const std::vector<std::string> values = {
        "machineguid",
        "hwprofileguid",
        "susclientid",
        "machineid",
        "computerhardwareid",
        "computerhardwareids",
        "installationid",
        "taskuniqueid",
    };
    return values;
}

int PatchSmbiosTableStrings(std::vector<uint8_t>& tableBytes, const MachineProfile& profile) {
    // Original replaces OEM placeholder strings inside SMBIOS string sets in place.
    // Shorter replacements are space-padded so following NUL-separated strings stay aligned.
    struct ReplaceRule { const char* from; std::string to; };
    std::vector<ReplaceRule> rules = {
        {"To be filled by O.E.M.", profile.smbiosManufacturer},
        {"Default string", profile.smbiosBaseboard},
    };

    int replaced = 0;
    for (const auto& r : rules) {
        size_t fromLen = strlen(r.from);
        for (size_t i = 0; i + fromLen <= tableBytes.size(); ++i) {
            if (memcmp(tableBytes.data() + i, r.from, fromLen) == 0) {
                size_t copyLen = std::min(fromLen, r.to.size());
                memset(tableBytes.data() + i, ' ', fromLen);
                memcpy(tableBytes.data() + i, r.to.data(), copyLen);
                ++replaced;
            }
        }
    }
    return replaced;
}

std::string SpoofSidString(const std::string& originalSid, const MachineProfile& profile) {
    // Format in binary: "S-1-5-21-%u-%u-%u%s" — original trailing RID components are preserved.
    // Example: "S-1-5-21-1-2-3-500" -> profile.sidString + "-500"
    std::vector<std::string> parts;
    size_t start = 0;
    while (start <= originalSid.size()) {
        size_t dash = originalSid.find('-', start);
        if (dash == std::string::npos) {
            parts.push_back(originalSid.substr(start));
            break;
        }
        parts.push_back(originalSid.substr(start, dash - start));
        start = dash + 1;
    }
    std::string suffix;
    // parts: [0]=S [1]=1 [2]=5 [3]=21 [4]=subauth1 [5]=subauth2 [6]=subauth3 [7..]=RID
    if (parts.size() > 7) {
        for (size_t i = 7; i < parts.size(); ++i) suffix += "-" + parts[i];
    }
    return profile.sidString + suffix;
}

}  // namespace hwid
