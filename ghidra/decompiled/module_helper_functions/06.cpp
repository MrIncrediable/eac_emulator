// module_helper_functions — part 6 of 10
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0xab40 | 443 bytes | FUN_18000ab40 (Ghidra: FUN_18000ab40)
// ============================================================================
int FUN_18000ab40(void)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int *in_R9;
  undefined1 (*in_stack_00000028) [32];
  uint in_stack_00000030;
  int local_18 [4];
  
  local_18[0] = 0;
  if ((in_R9 == (int *)0x0) && (in_R9 = local_18, in_stack_00000028 == (undefined1 (*) [32])0x0)) {
    in_R9 = (int *)0x0;
  }
  if (DAT_180041400 == (code *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (*DAT_180041400)();
    if ((((iVar2 != 0) && (in_stack_00000028 != (undefined1 (*) [32])0x0)) &&
        (in_stack_00000030 != 0)) && (in_R9 != (int *)0x0)) {
      iVar1 = *in_R9;
      if (iVar1 == 0xd) {
        if (in_stack_00000030 == 0x10) {
          uVar3 = FUN_180008510((longlong)in_stack_00000028,0x10,DAT_180040170 ^ 0x44455647);
          uVar4 = (uVar3 + 0x9e3779b97f4a7c15 >> 0x1e ^ uVar3 + 0x9e3779b97f4a7c15) *
                  -0x40a7b892e31b1a47;
          uVar3 = (uVar3 + 0x3c6ef372fe94f82a >> 0x1e ^ uVar3 + 0x3c6ef372fe94f82a) *
                  -0x40a7b892e31b1a47;
          uVar4 = (uVar4 >> 0x1b ^ uVar4) * -0x6b2fb644ecceee15;
          uVar3 = (uVar3 >> 0x1b ^ uVar3) * -0x6b2fb644ecceee15;
          *(ulonglong *)*in_stack_00000028 = uVar4 >> 0x1f ^ uVar4;
          *(ulonglong *)(*in_stack_00000028 + 8) = uVar3 >> 0x1f ^ uVar3;
        }
      }
      else if (iVar1 == 0x12) {
        if (1 < in_stack_00000030) {
          uVar3 = FUN_180017b70(in_stack_00000028,(ulonglong)(in_stack_00000030 >> 1));
          FUN_18000df50((longlong)in_stack_00000028,uVar3,0x44455653,'\x01');
        }
      }
      else if ((iVar1 == 0x2012) && (1 < in_stack_00000030)) {
        FUN_18000e270((longlong)in_stack_00000028,(ulonglong)(in_stack_00000030 >> 1),0x4445564c,
                      '\x01');
      }
    }
  }
  return iVar2;
}

// ============================================================================
// RVA 0xbd00 | 140 bytes | FUN_18000bd00 (Ghidra: FUN_18000bd00)
// ============================================================================
ulonglong FUN_18000bd00(undefined4 param_1,longlong param_2)

{
  byte bVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  if (DAT_180041b08 == (code *)0x0) {
LAB_18000bd66:
    return uVar3 & 0xffffffffffffff00;
  }
  bVar1 = (*DAT_180041b08)();
  if ((((bVar1 != 0) && (param_2 != 0)) && (*(int *)(param_2 + 4) == 0xa8)) &&
     ((*(uint **)(param_2 + 8) != (uint *)0x0 && (0xb < *(int *)(param_2 + 0x10))))) {
    uVar2 = steam_GetAuthTicketForWebApi_hook(*(uint **)(param_2 + 8),"manual");
    if ((char)uVar2 != '\0') {
      uVar3 = 0;
      if (DAT_180041bd8 != (code *)0x0) {
        uVar3 = (*DAT_180041bd8)(param_1);
      }
      goto LAB_18000bd66;
    }
  }
  return (ulonglong)bVar1;
}

// ============================================================================
// RVA 0xcde0 | 128 bytes | FUN_18000cde0 (Ghidra: FUN_18000cde0)
// ============================================================================
void FUN_18000cde0(short *param_1)

{
  uint uVar1;
  uint uVar2;
  BOOL BVar3;
  longlong lVar4;
  HMODULE local_res10 [3];
  
  local_res10[0] = (HMODULE)0x0;
  BVar3 = GetModuleHandleExA(6,(LPCSTR)FUN_18000cde0,local_res10);
  if ((((BVar3 == 0) && (*param_1 == 0x5a4d)) &&
      (lVar4 = (longlong)*(int *)(param_1 + 0x1e), *(int *)(lVar4 + (longlong)param_1) == 0x4550))
     && ((uVar1 = *(uint *)(lVar4 + 0xa0 + (longlong)param_1), uVar1 != 0 &&
         (uVar2 = *(uint *)(lVar4 + 0xa4 + (longlong)param_1), uVar2 != 0)))) {
    RtlAddFunctionTable((PRUNTIME_FUNCTION)((longlong)param_1 + (ulonglong)uVar1),uVar2 / 0xc,
                        (DWORD64)param_1);
  }
  return;
}

// ============================================================================
// RVA 0xd030 | 90 bytes | FUN_18000d030 (Ghidra: FUN_18000d030)
// ============================================================================
ulonglong FUN_18000d030(undefined1 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (ulonglong *)FUN_1800010d0();
  uVar2 = FUN_18001c2c8(*puVar1,param_1,0x60,param_2,(undefined4 *)0x0,&local_res18);
  uVar3 = uVar2 & 0xffffffff;
  if ((int)uVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

// ============================================================================
// RVA 0xd090 | 90 bytes | FUN_18000d090 (Ghidra: FUN_18000d090)
// ============================================================================
ulonglong FUN_18000d090(undefined1 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (ulonglong *)FUN_1800010d0();
  uVar2 = FUN_18001c2c8(*puVar1,param_1,0x104,param_2,(undefined4 *)0x0,&local_res18);
  uVar3 = uVar2 & 0xffffffff;
  if ((int)uVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

// ============================================================================
// RVA 0xd0f0 | 476 bytes | FUN_18000d0f0 (Ghidra: FUN_18000d0f0)
// ============================================================================
undefined8 * FUN_18000d0f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  code *pcVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [32];
  
  puVar10 = auStack_68;
  puVar11 = (undefined8 *)0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar3 = param_2[2];
  uVar4 = param_3[2];
  uVar2 = uVar3 + uVar4;
  if ((uVar4 <= param_2[3] - uVar3) && ((ulonglong)param_3[3] <= (ulonglong)param_2[3])) {
    uVar6 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar6;
    uVar6 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = uVar6;
    *(undefined1 *)param_2 = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    if ((ulonglong)param_1[3] < 0x10) {
      puVar11 = param_1;
    }
    else {
      puVar11 = (undefined8 *)*param_1;
    }
    if (0xf < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    FUN_18002a220((undefined8 *)(uVar3 + (longlong)puVar11),param_3,uVar4 + 1);
    param_1[2] = uVar2;
    return param_1;
  }
  if (uVar3 <= param_3[3] - uVar4) {
    uVar6 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar6;
    uVar6 = param_3[3];
    param_1[2] = param_3[2];
    param_1[3] = uVar6;
    *(undefined1 *)param_3 = 0;
    param_3[2] = 0;
    param_3[3] = 0xf;
    puVar11 = (undefined8 *)*param_1;
    FUN_18002a220((undefined8 *)(uVar3 + (longlong)puVar11),puVar11,uVar4 + 1);
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_18002a220(puVar11,param_2,uVar3);
    param_1[2] = uVar2;
    return param_1;
  }
  if (0x7fffffffffffffff - uVar3 < uVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_1800012f0();
  }
  uVar7 = uVar2 | 0xf;
  if (uVar7 < 0x8000000000000000) {
    if (uVar7 < 0x16) {
      uVar7 = 0x16;
    }
    uVar1 = uVar7 + 1;
    if (uVar1 == 0) goto LAB_18000d26a;
    if (uVar1 < 0x1000) {
      puVar11 = (undefined8 *)FUN_180011700(uVar1);
      goto LAB_18000d26a;
    }
    uVar8 = uVar7 + 0x28;
    if (uVar8 <= uVar1) goto LAB_18000d2c2;
  }
  else {
    uVar8 = 0x8000000000000027;
    uVar7 = 0x7fffffffffffffff;
  }
  lVar9 = FUN_180011700(uVar8);
  if (lVar9 == 0) {
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
    puVar10 = auStack_60;
LAB_18000d2c2:
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar10 + -8) = &UNK_18000d2c7;
    FUN_180001250();
  }
  puVar11 = (undefined8 *)(lVar9 + 0x27U & 0xffffffffffffffe0);
  puVar11[-1] = lVar9;
LAB_18000d26a:
  *param_1 = puVar11;
  param_1[2] = uVar2;
  param_1[3] = uVar7;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_18002a220(puVar11,param_2,uVar3);
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  FUN_18002a220((undefined8 *)(uVar3 + (longlong)puVar11),param_3,uVar4 + 1);
  return param_1;
}

// ============================================================================
// RVA 0xd2d0 | 90 bytes | FUN_18000d2d0 (Ghidra: FUN_18000d2d0)
// ============================================================================
ulonglong FUN_18000d2d0(undefined2 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (ulonglong *)FUN_1800010d0();
  uVar2 = FUN_18001c3dc(*puVar1,param_1,0x20,param_2,(undefined4 *)0x0,&local_res18);
  uVar3 = uVar2 & 0xffffffff;
  if ((int)uVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

// ============================================================================
// RVA 0xd330 | 90 bytes | FUN_18000d330 (Ghidra: FUN_18000d330)
// ============================================================================
ulonglong FUN_18000d330(undefined1 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (ulonglong *)FUN_1800010d0();
  uVar2 = FUN_18001c2c8(*puVar1,param_1,0xc,param_2,(undefined4 *)0x0,&local_res18);
  uVar3 = uVar2 & 0xffffffff;
  if ((int)uVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

// ============================================================================
// RVA 0xd390 | 90 bytes | FUN_18000d390 (Ghidra: FUN_18000d390)
// ============================================================================
ulonglong FUN_18000d390(undefined1 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (ulonglong *)FUN_1800010d0();
  uVar2 = FUN_18001c2c8(*puVar1,param_1,10,param_2,(undefined4 *)0x0,&local_res18);
  uVar3 = uVar2 & 0xffffffff;
  if ((int)uVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

// ============================================================================
// RVA 0xd3f0 | 696 bytes | FUN_18000d3f0 (Ghidra: FUN_18000d3f0)
// ============================================================================
void FUN_18000d3f0(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  byte *pbVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  char cVar13;
  ulonglong uVar14;
  
  if (((param_1 != 0) && (param_2 != 0)) &&
     (uVar6 = spoof_smbios_strings_variant_b(param_1,param_2), (char)uVar6 == '\0')) {
    uVar8 = 0;
    uVar14 = DAT_180040170 ^ param_3 ^ 0xcbf29ce484222325;
    if (param_2 != 0) {
      do {
        pbVar1 = (byte *)(uVar8 + param_1);
        uVar8 = uVar8 + 1;
        uVar14 = (uVar14 ^ *pbVar1) * 0x100000001b3;
      } while (uVar8 < param_2);
      uVar14 = uVar14 | 1;
      iVar11 = 0;
      uVar8 = 0;
      do {
        bVar5 = *(byte *)(uVar8 + param_1);
        if (bVar5 < 0x30) {
          if (bVar5 != 0x2d) {
LAB_18000d4b8:
            if (((bVar5 != 0x7b) && (bVar5 != 0x7d)) && (bVar5 != 0x20)) {
LAB_18000d58d:
              bVar2 = false;
              goto LAB_18000d4d7;
            }
          }
        }
        else {
          if (0x39 < bVar5) {
            if (bVar5 < 0x61) {
              if (5 < (byte)(bVar5 + 0xbf)) goto LAB_18000d58d;
            }
            else if (0x66 < bVar5) goto LAB_18000d4b8;
          }
          iVar11 = iVar11 + 1;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < param_2);
      bVar2 = 3 < iVar11;
LAB_18000d4d7:
      uVar8 = 0;
      bVar4 = false;
      do {
        bVar3 = true;
        if (*(char *)(uVar8 + param_1) != '-') {
          bVar3 = bVar4;
        }
        uVar8 = uVar8 + 1;
        bVar4 = bVar3;
      } while (uVar8 < param_2);
      uVar8 = 0;
      iVar10 = 0;
      do {
        bVar5 = *(byte *)(uVar8 + param_1);
        uVar14 = uVar14 + 0x9e3779b97f4a7c15;
        uVar7 = (uVar14 >> 0x1e ^ uVar14) * -0x40a7b892e31b1a47;
        uVar7 = (uVar7 >> 0x1b ^ uVar7) * -0x6b2fb644ecceee15;
        uVar7 = uVar7 >> 0x1f ^ uVar7;
        bVar12 = (byte)uVar7;
        if (bVar2) {
          if (0x2f < bVar5) {
            if (((byte)(bVar5 - 0x3a) < 0x27) || (0x66 < bVar5)) {
              if (5 < (byte)(bVar5 + 0xbf)) goto LAB_18000d65d;
              pcVar9 = "0123456789ABCDEF";
            }
            else {
              pcVar9 = "0123456789abcdef";
            }
            bVar5 = bVar12 & 0xf;
            if ((bVar3) && (iVar11 == 0x20)) {
              if (iVar10 == 0xc) {
                iVar10 = 0xd;
                *(char *)(uVar8 + param_1) = pcVar9[4];
                goto LAB_18000d65d;
              }
              if (iVar10 == 0x10) {
                bVar5 = bVar12 & 3 | 8;
              }
            }
            iVar10 = iVar10 + 1;
            *(char *)(uVar8 + param_1) = pcVar9[bVar5];
          }
        }
        else if (0x2f < bVar5) {
          if (bVar5 < 0x3a) {
            cVar13 = bVar12 + (char)(uVar7 / 10) * -10 + '0';
          }
          else {
            if (bVar5 < 0x41) goto LAB_18000d65d;
            if (bVar5 < 0x5b) {
              cVar13 = bVar12 + (char)(uVar7 / 0x1a) * -0x1a + 'A';
            }
            else {
              if (0x19 < (byte)(bVar5 + 0x9f)) goto LAB_18000d65d;
              cVar13 = bVar12 + (char)(uVar7 / 0x1a) * -0x1a + 'a';
            }
          }
          *(char *)(uVar8 + param_1) = cVar13;
        }
LAB_18000d65d:
        uVar8 = uVar8 + 1;
      } while (uVar8 < param_2);
    }
  }
  return;
}

