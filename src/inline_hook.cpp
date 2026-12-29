#include "inline_hook.h"
#include "emu_common.h"

#include <algorithm>
#include <cstring>
#include <mutex>
#include <vector>

namespace ihook {

namespace {

struct DecodedInsn {
    uint32_t length = 0;
    int rip_disp_offset = -1;   // offset of disp32 from instruction start if RIP-relative
    uint32_t rip_disp_size = 0; // 4 when RIP-relative
    int branch_rel_offset = -1; // offset of rel8/rel16/rel32 immediate
    uint32_t branch_rel_size = 0;
    bool is_branch = false;
    bool is_short_branch = false;
};

bool IsLegacyPrefix(uint8_t b) {
    return b == 0x66 || b == 0x67 || b == 0xF0 || b == 0x2E || b == 0x36 ||
           b == 0x3E || b == 0x26 || b == 0x64 || b == 0x65 || b == 0xF2 || b == 0xF3;
}

bool ParseModRM(const uint8_t* code, size_t pos, size_t max,
                size_t& end_pos, bool& is_rip_rel) {
    if (pos >= max) return false;
    uint8_t modrm = code[pos++];
    uint8_t mod = modrm >> 6;
    uint8_t rm = modrm & 7;
    is_rip_rel = false;
    if (mod == 3) { end_pos = pos; return true; }

    if (rm == 4) {  // SIB byte
        if (pos >= max) return false;
        uint8_t sib = code[pos++];
        uint8_t base = sib & 7;
        if (mod == 0 && base == 5) pos += 4;  // disp32 with SIB base=5
    } else if (mod == 0 && rm == 5) {
        pos += 4;
        is_rip_rel = true;
    }
    if (mod == 1) pos += 1;
    else if (mod == 2) pos += 4;
    end_pos = pos;
    return pos <= max;
}

bool DecodeOne(const uint8_t* code, size_t max, DecodedInsn& out) {
    size_t pos = 0;
    bool operand16 = false;
    uint32_t rex = 0;
    int prefix_count = 0;

    while (pos < max) {
        uint8_t b = code[pos];
        if (IsLegacyPrefix(b)) {
            if (b == 0x66) operand16 = true;
            ++pos;
            if (++prefix_count > 12) return false;
            continue;
        }
        if (b >= 0x40 && b <= 0x4F) {
            rex = b;
            ++pos;
            if (++prefix_count > 12) return false;
            continue;
        }
        break;
    }
    if (pos >= max) return false;

    uint8_t op = code[pos++];
    auto need = [&](size_t n) -> bool { return pos + n <= max; };

    // Opcodes with 0 immediate and no ModRM
    auto simple_no_modrm = [&]() -> bool {
        if (op >= 0x50 && op <= 0x5F) return true;  // push/pop reg
        if (op >= 0x90 && op <= 0x9F) return true;  // nop / xchg
        if (op == 0xC3 || op == 0xC9 || op == 0xCB || op == 0xC2) {
            if (op == 0xC2) pos += 2;
            return true;
        }
        if (op == 0xCC || op == 0xCD) { if (op == 0xCD) pos += 1; return true; }
        return false;
    };

    if (op == 0x0F) {
        if (!need(1)) return false;
        uint8_t op2 = code[pos++];
        // Three-byte maps 0F 38 / 0F 3A
        if (op2 == 0x38 || op2 == 0x3A) {
            if (!need(1)) return false;
            uint8_t op3 = code[pos++];
            (void)op3;
            size_t end = 0; bool rip = false;
            if (!ParseModRM(code, pos, max, end, rip)) return false;
            pos = end;
            if (op2 == 0x3A) pos += 1;  // imm8
            out.length = (uint32_t)pos;
            return out.length <= max;
        }
        if (op2 >= 0x80 && op2 <= 0x8F) {  // jcc near
            size_t imm = operand16 ? 2 : 4;
            out.branch_rel_offset = (int)pos;
            out.branch_rel_size = (uint32_t)imm;
            out.is_branch = true;
            pos += imm;
            out.length = (uint32_t)pos;
            return out.length <= max;
        }
        // 0F 05 (syscall), 0F 0B (ud2), 0F A2 (cpuid), 0F 31 (rdtsc), 0F 30..37 etc. no ModRM
        if ((op2 <= 0x0B && op2 != 0x01) || op2 == 0x05 || op2 == 0x0B ||
            (op2 >= 0x30 && op2 <= 0x37) || op2 == 0xA2 || (op2 >= 0xC8 && op2 <= 0xCF) ||
            op2 == 0xA8 || op2 == 0xA9 || op2 == 0x77) {
            if (op2 == 0x0B || op2 == 0x05) { /* ud2/syscall length 2 */ }
            out.length = (uint32_t)pos;
            return out.length <= max;
        }
        // 0F 01 special modrm-insensitive? decode via modrm (most 0F 01 forms have modrm)
        size_t end = 0; bool rip = false;
        if (!ParseModRM(code, pos, max, end, rip)) return false;
        if (rip) { out.rip_disp_offset = (int)(end - 4); out.rip_disp_size = 4; }
        pos = end;
        // 0F with imm8 group: 0F A4, 0F AC, 0F BA (bit group), 0F 70 (shufps/shufpd)
        if (op2 == 0xA4 || op2 == 0xAC || op2 == 0xBA || op2 == 0x70 || (op2 >= 0xC2 && op2 <= 0xC6)) pos += 1;
        out.length = (uint32_t)pos;
        return out.length <= max;
    }

    if (simple_no_modrm()) {
        out.length = (uint32_t)pos;
        return out.length <= max && out.length > 0;
    }

    if (op >= 0xB0 && op <= 0xB7) {  // mov r8, imm8
        pos += 1;
        out.length = (uint32_t)pos;
        return out.length <= max;
    }
    if (op >= 0xB8 && op <= 0xBF) {  // mov r, imm (imm64 if REX.W)
        pos += (rex & 8) ? 8 : (operand16 ? 2 : 4);
        out.length = (uint32_t)pos;
        return out.length <= max;
    }
    if (op == 0x68 || op == 0x69 || op == 0x6A || op == 0x6B) {
        // push imm / imul r, r/m, imm
        if (op == 0x69 || op == 0x6B) {
            size_t end = 0; bool rip = false;
            if (!ParseModRM(code, pos, max, end, rip)) return false;
            pos = end;
        }
        if (op == 0x6A || op == 0x6B) pos += 1;
        else pos += operand16 ? 2 : 4;
        out.length = (uint32_t)pos;
        return out.length <= max;
    }
    if (op == 0xE8 || op == 0xE9) {
        out.branch_rel_offset = (int)pos;
        out.branch_rel_size = 4;
        out.is_branch = true;
        pos += 4;
        out.length = (uint32_t)pos;
        return out.length <= max;
    }
    if (op == 0xEB || (op >= 0x70 && op <= 0x7F) || op == 0xE3) {
        out.branch_rel_offset = (int)pos;
        out.branch_rel_size = 1;
        out.is_branch = true;
        out.is_short_branch = true;
        pos += 1;
        out.length = (uint32_t)pos;
        return out.length <= max;
    }
    if (op == 0xE0 || op == 0xE1 || op == 0xE2) {  // loopne/loope/loop
        out.branch_rel_offset = (int)pos;
        out.branch_rel_size = 1;
        out.is_branch = true;
        out.is_short_branch = true;
        pos += 1;
        out.length = (uint32_t)pos;
        return out.length <= max;
    }
    if (op == 0xC8) {  // enter imm16, imm8
        pos += 3;
        out.length = (uint32_t)pos;
        return out.length <= max;
    }
    if (op == 0xA8) {  // test al, imm8
        pos += 1; out.length = (uint32_t)pos; return out.length <= max;
    }
    if (op == 0xA9) {  // test eax, imm32
        pos += operand16 ? 2 : 4; out.length = (uint32_t)pos; return out.length <= max;
    }
    if (op == 0x04 || op == 0x05 || op == 0x0C || op == 0x0D || op == 0x14 || op == 0x15 ||
        op == 0x1C || op == 0x1D || op == 0x24 || op == 0x25 || op == 0x2C || op == 0x2D ||
        op == 0x34 || op == 0x35 || op == 0x3C || op == 0x3D) {  // AL/AX/EAX imm ALU
        pos += (op & 1) ? (operand16 ? 2 : 4) : 1;
        out.length = (uint32_t)pos; return out.length <= max;
    }

    // Generic ModRM opcodes:
    // Determine immediate size by opcode:
    size_t imm_size = 0;
    if (op == 0x80 || op == 0x83 || op == 0xC0 || op == 0xC1 || op == 0xC6 || op == 0xCD) imm_size = 1;
    if (op == 0x81 || op == 0xC7) imm_size = operand16 ? 2 : 4;
    if (op == 0xF6 || op == 0xF7) imm_size = 0;  // test group needs modrm.reg check (handle below)

    // movs (string ops) have no ModRM:
    if (op == 0xA4 || op == 0xA5 || op == 0xAA || op == 0xAB || op == 0xAC || op == 0xAD ||
        op == 0xA6 || op == 0xA7 || op == 0xAE || op == 0xAF || op == 0xD7) {
        out.length = (uint32_t)pos;
        return out.length <= max;
    }

    size_t end = 0; bool rip = false;
    if (!ParseModRM(code, pos, max, end, rip)) return false;
    size_t modrm_pos = pos;
    pos = end;
    if (rip) { out.rip_disp_offset = (int)(pos - 4); out.rip_disp_size = 4; }

    if (op == 0xF6 || op == 0xF7) {
        uint8_t reg_field = (code[modrm_pos] >> 3) & 7;
        if (reg_field == 0) pos += (op == 0xF6) ? 1 : (operand16 ? 2 : 4);  // TEST has imm
    }
    if (op == 0xC0 || op == 0xC1 || op == 0xC6 || op == 0x80 || op == 0x83 || op == 0xCD) pos += 1;
    else if (op == 0x81 || op == 0xC7 || op == 0xCA || op == 0xC2) pos += operand16 ? 2 : 4;

    (void)imm_size;
    out.length = (uint32_t)pos;
    return out.length <= max && out.length > 0;
}

std::vector<uint8_t> RelocateStolen(const uint8_t* src, size_t stolen_len, const uint8_t* tramp_base,
                                    size_t out_cap, bool& ok) {
    ok = false;
    std::vector<uint8_t> out;
    size_t off = 0;
    while (off < stolen_len) {
        DecodedInsn d{};
        if (!DecodeOne(src + off, 15, d) || d.length == 0 || off + d.length > stolen_len) return {};
        const uint8_t* insn = src + off;
        uintptr_t src_next = reinterpret_cast<uintptr_t>(src + off + d.length);
        uintptr_t dst_insn = reinterpret_cast<uintptr_t>(tramp_base + out.size());
        uintptr_t dst_next = dst_insn + d.length;

        if (d.branch_rel_offset >= 0 && d.branch_rel_size > 0) {
            int64_t rel = 0;
            memcpy(&rel, insn + d.branch_rel_offset, d.branch_rel_size);
            uintptr_t abs_target = src_next + rel;

            if (!d.is_short_branch) {
                // Near rel32 (E8/E9 or 0F 8x) — fits because trampoline is within +/-2GB of source.
                int64_t new_rel = static_cast<int64_t>(abs_target) - static_cast<int64_t>(dst_next);
                if (new_rel < INT32_MIN || new_rel > INT32_MAX) return {};
                std::vector<uint8_t> tmp(d.length);
                memcpy(tmp.data(), insn, d.length);
                int32_t r32 = (int32_t)new_rel;
                memcpy(tmp.data() + d.branch_rel_offset, &r32, 4);
                out.insert(out.end(), tmp.begin(), tmp.end());
            } else {
                // Expand short branch to near form so any original destination is reachable.
                uint8_t op = insn[0];
                if (op == 0xEB) {
                    uint8_t b[5] = {0xE9, 0, 0, 0, 0};
                    int32_t r32 = (int32_t)((int64_t)abs_target - (int64_t)(dst_insn + 5));
                    memcpy(b + 1, &r32, 4);
                    out.insert(out.end(), b, b + 5);
                } else if ((op >= 0x70 && op <= 0x7F)) {
                    uint8_t b[6] = {0x0F, static_cast<uint8_t>(0x80 + (op & 0x0F)), 0, 0, 0, 0};
                    int32_t r32 = (int32_t)((int64_t)abs_target - (int64_t)(dst_insn + 6));
                    memcpy(b + 2, &r32, 4);
                    out.insert(out.end(), b, b + 6);
                } else {
                    // loop/jecxz — keep short encoding with adjusted rel8 (trampoline near target so usually fits)
                    int64_t nr = static_cast<int64_t>(abs_target) - static_cast<int64_t>(dst_next);
                    if (nr < -128 || nr > 127) return {};
                    uint8_t b[2] = {op, static_cast<uint8_t>(nr & 0xFF)};
                    out.insert(out.end(), b, b + 2);
                }
            }
        } else if (d.rip_disp_offset >= 0) {
            std::vector<uint8_t> tmp(d.length);
            memcpy(tmp.data(), insn, d.length);
            int32_t orig_disp = 0;
            memcpy(&orig_disp, insn + d.rip_disp_offset, 4);
            uintptr_t abs_addr = src_next + orig_disp;
            int64_t new_disp = static_cast<int64_t>(abs_addr) - static_cast<int64_t>(dst_next);
            if (new_disp < INT32_MIN || new_disp > INT32_MAX) return {};
            int32_t nd32 = (int32_t)new_disp;
            memcpy(tmp.data() + d.rip_disp_offset, &nd32, 4);
            out.insert(out.end(), tmp.begin(), tmp.end());
        } else {
            out.insert(out.end(), insn, insn + d.length);
        }
        off += d.length;
    }
    ok = (out.size() <= out_cap);
    return out;
}

// Near page allocator — mirrors FUN_180003d00 (VirtualAlloc within +/-2GB of target).
class TrampolinePool {
public:
    static TrampolinePool& Instance() {
        static TrampolinePool p;
        return p;
    }

    // Allocates `size` bytes from a 4KB page close to `target` (within +/-2GB).
    uint8_t* AllocNear(uintptr_t target, size_t size, size_t align = 16) {
        std::lock_guard<std::mutex> lk(mtx_);
        size = (size + align - 1) & ~(align - 1);

        for (Page& pg : pages_) {
            intptr_t diff = (intptr_t)(uintptr_t)pg.base - (intptr_t)target;
            if (diff > INT32_MAX - 0x10000 || diff < INT32_MIN + 0x10000) continue;
            size_t off = (pg.used + align - 1) & ~(align - 1);
            if (off + size <= kPageSize) {
                uint8_t* ptr = pg.base + off;
                pg.used = off + size;
                all_ptrs_.push_back({ptr, size});
                return ptr;
            }
        }

        for (uintptr_t dist = 0x10000; dist <= 0x7FFF0000ULL; dist += 0x10000) {
            for (int dir = 0; dir < 2; ++dir) {
                uintptr_t candidate = dir == 0 ? (target + dist) : (target - dist);
                if (dir == 1 && candidate > target) continue;  // wrap guard
                SYSTEM_INFO si{};
                GetSystemInfo(&si);
                if (candidate < (uintptr_t)si.lpMinimumApplicationAddress ||
                    candidate > (uintptr_t)si.lpMaximumApplicationAddress) continue;

                // Only try pages inside free address space via VirtualAlloc directly.
                void* p = VirtualAlloc((LPVOID)candidate, kPageSize,
                                       MEM_COMMIT | MEM_RESERVE, PAGE_EXECUTE_READWRITE);
                if (!p) continue;

                intptr_t real_diff = (intptr_t)(uintptr_t)p - (intptr_t)target;
                if (real_diff > INT32_MAX - 0x10000 || real_diff < INT32_MIN + 0x10000) {
                    VirtualFree(p, 0, MEM_RELEASE);
                    continue;
                }
                Page np{static_cast<uint8_t*>(p), size};
                pages_.push_back(np);
                uint8_t* ptr = static_cast<uint8_t*>(p);
                all_ptrs_.push_back({ptr, size});
                return ptr;
            }
        }
        return nullptr;
    }

private:
    static constexpr size_t kPageSize = 0x1000;
    struct Page { uint8_t* base; size_t used; };
    std::mutex mtx_;
    std::vector<Page> pages_;
    std::vector<std::pair<uint8_t*, size_t>> all_ptrs_;
};

struct ActiveHook {
    void* target;
    void* hook_fn;
    HookHandle handle;
};

std::mutex g_hooks_mtx;
std::vector<ActiveHook> g_hooks;

}  // namespace

uint32_t DecodeInstructionLength(const uint8_t* code) {
    DecodedInsn d{};
    return DecodeOne(code, 15, d) ? d.length : 0;
}

bool Install(void* target, void* hook_fn, void** orig_out) {
    if (!target || !hook_fn) return false;

    {
        std::lock_guard<std::mutex> lk(g_hooks_mtx);
        for (auto& h : g_hooks) {
            if (h.target == target) {
                if (orig_out) *orig_out = h.handle.trampoline;
                return true;  // already hooked with our engine — idempotent
            }
        }
    }

    if (!util::IsExecutableRange(target, 16)) return false;

    // 1. Compute stolen byte span covering >= 5 bytes on instruction boundary.
    const uint8_t* src = static_cast<const uint8_t*>(target);
    size_t stolen_len = 0;
    while (stolen_len < 5) {
        uint32_t l = DecodeInstructionLength(src + stolen_len);
        if (l == 0 || l > 15 || stolen_len + l > 64) return false;
        stolen_len += l;
    }

    // 2. Allocate gateway (14 bytes: FF 25 00 00 00 00 <8-byte hook_fn>) near target.
    uint8_t* gateway = TrampolinePool::Instance().AllocNear(reinterpret_cast<uintptr_t>(target), 14);
    if (!gateway) return false;
    gateway[0] = 0xFF; gateway[1] = 0x25;
    uint32_t zero = 0;
    memcpy(gateway + 2, &zero, 4);
    uint64_t hook_addr = reinterpret_cast<uint64_t>(hook_fn);
    memcpy(gateway + 6, &hook_addr, 8);

    // 3. Compute required trampoline size (upper bound: short jcc expand 2->6 => 3x + tail 14 bytes).
    size_t upper_bound = stolen_len * 3 + 32;
    uint8_t* tramp = TrampolinePool::Instance().AllocNear(reinterpret_cast<uintptr_t>(target), upper_bound);
    if (!tramp) return false;

    bool rel_ok = false;
    std::vector<uint8_t> body = RelocateStolen(src, stolen_len, tramp, upper_bound, rel_ok);
    if (!rel_ok || body.empty()) return false;
    memcpy(tramp, body.data(), body.size());
    size_t tail_pos = body.size();
    // Tail jump: FF 25 00 00 00 00 <absolute address of target + stolen_len>
    uint8_t tail[14] = {0xFF, 0x25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
    uint64_t back_addr = reinterpret_cast<uint64_t>(target) + stolen_len;
    memcpy(tail + 6, &back_addr, 8);
    memcpy(tramp + tail_pos, tail, sizeof(tail));
    FlushInstructionCache(GetCurrentProcess(), tramp, tail_pos + sizeof(tail));

    // 4. Patch target with E9 rel32 -> gateway and NOP-fill remaining stolen bytes.
    DWORD old_prot = 0;
    if (!VirtualProtect(target, stolen_len, PAGE_EXECUTE_READWRITE, &old_prot)) return false;

    std::vector<uint8_t> orig(stolen_len);
    memcpy(orig.data(), src, stolen_len);

    uint8_t patch[5] = {0xE9, 0, 0, 0, 0};
    intptr_t rel = (intptr_t)gateway - (intptr_t)((uint8_t*)target + 5);
    int32_t rel32 = (int32_t)rel;
    memcpy(patch + 1, &rel32, 4);
    memcpy(target, patch, 5);
    if (stolen_len > 5) memset((uint8_t*)target + 5, 0x90, stolen_len - 5);

    VirtualProtect(target, stolen_len, old_prot, &old_prot);
    FlushInstructionCache(GetCurrentProcess(), target, stolen_len);

    std::lock_guard<std::mutex> lk(g_hooks_mtx);
    ActiveHook rec{};
    rec.target = target;
    rec.hook_fn = hook_fn;
    rec.handle.target = target;
    rec.handle.trampoline = tramp;
    rec.handle.gateway = gateway;
    rec.handle.patch_size = stolen_len;
    rec.handle.original_bytes = std::move(orig);
    g_hooks.push_back(rec);
    if (orig_out) *orig_out = tramp;
    return true;
}

bool Uninstall(void* target) {
    std::lock_guard<std::mutex> lk(g_hooks_mtx);
    for (auto it = g_hooks.begin(); it != g_hooks.end(); ++it) {
        if (it->target == target) {
            DWORD old_prot = 0;
            if (VirtualProtect(target, it->handle.patch_size, PAGE_EXECUTE_READWRITE, &old_prot)) {
                memcpy(target, it->handle.original_bytes.data(), it->handle.patch_size);
                VirtualProtect(target, it->handle.patch_size, old_prot, &old_prot);
                FlushInstructionCache(GetCurrentProcess(), target, it->handle.patch_size);
            }
            g_hooks.erase(it);
            return true;
        }
    }
    return false;
}

size_t InstalledCount() {
    std::lock_guard<std::mutex> lk(g_hooks_mtx);
    return g_hooks.size();
}

}  // namespace ihook
