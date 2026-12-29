// msvc_crt_stl — part 3 of 15
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x12e40 | 257 bytes | FUN_180012e40 (Ghidra: FUN_180012e40)
// ============================================================================
longlong * FUN_180012e40(longlong *param_1,ulonglong *param_2,longlong param_3,longlong *param_4)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  PRUNTIME_FUNCTION p_Var5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong local_res8;
  
  uVar7 = *(uint *)(param_3 + 0xc);
  uVar8 = (ulonglong)uVar7;
  iVar3 = FUN_180014180(param_3,param_2);
  *param_4 = *param_1;
  if (uVar7 == 0) {
    return param_4;
  }
  do {
    uVar7 = (int)uVar8 - 1;
    uVar8 = (ulonglong)uVar7;
    uVar6 = param_2[1];
    lVar1 = (longlong)*(int *)(param_3 + 0x10) + uVar8 * 0x14;
    if ((*(int *)(lVar1 + 4 + uVar6) < iVar3) && (iVar3 <= *(int *)(lVar1 + 8 + uVar6))) {
      p_Var5 = RtlLookupFunctionEntry(*param_2,&local_res8,(PUNWIND_HISTORY_TABLE)0x0);
      lVar9 = (longlong)*(int *)(lVar1 + 0x10 + uVar6) + local_res8;
      uVar2 = *(uint *)(lVar1 + 0xc + uVar6);
      uVar6 = 0;
      if (uVar2 != 0) {
        do {
          if ((longlong)*(int *)(lVar9 + 0xc + uVar6 * 0x14) == (ulonglong)p_Var5->BeginAddress) {
            *param_4 = *(longlong *)((longlong)*(int *)(lVar9 + 0x10 + uVar6 * 0x14) + *param_1);
            return param_4;
          }
          uVar4 = (int)uVar6 + 1;
          uVar6 = (ulonglong)uVar4;
        } while (uVar4 < uVar2);
      }
    }
  } while (uVar7 != 0);
  return param_4;
}

// ============================================================================
// RVA 0x12f50 | 33 bytes | FUN_180012f50 (Ghidra: FUN_180012f50)
// ============================================================================
longlong * FUN_180012f50(longlong *param_1,undefined8 param_2,byte *param_3,longlong *param_4)

{
  *param_4 = *param_1;
  if ((*param_3 & 1) != 0) {
    *param_4 = *(longlong *)((ulonglong)*(uint *)(param_3 + 0x14) + *param_1);
  }
  return param_4;
}

// ============================================================================
// RVA 0x12f80 | 291 bytes | FUN_180012f80 (Ghidra: FUN_180012f80)
// ============================================================================
undefined8 *
FUN_180012f80(undefined8 *param_1,undefined8 param_2,int param_3,ulonglong *param_4,longlong param_5
             )

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  int *piVar9;
  longlong lVar10;
  
  uVar5 = *(uint *)(param_5 + 0xc);
  iVar3 = FUN_180014180(param_5,param_4);
  if (uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar4 = 0xffffffff;
  uVar6 = 0xffffffff;
  lVar2 = param_4[1] + (longlong)*(int *)(param_5 + 0x10);
  uVar7 = uVar5;
  do {
    uVar1 = uVar7 - 1;
    if ((*(int *)(lVar2 + 4 + (ulonglong)uVar1 * 0x14) < iVar3) &&
       (iVar3 <= *(int *)(lVar2 + 8 + (ulonglong)uVar1 * 0x14))) {
      lVar10 = (longlong)*(int *)(param_5 + 0x10) + (ulonglong)(uVar7 - 1) * 0x14 + param_4[1];
      goto LAB_180013001;
    }
    uVar7 = uVar1;
  } while (uVar1 != 0);
  lVar10 = 0;
LAB_180013001:
  uVar8 = 0;
  do {
    if (lVar10 == 0) {
      piVar9 = (int *)(lVar2 + 4 + uVar8 * 0x14);
LAB_180013042:
      if ((*(int *)(lVar2 + uVar8 * 0x14) <= param_3) && (param_3 <= *piVar9)) {
        uVar6 = uVar8;
        if (uVar4 != 0xffffffff) {
          uVar6 = (ulonglong)uVar4;
        }
        uVar4 = (uint)uVar6;
        uVar6 = uVar8;
      }
    }
    else if ((*(int *)(lVar10 + 4) < *(int *)(lVar2 + uVar8 * 0x14)) &&
            (piVar9 = (int *)(lVar2 + 4 + uVar8 * 0x14),
            *(int *)(lVar2 + 4 + uVar8 * 0x14) <= *(int *)(lVar10 + 8))) goto LAB_180013042;
    uVar7 = (int)uVar8 + 1;
    uVar8 = (ulonglong)uVar7;
    if (uVar5 <= uVar7) {
      *param_1 = param_2;
      param_1[2] = param_2;
      uVar5 = 0;
      if (uVar4 != 0xffffffff) {
        uVar5 = uVar4;
      }
      *(uint *)(param_1 + 1) = uVar5;
      iVar3 = 0;
      if (uVar4 != 0xffffffff) {
        iVar3 = (int)uVar6 + 1;
      }
      *(int *)(param_1 + 3) = iVar3;
      return param_1;
    }
  } while( true );
}

// ============================================================================
// RVA 0x130b0 | 355 bytes | FUN_1800130b0 (Ghidra: FUN_1800130b0)
// ============================================================================
undefined8 * FUN_1800130b0(undefined8 *param_1,int *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  int *local_38;
  int local_30;
  
  iVar7 = 0;
  local_30 = 0;
  iVar6 = 0;
  local_38 = param_2;
  FUN_1800134d0((longlong)param_2,(longlong)&local_38);
  if (*param_2 != 0) {
    uVar10 = param_2[6];
    iVar9 = 0;
    uVar11 = param_2[7];
    pbVar12 = *(byte **)(param_2 + 2);
    iVar6 = 0;
    do {
      if (((int)uVar10 <= param_3) && (param_3 <= (int)uVar11)) {
        iVar6 = iVar9;
        if (iVar7 == 0) {
          iVar6 = iVar7;
        }
        iVar7 = iVar6;
        iVar6 = iVar9;
      }
      iVar9 = iVar9 + 1;
      lVar8 = (longlong)(char)(&DAT_18002fb08)[*pbVar12 & 0xf];
      bVar1 = (&DAT_18002fb18)[*pbVar12 & 0xf];
      pbVar5 = pbVar12 + -lVar8;
      uVar10 = *(uint *)(pbVar5 + -4);
      *(byte **)(param_2 + 2) = pbVar5;
      uVar10 = uVar10 >> (bVar1 & 0x1f);
      param_2[6] = uVar10;
      cVar2 = (&DAT_18002fb08)[*pbVar5 & 0xf];
      bVar1 = (&DAT_18002fb18)[*pbVar5 & 0xf];
      pbVar5 = pbVar12 + (-lVar8 - (longlong)cVar2);
      uVar11 = *(uint *)(pbVar5 + -4);
      *(byte **)(param_2 + 2) = pbVar5;
      uVar11 = uVar11 >> (bVar1 & 0x1f);
      param_2[7] = uVar11;
      bVar1 = (&DAT_18002fb18)[*pbVar5 & 0xf];
      pbVar12 = pbVar12 + ((-(longlong)cVar2 - (longlong)(char)(&DAT_18002fb08)[*pbVar5 & 0xf]) -
                          lVar8);
      uVar3 = *(uint *)(pbVar12 + -4);
      *(byte **)(param_2 + 2) = pbVar12;
      param_2[8] = uVar3 >> (bVar1 & 0x1f);
      iVar4 = *(int *)pbVar12;
      pbVar12 = pbVar12 + 4;
      *(byte **)(param_2 + 2) = pbVar12;
      param_2[9] = iVar4;
    } while (iVar9 != *param_2);
  }
  local_38 = param_2;
  local_30 = iVar7;
  FUN_1800134d0((longlong)param_2,(longlong)&local_38);
  *param_1 = param_2;
  *(int *)(param_1 + 3) = iVar6 + 1;
  param_1[2] = param_2;
  *(int *)(param_1 + 1) = iVar7;
  return param_1;
}

// ============================================================================
// RVA 0x13220 | 302 bytes | FUN_180013220 (Ghidra: FUN_180013220)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180013220(undefined8 *param_1,ULONG_PTR param_2,ULONG_PTR param_3,ULONG_PTR param_4,
                  ULONG_PTR param_5,ULONG_PTR param_6,int param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 *param_10,byte param_11)

{
  undefined1 auStackY_e8 [32];
  EXCEPTION_RECORD local_b8;
  ulonglong local_18;
  
  local_18 = DAT_18003f0c0 ^ (ulonglong)auStackY_e8;
  local_b8._0_8_ = _DAT_18002fbd0;
  local_b8.ExceptionRecord = _UNK_18002fbd8;
  local_b8.ExceptionAddress = _DAT_18002fbe0;
  local_b8._24_8_ = _UNK_18002fbe8;
  local_b8.ExceptionInformation[9] = _UNK_18002fc38;
  local_b8.ExceptionInformation[10] = _DAT_18002fc40;
  local_b8.ExceptionInformation[0xb] = _UNK_18002fc48;
  local_b8.ExceptionInformation[0xe] = DAT_18002fc60;
  local_b8.ExceptionInformation[0xc]._0_4_ = _DAT_18002fc50;
  local_b8.ExceptionInformation[0xc]._4_4_ = _UNK_18002fc54;
  local_b8.ExceptionInformation[0xd]._0_4_ = _UNK_18002fc58;
  local_b8.ExceptionInformation[0xd]._4_4_ = _UNK_18002fc5c;
  local_b8.ExceptionInformation[0] = (ULONG_PTR)FUN_1800163c0;
  local_b8.ExceptionInformation[2] = param_5;
  local_b8.ExceptionInformation[3] = (ULONG_PTR)param_7;
  local_b8.ExceptionInformation[5] = param_6;
  local_b8.ExceptionInformation[7] = (ULONG_PTR)param_11;
  local_b8.ExceptionInformation[8] = 0x19930520;
  local_b8.ExceptionInformation[1] = param_4;
  local_b8.ExceptionInformation[4] = param_3;
  local_b8.ExceptionInformation[6] = param_2;
  RtlUnwindEx((PVOID)*param_1,(PVOID)*param_10,&local_b8,(PVOID)0x0,(PCONTEXT)param_10[5],
              (PUNWIND_HISTORY_TABLE)param_10[8]);
  return;
}

// ============================================================================
// RVA 0x13350 | 374 bytes | FUN_180013350 (Ghidra: FUN_180013350)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180013350(undefined8 *param_1,ULONG_PTR param_2,ULONG_PTR param_3,ULONG_PTR param_4,
                  ULONG_PTR param_5,undefined8 param_6,int param_7,int param_8,longlong param_9,
                  undefined8 *param_10,byte param_11)

{
  undefined1 auStackY_e8 [32];
  EXCEPTION_RECORD local_b8;
  ulonglong local_18;
  
  local_18 = DAT_18003f0c0 ^ (ulonglong)auStackY_e8;
  local_b8._0_8_ = _DAT_18002fb30;
  local_b8.ExceptionRecord = _UNK_18002fb38;
  local_b8.ExceptionInformation[0] = (ULONG_PTR)FUN_1800165c0;
  local_b8.ExceptionAddress = _DAT_18002fb40;
  local_b8._24_8_ = _UNK_18002fb48;
  local_b8.ExceptionInformation[2] = param_5;
  local_b8.ExceptionInformation[3] = (ULONG_PTR)param_7;
  local_b8.ExceptionInformation[7] = (ULONG_PTR)param_11;
  local_b8.ExceptionInformation[0xb] = (ULONG_PTR)param_8;
  local_b8.ExceptionInformation[10] = _DAT_18002fba0;
  local_b8.ExceptionInformation[5] = *(longlong *)(param_9 + 0x18) + param_10[1];
  local_b8.ExceptionInformation[9] = *(longlong *)(param_9 + 0x20) + param_10[1];
  local_b8.ExceptionInformation[0xc]._0_4_ = _DAT_18002fbb0;
  local_b8.ExceptionInformation[0xc]._4_4_ = _UNK_18002fbb4;
  local_b8.ExceptionInformation[0xd]._0_4_ = _UNK_18002fbb8;
  local_b8.ExceptionInformation[0xd]._4_4_ = _UNK_18002fbbc;
  local_b8.ExceptionInformation[0xe] = DAT_18002fbc0;
  local_b8.ExceptionInformation[8] = 0x19930520;
  local_b8.ExceptionInformation[1] = param_4;
  local_b8.ExceptionInformation[4] = param_3;
  local_b8.ExceptionInformation[6] = param_2;
  RtlUnwindEx((PVOID)*param_1,(PVOID)*param_10,&local_b8,(PVOID)0x0,(PCONTEXT)param_10[5],
              (PUNWIND_HISTORY_TABLE)param_10[8]);
  return;
}

// ============================================================================
// RVA 0x134d0 | 496 bytes | FUN_1800134d0 (Ghidra: FUN_1800134d0)
// ============================================================================
void FUN_1800134d0(longlong param_1,longlong param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  longlong lVar8;
  byte *pbVar9;
  
  pbVar7 = *(byte **)(param_1 + 0x10);
  iVar3 = *(int *)(param_2 + 8);
  *(byte **)(param_1 + 8) = pbVar7;
  bVar1 = (&DAT_18002fb18)[*pbVar7 & 0xf];
  pbVar7 = pbVar7 + -(longlong)(char)(&DAT_18002fb08)[*pbVar7 & 0xf];
  uVar4 = *(uint *)(pbVar7 + -4);
  *(byte **)(param_1 + 8) = pbVar7;
  *(uint *)(param_1 + 0x18) = uVar4 >> (bVar1 & 0x1f);
  bVar1 = (&DAT_18002fb18)[*pbVar7 & 0xf];
  pbVar7 = pbVar7 + -(longlong)(char)(&DAT_18002fb08)[*pbVar7 & 0xf];
  uVar4 = *(uint *)(pbVar7 + -4);
  *(byte **)(param_1 + 8) = pbVar7;
  *(uint *)(param_1 + 0x1c) = uVar4 >> (bVar1 & 0x1f);
  bVar1 = (&DAT_18002fb18)[*pbVar7 & 0xf];
  pbVar7 = pbVar7 + -(longlong)(char)(&DAT_18002fb08)[*pbVar7 & 0xf];
  uVar4 = *(uint *)(pbVar7 + -4);
  pbVar9 = pbVar7 + 4;
  *(byte **)(param_1 + 8) = pbVar7;
  *(uint *)(param_1 + 0x20) = uVar4 >> (bVar1 & 0x1f);
  uVar5 = *(undefined4 *)pbVar7;
  *(byte **)(param_1 + 8) = pbVar9;
  *(undefined4 *)(param_1 + 0x24) = uVar5;
  if (iVar3 != 0) {
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      lVar8 = (longlong)(char)(&DAT_18002fb08)[*pbVar9 & 0xf];
      bVar1 = (&DAT_18002fb18)[*pbVar9 & 0xf];
      pbVar7 = pbVar9 + -lVar8;
      uVar4 = *(uint *)(pbVar7 + -4);
      *(byte **)(param_1 + 8) = pbVar7;
      *(uint *)(param_1 + 0x18) = uVar4 >> (bVar1 & 0x1f);
      cVar2 = (&DAT_18002fb08)[*pbVar7 & 0xf];
      bVar1 = (&DAT_18002fb18)[*pbVar7 & 0xf];
      pbVar7 = pbVar9 + (-lVar8 - (longlong)cVar2);
      uVar4 = *(uint *)(pbVar7 + -4);
      *(byte **)(param_1 + 8) = pbVar7;
      *(uint *)(param_1 + 0x1c) = uVar4 >> (bVar1 & 0x1f);
      bVar1 = (&DAT_18002fb18)[*pbVar7 & 0xf];
      pbVar9 = pbVar9 + ((-(longlong)cVar2 - (longlong)(char)(&DAT_18002fb08)[*pbVar7 & 0xf]) -
                        lVar8);
      uVar4 = *(uint *)(pbVar9 + -4);
      *(byte **)(param_1 + 8) = pbVar9;
      *(uint *)(param_1 + 0x20) = uVar4 >> (bVar1 & 0x1f);
      uVar5 = *(undefined4 *)pbVar9;
      pbVar9 = pbVar9 + 4;
      *(byte **)(param_1 + 8) = pbVar9;
      *(undefined4 *)(param_1 + 0x24) = uVar5;
      lVar8 = (longlong)(char)(&DAT_18002fb08)[*pbVar9 & 0xf];
      bVar1 = (&DAT_18002fb18)[*pbVar9 & 0xf];
      pbVar7 = pbVar9 + -lVar8;
      uVar4 = *(uint *)(pbVar7 + -4);
      *(byte **)(param_1 + 8) = pbVar7;
      *(uint *)(param_1 + 0x18) = uVar4 >> (bVar1 & 0x1f);
      cVar2 = (&DAT_18002fb08)[*pbVar7 & 0xf];
      bVar1 = (&DAT_18002fb18)[*pbVar7 & 0xf];
      pbVar7 = pbVar9 + (-lVar8 - (longlong)cVar2);
      uVar4 = *(uint *)(pbVar7 + -4);
      *(byte **)(param_1 + 8) = pbVar7;
      *(uint *)(param_1 + 0x1c) = uVar4 >> (bVar1 & 0x1f);
      bVar1 = (&DAT_18002fb18)[*pbVar7 & 0xf];
      pbVar9 = pbVar9 + ((-(longlong)cVar2 - (longlong)(char)(&DAT_18002fb08)[*pbVar7 & 0xf]) -
                        lVar8);
      uVar4 = *(uint *)(pbVar9 + -4);
      *(byte **)(param_1 + 8) = pbVar9;
      *(uint *)(param_1 + 0x20) = uVar4 >> (bVar1 & 0x1f);
      uVar5 = *(undefined4 *)pbVar9;
      pbVar9 = pbVar9 + 4;
      *(byte **)(param_1 + 8) = pbVar9;
      *(undefined4 *)(param_1 + 0x24) = uVar5;
    } while (iVar6 != iVar3);
  }
  return;
}

// ============================================================================
// RVA 0x136c0 | 58 bytes | _CreateFrameInfo (Ghidra: _CreateFrameInfo)
// ============================================================================
/* Library Function - Single Match
    _CreateFrameInfo
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined8 * _CreateFrameInfo(undefined8 *param_1,undefined8 param_2)

{
  PVOID pvVar1;
  undefined8 uVar2;
  
  *param_1 = param_2;
  pvVar1 = FUN_180013e20();
  if (param_1 < *(undefined8 **)((longlong)pvVar1 + 0x58)) {
    pvVar1 = FUN_180013e20();
    uVar2 = *(undefined8 *)((longlong)pvVar1 + 0x58);
  }
  else {
    uVar2 = 0;
  }
  param_1[1] = uVar2;
  pvVar1 = FUN_180013e20();
  *(undefined8 **)((longlong)pvVar1 + 0x58) = param_1;
  return param_1;
}

// ============================================================================
// RVA 0x13700 | 82 bytes | FUN_180013700 (Ghidra: FUN_180013700)
// ============================================================================
void FUN_180013700(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  PVOID pvVar3;
  bool bVar4;
  
  pvVar3 = FUN_180013e20();
  if (param_1 == *(longlong *)((longlong)pvVar3 + 0x58)) {
    pvVar3 = FUN_180013e20();
    lVar2 = *(longlong *)((longlong)pvVar3 + 0x58);
    while (lVar2 != 0) {
      lVar1 = *(longlong *)(lVar2 + 8);
      bVar4 = param_1 == lVar2;
      lVar2 = lVar1;
      if (bVar4) {
        pvVar3 = FUN_180013e20();
        *(longlong *)((longlong)pvVar3 + 0x58) = lVar1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

// ============================================================================
// RVA 0x13760 | 18 bytes | FUN_180013760 (Ghidra: FUN_180013760)
// ============================================================================
undefined8 FUN_180013760(void)

{
  PVOID pvVar1;
  
  pvVar1 = FUN_180013e20();
  return *(undefined8 *)((longlong)pvVar1 + 0x60);
}

// ============================================================================
// RVA 0x13780 | 18 bytes | FUN_180013780 (Ghidra: FUN_180013780)
// ============================================================================
undefined8 FUN_180013780(void)

{
  PVOID pvVar1;
  
  pvVar1 = FUN_180013e20();
  return *(undefined8 *)((longlong)pvVar1 + 0x68);
}

// ============================================================================
// RVA 0x137a0 | 24 bytes | FUN_1800137a0 (Ghidra: FUN_1800137a0)
// ============================================================================
void FUN_1800137a0(undefined8 param_1)

{
  PVOID pvVar1;
  
  pvVar1 = FUN_180013e20();
  *(undefined8 *)((longlong)pvVar1 + 0x60) = param_1;
  return;
}

// ============================================================================
// RVA 0x137c0 | 24 bytes | FUN_1800137c0 (Ghidra: FUN_1800137c0)
// ============================================================================
void FUN_1800137c0(undefined8 param_1)

{
  PVOID pvVar1;
  
  pvVar1 = FUN_180013e20();
  *(undefined8 *)((longlong)pvVar1 + 0x68) = param_1;
  return;
}

// ============================================================================
// RVA 0x137e0 | 120 bytes | FUN_1800137e0 (Ghidra: FUN_1800137e0)
// ============================================================================
void FUN_1800137e0(int *param_1,longlong param_2,ULONG_PTR param_3,ulonglong *param_4)

{
  ulonglong uVar1;
  undefined8 uVar2;
  PVOID pvVar3;
  longlong local_res8 [4];
  
  uVar1 = param_4[1];
  local_res8[0] = param_2;
  pvVar3 = FUN_180013e20();
  *(ulonglong *)((longlong)pvVar3 + 0x60) = uVar1;
  uVar2 = *(undefined8 *)(param_1 + 0xe);
  pvVar3 = FUN_180013e20();
  *(undefined8 *)((longlong)pvVar3 + 0x68) = uVar2;
  pvVar3 = FUN_180013e20();
  FUN_1800161e0(param_1,local_res8,param_3,param_4,
                (uint *)((ulonglong)*(uint *)param_4[7] + *(longlong *)((longlong)pvVar3 + 0x60)),0,
                0,0);
  return;
}

// ============================================================================
// RVA 0x13860 | 184 bytes | FUN_180013860 (Ghidra: FUN_180013860)
// ============================================================================
void FUN_180013860(int *param_1,longlong param_2,ULONG_PTR param_3,ulonglong *param_4)

{
  ulonglong uVar1;
  undefined8 uVar2;
  PVOID pvVar3;
  longlong local_res8 [4];
  byte local_48 [4];
  undefined8 local_44;
  undefined8 local_3c;
  undefined4 local_34;
  
  uVar1 = param_4[1];
  local_48[0] = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  local_res8[0] = param_2;
  pvVar3 = FUN_180013e20();
  *(ulonglong *)((longlong)pvVar3 + 0x60) = uVar1;
  uVar2 = *(undefined8 *)(param_1 + 0xe);
  pvVar3 = FUN_180013e20();
  *(undefined8 *)((longlong)pvVar3 + 0x68) = uVar2;
  pvVar3 = FUN_180013e20();
  FUN_180012b20((byte *)(*(longlong *)((longlong)pvVar3 + 0x60) + (ulonglong)*(uint *)param_4[7]),
                local_48,param_4[1],*(int *)param_4[2],'\0');
  FUN_1800161f0(param_1,local_res8,param_3,param_4,local_48,0,0,0);
  return;
}

// ============================================================================
// RVA 0x13920 | 41 bytes | FUN_180013920 (Ghidra: FUN_180013920)
// ============================================================================
uint FUN_180013920(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint3 extraout_var;
  
  uVar1 = FUN_1800175d0();
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_180013fd0();
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    FUN_180017660();
    uVar1 = (uint)extraout_var << 8;
  }
  return uVar1 & 0xffffff00;
}

// ============================================================================
// RVA 0x13950 | 20 bytes | FUN_180013950 (Ghidra: FUN_180013950)
// ============================================================================
bool FUN_180013950(void)

{
  PVOID pvVar1;
  
  pvVar1 = FUN_180013ef0();
  return pvVar1 != (PVOID)0x0;
}

// ============================================================================
// RVA 0x13970 | 16 bytes | FUN_180013970 (Ghidra: FUN_180013970)
// ============================================================================
undefined1 FUN_180013970(void)

{
  FUN_180013dc0();
  return 1;
}

// ============================================================================
// RVA 0x13980 | 25 bytes | FUN_180013980 (Ghidra: FUN_180013980)
// ============================================================================
undefined1 FUN_180013980(char param_1)

{
  if (param_1 == '\0') {
    FUN_180014040();
    FUN_180017660();
  }
  return 1;
}

// ============================================================================
// RVA 0x139a0 | 16 bytes | FUN_1800139a0 (Ghidra: FUN_1800139a0)
// ============================================================================
undefined1 FUN_1800139a0(void)

{
  FUN_180014040();
  return 1;
}

// ============================================================================
// RVA 0x139b0 | 521 bytes | FUN_1800139b0 (Ghidra: FUN_1800139b0)
// ============================================================================
undefined8 FUN_1800139b0(PEXCEPTION_RECORD param_1,PVOID param_2,longlong param_3,longlong *param_4)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  PEXCEPTION_RECORD local_58;
  longlong local_50;
  
  FUN_180017720(param_3);
  lVar2 = param_4[1];
  puVar3 = (uint *)param_4[7];
  uVar8 = *param_4 - lVar2;
  uVar9 = *(uint *)(param_4 + 9);
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    local_58 = param_1;
    local_50 = param_3;
    if (uVar9 < *puVar3) {
      do {
        uVar10 = (ulonglong)uVar9;
        if (((puVar3[uVar10 * 4 + 1] <= uVar8) && (uVar8 < puVar3[uVar10 * 4 + 2])) &&
           (puVar3[uVar10 * 4 + 4] != 0)) {
          if (puVar3[uVar10 * 4 + 3] != 1) {
            iVar4 = (*(code *)((ulonglong)puVar3[uVar10 * 4 + 3] + lVar2))(&local_58,param_2);
            if (iVar4 < 0) {
              return 0;
            }
            if (iVar4 < 1) goto LAB_180013acf;
          }
          if (((param_1->ExceptionCode == 0xe06d7363) &&
              (PTR___DestructExceptionObject_18002fc68 != (undefined *)0x0)) &&
             (uVar5 = FUN_180029e80(0x18002fc68), (int)uVar5 != 0)) {
            (*(code *)PTR___DestructExceptionObject_18002fc68)(param_1,1);
          }
          FUN_1800176e0();
          RtlUnwindEx(param_2,(PVOID)((ulonglong)puVar3[uVar10 * 4 + 4] + lVar2),param_1,
                      (PVOID)(ulonglong)param_1->ExceptionCode,(PCONTEXT)param_4[5],
                      (PUNWIND_HISTORY_TABLE)param_4[8]);
          FUN_180017710();
        }
LAB_180013acf:
        uVar9 = uVar9 + 1;
      } while (uVar9 < *puVar3);
    }
  }
  else {
    uVar1 = *puVar3;
    if (uVar9 < uVar1) {
      uVar10 = param_4[4] - lVar2;
      do {
        uVar5 = (ulonglong)uVar9;
        if ((puVar3[uVar5 * 4 + 1] <= uVar8) && (uVar8 < puVar3[uVar5 * 4 + 2])) {
          uVar11 = param_1->ExceptionFlags & 0x20;
          if (uVar11 != 0) {
            uVar7 = 0;
            if (uVar1 != 0) {
              do {
                if ((((puVar3[uVar7 * 4 + 1] <= uVar10) && (uVar10 < puVar3[uVar7 * 4 + 2])) &&
                    (puVar3[uVar7 * 4 + 4] == puVar3[uVar5 * 4 + 4])) &&
                   (puVar3[uVar7 * 4 + 3] == puVar3[uVar5 * 4 + 3])) break;
                uVar6 = (int)uVar7 + 1;
                uVar7 = (ulonglong)uVar6;
              } while (uVar6 < uVar1);
            }
            if ((uint)uVar7 != *puVar3) {
              return 1;
            }
          }
          if (puVar3[uVar5 * 4 + 4] == 0) {
            *(uint *)(param_4 + 9) = uVar9 + 1;
            (*(code *)((ulonglong)puVar3[uVar5 * 4 + 3] + lVar2))(1);
          }
          else if ((uVar10 == puVar3[uVar5 * 4 + 4]) && (uVar11 != 0)) {
            return 1;
          }
        }
        uVar1 = *puVar3;
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar1);
    }
  }
  return 1;
}

// ============================================================================
// RVA 0x13bc0 | 107 bytes | __DestructExceptionObject (Ghidra: __DestructExceptionObject)
// ============================================================================
/* Library Function - Single Match
    __DestructExceptionObject
   
   Library: Visual Studio 2019 Release */

void __DestructExceptionObject(int *param_1)

{
  byte *pbVar1;
  
  if ((((param_1 != (int *)0x0) && (*param_1 == -0x1f928c9d)) && (param_1[6] == 4)) &&
     ((param_1[8] + 0xe66cfae0U < 3 && (pbVar1 = *(byte **)(param_1 + 0xc), pbVar1 != (byte *)0x0)))
     ) {
    if (*(int *)(pbVar1 + 4) == 0) {
      if (((*pbVar1 & 0x10) != 0) && (**(longlong **)(param_1 + 10) != 0)) {
        (*(code *)PTR__guard_dispatch_icall_18002c3e0)();
      }
    }
    else {
      FUN_180013c30(*(undefined8 *)(param_1 + 10),
                    (undefined *)((longlong)*(int *)(pbVar1 + 4) + *(longlong *)(param_1 + 0xe)));
    }
  }
  return;
}

// ============================================================================
// RVA 0x13c30 | 3 bytes | FUN_180013c30 (Ghidra: FUN_180013c30)
// ============================================================================
void FUN_180013c30(undefined8 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
                    /* WARNING: Could not recover jumptable at 0x000180013c30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}

// ============================================================================
// RVA 0x13c40 | 56 bytes | FUN_180013c40 (Ghidra: FUN_180013c40)
// ============================================================================
undefined8 FUN_180013c40(longlong param_1)

{
  longlong *plVar1;
  PVOID pvVar2;
  
  pvVar2 = FUN_180013e20();
  plVar1 = *(longlong **)((longlong)pvVar2 + 0x58);
  while( true ) {
    if (plVar1 == (longlong *)0x0) {
      return 1;
    }
    if (*plVar1 == param_1) break;
    plVar1 = (longlong *)plVar1[1];
  }
  return 0;
}

// ============================================================================
// RVA 0x13c80 | 37 bytes | FUN_180013c80 (Ghidra: FUN_180013c80)
// ============================================================================
longlong FUN_180013c80(longlong param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = param_2[1];
  lVar2 = *param_2 + param_1;
  if (-1 < iVar1) {
    lVar2 = lVar2 + (longlong)*(int *)((longlong)param_2[2] + *(longlong *)(iVar1 + param_1)) +
                    (longlong)iVar1;
  }
  return lVar2;
}

// ============================================================================
// RVA 0x13cb0 | 100 bytes | FUN_180013cb0 (Ghidra: FUN_180013cb0)
// ============================================================================
undefined8 FUN_180013cb0(undefined8 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  PVOID pvVar4;
  
  piVar2 = (int *)*param_1;
  iVar1 = *piVar2;
  if ((iVar1 == -0x1fbcbcae) || (iVar1 == -0x1fbcb0b3)) {
    pvVar4 = FUN_180013e20();
    if (0 < *(int *)((longlong)pvVar4 + 0x30)) {
      pvVar4 = FUN_180013e20();
      *(int *)((longlong)pvVar4 + 0x30) = *(int *)((longlong)pvVar4 + 0x30) + -1;
    }
  }
  else if (iVar1 == -0x1f928c9d) {
    pvVar4 = FUN_180013e20();
    *(int **)((longlong)pvVar4 + 0x20) = piVar2;
    uVar3 = param_1[1];
    pvVar4 = FUN_180013e20();
    *(undefined8 *)((longlong)pvVar4 + 0x28) = uVar3;
                    /* WARNING: Subroutine does not return */
    FUN_18001d358();
  }
  return 0;
}

// ============================================================================
// RVA 0x13d20 | 9 bytes | Unwind@180013d20 (Ghidra: Unwind@180013d20)
// ============================================================================
void Unwind_180013d20(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_18001d358();
}

// ============================================================================
// RVA 0x13d30 | 40 bytes | FUN_180013d30 (Ghidra: FUN_180013d30)
// ============================================================================
uint FUN_180013d30(longlong param_1,longlong param_2)

{
  byte bVar1;
  byte *pbVar2;
  longlong lVar3;
  
  if (param_1 != param_2) {
    pbVar2 = (byte *)(param_1 + 9);
    lVar3 = (param_2 + 9) - (longlong)pbVar2;
    do {
      bVar1 = *pbVar2;
      if (bVar1 != pbVar2[lVar3]) {
        return -(uint)(bVar1 < pbVar2[lVar3]) | 1;
      }
      pbVar2 = pbVar2 + 1;
    } while (bVar1 != 0);
  }
  return 0;
}

// ============================================================================
// RVA 0x13d60 | 49 bytes | FUN_180013d60 (Ghidra: FUN_180013d60)
// ============================================================================
void FUN_180013d60(PSLIST_HEADER param_1)

{
  PSLIST_ENTRY p_Var1;
  PSLIST_ENTRY_conflict p_Var2;
  
  p_Var2 = InterlockedFlushSList(param_1);
  while (p_Var2 != (PSLIST_ENTRY_conflict)0x0) {
    p_Var1 = p_Var2->Next;
    thunk_FUN_18001ef50(p_Var2);
    p_Var2 = p_Var1;
  }
  return;
}

// ============================================================================
// RVA 0x13dc0 | 87 bytes | FUN_180013dc0 (Ghidra: FUN_180013dc0)
// ============================================================================
void FUN_180013dc0(void)

{
  undefined *puVar1;
  
  if (DAT_18003f110 != 0xffffffff) {
    puVar1 = FlsGetValue(DAT_18003f110);
    FlsSetValue(DAT_18003f110,(PVOID)0x0);
    if ((puVar1 != (undefined *)0x0) && (puVar1 != &DAT_180040990)) {
      thunk_FUN_18001ef50(puVar1);
      return;
    }
  }
  return;
}

// ============================================================================
// RVA 0x13e20 | 197 bytes | FUN_180013e20 (Ghidra: FUN_180013e20)
// ============================================================================
PVOID FUN_180013e20(void)

{
  DWORD dwErrCode;
  BOOL BVar1;
  PVOID lpFlsData;
  
  if (DAT_18003f110 != 0xffffffff) {
    dwErrCode = GetLastError();
    lpFlsData = FlsGetValue(DAT_18003f110);
    if (lpFlsData != (PVOID)0xffffffffffffffff) {
      if (lpFlsData != (PVOID)0x0) {
LAB_180013eac:
        SetLastError(dwErrCode);
        return lpFlsData;
      }
      BVar1 = FlsSetValue(DAT_18003f110,(PVOID)0xffffffffffffffff);
      if (BVar1 != 0) {
        lpFlsData = _calloc_base(1,0x80);
        if ((lpFlsData != (LPVOID)0x0) && (BVar1 = FlsSetValue(DAT_18003f110,lpFlsData), BVar1 != 0)
           ) {
          *(undefined4 *)((longlong)lpFlsData + 0x78) = 0xfffffffe;
          thunk_FUN_18001ef50((LPVOID)0x0);
          goto LAB_180013eac;
        }
        FlsSetValue(DAT_18003f110,(PVOID)0x0);
        thunk_FUN_18001ef50(lpFlsData);
      }
    }
    SetLastError(dwErrCode);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

// ============================================================================
// RVA 0x13ef0 | 209 bytes | FUN_180013ef0 (Ghidra: FUN_180013ef0)
// ============================================================================
PVOID FUN_180013ef0(void)

{
  DWORD dwErrCode;
  BOOL BVar1;
  LPVOID pvVar2;
  LPVOID lpFlsData;
  LPVOID pvVar3;
  
  if (DAT_18003f110 == 0xffffffff) {
    return (PVOID)0x0;
  }
  dwErrCode = GetLastError();
  pvVar2 = FlsGetValue(DAT_18003f110);
  if (pvVar2 != (PVOID)0xffffffffffffffff) {
    if (pvVar2 != (PVOID)0x0) goto LAB_180013fa7;
    BVar1 = FlsSetValue(DAT_18003f110,(PVOID)0xffffffffffffffff);
    if (BVar1 != 0) {
      lpFlsData = _calloc_base(1,0x80);
      if ((lpFlsData == (LPVOID)0x0) || (BVar1 = FlsSetValue(DAT_18003f110,lpFlsData), BVar1 == 0))
      {
        FlsSetValue(DAT_18003f110,(PVOID)0x0);
        pvVar2 = (PVOID)0x0;
        pvVar3 = lpFlsData;
      }
      else {
        *(undefined4 *)((longlong)lpFlsData + 0x78) = 0xfffffffe;
        pvVar3 = (LPVOID)0x0;
        pvVar2 = lpFlsData;
      }
      thunk_FUN_18001ef50(pvVar3);
      goto LAB_180013fa7;
    }
  }
  pvVar2 = (PVOID)0x0;
LAB_180013fa7:
  SetLastError(dwErrCode);
  return pvVar2;
}

// ============================================================================
// RVA 0x13fd0 | 98 bytes | FUN_180013fd0 (Ghidra: FUN_180013fd0)
// ============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_180013fd0(void)

{
  uint dwFlsIndex;
  BOOL BVar1;
  
  dwFlsIndex = FlsAlloc((PFLS_CALLBACK_FUNCTION)&LAB_180013da0);
  DAT_18003f110 = dwFlsIndex;
  if (dwFlsIndex != 0xffffffff) {
    BVar1 = FlsSetValue(dwFlsIndex,&DAT_180040990);
    if (BVar1 != 0) {
      _DAT_180040a08 = 0xfffffffe;
      return CONCAT31((int3)((uint)BVar1 >> 8),1);
    }
    dwFlsIndex = 0;
    if (DAT_18003f110 != 0xffffffff) {
      dwFlsIndex = FlsFree(DAT_18003f110);
      DAT_18003f110 = 0xffffffff;
    }
  }
  return dwFlsIndex & 0xffffff00;
}

// ============================================================================
// RVA 0x14040 | 38 bytes | FUN_180014040 (Ghidra: FUN_180014040)
// ============================================================================
undefined1 FUN_180014040(void)

{
  if (DAT_18003f110 != 0xffffffff) {
    FlsFree(DAT_18003f110);
    DAT_18003f110 = 0xffffffff;
  }
  return 1;
}

// ============================================================================
// RVA 0x14070 | 133 bytes | FUN_180014070 (Ghidra: FUN_180014070)
// ============================================================================
int FUN_180014070(longlong *param_1,ulonglong *param_2,longlong param_3)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  iVar2 = *(int *)((longlong)*(int *)(param_3 + 0x1c) + *param_1);
  if (iVar2 != -2) {
    return iVar2;
  }
  if (param_3 != 0) {
    uVar3 = param_2[1];
    lVar1 = (longlong)*(int *)(param_3 + 0x18) + uVar3;
    if (lVar1 != 0) {
      uVar5 = 0;
      if (*(uint *)(param_3 + 0x14) != 0) {
        do {
          if (*param_2 < (longlong)*(int *)(lVar1 + uVar5 * 8) + uVar3) break;
          uVar4 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar4;
        } while (uVar4 < *(uint *)(param_3 + 0x14));
        if ((int)uVar5 != 0) {
          return *(int *)((longlong)*(int *)(param_3 + 0x18) + (ulonglong)((int)uVar5 - 1) * 8 + 4 +
                         uVar3);
        }
      }
      return -1;
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

// ============================================================================
// RVA 0x14100 | 41 bytes | GetUnwindTryBlock (Ghidra: GetUnwindTryBlock)
// ============================================================================
/* Library Function - Multiple Matches With Same Base Name
    public: static int __cdecl __FrameHandler3::GetUnwindTryBlock(unsigned __int64 * __ptr64,struct
   _xDISPATCHER_CONTEXT * __ptr64,struct _s_FuncInfo const * __ptr64)
    int __cdecl __GetUnwindTryBlock(unsigned __int64 * __ptr64,struct _xDISPATCHER_CONTEXT *
   __ptr64,struct _s_FuncInfo const * __ptr64)
   
   Library: Visual Studio */

undefined4 GetUnwindTryBlock(longlong *param_1,ulonglong *param_2,longlong param_3)

{
  longlong *plVar1;
  longlong local_res18 [2];
  
  plVar1 = FUN_180012e40(param_1,param_2,param_3,local_res18);
  return *(undefined4 *)((longlong)*(int *)(param_3 + 0x1c) + 4 + *plVar1);
}

// ============================================================================
// RVA 0x14130 | 12 bytes | FUN_180014130 (Ghidra: FUN_180014130)
// ============================================================================
void FUN_180014130(longlong *param_1,undefined8 param_2,longlong param_3,undefined4 param_4)

{
  *(undefined4 *)((longlong)*(int *)(param_3 + 0x1c) + *param_1) = param_4;
  return;
}

// ============================================================================
// RVA 0x14140 | 59 bytes | SetUnwindTryBlock (Ghidra: SetUnwindTryBlock)
// ============================================================================
/* Library Function - Multiple Matches With Same Base Name
    public: static void __cdecl __FrameHandler3::SetUnwindTryBlock(unsigned __int64 * __ptr64,struct
   _xDISPATCHER_CONTEXT * __ptr64,struct _s_FuncInfo const * __ptr64,int)
    void __cdecl __SetUnwindTryBlock(unsigned __int64 * __ptr64,struct _xDISPATCHER_CONTEXT *
   __ptr64,struct _s_FuncInfo const * __ptr64,int)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void SetUnwindTryBlock(longlong *param_1,ulonglong *param_2,longlong param_3,int param_4)

{
  longlong *plVar1;
  longlong local_res18 [2];
  
  plVar1 = FUN_180012e40(param_1,param_2,param_3,local_res18);
  if (*(int *)((longlong)*(int *)(param_3 + 0x1c) + 4 + *plVar1) < param_4) {
    *(int *)((longlong)*(int *)(param_3 + 0x1c) + 4 + *plVar1) = param_4;
  }
  return;
}

// ============================================================================
// RVA 0x14180 | 108 bytes | FUN_180014180 (Ghidra: FUN_180014180)
// ============================================================================
undefined4 FUN_180014180(longlong param_1,ulonglong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (param_1 != 0) {
    uVar2 = param_2[1];
    lVar1 = (longlong)*(int *)(param_1 + 0x18) + uVar2;
    if (lVar1 != 0) {
      uVar4 = 0;
      if (*(uint *)(param_1 + 0x14) != 0) {
        do {
          if (*param_2 < (longlong)*(int *)(lVar1 + uVar4 * 8) + uVar2) break;
          uVar3 = (int)uVar4 + 1;
          uVar4 = (ulonglong)uVar3;
        } while (uVar3 < *(uint *)(param_1 + 0x14));
        if ((int)uVar4 != 0) {
          return *(undefined4 *)
                  ((longlong)*(int *)(param_1 + 0x18) + (ulonglong)((int)uVar4 - 1) * 8 + 4 + uVar2)
          ;
        }
      }
      return 0xffffffff;
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

// ============================================================================
// RVA 0x141f0 | 256 bytes | FUN_1800141f0 (Ghidra: FUN_1800141f0)
// ============================================================================
int FUN_1800141f0(longlong param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 == 0) {
    return -1;
  }
  uVar6 = 0;
  uVar1 = param_2[1];
  uVar2 = *(byte *)(uVar1 + (longlong)iVar5) & 0xf;
  pbVar3 = (byte *)((uVar1 + (longlong)iVar5) - (longlong)(char)(&DAT_18002fb08)[uVar2]);
  uVar2 = *(uint *)(pbVar3 + -4) >> ((&DAT_18002fb18)[uVar2] & 0x1f);
  if (uVar2 != 0) {
    uVar7 = 0;
    iVar5 = -1;
    do {
      pbVar4 = pbVar3 + -(longlong)(char)(&DAT_18002fb08)[*pbVar3 & 0xf];
      uVar7 = uVar7 + (*(uint *)(pbVar4 + -4) >> ((&DAT_18002fb18)[*pbVar3 & 0xf] & 0x1f));
      if (*param_2 < (ulonglong)uVar7 + *(uint *)param_2[2] + uVar1) break;
      uVar6 = uVar6 + 1;
      pbVar3 = pbVar4 + -(longlong)(char)(&DAT_18002fb08)[*pbVar4 & 0xf];
      iVar5 = (*(uint *)(pbVar3 + -4) >> ((&DAT_18002fb18)[*pbVar4 & 0xf] & 0x1f)) - 1;
    } while (uVar6 < uVar2);
    if (uVar6 != 0) {
      return iVar5;
    }
  }
  return -1;
}

