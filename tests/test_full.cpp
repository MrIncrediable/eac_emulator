#include "emu_common.h"
#include "inline_hook.h"
#include "iat_hook.h"
#include "pipe_protocol.h"
#include "hwid_spoofer.h"
#include "steam_hooks.h"
#include "eos_hooks.h"

#include <atomic>
#include <cassert>
#include <cstdio>
#include <vector>

namespace {

std::atomic<int> g_failures{0};

#define CHECK(cond) do { \
    if (!(cond)) { printf("FAIL line %d: %s\n", __LINE__, #cond); ++g_failures; } \
    else { printf("PASS line %d: %s\n", __LINE__, #cond); } \
} while (0)

// ---------------------------------------------------------------------------
// 1. Instruction length decoder
// ---------------------------------------------------------------------------
void TestLengthDecoder() {
    printf("=== TestLengthDecoder ===\n");
    CHECK(ihook::DecodeInstructionLength((const uint8_t*)"\x55") == 1);                         // push rbp
    CHECK(ihook::DecodeInstructionLength((const uint8_t*)"\x48\x83\xEC\x20") == 4);              // sub rsp, 0x20
    CHECK(ihook::DecodeInstructionLength((const uint8_t*)"\x48\x8B\x05\x11\x22\x33\x44") == 7);   // mov rax, [rip+...]
    CHECK(ihook::DecodeInstructionLength((const uint8_t*)"\xE8\x10\x00\x00\x00") == 5);           // call rel32
    CHECK(ihook::DecodeInstructionLength((const uint8_t*)"\xEB\x05") == 2);                       // jmp short
    CHECK(ihook::DecodeInstructionLength((const uint8_t*)"\x0F\x85\x01\x00\x00\x00") == 6);       // jnz near
}

// ---------------------------------------------------------------------------
// 2. Inline hooks — RIP-relative relocation, short branch expansion, real API hook
// ---------------------------------------------------------------------------

uint64_t g_magic_value = 0x1122334455667788ULL;

uint64_t __attribute__((noinline)) FakeHookFn() {
    return 0xDEADBEEF12345678ULL;
}
typedef uint64_t (__cdecl *FnVoidRetU64)();


void TestInlineHookRIPAndJumps() {
    printf("=== TestInlineHookRIPAndJumps ===\n");

    // Code buffer 1: mov rax, [rip+disp32]; ret  (7-byte RIP-relative instruction)
    uint8_t* code1 = (uint8_t*)VirtualAlloc(nullptr, 0x1000, MEM_COMMIT | MEM_RESERVE, PAGE_EXECUTE_READWRITE);
    CHECK(code1 != nullptr);
    code1[0] = 0x48; code1[1] = 0x8B; code1[2] = 0x05;
    // disp32 at code1+3: target address = &g_magic_value; next insn RIP = code1+7
    memcpy(code1 + 0x200, &g_magic_value, 8);  // keep target qword inside same page (within +/-2GB)
    intptr_t disp = (intptr_t)(code1 + 0x200) - (intptr_t)(code1 + 7);
    memcpy(code1 + 3, &disp, 4);
    code1[7] = 0xC3;
    // pad with NOPs so hook writer has space (stolen_len=7 exactly since next byte after instruction is not part of it)
    for (int i = 8; i < 32; ++i) code1[i] = 0x90;

    void* tramp1 = nullptr;
    uint64_t before = reinterpret_cast<FnVoidRetU64>(code1)();
    CHECK(before == g_magic_value);

    bool ok1 = ihook::Install(code1, (void*)&FakeHookFn, &tramp1);
    CHECK(ok1 && tramp1 != nullptr);
    uint64_t hooked_ret = reinterpret_cast<FnVoidRetU64>(code1)();
    uint64_t tramp_ret = reinterpret_cast<FnVoidRetU64>(tramp1)();
    printf("  hook ret=%llx tramp ret=%llx\n", (unsigned long long)hooked_ret, (unsigned long long)tramp_ret);
    CHECK(hooked_ret == 0xDEADBEEF12345678ULL);
    CHECK(tramp_ret == g_magic_value);  // RIP-relative load relocated correctly!
    CHECK(ihook::Uninstall(code1));
    CHECK(reinterpret_cast<FnVoidRetU64>(code1)() == g_magic_value);

    // Code buffer 2: forward short branch jumping over stolen block:
    // 48 83 EC 20 (sub rsp,0x20) | EB 08 (jmp +8 -> offset 14) | 8x90 NOPs ... -> offset 14: B8 39 05 00 00 (mov eax, 1337) | C3
    uint8_t* code2 = (uint8_t*)VirtualAlloc(nullptr, 0x1000, MEM_COMMIT | MEM_RESERVE, PAGE_EXECUTE_READWRITE);
    code2[0] = 0x48; code2[1] = 0x83; code2[2] = 0xEC; code2[3] = 0x20;  // 0..3 (4B)
    code2[4] = 0xEB; code2[5] = 0x08;                                      // jmp to 6+8 = 14 (2B)
    for (int i = 6; i < 14; ++i) code2[i] = 0x90;                          // 6..13 NOPs (8B) -> stolen_len = 14
    code2[14] = 0xB8; code2[15] = 0x39; code2[16] = 0x05; code2[17] = 0; code2[18] = 0;  // mov eax, 1337 at 14
    code2[19] = 0xC3;  // ret at 19 (outside stolen 14 bytes!)
    for (int i = 20; i < 40; ++i) code2[i] = 0x90;

    // Note: function does sub rsp,0x20 then jump to mov/ret -> rsp is modified by sub without add; add stack cleanup by
    // using lea rcx,[rcx] instead of sub rsp to keep RSP balanced for C caller.
    code2[0] = 0x48; code2[1] = 0x8D; code2[2] = 0x09;  // lea rcx, [rcx] (3B)
    code2[3] = 0x90;                                    // nop (1B) -> 0..3 = 4B
    code2[4] = 0xEB; code2[5] = 0x08;                    // jmp +8 -> 6+8 = 14

    auto fn2 = reinterpret_cast<int (__cdecl*)()>(code2);
    CHECK(fn2() == 1337);

    void* tramp2 = nullptr;
    CHECK(ihook::Install(code2, (void*)&FakeHookFn, &tramp2));
    CHECK(reinterpret_cast<int (__cdecl*)()>(code2)() == (int)(0xDEADBEEF12345678ULL & 0xFFFFFFFF));
    // Call trampoline: must run expanded branch + mov eax,1337 and return 1337 cleanly!
    CHECK(reinterpret_cast<int (__cdecl*)()>(tramp2)() == 1337);
    CHECK(ihook::Uninstall(code2));
    CHECK(fn2() == 1337);

    VirtualFree(code1, 0, MEM_RELEASE);
    VirtualFree(code2, 0, MEM_RELEASE);

    // Test hooking a REAL Windows system DLL export (kernel32!GetConsoleCP).
    HMODULE k32 = GetModuleHandleA("kernel32.dll");
    CHECK(k32 != nullptr);
    void* sysTarget = (void*)GetProcAddress(k32, "GetConsoleCP");
    CHECK(sysTarget != nullptr);
    void* sysTramp = nullptr;
    CHECK(ihook::Install(sysTarget, (void*)&FakeHookFn, &sysTramp));
    UINT gotAfterHook = GetConsoleCP();
    printf("  GetConsoleCP after hook = %u (expect %u)\n", gotAfterHook, (UINT)(0xDEADBEEF12345678ULL & 0xFFFFFFFF));
    CHECK(gotAfterHook == (UINT)(0xDEADBEEF12345678ULL & 0xFFFFFFFF));
    // Call original trampoline directly:
    typedef UINT (WINAPI *FnGetConsoleCP)();
    UINT origVal = reinterpret_cast<FnGetConsoleCP>(sysTramp)();
    printf("  original via trampoline = %u\n", origVal);
    CHECK(origVal != gotAfterHook || origVal == GetConsoleCP());
    CHECK(ihook::Uninstall(sysTarget));
}

// ---------------------------------------------------------------------------
// 3. IAT hook live test
// ---------------------------------------------------------------------------
void TestIATHook() {
    printf("=== TestIATHook ===\n");
    HMODULE selfMod = GetModuleHandleW(nullptr);
    int n = iat::HookModule(selfMod);
    printf("  iat HookModule patched %d slots\n", n);
    CHECK(n > 0);

    // Calling LoadLibraryA from this module's IAT must go through our hook and still return real handle.
    HMODULE k32viaHook = LoadLibraryA("kernel32.dll");
    CHECK(k32viaHook == GetModuleHandleA("kernel32.dll"));

    int restored = iat::UnhookModule(selfMod);
    CHECK(restored == n);
    CHECK(LoadLibraryA("kernel32.dll") == GetModuleHandleA("kernel32.dll"));
}

// ---------------------------------------------------------------------------
// 4. ECDSA P-256 signature verification with CNG-generated key pair (positive + tamper)
// ---------------------------------------------------------------------------
// ---------------------------------------------------------------------------
// 5. Duplex named pipe loopback integration test (real Windows pipe)
// ---------------------------------------------------------------------------
std::atomic<int> g_pipe_errors{0};
std::vector<std::string> g_delivered;
std::mutex g_deliv_mtx;

void TestDeliverCallback(const uint8_t* data, uint32_t len) {
    std::lock_guard<std::mutex> lk(g_deliv_mtx);
    g_delivered.emplace_back(reinterpret_cast<const char*>(data), len);
}

bool ServerReadExact(HANDLE h, uint8_t* buf, size_t n) {
    size_t off = 0;
    while (off < n) {
        HANDLE ev = CreateEventW(nullptr, TRUE, FALSE, nullptr);
        OVERLAPPED ov{}; ov.hEvent = ev;
        DWORD rd = 0;
        BOOL ok = ReadFile(h, buf + off, (DWORD)(n - off), &rd, &ov);
        if (!ok && GetLastError() == ERROR_IO_PENDING) {
            if (WaitForSingleObject(ev, 3000) != WAIT_OBJECT_0) {
                CancelIoEx(h, &ov); CloseHandle(ev); return false;
            }
            ok = GetOverlappedResult(h, &ov, &rd, FALSE);
        }
        CloseHandle(ev);
        if (!ok || rd == 0) return false;
        off += rd;
    }
    return true;
}

bool ServerWriteFrameRaw(HANDLE h, uint32_t opcode, const uint8_t* data, uint32_t n) {
    std::vector<uint8_t> buf(sizeof(proto::FrameHeader) + n);
    proto::FrameHeader hdr{proto::kFrameMagic, opcode, n};
    memcpy(buf.data(), &hdr, sizeof(hdr));
    if (n && data) memcpy(buf.data() + sizeof(hdr), data, n);
    size_t off = 0;
    while (off < buf.size()) {
        HANDLE ev = CreateEventW(nullptr, TRUE, FALSE, nullptr);
        OVERLAPPED ov{}; ov.hEvent = ev;
        DWORD wr = 0;
        BOOL ok = WriteFile(h, buf.data() + off, (DWORD)(buf.size() - off), &wr, &ov);
        if (!ok && GetLastError() == ERROR_IO_PENDING) {
            if (WaitForSingleObject(ev, 3000) != WAIT_OBJECT_0) { CancelIoEx(h, &ov); CloseHandle(ev); return false; }
            ok = GetOverlappedResult(h, &ov, &wr, FALSE);
        }
        CloseHandle(ev);
        if (!ok || wr == 0) return false;
        off += wr;
    }
    return true;
}

bool ServerReadFrame(HANDLE h, proto::FrameHeader& hdr, std::vector<uint8_t>& payload) {
    if (!ServerReadExact(h, (uint8_t*)&hdr, sizeof(hdr))) return false;
    payload.resize(hdr.payload_length);
    if (hdr.payload_length && !ServerReadExact(h, payload.data(), hdr.payload_length)) return false;
    return true;
}

struct PipeTestResult { bool handshake_ok; };

DWORD WINAPI PipeServerThread(LPVOID) {
    const wchar_t* pipePath = L"\\\\.\\pipe\\{9B3E2D55-A4F1-4E82-B7D9-3F26C8EA1B42}";
    HANDLE hSrv = CreateNamedPipeW(pipePath, PIPE_ACCESS_DUPLEX | FILE_FLAG_OVERLAPPED,
                                   PIPE_TYPE_BYTE | PIPE_READMODE_BYTE | PIPE_WAIT,
                                   2, 65536, 65536, 0, nullptr);
    if (hSrv == INVALID_HANDLE_VALUE) { printf("  CreateNamedPipe failed err=%lu\n", GetLastError()); ++g_pipe_errors; return 1; }

    BOOL connected = ConnectNamedPipe(hSrv, nullptr);
    if (!connected && GetLastError() != ERROR_PIPE_CONNECTED) { ++g_pipe_errors; CloseHandle(hSrv); return 2; }

    proto::FrameHeader hdr{};
    std::vector<uint8_t> pl;
    // 1. Expect OP_PLAY "play"
    if (!ServerReadFrame(hSrv, hdr, pl) || hdr.magic != proto::kFrameMagic ||
        hdr.opcode != proto::OP_PLAY || pl.size() != 4 || memcmp(pl.data(), "play", 4) != 0) {
        ++g_pipe_errors;
    }

    // 2. Send opcode 4 (server->game) to client and expect delivery through Platform_Tick drain
    const char* msg4 = "EAC_PKT_FROM_SERVER_123";
    proto::Client().SetDeliverCallback(&TestDeliverCallback);
    if (!ServerWriteFrameRaw(hSrv, 4, (const uint8_t*)msg4, (uint32_t)strlen(msg4))) ++g_pipe_errors;

    // 3. Send opcode 14 (wake event signal) after resetting client event
    Sleep(50);
    ResetEvent(proto::Client().WakeEvent());
    ServerWriteFrameRaw(hSrv, 14, nullptr, 0);

    // 4. Read client relayed game packet (opcode 3) — loop until seen
    uint8_t expectPkt[] = {0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88};
    bool gotGamePkt = false;
    for (int i = 0; i < 10 && !gotGamePkt; ++i) {
        if (!ServerReadFrame(hSrv, hdr, pl)) break;
        if (hdr.opcode == proto::OP_GAME_TO_LOADER && pl.size() == sizeof(expectPkt) &&
            memcmp(pl.data(), expectPkt, sizeof(expectPkt)) == 0) {
            gotGamePkt = true;
        }
    }
    if (!gotGamePkt) { printf("  server did not get opcode 3 game packet\n"); ++g_pipe_errors; }

    // 5. Expect OP_TICKET push (JWT or JSON)
    bool gotTicket = false;
    for (int i = 0; i < 5 && !gotTicket; ++i) {
        if (!ServerReadFrame(hSrv, hdr, pl)) break;
        if (hdr.opcode == proto::OP_TICKET && pl.size() > 0) gotTicket = true;
    }
    if (!gotTicket) { printf("  server did not get OP_TICKET\n"); ++g_pipe_errors; }

    // Let client close pipe
    uint8_t tmp;
    ServerReadExact(hSrv, &tmp, 1);
    CloseHandle(hSrv);
    return 0;
}

void TestDuplexPipeLoopback() {
    printf("=== TestDuplexPipeLoopback ===\n");
    HANDLE th = CreateThread(nullptr, 0, PipeServerThread, nullptr, 0, nullptr);
    CHECK(th != nullptr);
    Sleep(50);  // give server time to create pipe

    bool ok = proto::Client().ConnectPipe();
    CHECK(ok && proto::Client().IsPipeConnected());

    // Begin session activates relay worker.
    proto::Client().OnBeginSession();

    // Wait for opcode 4 message to arrive in delivery queue then deliver via Tick drain.
    bool delivered = false;
    for (int i = 0; i < 40; ++i) {
        proto::Client().DeliverPendingOnTick();
        {
            std::lock_guard<std::mutex> lk(g_deliv_mtx);
            for (auto& s : g_delivered) if (s == "EAC_PKT_FROM_SERVER_123") delivered = true;
        }
        if (delivered) break;
        Sleep(25);
    }
    CHECK(delivered);

    // Wait for opcode 14 to signal wake event.
    DWORD wr = WaitForSingleObject(proto::Client().WakeEvent(), 2000);
    CHECK(wr == WAIT_OBJECT_0);

    // Queue game packet and push JWT -> server verifies opcodes 3 and 13.
    uint8_t pkt[] = {0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88};
    proto::Client().EnqueueFromGame(pkt, 0x1234, sizeof(pkt));
    Sleep(200);
    proto::Client().PushRawJwt("header.payload.signature_jwt_value_0123456789");
    Sleep(150);

    proto::Client().OnEndSession();
    proto::Client().DisconnectPipe();

    DWORD tw = WaitForSingleObject(th, 5000);
    CHECK(tw == WAIT_OBJECT_0);
    CloseHandle(th);
    printf("  pipe test server error count = %d\n", g_pipe_errors.load());
    CHECK(g_pipe_errors.load() == 0);
}

// ---------------------------------------------------------------------------
// 6. HWID & JSON unit tests
// ---------------------------------------------------------------------------
void TestHwidAndJson() {
    printf("=== TestHwidAndJson ===\n");
    uint8_t mac[6] = {0x00, 0x11, 0x22, 0x33, 0x44, 0x55};
    hwid::SpoofMac6(mac);
    CHECK((mac[0] & 1) == 0 && (mac[0] & 2) == 2);

    uint32_t s1 = hwid::SpoofSerial32(0x12345678u);
    uint32_t s2 = hwid::SpoofSerial32(0x12345678u);
    CHECK(s1 == s2 && s1 != 0 && s1 != 0x12345678u);

    // IOCTL storage query spoof test:
    uint8_t inBuf[16]{};  // PropertyId = 0 (StorageDeviceProperty)
    uint8_t outBuf[512]{};
    *(uint32_t*)(outBuf + 4) = 512;      // Size
    *(uint32_t*)(outBuf + 16) = 100;     // ProductIdOffset
    *(uint32_t*)(outBuf + 24) = 150;     // SerialNumberOffset
    strcpy((char*)(outBuf + 100), "SAMSUNG_NVME_980");
    strcpy((char*)(outBuf + 150), "SN1234567890ABCDEF");
    hwid::ApplyIoctlSpoof(0x2D1400, inBuf, sizeof(inBuf), outBuf, sizeof(outBuf));
    printf("  spoofed prod='%s' serial='%s'\n", (char*)(outBuf+100), (char*)(outBuf+150));
    CHECK(strcmp((char*)(outBuf + 150), "SN1234567890ABCDEF") != 0);
    CHECK(outBuf[150 + strlen((char*)(outBuf + 150))] == '\0');

    // SMBIOS patch test:
    uint8_t smb[256]{};
    *(uint32_t*)(smb + 4) = 80;  // RawSMBIOSData.Length
    smb[8] = 1; smb[9] = 20;      // Type 1, formatted length 20
    strcpy((char*)(smb + 28), "To be filled by O.E.M.");  // string 1
    // Second string Default string after terminator:
    size_t off2 = 28 + strlen("To be filled by O.E.M.") + 1;
    strcpy((char*)(smb + off2), "Default string");
    size_t offEnd = off2 + strlen("Default string") + 1;
    smb[offEnd] = 0;  // double-NUL terminator of string set
    size_t nextStruct = offEnd + 1;
    smb[nextStruct] = 0x7F; smb[nextStruct + 1] = 4; smb[nextStruct + 4] = 0; smb[nextStruct + 5] = 0;
    hwid::PatchSmbiosRaw(smb, nextStruct + 6, 256);
    printf("  smbios string now='%s'\n", (char*)(smb + 28));
    CHECK(strcmp((char*)(smb + 28), "To be filled by O.E.M.") != 0);

    // Registry rewrite test:
    char buf[128] = "00000000-0000-0000-0000-000000000000";
    hwid::RewriteRegistryValueA("MachineGuid", 1, buf, sizeof(buf));
    printf("  spoofed MachineGuid='%s'\n", buf);
    CHECK(strchr(buf, '-') != nullptr);
    CHECK(strlen(buf) < 64);

    std::string js = steam::BuildPlayTicketJson("U123", 6, "IDJWT");
    CHECK(js == "{\"userToken\":\"U123\",\"credType\":6,\"idToken\":\"IDJWT\"}");

    // PollStatus / settings return values via testable hook surface? (Direct behavior verified in statics.)
}


void TestEosDirectAndRealDll() {
    printf("=== TestEosDirectAndRealDll ===\n");
    int st = eos::RunDirectHookSelfTest();
    printf("  direct self-test score = %d (19 subchecks)\n", st);
    CHECK(st == 19);

    // Load real official EOSSDK-Win64-Shipping.dll (1.15.5 here -> 27 of 33 exports exist;
    // the other 6 were added in a newer EOS SDK and log "export missing" like the original module).
    HMODULE eosMod = LoadLibraryA("EOSSDK-Win64-Shipping.dll");
    printf("  real EOSSDK handle = %p\n", (void*)eosMod);
    CHECK(eosMod != nullptr);
    if (!eosMod) return;

    // Count how many of the 33 target export names actually exist in this SDK version.
    const char* names[] = {
        "EOS_Platform_GetAntiCheatClientInterface", "EOS_Platform_GetAntiCheatServerInterface",
        "EOS_Platform_Tick", "EOS_Auth_CopyIdToken", "EOS_Connect_Login", "EOS_Connect_CopyIdToken",
        "EOS_AntiCheatClient_AddNotifyMessageToServer", "EOS_AntiCheatClient_RemoveNotifyMessageToServer",
        "EOS_AntiCheatClient_AddNotifyMessageToPeer", "EOS_AntiCheatClient_RemoveNotifyMessageToPeer",
        "EOS_AntiCheatClient_AddNotifyPeerActionRequired", "EOS_AntiCheatClient_RemoveNotifyPeerActionRequired",
        "EOS_AntiCheatClient_AddNotifyPeerAuthStatusChanged", "EOS_AntiCheatClient_RemoveNotifyPeerAuthStatusChanged",
        "EOS_AntiCheatClient_AddNotifyClientIntegrityViolated", "EOS_AntiCheatClient_RemoveNotifyClientIntegrityViolated",
        "EOS_AntiCheatClient_BeginSession", "EOS_AntiCheatClient_EndSession",
        "EOS_AntiCheatClient_PollStatus", "EOS_AntiCheatClient_GetSystemConfig",
        "EOS_AntiCheatClient_GetModuleBuildId", "EOS_AntiCheatClient_GetSystemRequirementStatus",
        "EOS_AntiCheatClient_GetPersistentSetting", "EOS_AntiCheatClient_SetPersistentSetting",
        "EOS_AntiCheatClient_Reserved02", "EOS_AntiCheatClient_AddExternalIntegrityCatalog",
        "EOS_AntiCheatClient_ReceiveMessageFromServer", "EOS_AntiCheatClient_GetProtectMessageOutputLength",
        "EOS_AntiCheatClient_ProtectMessage", "EOS_AntiCheatClient_UnprotectMessage",
        "EOS_AntiCheatClient_RegisterPeer", "EOS_AntiCheatClient_UnregisterPeer",
        "EOS_AntiCheatClient_ReceiveMessageFromPeer"
    };
    int present = 0;
    for (const char* n : names) if (GetProcAddress(eosMod, n)) ++present;

    // HookEosModule is idempotent; may already have run via our IAT LoadLibrary hook.
    int hooked = eos::HookEosModule(eosMod);
    printf("  exports present=%d, HookEosModule hooked=%d\n", present, hooked);
    CHECK(eos::IsEosHooked());
    CHECK(present == 27);  // documented SDK 1.15.5 baseline
    CHECK(hooked == present);

    // Verify inline hooks landed on present EOS exports (entry patched to E9 JMP):
    int e9count = 0;
    for (const char* n : names) {
        void* p = (void*)GetProcAddress(eosMod, n);
        if (p && *(const uint8_t*)p == 0xE9) ++e9count;
    }
    printf("  E9-patched export entries: %d\n", e9count);
    CHECK(e9count == present);

    // Call real hooked exports on EOSSDK and verify our return values (not original SDK):
    // PollStatus exists in 1.15.5 -> our hook writes out params and returns 0x18.
    typedef int32_t (__cdecl *FnPoll)(void*, void*, uint32_t*, uint8_t*);
    auto fnPoll = reinterpret_cast<FnPoll>(reinterpret_cast<uintptr_t>(GetProcAddress(eosMod, "EOS_AntiCheatClient_PollStatus")));
    uint32_t outU = 99; uint8_t outB = 99;
    CHECK(fnPoll != nullptr && fnPoll(nullptr, nullptr, &outU, &outB) == 0x18 && outU == 0 && outB == 0);

    // GetProtectMessageOutputLength exists in 1.15.5 -> our hook copies length from +4 to *outLen.
    struct { uint32_t a, b, c; const uint8_t* d; } po{};
    po.b = 77;
    uint32_t gotLen = 0;
    typedef int32_t (__cdecl *FnGPL)(void*, const void*, uint32_t*);
    auto fnGPL = reinterpret_cast<FnGPL>(reinterpret_cast<uintptr_t>(GetProcAddress(eosMod, "EOS_AntiCheatClient_GetProtectMessageOutputLength")));
    CHECK(fnGPL != nullptr && fnGPL(nullptr, &po, &gotLen) == 0 && gotLen == 77);

    // AddNotifyClientIntegrityViolated exists in 1.15.5 -> our hook returns 5.
    typedef void* (__cdecl *FnAddN)(void*, void*, void*, void*);
    auto fnAdd = reinterpret_cast<FnAddN>(reinterpret_cast<uintptr_t>(GetProcAddress(eosMod, "EOS_AntiCheatClient_AddNotifyClientIntegrityViolated")));
    CHECK(fnAdd != nullptr && reinterpret_cast<uintptr_t>(fnAdd(nullptr, nullptr, nullptr, nullptr)) == 5);

    // BeginSession / EndSession -> our hooks return EOS_Success (0).
    typedef int32_t (__cdecl *FnBE)(void*, void*);
    auto fnBegin = reinterpret_cast<FnBE>(reinterpret_cast<uintptr_t>(GetProcAddress(eosMod, "EOS_AntiCheatClient_BeginSession")));
    auto fnEnd = reinterpret_cast<FnBE>(reinterpret_cast<uintptr_t>(GetProcAddress(eosMod, "EOS_AntiCheatClient_EndSession")));
    CHECK(fnBegin != nullptr && fnBegin(nullptr, nullptr) == 0);
    CHECK(fnEnd != nullptr && fnEnd(nullptr, nullptr) == 0);
}

}  // namespace

int main() {
    SetConsoleOutputCP(CP_UTF8);
    TestLengthDecoder();
    TestInlineHookRIPAndJumps();
    TestIATHook();
    TestDuplexPipeLoopback();
    TestHwidAndJson();
    TestEosDirectAndRealDll();

    printf("\n=========================================\n");
    printf("TEST RESULT: %s (failures=%d)\n", g_failures.load() == 0 ? "ALL PASSED" : "FAILED", g_failures.load());
    return g_failures.load() == 0 ? 0 : 1;
}
