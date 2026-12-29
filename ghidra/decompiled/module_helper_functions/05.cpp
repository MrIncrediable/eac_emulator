// module_helper_functions — part 5 of 10
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0xa420 | 111 bytes | FUN_18000a420 (Ghidra: FUN_18000a420)
// ============================================================================
ulonglong FUN_18000a420(undefined8 param_1,undefined8 param_2,longlong param_3,uint param_4,
                       int param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  if (DAT_180041410 == (code *)0x0) {
    return 0xffffffff;
  }
  uVar1 = (*DAT_180041410)();
  uVar2 = uVar1 & 0xffffffff;
  if ((((-1 < (int)uVar1) && (param_5 == 1)) && (param_3 != 0)) && (0xf < param_4)) {
    uVar1 = FUN_180008bb0(*(uint *)(param_3 + 8));
    *(int *)(param_3 + 8) = (int)uVar1;
    uVar1 = uVar2 & 0xffffffff;
  }
  return uVar1;
}

// ============================================================================
// RVA 0xa490 | 103 bytes | FUN_18000a490 (Ghidra: FUN_18000a490)
// ============================================================================
ulonglong FUN_18000a490(void)

{
  ulonglong uVar1;
  longlong in_R9;
  
  if (DAT_180041468 == (code *)0x0) {
    return 0x78;
  }
  uVar1 = (*DAT_180041468)();
  if (((int)uVar1 == 0) && (in_R9 != 0)) {
    do {
      if (*(int *)(in_R9 + 0x58) - 6U < 3) {
        FUN_180008a20((byte *)(in_R9 + 0x50));
      }
      in_R9 = *(longlong *)(in_R9 + 8);
    } while (in_R9 != 0);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

// ============================================================================
// RVA 0xa500 | 106 bytes | FUN_18000a500 (Ghidra: FUN_18000a500)
// ============================================================================
ulonglong FUN_18000a500(longlong *param_1)

{
  ulonglong uVar1;
  
  if (DAT_180041418 == (code *)0x0) {
    return 0x78;
  }
  uVar1 = (*DAT_180041418)();
  if (((int)uVar1 == 0) && (param_1 != (longlong *)0x0)) {
    do {
      if (*(int *)((longlong)param_1 + 0x194) - 6U < 3) {
        FUN_180008a20((byte *)(param_1 + 0x33));
      }
      param_1 = (longlong *)*param_1;
    } while (param_1 != (longlong *)0x0);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

// ============================================================================
// RVA 0xa570 | 112 bytes | FUN_18000a570 (Ghidra: FUN_18000a570)
// ============================================================================
ulonglong FUN_18000a570(uint *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (DAT_180041488 == (code *)0x0) {
    return 0x78;
  }
  uVar1 = (*DAT_180041488)();
  uVar2 = uVar1;
  if ((((int)uVar1 == 0) && (param_1 != (uint *)0x0)) && (uVar4 = 0, *param_1 != 0)) {
    do {
      if (param_1[uVar4 * 6 + 2] == 6) {
        FUN_180008a20((byte *)(param_1 + uVar4 * 6 + 3));
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
      uVar2 = uVar1 & 0xffffffff;
    } while (uVar3 < *param_1);
  }
  return uVar2;
}

// ============================================================================
// RVA 0xa5e0 | 176 bytes | FUN_18000a5e0 (Ghidra: FUN_18000a5e0)
// ============================================================================
ulonglong FUN_18000a5e0(undefined8 param_1,WCHAR *param_2,undefined8 param_3,int *param_4,
                       undefined1 (*param_5) [32],uint *param_6)

{
  ulonglong uVar1;
  int iVar2;
  int local_res20 [2];
  
  local_res20[0] = 0;
  if ((param_4 == (int *)0x0) && (param_4 = local_res20, param_5 == (undefined1 (*) [32])0x0)) {
    param_4 = (int *)0x0;
  }
  if (DAT_1800416f8 == (code *)0x0) {
    return 0x78;
  }
  uVar1 = (*DAT_1800416f8)();
  if (((((int)uVar1 == 0) && (param_2 != (WCHAR *)0x0)) && (param_5 != (undefined1 (*) [32])0x0)) &&
     ((param_6 != (uint *)0x0 && (*param_6 != 0)))) {
    if (param_4 == (int *)0x0) {
      iVar2 = 1;
    }
    else {
      iVar2 = *param_4;
    }
    spoof_computer_name_registry(param_2,iVar2,param_5,*param_6);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

// ============================================================================
// RVA 0xa690 | 176 bytes | FUN_18000a690 (Ghidra: FUN_18000a690)
// ============================================================================
ulonglong FUN_18000a690(undefined8 param_1,byte *param_2,undefined8 param_3,int *param_4,
                       undefined1 (*param_5) [32],uint *param_6)

{
  ulonglong uVar1;
  int iVar2;
  int local_res20 [2];
  
  local_res20[0] = 0;
  if ((param_4 == (int *)0x0) && (param_4 = local_res20, param_5 == (undefined1 (*) [32])0x0)) {
    param_4 = (int *)0x0;
  }
  if (DAT_1800416a0 == (code *)0x0) {
    return 0x78;
  }
  uVar1 = (*DAT_1800416a0)();
  if (((((int)uVar1 == 0) && (param_2 != (byte *)0x0)) && (param_5 != (undefined1 (*) [32])0x0)) &&
     ((param_6 != (uint *)0x0 && (*param_6 != 0)))) {
    if (param_4 == (int *)0x0) {
      iVar2 = 1;
    }
    else {
      iVar2 = *param_4;
    }
    spoof_hostname_and_bios_date(param_2,iVar2,param_5,*param_6);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

// ============================================================================
// RVA 0xa740 | 212 bytes | FUN_18000a740 (Ghidra: FUN_18000a740)
// ============================================================================
ulonglong FUN_18000a740(undefined8 param_1,undefined8 param_2,WCHAR *param_3,undefined8 param_4,
                       int *param_5,undefined1 (*param_6) [32],uint *param_7)

{
  ulonglong uVar1;
  int iVar2;
  int local_18 [4];
  
  local_18[0] = 0;
  if ((param_5 == (int *)0x0) && (param_5 = local_18, param_6 == (undefined1 (*) [32])0x0)) {
    param_5 = (int *)0x0;
  }
  if (DAT_1800416b8 == (code *)0x0) {
    return 0x78;
  }
  uVar1 = (*DAT_1800416b8)();
  if (((((int)uVar1 == 0) && (param_3 != (WCHAR *)0x0)) && (param_6 != (undefined1 (*) [32])0x0)) &&
     ((param_7 != (uint *)0x0 && (*param_7 != 0)))) {
    if (param_5 == (int *)0x0) {
      iVar2 = 1;
    }
    else {
      iVar2 = *param_5;
    }
    spoof_computer_name_registry(param_3,iVar2,param_6,*param_7);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

// ============================================================================
// RVA 0xa820 | 212 bytes | FUN_18000a820 (Ghidra: FUN_18000a820)
// ============================================================================
ulonglong FUN_18000a820(undefined8 param_1,undefined8 param_2,byte *param_3,undefined8 param_4,
                       int *param_5,undefined1 (*param_6) [32],uint *param_7)

{
  ulonglong uVar1;
  int iVar2;
  int local_18 [4];
  
  local_18[0] = 0;
  if ((param_5 == (int *)0x0) && (param_5 = local_18, param_6 == (undefined1 (*) [32])0x0)) {
    param_5 = (int *)0x0;
  }
  if (DAT_1800416d0 == (code *)0x0) {
    return 0x78;
  }
  uVar1 = (*DAT_1800416d0)();
  if (((((int)uVar1 == 0) && (param_3 != (byte *)0x0)) && (param_6 != (undefined1 (*) [32])0x0)) &&
     ((param_7 != (uint *)0x0 && (*param_7 != 0)))) {
    if (param_5 == (int *)0x0) {
      iVar2 = 1;
    }
    else {
      iVar2 = *param_5;
    }
    spoof_hostname_and_bios_date(param_3,iVar2,param_6,*param_7);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

// ============================================================================
// RVA 0xa900 | 125 bytes | FUN_18000a900 (Ghidra: FUN_18000a900)
// ============================================================================
ulonglong FUN_18000a900(undefined8 param_1,undefined8 param_2,undefined1 (*param_3) [32],
                       uint param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  if (DAT_180041730 == (code *)0x0) {
    return 0;
  }
  uVar1 = (*DAT_180041730)();
  if ((((int)uVar1 != 0) && (param_3 != (undefined1 (*) [32])0x0)) && (param_4 != 0)) {
    uVar2 = FUN_180017b70(param_3,(ulonglong)param_4);
    FUN_18000df50((longlong)param_3,uVar2,0x53455449,'\x01');
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

// ============================================================================
// RVA 0xa980 | 435 bytes | FUN_18000a980 (Ghidra: FUN_18000a980)
// ============================================================================
int FUN_18000a980(undefined8 param_1,undefined8 param_2,uint param_3,int *param_4,
                 undefined1 (*param_5) [32],uint param_6,undefined8 param_7)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int local_38 [6];
  
  uVar2 = (ulonglong)param_3;
  local_38[0] = 0;
  if ((param_4 == (int *)0x0) && (param_4 = local_38, param_5 == (undefined1 (*) [32])0x0)) {
    param_4 = (int *)0x0;
  }
  if (DAT_180041450 == (code *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*DAT_180041450)(param_1,param_2,uVar2,param_4,param_5,param_6,param_7);
    if (((iVar1 != 0) && (param_5 != (undefined1 (*) [32])0x0)) && (1 < param_6)) {
      if (param_3 == 0x24) {
        if (param_6 == 0x10) {
          uVar2 = FUN_180008510((longlong)param_5,0x10,DAT_180040170 ^ 0x434f4e54);
          uVar3 = (uVar2 + 0x9e3779b97f4a7c15 >> 0x1e ^ uVar2 + 0x9e3779b97f4a7c15) *
                  -0x40a7b892e31b1a47;
          uVar2 = (uVar2 + 0x3c6ef372fe94f82a >> 0x1e ^ uVar2 + 0x3c6ef372fe94f82a) *
                  -0x40a7b892e31b1a47;
          uVar3 = (uVar3 >> 0x1b ^ uVar3) * -0x6b2fb644ecceee15;
          uVar2 = (uVar2 >> 0x1b ^ uVar2) * -0x6b2fb644ecceee15;
          *(ulonglong *)*param_5 = uVar3 >> 0x1f ^ uVar3;
          *(ulonglong *)(*param_5 + 8) = uVar2 >> 0x1f ^ uVar2;
        }
      }
      else if ((param_3 == 1) || (param_3 == 0x23)) {
        if (param_4 != (int *)0x0) {
          if (*param_4 == 7) {
            FUN_18000e270((longlong)param_5,(ulonglong)(param_6 >> 1),uVar2 ^ 0x53445250,'\x01');
            return iVar1;
          }
          if (*param_4 != 1) {
            return iVar1;
          }
        }
        uVar3 = FUN_180017b70(param_5,(ulonglong)(param_6 >> 1));
        FUN_18000df50((longlong)param_5,uVar3,uVar2 ^ 0x53445250,'\x01');
      }
    }
  }
  return iVar1;
}

