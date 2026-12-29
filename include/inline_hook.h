// Full inline hook engine — faithful to FUN_180008100 (inline hook installer),
// FUN_180003910 (instruction length walker) and FUN_180003d00 (near trampoline allocator).
// Adds proper relocation of RIP-relative and relative-branch instructions into trampolines
// so hooks work on real Windows system functions, not only simple leaf prologues.
#pragma once

#include <cstdint>
#include <vector>

namespace ihook {

struct HookHandle {
    void* target = nullptr;
    uint8_t* trampoline = nullptr;      // callable original function
    uint8_t* gateway = nullptr;         // FF25 jump to replacement (target jumps here)
    size_t patch_size = 0;
    std::vector<uint8_t> original_bytes;
};

// Decodes length in bytes of one x86-64 instruction; returns 0 on unsupported encoding.
uint32_t DecodeInstructionLength(const uint8_t* code);

// Installs inline hook: patches [target] with E9 <rel32 to gateway>, gateway is FF 25 <hook_fn>,
// and builds trampoline = relocated stolen instructions + FF 25 <target + stolen_len>.
// *orig_out receives trampoline pointer on success (must remain valid). Thread-safe, deduplicated.
bool Install(void* target, void* hook_fn, void** orig_out);

// Removes hook installed by Install(), restoring original prologue bytes.
bool Uninstall(void* target);

size_t InstalledCount();

}  // namespace ihook
