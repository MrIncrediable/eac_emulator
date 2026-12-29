// Offline unit tests for pure helper logic (no pipe server needed).
// Validates: JSON format, PRNG profile shape, SID rewrite, SMBIOS string patch, EOS enum values.
#include "eos_hooks.h"
#include "hwid_spoofer.h"
#include "signature_gate.h"

#include <cassert>
#include <cstdio>
#include <cstdarg>
#include <string>
#include <vector>

int main() {
    // 1. JSON ticket payload matches exact original field layout.
    std::string j = eos::BuildPlayTicketJson("U123", 6, "IDTOKEN");
    printf("json: %s\n", j.c_str());
    assert(j == "{\"userToken\":\"U123\",\"credType\":6,\"idToken\":\"IDTOKEN\"}");

    // 2. EOS error codes match official SDK values.
    assert(EOS_Success == 0);
    assert(EOS_NotFound == 18);
    assert(EOS_InvalidParameters == 10);

    // 3. HWID generator produces exact shapes.
    hwid::MachineProfile p = hwid::GenerateProfile();
    printf("pc=%s player=%s sid=%s bios=%s\n", p.computerName.c_str(), p.steamPlayerName.c_str(),
           p.sidString.c_str(), p.systemBiosDate.c_str());
    assert(p.computerName.rfind("DESKTOP-", 0) == 0 && p.computerName.size() == 15);
    assert(p.steamPlayerName.rfind("Player", 0) == 0 && p.steamPlayerName.size() == 10);
    assert(p.sidString.rfind("S-1-5-21-", 0) == 0);

    std::vector<std::string> keys = hwid::SpoofedRegistryValues();
    assert(keys.size() == 8);

    // 4. SMBIOS placeholder patcher replaces OEM strings.
    const char raw[] = "To be filled by O.E.M.\0Default string\0";
    std::vector<uint8_t> buf(raw, raw + sizeof(raw));
    int replaced = hwid::PatchSmbiosTableStrings(buf, p);
    assert(replaced == 2);

    // 5. SID suffix preservation (extra RID component kept).
    std::string sid = hwid::SpoofSidString("S-1-5-21-100-200-300-500", p);
    printf("spoofed sid: %s\n", sid.c_str());
    assert(sid.rfind(p.sidString, 0) == 0);
    assert(sid.substr(sid.size() - 4) == "-500");

    // 6. Signature gate rejects invalid signature cleanly.
    std::vector<uint8_t> kb(16, 1), payload(32, 2), sig(64, 3);
    assert(!gate::CheckPlayAuthorization(kb, payload, sig));

    printf("ALL TESTS PASSED\n");
    return 0;
}
