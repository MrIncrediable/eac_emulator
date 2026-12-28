# 07 — Methodology: how the dump was obtained

This document describes how the reconstruction was derived from a
Themida-packed exe. Without this context it is unclear what is verifiable and
what is not.

## The object

```
FHK.exe
sha256: b34c4d360b27460861f15d54ba2dab7fe8c4cac30bd61866954f605484910179
x64 PE, 16.3 MB, build 2026-12-25
```

Sections (pefile): `.boot` 15 MB entropy 7.96 (packed stub+VM), `.themida`
23 MB **virtual-only** (SizeOfRawData=0 — it is not in the file at all), EP
inside `.boot`, decoy imports (1 function per DLL). Classic Themida 3.x x64.

## Step 1 — static analysis

- pefile: sections/entropy/EP → verdict: Themida, VM engine IL86.
- Unicorn emulation of the stub from EP to the final `jmp rax` (2.6 s, 300M
  instructions) → **23.9 MB of decompressed WinLicense wrapper**
  (`themida_dec.bin`, entropy 6.35).
- Inside the wrapper: `WinLicenseVersion`, `WinLicenseDriverVersion`,
  `Software\WinLicense`, license commands `/getwlstatus`, `/dumpstatus`,
  `/deactivate`, `/showcode`, `/bugcheckfull`. Protection version — the
  literal `3.2.6`.
- Application strings were still encrypted — static analysis could go no
  further.

## Step 2 — live run

- **Wine 11.23 (Kron4ek)** in a clean prefix; `WINEDEBUG=+loaddll,+seh` showed
  that Themida completes init but dies on anti-tamper:
  `CreateToolhelp32Snapshot` → `Process32FirstW` → `__fastfail` (c0000409,
  exit 9) — anti-debug/process scanning.
- **gdb attach saves it**: under Linux-gdb the process does not die and
  Themida reaches the end — decrypts the sections, initializes the VM and
  jumps to the OEP. The ptrace/environment side effects bypass it on their
  own.
- After the stub finishes, the fully **decrypted image** sits in memory at
  0x140000000, and the process raises the application window.

## Step 3 — dump and rebuild

- `/proc/<pid>/mem` → the full image 0x140000000..0x1428a8000 (42.6 MB).
- PE rebuild: EP = 0x140001000 (MSVC CRT entry — found by the
  `call __security_init_cookie; jmp __tmainCRTStartup` pattern), the IAT was
  rebuilt from live slots (values resolved against the export tables of the
  wine DLLs mapped as PE), Themida's TLS callbacks zeroed, `.themida`/`.boot`
  kept as raw data from memory (the VM state is partially needed).
- Result: an exe that runs **without Themida** and shows the full loader UI
  under Wine.

## Step 4 — knowledge extraction

- Strings (ASCII + UTF-16LE) of the decrypted image — the bulk of the
  evidence (log formats, paths, field names).
- `/proc/<pid>/mem` heap scan: found the loader backend endpoint, UA
  `FHKLoader/3.0.8`, headers `X-Fhk-Edge`/`X-Sing-Wire`/`X-Sing-Ecdh`.
- Active backend probing: TLS connect, `/health` → `{"ok":true,"worker":1}`,
  `/v2/robrun/heartbeat` → `400 Missing or malformed heartbeat fields`.
- Disassembler (capstone) for OEP and function validation.

## Why the original does not "decompile to C++"

The Themida VM (IL86) virtualizes selected application functions: their code
is IL86 bytecode executed by a VM interpreter inside `.themida`. Recovering
C++ requires manual per-instruction work (IL86 devirtualization is a separate
multi-month effort — not this project).

Hence the project is a **clean-room behavioral reconstruction**: the mechanics
were assembled from observable artifacts (strings, API traces, network
traces, structures) and the code was written from scratch. Every place where
behavior is only partially known is marked `[RECON-GAP]` in the sources.

## Tools

```
python3 + pefile/capstone/unicorn   — statics, stub emulation, PE rebuild
Wine 11.23 (Kron4ek portable)       — live run
gdb (Linux)                          — anti-tamper fastfail bypass
/proc/<pid>/mem, maps                — dump and heap scan
CertCreateSelfSignCertificate/netsh  — mitm sslcert
```

## Reproducibility

Everything is in this repo: `src/` — the reconstruction, `tools/gen_stubs.py` —
the proxy stub generator for EOSSDKOrig.dll exports. The dump and static
analysis artifacts are not included (private), but the steps are reproducible
from this description.
