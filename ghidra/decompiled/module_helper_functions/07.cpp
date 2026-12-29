// module_helper_functions — part 7 of 10
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0xdef0 | 90 bytes | FUN_18000def0 (Ghidra: FUN_18000def0)
// ============================================================================
ulonglong FUN_18000def0(undefined2 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (ulonglong *)FUN_1800010d0();
  uVar2 = FUN_18001c3dc(*puVar1,param_1,0x10,param_2,(undefined4 *)0x0,&local_res18);
  uVar3 = uVar2 & 0xffffffff;
  if ((int)uVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

// ============================================================================
// RVA 0xdf50 | 793 bytes | FUN_18000df50 (Ghidra: FUN_18000df50)
// ============================================================================
void FUN_18000df50(longlong param_1,ulonglong param_2,ulonglong param_3,char param_4)

{
  longlong lVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  short sVar14;
  ulonglong uVar15;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  uVar7 = spoof_smbios_strings_variant_c(param_1,param_2);
  if ((char)uVar7 != '\0') {
    return;
  }
  uVar15 = DAT_180040170 ^ param_3 ^ 0xcbf29ce484222325;
  uVar9 = 0;
  if (param_2 == 0) {
    iVar13 = 0;
  }
  else {
    do {
      lVar1 = uVar9 * 2;
      uVar9 = uVar9 + 1;
      uVar15 = (uVar15 ^ *(byte *)(param_1 + lVar1)) * 0x100000001b3;
    } while (uVar9 < param_2);
    iVar13 = 0;
    uVar9 = 0;
    do {
      uVar2 = *(ushort *)(param_1 + uVar9 * 2);
      if (uVar2 < 0x30) {
        if (uVar2 != 0x2d) {
LAB_18000e012:
          if (((uVar2 != 0x7b) && (uVar2 != 0x7d)) && (uVar2 != 0x20)) {
LAB_18000e02e:
            bVar4 = false;
            goto LAB_18000e036;
          }
        }
      }
      else {
        if (0x39 < uVar2) {
          if (uVar2 < 0x61) {
            if (5 < (ushort)(uVar2 - 0x41)) goto LAB_18000e02e;
          }
          else if (0x66 < uVar2) goto LAB_18000e012;
        }
        iVar13 = iVar13 + 1;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_2);
  }
  bVar4 = true;
LAB_18000e036:
  uVar15 = uVar15 | 1;
  bVar3 = false;
  if (3 < iVar13) {
    bVar3 = bVar4;
  }
  uVar9 = 0;
  if (param_4 == '\0') {
LAB_18000e067:
    bVar4 = false;
    uVar10 = uVar9;
    if (param_2 <= uVar9) goto LAB_18000e09e;
  }
  else {
    uVar9 = param_2;
    do {
      if (*(short *)(param_1 + -2 + uVar9 * 2) == 0x5c) goto LAB_18000e067;
      uVar9 = uVar9 - 1;
      uVar10 = 0;
    } while (uVar9 != 0);
  }
  uVar9 = uVar10;
  uVar10 = uVar9;
  bVar5 = false;
  do {
    bVar4 = true;
    if (*(short *)(param_1 + uVar10 * 2) != 0x2d) {
      bVar4 = bVar5;
    }
    uVar10 = uVar10 + 1;
    bVar5 = bVar4;
  } while (uVar10 < param_2);
LAB_18000e09e:
  uVar10 = 0;
  if (param_2 != 0) {
    iVar12 = 0;
    do {
      if (uVar9 <= uVar10) {
        uVar2 = *(ushort *)(param_1 + uVar10 * 2);
        uVar15 = uVar15 + 0x9e3779b97f4a7c15;
        uVar8 = (uVar15 >> 0x1e ^ uVar15) * -0x40a7b892e31b1a47;
        uVar8 = (uVar8 >> 0x1b ^ uVar8) * -0x6b2fb644ecceee15;
        uVar8 = uVar8 >> 0x1f ^ uVar8;
        if (bVar3) {
          if (0x2f < uVar2) {
            if (((ushort)(uVar2 - 0x3a) < 0x27) || (0x66 < uVar2)) {
              if (5 < (ushort)(uVar2 - 0x41)) goto LAB_18000e240;
              pcVar11 = "0123456789ABCDEF";
            }
            else {
              pcVar11 = "0123456789abcdef";
            }
            bVar6 = (byte)uVar8 & 0xf;
            if ((bVar4) && (iVar13 == 0x20)) {
              if (iVar12 == 0xc) {
                iVar12 = 0xd;
                *(short *)(param_1 + uVar10 * 2) = (short)pcVar11[4];
                goto LAB_18000e240;
              }
              if (iVar12 == 0x10) {
                bVar6 = (byte)uVar8 & 3 | 8;
              }
            }
            iVar12 = iVar12 + 1;
            *(short *)(param_1 + uVar10 * 2) = (short)pcVar11[bVar6];
          }
        }
        else if (0x2f < uVar2) {
          sVar14 = (short)uVar8;
          if (uVar2 < 0x3a) {
            sVar14 = sVar14 + (short)(uVar8 / 10) * -10 + 0x30;
          }
          else {
            if (uVar2 < 0x41) goto LAB_18000e240;
            if (uVar2 < 0x5b) {
              sVar14 = sVar14 + (short)(uVar8 / 0x1a) * -0x1a + 0x41;
            }
            else {
              if (0x19 < (ushort)(uVar2 - 0x61)) goto LAB_18000e240;
              sVar14 = sVar14 + (short)(uVar8 / 0x1a) * -0x1a + 0x61;
            }
          }
          *(short *)(param_1 + uVar10 * 2) = sVar14;
        }
      }
LAB_18000e240:
      uVar10 = uVar10 + 1;
    } while (uVar10 < param_2);
  }
  return;
}

// ============================================================================
// RVA 0xe270 | 935 bytes | FUN_18000e270 (Ghidra: FUN_18000e270)
// ============================================================================
void FUN_18000e270(longlong param_1,ulonglong param_2,ulonglong param_3,char param_4)

{
  longlong lVar1;
  longlong lVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  char *pcVar12;
  ulonglong uVar13;
  int iVar14;
  short sVar15;
  ulonglong uVar16;
  int iVar17;
  ulonglong local_58;
  longlong local_50;
  
  local_58 = 0;
  local_50 = 0;
  if (param_2 != 0) {
    do {
      uVar13 = local_58;
      lVar2 = param_1 + local_58 * 2;
      if (*(short *)(param_1 + local_58 * 2) == 0) {
        return;
      }
      if (local_58 < param_2) {
        do {
          if (*(short *)(param_1 + local_58 * 2) == 0) break;
          local_58 = local_58 + 1;
        } while (local_58 < param_2);
      }
      uVar13 = local_58 - uVar13;
      if ((uVar13 != 0) && (uVar8 = spoof_smbios_strings_variant_c(lVar2,uVar13), (char)uVar8 == '\0')) {
        uVar10 = 0;
        uVar16 = local_50 << 0x10 ^ DAT_180040170 ^ param_3 ^ 0xcbf29ce484222325;
        if (uVar13 == 0) {
          iVar17 = 0;
        }
        else {
          do {
            lVar1 = uVar10 * 2;
            uVar10 = uVar10 + 1;
            uVar16 = (uVar16 ^ *(byte *)(lVar2 + lVar1)) * 0x100000001b3;
          } while (uVar10 < uVar13);
          iVar17 = 0;
          uVar10 = 0;
          do {
            uVar3 = *(ushort *)(lVar2 + uVar10 * 2);
            if (uVar3 < 0x30) {
              if (uVar3 != 0x2d) {
LAB_18000e393:
                if (((uVar3 != 0x7b) && (uVar3 != 0x7d)) && (uVar3 != 0x20)) {
LAB_18000e3af:
                  bVar5 = false;
                  goto LAB_18000e3b8;
                }
              }
            }
            else {
              if (0x39 < uVar3) {
                if (uVar3 < 0x61) {
                  if (5 < (ushort)(uVar3 - 0x41)) goto LAB_18000e3af;
                }
                else if (0x66 < uVar3) goto LAB_18000e393;
              }
              iVar17 = iVar17 + 1;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar13);
        }
        bVar5 = true;
LAB_18000e3b8:
        uVar16 = uVar16 | 1;
        bVar4 = false;
        if (3 < iVar17) {
          bVar4 = bVar5;
        }
        uVar10 = 0;
        if (param_4 == '\0') {
LAB_18000e3f5:
          bVar5 = false;
          uVar11 = uVar10;
          if (uVar10 < uVar13) goto LAB_18000e400;
        }
        else {
          uVar10 = uVar13;
          do {
            if (*(short *)(lVar2 + -2 + uVar10 * 2) == 0x5c) goto LAB_18000e3f5;
            uVar10 = uVar10 - 1;
            uVar11 = 0;
          } while (uVar10 != 0);
LAB_18000e400:
          uVar10 = uVar11;
          uVar11 = uVar10;
          bVar6 = false;
          do {
            bVar5 = true;
            if (*(short *)(lVar2 + uVar11 * 2) != 0x2d) {
              bVar5 = bVar6;
            }
            uVar11 = uVar11 + 1;
            bVar6 = bVar5;
          } while (uVar11 < uVar13);
        }
        uVar11 = 0;
        if (uVar13 != 0) {
          iVar14 = 0;
          do {
            if (uVar10 <= uVar11) {
              uVar3 = *(ushort *)(lVar2 + uVar11 * 2);
              uVar16 = uVar16 + 0x9e3779b97f4a7c15;
              uVar9 = (uVar16 >> 0x1e ^ uVar16) * -0x40a7b892e31b1a47;
              uVar9 = (uVar9 >> 0x1b ^ uVar9) * -0x6b2fb644ecceee15;
              uVar9 = uVar9 >> 0x1f ^ uVar9;
              if (bVar4) {
                if (0x2f < uVar3) {
                  if (((ushort)(uVar3 - 0x3a) < 0x27) || (0x66 < uVar3)) {
                    if (5 < (ushort)(uVar3 - 0x41)) goto LAB_18000e598;
                    pcVar12 = "0123456789ABCDEF";
                  }
                  else {
                    pcVar12 = "0123456789abcdef";
                  }
                  bVar7 = (byte)uVar9 & 0xf;
                  if ((bVar5) && (iVar17 == 0x20)) {
                    if (iVar14 == 0xc) {
                      iVar14 = 0xd;
                      *(short *)(lVar2 + uVar11 * 2) = (short)pcVar12[4];
                      goto LAB_18000e598;
                    }
                    if (iVar14 == 0x10) {
                      bVar7 = (byte)uVar9 & 3 | 8;
                    }
                  }
                  iVar14 = iVar14 + 1;
                  *(short *)(lVar2 + uVar11 * 2) = (short)pcVar12[bVar7];
                }
              }
              else if (0x2f < uVar3) {
                sVar15 = (short)uVar9;
                if (uVar3 < 0x3a) {
                  sVar15 = sVar15 + (short)(uVar9 / 10) * -10 + 0x30;
                }
                else {
                  if (uVar3 < 0x41) goto LAB_18000e598;
                  if (uVar3 < 0x5b) {
                    sVar15 = sVar15 + (short)(uVar9 / 0x1a) * -0x1a + 0x41;
                  }
                  else {
                    if (0x19 < (ushort)(uVar3 - 0x61)) goto LAB_18000e598;
                    sVar15 = sVar15 + (short)(uVar9 / 0x1a) * -0x1a + 0x61;
                  }
                }
                *(short *)(lVar2 + uVar11 * 2) = sVar15;
              }
            }
LAB_18000e598:
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar13);
        }
      }
      if (param_2 <= local_58) {
        return;
      }
      local_50 = local_50 + 1;
      local_58 = local_58 + 1;
    } while (local_58 < param_2);
  }
  return;
}

// ============================================================================
// RVA 0xe620 | 90 bytes | FUN_18000e620 (Ghidra: FUN_18000e620)
// ============================================================================
ulonglong FUN_18000e620(undefined2 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (ulonglong *)FUN_1800010d0();
  uVar2 = FUN_18001c3dc(*puVar1,param_1,0x60,param_2,(undefined4 *)0x0,&local_res18);
  uVar3 = uVar2 & 0xffffffff;
  if ((int)uVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

// ============================================================================
// RVA 0xe680 | 448 bytes | FUN_18000e680 (Ghidra: FUN_18000e680)
// ============================================================================
void FUN_18000e680(undefined8 *param_1,undefined2 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  code *pcVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  if (uVar2 < uVar3) {
    param_1[2] = uVar2 + 1;
    if (7 < uVar3) {
      param_1 = (undefined8 *)*param_1;
    }
    *(undefined2 *)((longlong)param_1 + uVar2 * 2) = param_2;
    *(undefined2 *)((longlong)param_1 + uVar2 * 2 + 2) = 0;
    return;
  }
  if (uVar2 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
    FUN_1800012f0();
  }
  uVar9 = uVar2 + 1 | 7;
  if ((0x7ffffffffffffffe < uVar9) || (0x7ffffffffffffffe - (uVar3 >> 1) < uVar3)) {
LAB_18000e82e:
                    /* WARNING: Subroutine does not return */
    FUN_180001250();
  }
  uVar6 = (uVar3 >> 1) + uVar3;
  if (uVar9 < uVar6) {
    uVar9 = uVar6;
  }
  if (0x7fffffffffffffff < uVar9 + 1) goto LAB_18000e82e;
  uVar6 = uVar9 * 2 + 2;
  if (uVar6 == 0) {
    puVar10 = (undefined8 *)0x0;
  }
  else if (uVar6 < 0x1000) {
    puVar10 = (undefined8 *)FUN_180011700(uVar6);
  }
  else {
    uVar1 = uVar9 * 2 + 0x29;
    if (uVar1 <= uVar6) goto LAB_18000e82e;
    lVar7 = FUN_180011700(uVar1);
    if (lVar7 == 0) goto LAB_18000e83a;
    puVar10 = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
    puVar10[-1] = lVar7;
  }
  param_1[2] = uVar2 + 1;
  uVar2 = uVar2 * 2;
  param_1[3] = uVar9;
  if (uVar3 < 8) {
    FUN_18002a220(puVar10,param_1,uVar2);
    *(undefined2 *)(uVar2 + (longlong)puVar10) = param_2;
    *(undefined2 *)(uVar2 + 2 + (longlong)puVar10) = 0;
  }
  else {
    puVar4 = (undefined8 *)*param_1;
    FUN_18002a220(puVar10,puVar4,uVar2);
    *(undefined2 *)(uVar2 + (longlong)puVar10) = param_2;
    *(undefined2 *)(uVar2 + 2 + (longlong)puVar10) = 0;
    if (uVar3 * 2 + 2 < 0x1000) {
      puVar8 = puVar4;
    }
    else {
      puVar8 = (undefined8 *)puVar4[-1];
      if (0x1f < (ulonglong)((longlong)puVar4 + (-8 - (longlong)puVar8))) {
LAB_18000e83a:
        pcVar5 = (code *)swi(0x29);
        (*pcVar5)(5);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    thunk_FUN_180011b00(puVar8);
  }
  *param_1 = puVar10;
  return;
}

// ============================================================================
// RVA 0xe850 | 338 bytes | FUN_18000e850 (Ghidra: FUN_18000e850)
// ============================================================================
undefined8 * FUN_18000e850(undefined8 *param_1,undefined1 (*param_2) [32])

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar4 = FUN_180017a20(param_2);
  if (0x7ffffffffffffffe < uVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_1800012f0();
  }
  if (uVar4 < 8) {
    param_1[2] = uVar4;
    param_1[3] = 7;
    FUN_18002a220(param_1,(undefined8 *)param_2,uVar4 * 2);
    *(undefined2 *)(uVar4 * 2 + (longlong)param_1) = 0;
    return param_1;
  }
  uVar6 = uVar4 | 7;
  puVar7 = auStack_28;
  if (uVar6 < 0x7fffffffffffffff) {
    if (uVar6 < 10) {
      uVar6 = 10;
    }
    puVar7 = auStack_28;
    if (uVar6 + 1 < 0x8000000000000000) {
      uVar1 = uVar6 * 2 + 2;
      if (uVar1 == 0) {
        puVar8 = (undefined8 *)0x0;
      }
      else {
        if (0xfff < uVar1) {
          uVar2 = uVar6 * 2 + 0x29;
          puVar7 = auStack_28;
          if (uVar1 < uVar2) {
            lVar5 = FUN_180011700(uVar2);
            if (lVar5 != 0) {
              puVar8 = (undefined8 *)(lVar5 + 0x27U & 0xffffffffffffffe0);
              puVar8[-1] = lVar5;
              goto LAB_18000e950;
            }
            pcVar3 = (code *)swi(0x29);
            (*pcVar3)(5);
            puVar7 = auStack_20;
          }
          goto LAB_18000e998;
        }
        puVar8 = (undefined8 *)FUN_180011700(uVar1);
      }
LAB_18000e950:
      param_1[3] = uVar6;
      *param_1 = puVar8;
      param_1[2] = uVar4;
      FUN_18002a220(puVar8,(undefined8 *)param_2,uVar4 * 2);
      *(undefined2 *)(uVar4 * 2 + (longlong)puVar8) = 0;
      return param_1;
    }
  }
LAB_18000e998:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar7 + -8) = &UNK_18000e99d;
  FUN_180001250();
}

// ============================================================================
// RVA 0xe9b0 | 359 bytes | FUN_18000e9b0 (Ghidra: FUN_18000e9b0)
// ============================================================================
void FUN_18000e9b0(undefined8 *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  
  uVar2 = param_1[3];
  if (param_2 <= uVar2) {
    return;
  }
  uVar8 = 0x7fffffffffffffff;
  lVar3 = param_1[2];
  if (0x7fffffffffffffffU - lVar3 < param_2 - lVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_1800012f0();
  }
  uVar7 = param_2 | 0xf;
  if ((uVar7 < 0x8000000000000000) && (uVar2 <= 0x7fffffffffffffff - (uVar2 >> 1))) {
    uVar1 = uVar2 + (uVar2 >> 1);
    uVar8 = uVar7;
    if (uVar7 < uVar1) {
      uVar8 = uVar1;
    }
    uVar1 = uVar8 + 1;
    if (uVar1 == 0) {
      puVar9 = (undefined8 *)0x0;
    }
    else {
      if (0xfff < uVar1) {
        uVar7 = uVar8 + 0x28;
        if (uVar7 <= uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_180001250();
        }
        goto LAB_18000ea57;
      }
      puVar9 = (undefined8 *)FUN_180011700(uVar1);
    }
  }
  else {
    uVar7 = 0x8000000000000027;
LAB_18000ea57:
    lVar6 = FUN_180011700(uVar7);
    if (lVar6 == 0) goto LAB_18000eb11;
    puVar9 = (undefined8 *)(lVar6 + 0x27U & 0xffffffffffffffe0);
    puVar9[-1] = lVar6;
  }
  param_1[2] = param_2;
  param_1[3] = uVar8;
  if (uVar2 < 0x10) {
    FUN_18002a220(puVar9,param_1,lVar3 + 1U);
  }
  else {
    puVar4 = (undefined8 *)*param_1;
    FUN_18002a220(puVar9,puVar4,lVar3 + 1U);
    if (uVar2 + 1 < 0x1000) {
      thunk_FUN_180011b00(puVar4);
    }
    else {
      if (0x1f < (ulonglong)((longlong)puVar4 + (-8 - (longlong)puVar4[-1]))) {
LAB_18000eb11:
        pcVar5 = (code *)swi(0x29);
        (*pcVar5)(5);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      thunk_FUN_180011b00((LPVOID)puVar4[-1]);
    }
  }
  *param_1 = puVar9;
  param_1[2] = lVar3;
  return;
}

// ============================================================================
// RVA 0xeb20 | 354 bytes | FUN_18000eb20 (Ghidra: FUN_18000eb20)
// ============================================================================
longlong * FUN_18000eb20(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  LPVOID pvVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  LPVOID pvVar9;
  undefined8 *puVar10;
  
  uVar2 = param_1[3];
  if (param_3 <= uVar2) {
    if (uVar2 < 0x10) {
      plVar6 = param_1;
    }
    else {
      plVar6 = (longlong *)*param_1;
    }
    param_1[2] = param_3;
    FUN_18002a220(plVar6,param_2,param_3);
    *(undefined1 *)((longlong)plVar6 + param_3) = 0;
    return param_1;
  }
  uVar8 = 0x7fffffffffffffff;
  if (0x7fffffffffffffff < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_1800012f0();
  }
  uVar7 = param_3 | 0xf;
  if ((uVar7 < 0x8000000000000000) && (uVar2 <= 0x7fffffffffffffff - (uVar2 >> 1))) {
    uVar1 = uVar2 + (uVar2 >> 1);
    uVar8 = uVar7;
    if (uVar7 < uVar1) {
      uVar8 = uVar1;
    }
    uVar1 = uVar8 + 1;
    if (uVar1 == 0) {
      puVar10 = (undefined8 *)0x0;
    }
    else {
      if (0xfff < uVar1) {
        uVar7 = uVar8 + 0x28;
        if (uVar7 <= uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_180001250();
        }
        goto LAB_18000ebda;
      }
      puVar10 = (undefined8 *)FUN_180011700(uVar1);
    }
  }
  else {
    uVar7 = 0x8000000000000027;
LAB_18000ebda:
    lVar5 = FUN_180011700(uVar7);
    if (lVar5 == 0) goto LAB_18000ec7c;
    puVar10 = (undefined8 *)(lVar5 + 0x27U & 0xffffffffffffffe0);
    puVar10[-1] = lVar5;
  }
  param_1[2] = param_3;
  param_1[3] = uVar8;
  FUN_18002a220(puVar10,param_2,param_3);
  *(undefined1 *)((longlong)puVar10 + param_3) = 0;
  if (0xf < uVar2) {
    pvVar3 = (LPVOID)*param_1;
    if (uVar2 + 1 < 0x1000) {
      pvVar9 = pvVar3;
    }
    else {
      pvVar9 = *(LPVOID *)((longlong)pvVar3 + -8);
      if (0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar9))) {
LAB_18000ec7c:
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        pcVar4 = (code *)swi(3);
        plVar6 = (longlong *)(*pcVar4)();
        return plVar6;
      }
    }
    thunk_FUN_180011b00(pvVar9);
  }
  *param_1 = (longlong)puVar10;
  return param_1;
}

// ============================================================================
// RVA 0xec90 | 5 bytes | thunk_FUN_18000fd60 (Ghidra: thunk_FUN_18000fd60)
// ============================================================================
void thunk_FUN_18000fd60(longlong *param_1)

{
  LPVOID pvVar1;
  code *pcVar2;
  LPVOID pvVar3;
  
  if (0xf < (ulonglong)param_1[3]) {
    pvVar1 = (LPVOID)*param_1;
    if (param_1[3] + 1U < 0x1000) {
      pvVar3 = pvVar1;
    }
    else {
      pvVar3 = *(LPVOID *)((longlong)pvVar1 + -8);
      if (0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar3))) {
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    thunk_FUN_180011b00(pvVar3);
  }
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  return;
}

// ============================================================================
// RVA 0xeca0 | 265 bytes | FUN_18000eca0 (Ghidra: FUN_18000eca0)
// ============================================================================
undefined8 * FUN_18000eca0(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [32];
  
  puVar9 = auStack_48;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar2 = param_2[2];
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  if (0x7fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_1800012f0();
  }
  if (uVar2 < 0x10) {
    param_1[2] = uVar2;
    param_1[3] = 0xf;
    uVar4 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar4;
    return param_1;
  }
  uVar5 = uVar2 | 0xf;
  if (uVar5 < 0x8000000000000000) {
    if (uVar5 < 0x16) {
      uVar5 = 0x16;
    }
    uVar1 = uVar5 + 1;
    if (uVar1 == 0) {
      puVar8 = (undefined8 *)0x0;
      goto LAB_18000ed71;
    }
    if (uVar1 < 0x1000) {
      puVar8 = (undefined8 *)FUN_180011700(uVar1);
      goto LAB_18000ed71;
    }
    uVar6 = uVar5 + 0x28;
    if (uVar6 <= uVar1) goto LAB_18000ed9f;
  }
  else {
    uVar6 = 0x8000000000000027;
    uVar5 = 0x7fffffffffffffff;
  }
  lVar7 = FUN_180011700(uVar6);
  if (lVar7 == 0) {
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
    puVar9 = auStack_40;
LAB_18000ed9f:
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar9 + -8) = &UNK_18000eda4;
    FUN_180001250();
  }
  puVar8 = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
  puVar8[-1] = lVar7;
LAB_18000ed71:
  *param_1 = puVar8;
  param_1[2] = uVar2;
  param_1[3] = uVar5;
  FUN_18002a220(puVar8,param_2,uVar2 + 1);
  return param_1;
}

