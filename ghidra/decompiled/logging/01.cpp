// logging — part 1 of 1
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x10e0 | 97 bytes | format_timestamp_string (Ghidra: FUN_1800010e0)
// ============================================================================
ulonglong format_timestamp_string(undefined1 *param_1,ulonglong param_2,ulonglong param_3,longlong param_4,
                       undefined1 param_5)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  puVar1 = (ulonglong *)FUN_1800010d0();
  uVar2 = FUN_18001c104(*puVar1,param_1,param_2,param_3,param_4,(undefined4 *)0x0,&param_5);
  uVar3 = uVar2 & 0xffffffff;
  if ((int)uVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

