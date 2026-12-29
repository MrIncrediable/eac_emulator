#include "iat_hook.h"
#include "hwid_spoofer.h"
#include "eos_hooks.h"

#include <vector>
#include <algorithm>

namespace iat {

namespace {

void* g_origLoadLibraryA = nullptr;
void* g_origLoadLibraryW = nullptr;
void* g_origLoadLibraryExW = nullptr;
void* g_origGetProcAddress = nullptr;

struct IatPatchRecord { HMODULE module; ULONG_PTR* slot; ULONG_PTR original; };
std::vector<IatPatchRecord> g_records;

void CheckAndHookEosAfterLoad(HMODULE mod, const wchar_t* wname, const char* aname, const char* ldr_log_tag) {
    if (!mod) return;
    hwid::InstallHwidHooks();  // 0xc620 calls 0xb140 on every LoadLibrary return
    bool match = false;
    if (wname && util::EndsWithICaseW(wname, L"EOSSDK-Win64-Shipping.dll")) match = true;
    if (aname && util::EndsWithICaseA(aname, "EOSSDK-Win64-Shipping.dll")) match = true;
    if (match && !eos::IsEosHooked()) {
        emu_log::Write("%s", ldr_log_tag);
        eos::OnModuleLoaded(mod, wname, aname);
    }
}

}  // namespace

FARPROC WINAPI Hook_GetProcAddress(HMODULE hModule, LPCSTR lpProcName) {
    // 0xc860 behavior:
    //  - triggers HWID hook installer if module is tbs.dll or ncrypt.dll (tracked flags)
    //  - triggers EOSSDK hook installer if module is EOSSDK and not yet hooked
    static bool tbs_checked = false, ncrypt_checked = false;
    if (hModule) {
        if (!tbs_checked && hModule == GetModuleHandleA("tbs.dll")) {
            tbs_checked = true;
            hwid::InstallHwidHooks();
        }
        if (!ncrypt_checked && hModule == GetModuleHandleA("ncrypt.dll")) {
            ncrypt_checked = true;
            hwid::InstallHwidHooks();
        }
        if (!eos::IsEosHooked() && hModule == GetModuleHandleA("EOSSDK-Win64-Shipping.dll")) {
            eos::OnModuleLoaded(hModule, L"EOSSDK-Win64-Shipping.dll", nullptr);
        }
    }
    if (g_origGetProcAddress) {
        auto fn = reinterpret_cast<FARPROC (WINAPI*)(HMODULE, LPCSTR)>(g_origGetProcAddress);
        return fn(hModule, lpProcName);
    }
    return GetProcAddress(hModule, lpProcName);
}

HMODULE WINAPI Hook_LoadLibraryA(LPCSTR lpFileName) {
    HMODULE h = g_origLoadLibraryA
        ? reinterpret_cast<HMODULE (WINAPI*)(LPCSTR)>(g_origLoadLibraryA)(lpFileName)
        : LoadLibraryA(lpFileName);
    CheckAndHookEosAfterLoad(h, nullptr, lpFileName, "[LDR] LoadLibraryA loaded EOSSDK-Win64-Shipping.dll");
    return h;
}

HMODULE WINAPI Hook_LoadLibraryW(LPCWSTR lpFileName) {
    HMODULE h = g_origLoadLibraryW
        ? reinterpret_cast<HMODULE (WINAPI*)(LPCWSTR)>(g_origLoadLibraryW)(lpFileName)
        : LoadLibraryW(lpFileName);
    CheckAndHookEosAfterLoad(h, lpFileName, nullptr, "[LDR] LoadLibraryW loaded EOSSDK-Win64-Shipping.dll");
    return h;
}

HMODULE WINAPI Hook_LoadLibraryExW(LPCWSTR lpFileName, HANDLE hFile, DWORD dwFlags) {
    HMODULE h = g_origLoadLibraryExW
        ? reinterpret_cast<HMODULE (WINAPI*)(LPCWSTR, HANDLE, DWORD)>(g_origLoadLibraryExW)(lpFileName, hFile, dwFlags)
        : LoadLibraryExW(lpFileName, hFile, dwFlags);
    CheckAndHookEosAfterLoad(h, lpFileName, nullptr, "[LDR] LoadLibraryExW loaded EOSSDK-Win64-Shipping.dll");
    return h;
}

int HookModule(HMODULE module) {
    if (!module) return 0;
    auto* base = reinterpret_cast<uint8_t*>(module);
    auto* dos = reinterpret_cast<IMAGE_DOS_HEADER*>(base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return 0;
    auto* nt = reinterpret_cast<IMAGE_NT_HEADERS*>(base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) return 0;

    uint32_t impRva = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_IMPORT].VirtualAddress;
    if (!impRva) return 0;

    auto* desc = reinterpret_cast<IMAGE_IMPORT_DESCRIPTOR*>(base + impRva);
    int patched = 0;

    for (size_t d = 0; desc[d].Name != 0; ++d) {
        // Case-insensitive compare with "kernel32.dll" (mirrors helper 0x1d400 in 0xc960).
        const char* dllName = reinterpret_cast<const char*>(base + desc[d].Name);
        auto lower_eq = [](const char* a, const char* b) {
            while (*a && *b) {
                if (tolower((unsigned char)*a) != tolower((unsigned char)*b)) return false;
                ++a; ++b;
            }
            return *a == 0 && *b == 0;
        };
        if (!lower_eq(dllName, "kernel32.dll")) continue;

        uint32_t oftRva = desc[d].OriginalFirstThunk ? desc[d].OriginalFirstThunk : desc[d].FirstThunk;
        auto* oft = reinterpret_cast<ULONG_PTR*>(base + oftRva);
        auto* iat = reinterpret_cast<ULONG_PTR*>(base + desc[d].FirstThunk);

        for (size_t i = 0; oft[i] != 0; ++i) {
            // Skip ordinal imports: high bit set (0x8000000000000000).
            if (static_cast<int64_t>(oft[i]) < 0) continue;
            const char* fname = reinterpret_cast<const char*>(base + (oft[i] & 0x7FFFFFFFFFFFFFFFULL) + 2);

            void* hookFn = nullptr;
            void** origStore = nullptr;
            if (strcmp(fname, "LoadLibraryExW") == 0) { hookFn = (void*)&Hook_LoadLibraryExW; origStore = &g_origLoadLibraryExW; }
            else if (strcmp(fname, "LoadLibraryW") == 0) { hookFn = (void*)&Hook_LoadLibraryW; origStore = &g_origLoadLibraryW; }
            else if (strcmp(fname, "LoadLibraryA") == 0) { hookFn = (void*)&Hook_LoadLibraryA; origStore = &g_origLoadLibraryA; }
            else if (strcmp(fname, "GetProcAddress") == 0) { hookFn = (void*)&Hook_GetProcAddress; origStore = &g_origGetProcAddress; }
            if (!hookFn) continue;

            if (iat[i] == reinterpret_cast<ULONG_PTR>(hookFn)) continue;

            if (*origStore == nullptr) *origStore = reinterpret_cast<void*>(iat[i]);

            DWORD oldProt = 0;
            if (VirtualProtect(&iat[i], sizeof(ULONG_PTR), PAGE_READWRITE, &oldProt)) {
                ULONG_PTR origVal = iat[i];
                iat[i] = reinterpret_cast<ULONG_PTR>(hookFn);
                VirtualProtect(&iat[i], sizeof(ULONG_PTR), oldProt, &oldProt);
                g_records.push_back({module, &iat[i], origVal});
                ++patched;
            }
        }
        break;  // only one kernel32.dll import descriptor per module
    }

    if (patched > 0) emu_log::Write("[IAT] %s kernel32 loader hooks=%d", "module", patched);
    return patched;
}

int UnhookModule(HMODULE module) {
    int restored = 0;
    for (auto& r : g_records) {
        if (r.module != module) continue;
        DWORD oldProt = 0;
        if (VirtualProtect(r.slot, sizeof(ULONG_PTR), PAGE_READWRITE, &oldProt)) {
            *r.slot = r.original;
            VirtualProtect(r.slot, sizeof(ULONG_PTR), oldProt, &oldProt);
            ++restored;
        }
    }
    g_records.erase(std::remove_if(g_records.begin(), g_records.end(),
                                   [module](const IatPatchRecord& r) { return r.module == module; }),
                    g_records.end());
    FlushInstructionCache(GetCurrentProcess(), nullptr, 0);
    return restored;
}

}  // namespace iat
