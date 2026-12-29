// msvc_crt_stl — part 15 of 15
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x2b482 | 24 bytes | FUN_18002b482 (Ghidra: FUN_18002b482)
// ============================================================================
void FUN_18002b482(void)

{
  __acrt_unlock(5);
  return;
}

// ============================================================================
// RVA 0x2b49b | 24 bytes | FUN_18002b49b (Ghidra: FUN_18002b49b)
// ============================================================================
void FUN_18002b49b(void)

{
  __acrt_unlock(4);
  return;
}

// ============================================================================
// RVA 0x2b4b4 | 23 bytes | FUN_18002b4b4 (Ghidra: FUN_18002b4b4)
// ============================================================================
void FUN_18002b4b4(undefined8 param_1,longlong param_2)

{
  FUN_18001d888(*(longlong *)(param_2 + 0x40));
  return;
}

// ============================================================================
// RVA 0x2b4cc | 25 bytes | FUN_18002b4cc (Ghidra: FUN_18002b4cc)
// ============================================================================
void FUN_18002b4cc(undefined8 param_1,longlong param_2)

{
  FUN_1800263fc(**(uint **)(param_2 + 0x48));
  return;
}

// ============================================================================
// RVA 0x2b4e6 | 22 bytes | FUN_18002b4e6 (Ghidra: FUN_18002b4e6)
// ============================================================================
void FUN_18002b4e6(undefined8 param_1,longlong param_2)

{
  FUN_1800263fc(*(uint *)(param_2 + 0x60));
  return;
}

// ============================================================================
// RVA 0x2b500 | 45 bytes | _ctrlfp$filt$0 (Ghidra: _ctrlfp$filt$0)
// ============================================================================
/* Library Function - Single Match
    _ctrlfp$filt$0
   
   Library: Visual Studio 2005 Release */

undefined8 _ctrlfp_filt_0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  if ((*(int *)*param_1 == -0x3ffffffb) || (*(int *)*param_1 == -0x3fffffe3)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// ============================================================================
// RVA 0x2b530 | 44 bytes | FUN_18002b530 (Ghidra: FUN_18002b530)
// ============================================================================
undefined8 FUN_18002b530(undefined8 *param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  *(undefined8 **)(param_2 + 0x10) = param_1;
  iVar1 = *(int *)*param_1;
  *(int *)(param_2 + 8) = iVar1;
  if ((iVar1 == -0x3ffffffb) || (iVar1 == -0x3fffffe3)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// ============================================================================
// RVA 0x2b560 | 31 bytes | FUN_18002b560 (Ghidra: FUN_18002b560)
// ============================================================================
bool FUN_18002b560(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}

// ============================================================================
// RVA 0x2b580 | 121 bytes | FUN_18002b580 (Ghidra: FUN_18002b580)
// ============================================================================
void FUN_18002b580(void)

{
  code *pcVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  
  if (0xf < DAT_1800402a8) {
    pvVar2 = (LPVOID)CONCAT71(DAT_180040290._1_7_,(undefined1)DAT_180040290);
    if (DAT_1800402a8 + 1 < 0x1000) {
      pvVar3 = pvVar2;
    }
    else {
      pvVar3 = *(LPVOID *)((longlong)pvVar2 + -8);
      if (0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar3))) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    thunk_FUN_180011b00(pvVar3);
  }
  DAT_1800402a0 = 0;
  DAT_1800402a8 = 0xf;
  DAT_180040290._0_1_ = 0;
  return;
}

// ============================================================================
// RVA 0x2b600 | 105 bytes | FUN_18002b600 (Ghidra: FUN_18002b600)
// ============================================================================
void FUN_18002b600(void)

{
  code *pcVar1;
  LPVOID pvVar2;
  
  if (DAT_180041e78 != (LPVOID)0x0) {
    if ((DAT_180041e88 - (longlong)DAT_180041e78 & 0xfffffffffffffff0U) < 0x1000) {
      pvVar2 = DAT_180041e78;
    }
    else {
      pvVar2 = *(LPVOID *)((longlong)DAT_180041e78 + -8);
      if (0x1f < (ulonglong)((longlong)DAT_180041e78 + (-8 - (longlong)pvVar2))) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    thunk_FUN_180011b00(pvVar2);
    DAT_180041e88 = 0;
    DAT_180041e78 = (LPVOID)0x0;
    DAT_180041e80 = 0;
  }
  return;
}

// ============================================================================
// RVA 0x2b670 | 124 bytes | FUN_18002b670 (Ghidra: FUN_18002b670)
// ============================================================================
void FUN_18002b670(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  code *pcVar1;
  LPVOID pvVar2;
  
  if (DAT_180041bc0 != (LPVOID)0x0) {
    FUN_18000fb50((longlong)DAT_180041bc0,DAT_180041bc8,param_3);
    if ((DAT_180041bd0 - (longlong)DAT_180041bc0 & 0xffffffffffffffe0U) < 0x1000) {
      pvVar2 = DAT_180041bc0;
    }
    else {
      pvVar2 = *(LPVOID *)((longlong)DAT_180041bc0 + -8);
      if (0x1f < (ulonglong)((longlong)DAT_180041bc0 + (-8 - (longlong)pvVar2))) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    thunk_FUN_180011b00(pvVar2);
    DAT_180041bd0 = 0;
    DAT_180041bc0 = (LPVOID)0x0;
    DAT_180041bc8 = 0;
  }
  return;
}

// ============================================================================
// RVA 0x2b6f0 | 149 bytes | FUN_18002b6f0 (Ghidra: FUN_18002b6f0)
// ============================================================================
void FUN_18002b6f0(void)

{
  code *pcVar1;
  longlong *plVar2;
  
  if (DAT_180041df0 != (longlong *)0x0) {
    FUN_18000fad0(DAT_180041df0,DAT_180041df8);
    if ((ulonglong)((DAT_180041e00 - (longlong)DAT_180041df0 >> 3) << 3) < 0x1000) {
      plVar2 = DAT_180041df0;
    }
    else {
      plVar2 = (longlong *)DAT_180041df0[-1];
      if (0x1f < (ulonglong)((longlong)DAT_180041df0 + (-8 - (longlong)plVar2))) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    thunk_FUN_180011b00(plVar2);
    DAT_180041e00 = 0;
    DAT_180041df0 = (longlong *)0x0;
    DAT_180041df8 = (longlong *)0x0;
  }
  return;
}

// ============================================================================
// RVA 0x2b790 | 121 bytes | FUN_18002b790 (Ghidra: FUN_18002b790)
// ============================================================================
void FUN_18002b790(void)

{
  code *pcVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  
  if (0xf < DAT_180040128) {
    pvVar2 = (LPVOID)CONCAT71(DAT_180040110._1_7_,(undefined1)DAT_180040110);
    if (DAT_180040128 + 1 < 0x1000) {
      pvVar3 = pvVar2;
    }
    else {
      pvVar3 = *(LPVOID *)((longlong)pvVar2 + -8);
      if (0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar3))) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    thunk_FUN_180011b00(pvVar3);
  }
  DAT_180040120 = 0;
  DAT_180040128 = 0xf;
  DAT_180040110._0_1_ = 0;
  return;
}

// ============================================================================
// RVA 0x2b810 | 121 bytes | FUN_18002b810 (Ghidra: FUN_18002b810)
// ============================================================================
void FUN_18002b810(void)

{
  code *pcVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  
  if (0xf < DAT_1800403a8) {
    pvVar2 = (LPVOID)CONCAT71(DAT_180040390._1_7_,(undefined1)DAT_180040390);
    if (DAT_1800403a8 + 1 < 0x1000) {
      pvVar3 = pvVar2;
    }
    else {
      pvVar3 = *(LPVOID *)((longlong)pvVar2 + -8);
      if (0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar3))) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    thunk_FUN_180011b00(pvVar3);
  }
  DAT_1800403a0 = 0;
  DAT_1800403a8 = 0xf;
  DAT_180040390._0_1_ = 0;
  return;
}

// ============================================================================
// RVA 0x2b890 | 105 bytes | FUN_18002b890 (Ghidra: FUN_18002b890)
// ============================================================================
void FUN_18002b890(void)

{
  code *pcVar1;
  LPVOID pvVar2;
  
  if (DAT_180041e60 != (LPVOID)0x0) {
    if ((DAT_180041e70 - (longlong)DAT_180041e60 & 0xfffffffffffffff8U) < 0x1000) {
      pvVar2 = DAT_180041e60;
    }
    else {
      pvVar2 = *(LPVOID *)((longlong)DAT_180041e60 + -8);
      if (0x1f < (ulonglong)((longlong)DAT_180041e60 + (-8 - (longlong)pvVar2))) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    thunk_FUN_180011b00(pvVar2);
    DAT_180041e70 = 0;
    DAT_180041e60 = (LPVOID)0x0;
    DAT_180041e68 = 0;
  }
  return;
}

// ============================================================================
// RVA 0x2b900 | 105 bytes | FUN_18002b900 (Ghidra: FUN_18002b900)
// ============================================================================
void FUN_18002b900(void)

{
  code *pcVar1;
  LPVOID pvVar2;
  
  if (DAT_180041b58 != (LPVOID)0x0) {
    if ((DAT_180041b68 - (longlong)DAT_180041b58 & 0xfffffffffffffff8U) < 0x1000) {
      pvVar2 = DAT_180041b58;
    }
    else {
      pvVar2 = *(LPVOID *)((longlong)DAT_180041b58 + -8);
      if (0x1f < (ulonglong)((longlong)DAT_180041b58 + (-8 - (longlong)pvVar2))) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    thunk_FUN_180011b00(pvVar2);
    DAT_180041b68 = 0;
    DAT_180041b58 = (LPVOID)0x0;
    uRam0000000180041b60 = 0;
  }
  return;
}

// ============================================================================
// RVA 0x2b970 | 105 bytes | FUN_18002b970 (Ghidra: FUN_18002b970)
// ============================================================================
void FUN_18002b970(void)

{
  code *pcVar1;
  LPVOID pvVar2;
  
  if (DAT_180041840 != (LPVOID)0x0) {
    if ((DAT_180041850 - (longlong)DAT_180041840 & 0xfffffffffffffff8U) < 0x1000) {
      pvVar2 = DAT_180041840;
    }
    else {
      pvVar2 = *(LPVOID *)((longlong)DAT_180041840 + -8);
      if (0x1f < (ulonglong)((longlong)DAT_180041840 + (-8 - (longlong)pvVar2))) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    thunk_FUN_180011b00(pvVar2);
    DAT_180041850 = 0;
    DAT_180041840 = (LPVOID)0x0;
    uRam0000000180041848 = 0;
  }
  return;
}

// ============================================================================
// RVA 0x2b9e0 | 105 bytes | FUN_18002b9e0 (Ghidra: FUN_18002b9e0)
// ============================================================================
void FUN_18002b9e0(void)

{
  code *pcVar1;
  LPVOID pvVar2;
  
  if (DAT_180041b90 != (LPVOID)0x0) {
    if ((DAT_180041ba0 - (longlong)DAT_180041b90 & 0xfffffffffffffff8U) < 0x1000) {
      pvVar2 = DAT_180041b90;
    }
    else {
      pvVar2 = *(LPVOID *)((longlong)DAT_180041b90 + -8);
      if (0x1f < (ulonglong)((longlong)DAT_180041b90 + (-8 - (longlong)pvVar2))) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    thunk_FUN_180011b00(pvVar2);
    DAT_180041ba0 = 0;
    DAT_180041b90 = (LPVOID)0x0;
    uRam0000000180041b98 = 0;
  }
  return;
}

// ============================================================================
// RVA 0x2ba50 | 105 bytes | FUN_18002ba50 (Ghidra: FUN_18002ba50)
// ============================================================================
void FUN_18002ba50(void)

{
  code *pcVar1;
  LPVOID pvVar2;
  
  if (DAT_1800418b0 != (LPVOID)0x0) {
    if ((DAT_1800418c0 - (longlong)DAT_1800418b0 & 0xfffffffffffffff8U) < 0x1000) {
      pvVar2 = DAT_1800418b0;
    }
    else {
      pvVar2 = *(LPVOID *)((longlong)DAT_1800418b0 + -8);
      if (0x1f < (ulonglong)((longlong)DAT_1800418b0 + (-8 - (longlong)pvVar2))) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    thunk_FUN_180011b00(pvVar2);
    DAT_1800418c0 = 0;
    DAT_1800418b0 = (LPVOID)0x0;
    uRam00000001800418b8 = 0;
  }
  return;
}

// ============================================================================
// RVA 0x2bac0 | 105 bytes | FUN_18002bac0 (Ghidra: FUN_18002bac0)
// ============================================================================
void FUN_18002bac0(void)

{
  code *pcVar1;
  LPVOID pvVar2;
  
  if (DAT_180041ec0 != (LPVOID)0x0) {
    if ((DAT_180041ed0 - (longlong)DAT_180041ec0 & 0xfffffffffffffff8U) < 0x1000) {
      pvVar2 = DAT_180041ec0;
    }
    else {
      pvVar2 = *(LPVOID *)((longlong)DAT_180041ec0 + -8);
      if (0x1f < (ulonglong)((longlong)DAT_180041ec0 + (-8 - (longlong)pvVar2))) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    thunk_FUN_180011b00(pvVar2);
    DAT_180041ed0 = 0;
    DAT_180041ec0 = (LPVOID)0x0;
    uRam0000000180041ec8 = 0;
  }
  return;
}

// ============================================================================
// RVA 0x2bb30 | 138 bytes | FUN_18002bb30 (Ghidra: FUN_18002bb30)
// ============================================================================
/* WARNING: Control flow encountered bad instruction data */

void FUN_18002bb30(void)

{
  code *pcVar1;
  ulonglong uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  byte *pbVar10;
  char cVar12;
  LPVOID pvVar11;
  ulonglong uVar13;
  char unaff_BL;
  byte unaff_BH;
  ulonglong uVar14;
  longlong unaff_RBP;
  longlong unaff_RSI;
  undefined1 auStack_20 [32];
  
  if (DAT_180041ba8 != (LPVOID)0x0) {
    uVar13 = DAT_180041bb8 - (longlong)DAT_180041ba8 & 0xfffffffffffffffc;
    if (uVar13 < 0x1000) {
      pvVar11 = DAT_180041ba8;
    }
    else {
      pvVar11 = *(LPVOID *)((longlong)DAT_180041ba8 + -8);
      if (0x1f < (ulonglong)((longlong)DAT_180041ba8 + (-8 - (longlong)pvVar11))) {
        cVar12 = '\0';
        pcVar1 = (code *)swi(0x29);
        pcVar8 = (char *)(*pcVar1)();
        cVar3 = (char)pcVar8;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        uVar14 = (ulonglong)pcVar8 & 0xffffffff;
        cVar3 = in(3);
        uVar2 = CONCAT71((int7)((ulonglong)auStack_20 >> 8),cVar3);
        piVar9 = (int *)(uVar2 & 0xffffffff);
        *(char *)piVar9 = (char)*piVar9 + cVar3;
        *(char *)piVar9 = (char)*piVar9 + cVar3;
        pcVar8 = (char *)((longlong)piVar9 + unaff_RBP * 8 + 3);
        *pcVar8 = *pcVar8 + cVar12;
        *(char *)piVar9 = (char)*piVar9 + cVar3;
        *(char *)piVar9 = (char)*piVar9 + cVar3;
        *(char *)(unaff_RSI + -0x18) = *(char *)(unaff_RSI + -0x18) + unaff_BL;
        uVar7 = (int)uVar2 + *piVar9;
        pcVar8 = (char *)(ulonglong)uVar7;
        cVar3 = (char)uVar7;
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
        *(ulonglong *)(uVar14 - 8) = uVar13;
                    /* WARNING: Call to offcut address within same function */
        *(undefined8 *)(uVar14 - 0x10) = 0x18002c01e;
        pcVar8 = (char *)func_0x00018002c021();
        *pcVar8 = *pcVar8 + (char)pcVar8;
                    /* WARNING: Call to offcut address within same function */
        *(undefined8 *)(uVar14 - 0x10) = 0x18002c026;
        piVar9 = (int *)func_0x00018002c029();
        *(char *)piVar9 = (char)*piVar9 + (char)piVar9;
        uVar7 = (int)piVar9 + *piVar9;
        pbVar10 = (byte *)(ulonglong)uVar7;
        bVar4 = (byte)uVar7;
        *pbVar10 = *pbVar10 + bVar4;
        bVar6 = *pbVar10;
        *pbVar10 = *pbVar10 + bVar4;
        uVar7 = uVar7 + *(int *)pbVar10;
        pcVar8 = (char *)(ulonglong)uVar7;
        bVar5 = (byte)uVar7;
        *pcVar8 = *pcVar8 + bVar5;
        *pcVar8 = *pcVar8 + bVar5;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),
                         bVar5 | ((cVar12 - (char)piVar9) - bVar4) - CARRY1(bVar6,bVar4));
        uVar7 = uVar7 + *(int *)(ulonglong)uVar7;
        pcVar8 = (char *)(ulonglong)uVar7;
        bVar6 = (byte)uVar7;
        *pcVar8 = *pcVar8 + bVar6;
        *pcVar8 = *pcVar8 + bVar6;
        uVar7 = CONCAT22((short)(uVar7 >> 0x10),(ushort)bVar6 * (ushort)unaff_BH);
        uVar7 = uVar7 + *(int *)(ulonglong)uVar7;
        piVar9 = (int *)(ulonglong)uVar7;
        *(char *)piVar9 = (char)*piVar9 + (char)uVar7;
        *(char *)piVar9 = (char)*piVar9 + (char)uVar7;
        pcVar8 = (char *)(ulonglong)(uVar7 + *piVar9);
        cVar3 = (char)(uVar7 + *piVar9);
        *pcVar8 = *pcVar8 + cVar3;
        *pcVar8 = *pcVar8 + cVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    thunk_FUN_180011b00(pvVar11);
    DAT_180041bb8 = 0;
    DAT_180041ba8 = (LPVOID)0x0;
    uRam0000000180041bb0 = 0;
  }
  return;
}

