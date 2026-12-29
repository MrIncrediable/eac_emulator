// module_helper_functions — part 4 of 10
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x8bb0 | 172 bytes | FUN_180008bb0 (Ghidra: FUN_180008bb0)
// ============================================================================
ulonglong FUN_180008bb0(uint param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = (((((ulonglong)(param_1 & 0xff) ^ DAT_180040170 ^ 0xcbf29ce4d26d6f17) * 0x100000001b3 ^
            (ulonglong)(param_1 >> 8 & 0xff)) * 0x100000001b3 ^ (ulonglong)(param_1 >> 0x10 & 0xff))
           * 0x100000001b3 ^ (ulonglong)(param_1 >> 0x18)) * 0x100000001b3 + 0x9e3779b97f4a7c15;
  uVar2 = (uVar2 >> 0x1e ^ uVar2) * -0x40a7b892e31b1a47;
  uVar1 = (uVar2 >> 0x1b ^ uVar2) * -0x6b2fb644ecceee15;
  uVar1 = uVar1 >> 0x1f ^ uVar1;
  uVar2 = 0x4a19e301;
  if ((int)uVar1 != 0) {
    uVar2 = uVar1 & 0xffffffff;
  }
  return uVar2;
}

// ============================================================================
// RVA 0x93f0 | 654 bytes | FUN_1800093f0 (Ghidra: FUN_1800093f0)
// ============================================================================
void FUN_1800093f0(int param_1,int *param_2,uint param_3,ulonglong *param_4,uint param_5)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if ((param_4 != (ulonglong *)0x0) && (param_5 != 0)) {
    if (param_1 == 0x2d1400) {
      if (((0x27 < param_5) && (param_2 != (int *)0x0)) && ((7 < param_3 && (*param_2 == 0)))) {
        uVar1 = (uint)param_4[3];
        if ((uVar1 != 0) && (uVar1 < param_5)) {
          uVar2 = FUN_180017890((undefined1 (*) [32])((longlong)param_4 + (ulonglong)uVar1),
                                (ulonglong)(param_5 - uVar1));
          if (uVar2 != 0) {
            FUN_18000d3f0((longlong)((longlong)param_4 + (ulonglong)uVar1),uVar2,0x53455231);
          }
        }
        uVar1 = (uint)param_4[2];
        if ((uVar1 != 0) && (uVar1 < param_5)) {
          uVar2 = FUN_180017890((undefined1 (*) [32])((longlong)param_4 + (ulonglong)uVar1),
                                (ulonglong)(param_5 - uVar1));
          if (uVar2 != 0) {
            FUN_18000d3f0((longlong)((longlong)param_4 + (ulonglong)uVar1),uVar2,0x50524f32);
            return;
          }
        }
      }
    }
    else if (param_1 == 0x7c088) {
      if (0x20f < param_5) {
        FUN_18000d3f0((longlong)param_4 + 0x24,0x14,0x534d5254);
        return;
      }
    }
    else if (param_1 == 0x90064) {
      if (7 < param_5) {
        uVar2 = *param_4;
        uVar3 = ((((((((uVar2 & 0xff ^ DAT_180040170 ^ 0xcbf29ce4842b23d1) * 0x100000001b3 ^
                      uVar2 >> 8 & 0xff) * 0x100000001b3 ^ uVar2 >> 0x10 & 0xff) * 0x100000001b3 ^
                    uVar2 >> 0x18 & 0xff) * 0x100000001b3 ^ uVar2 >> 0x20 & 0xff) * 0x100000001b3 ^
                  uVar2 >> 0x28 & 0xff) * 0x100000001b3 ^ uVar2 >> 0x30 & 0xff) * 0x100000001b3 ^
                uVar2 >> 0x38) * 0x100000001b3 + 0x9e3779b97f4a7c15;
        uVar3 = (uVar3 >> 0x1e ^ uVar3) * -0x40a7b892e31b1a47;
        uVar3 = uVar3 >> 0x1b ^ uVar3;
        uVar2 = FUN_180008bb0((uint)uVar2);
        *param_4 = (uVar3 * -0x7667770a80000000 ^ uVar3 * -0x6b2fb644ecceee15 & 0xffffffff80000000)
                   * 2 | uVar2 & 0xffffffff;
        return;
      }
    }
    else if ((((param_1 == 0x170002) && (param_5 == 6)) && (param_2 != (int *)0x0)) &&
            ((3 < param_3 && (*param_2 + 0xfefefeffU < 2)))) {
      FUN_180008a20((byte *)param_4);
    }
  }
  return;
}

// ============================================================================
// RVA 0x9680 | 302 bytes | FUN_180009680 (Ghidra: FUN_180009680)
// ============================================================================
void FUN_180009680(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  byte *pbVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong local_res8;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar3 = 0;
    uVar4 = DAT_180040170 ^ param_3 ^ 0xcbf29ce484222325;
    if (param_2 != 0) {
      do {
        pbVar1 = (byte *)(uVar3 + param_1);
        uVar3 = uVar3 + 1;
        uVar4 = (uVar4 ^ *pbVar1) * 0x100000001b3;
      } while (uVar3 < param_2);
      uVar3 = 0;
      do {
        uVar4 = uVar4 + 0x9e3779b97f4a7c15;
        uVar2 = (uVar4 >> 0x1e ^ uVar4) * -0x40a7b892e31b1a47;
        local_res8 = (uVar2 >> 0x1b ^ uVar2) * -0x6b2fb644ecceee15;
        local_res8 = local_res8 >> 0x1f ^ local_res8;
        uVar2 = 8;
        if (param_2 - uVar3 < 8) {
          uVar2 = param_2 - uVar3;
        }
        FUN_18002a220((undefined8 *)(uVar3 + param_1),&local_res8,uVar2);
        uVar3 = uVar3 + uVar2;
      } while (uVar3 < param_2);
    }
  }
  return;
}

// ============================================================================
// RVA 0x97b0 | 317 bytes | FUN_1800097b0 (Ghidra: FUN_1800097b0)
// ============================================================================
void FUN_1800097b0(int *param_1,ulonglong param_2,ulonglong param_3)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    if (param_2 < 0x18) {
      if (param_2 < 8) goto LAB_1800098d6;
    }
    else if (((*param_1 + 0xcebeacaeU & 0xfcffffff) == 0) && (*param_1 != 0x34415352)) {
      uVar2 = param_1[3];
      if ((0x3f < uVar2) &&
         ((uVar5 = (ulonglong)(uint)param_1[2], (uint)param_1[2] < 0x41 &&
          ((ulonglong)uVar2 + 0x18 + uVar5 <= param_2)))) {
        pbVar1 = (byte *)((longlong)param_1 + uVar5 + 0x18);
        if (pbVar1 == (byte *)0x0) {
          return;
        }
        FUN_180009680((longlong)pbVar1,(ulonglong)uVar2,param_3);
        *pbVar1 = *pbVar1 | 0x80;
        pbVar1 = (byte *)((longlong)param_1 + (ulonglong)uVar2 + uVar5 + 0x17);
        *pbVar1 = *pbVar1 | 1;
        return;
      }
    }
    iVar3 = *param_1;
    if ((((((iVar3 != 0x31534345) && (iVar3 != 0x33534345)) && (iVar3 != 0x35534345)) &&
         ((iVar3 != 0x314b4345 && (iVar3 != 0x334b4345)))) && (iVar3 != 0x354b4345)) ||
       ((iVar4 = param_1[1], 0x70 < iVar4 - 0x10U || (param_2 < (ulonglong)(uint)(iVar4 * 2) + 8))))
    {
LAB_1800098d6:
      FUN_180009680((longlong)param_1,param_2,param_3);
      return;
    }
    FUN_180009680((longlong)(param_1 + 2),(ulonglong)(uint)(iVar4 * 2),param_3);
    if ((iVar3 + 0xcab4bcbbU & 0xfff7ffff) == 0) {
      *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 1;
      pbVar1 = (byte *)((ulonglong)(iVar4 + 8) + (longlong)param_1);
      *pbVar1 = *pbVar1 & 1;
    }
  }
  return;
}

// ============================================================================
// RVA 0x98f0 | 1239 bytes | FUN_1800098f0 (Ghidra: FUN_1800098f0)
// ============================================================================
void FUN_1800098f0(char *param_1,ulonglong param_2,ulonglong param_3,char param_4)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  byte bVar4;
  bool bVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong local_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  if ((param_1 == (char *)0x0) || (param_2 < 0x20)) {
    if (param_4 == '\0') {
      return;
    }
    goto LAB_180009db2;
  }
  bVar4 = param_1[1];
  uVar8 = (ulonglong)bVar4;
  lVar14 = 2;
  if ((char)bVar4 < '\0') {
    uVar7 = bVar4 & 0x7f;
    uVar10 = (ulonglong)uVar7;
    if (((ulonglong)uVar7 - 1 < 4) && ((ulonglong)uVar7 + 2 <= param_2)) {
      uVar8 = 0;
      for (; uVar10 != 0; uVar10 = uVar10 - 1) {
        pbVar1 = (byte *)(param_1 + lVar14);
        lVar14 = lVar14 + 1;
        uVar8 = uVar8 << 8 | (ulonglong)*pbVar1;
      }
      goto LAB_180009975;
    }
  }
  else {
LAB_180009975:
    if ((uVar8 <= param_2 - lVar14) && (*param_1 == '0')) {
      local_48 = uVar8 + lVar14;
      uVar8 = lVar14 + 2;
      if (uVar8 <= local_48) {
        bVar4 = param_1[lVar14 + 1];
        uVar10 = (ulonglong)bVar4;
        if ((char)bVar4 < '\0') {
          uVar7 = bVar4 & 0x7f;
          uVar11 = (ulonglong)uVar7;
          if ((3 < (ulonglong)uVar7 - 1) || (local_48 < lVar14 + 2 + (ulonglong)uVar7))
          goto LAB_180009d9d;
          uVar10 = 0;
          if (uVar11 == 0) {
            uVar11 = uVar8;
          }
          else {
            do {
              uVar6 = uVar8;
              uVar8 = uVar6 + 1;
              uVar10 = (ulonglong)(byte)param_1[uVar6] | uVar10 << 8;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
            uVar11 = uVar6 + 1 + uVar10;
          }
        }
        else {
          uVar11 = lVar14 + 2 + uVar10;
        }
        if ((uVar10 <= local_48 - uVar8) && (param_1[lVar14] == '0')) {
          if (uVar8 < uVar11) {
            bVar5 = false;
            local_50 = param_3 ^ 0x53504b49;
            while( true ) {
              uVar6 = local_50;
              uVar10 = uVar8 + 2;
              if (uVar11 < uVar10) break;
              bVar4 = param_1[uVar8 + 1];
              uVar12 = (ulonglong)bVar4;
              if ((char)bVar4 < '\0') {
                uVar9 = (ulonglong)(bVar4 & 0x7f);
                if ((3 < uVar9 - 1) || (uVar11 < uVar8 + 2 + uVar9)) break;
                uVar12 = 0;
                for (; uVar9 != 0; uVar9 = uVar9 - 1) {
                  pbVar1 = (byte *)(param_1 + uVar10);
                  uVar10 = uVar10 + 1;
                  uVar12 = uVar12 << 8 | (ulonglong)*pbVar1;
                }
              }
              if (uVar11 - uVar10 < uVar12) break;
              pcVar2 = param_1 + uVar8;
              uVar8 = uVar12 + uVar10;
              local_58 = uVar8;
              if (*pcVar2 == '\x02') {
                if ((!bVar5) && (uVar12 - 1 < 0x20)) {
                  pbVar1 = (byte *)(param_1 + uVar10);
                  uVar10 = DAT_180040170 ^ param_3 ^ 0xcbf29ce4d767716b;
                  uVar8 = 0;
                  do {
                    pbVar3 = pbVar1 + uVar8;
                    uVar8 = uVar8 + 1;
                    uVar10 = (uVar10 ^ *pbVar3) * 0x100000001b3;
                  } while (uVar8 < uVar12);
                  uVar8 = 0;
                  do {
                    uVar10 = uVar10 + 0x9e3779b97f4a7c15;
                    uVar6 = (uVar10 >> 0x1e ^ uVar10) * -0x40a7b892e31b1a47;
                    local_60 = (uVar6 >> 0x1b ^ uVar6) * -0x6b2fb644ecceee15;
                    local_60 = local_60 >> 0x1f ^ local_60;
                    uVar6 = 8;
                    if (uVar12 - uVar8 < 8) {
                      uVar6 = uVar12 - uVar8;
                    }
                    FUN_18002a220((undefined8 *)(pbVar1 + uVar8),&local_60,uVar6);
                    uVar8 = uVar8 + uVar6;
                  } while (uVar8 < uVar12);
                  *pbVar1 = *pbVar1 & 0x7f;
                  if (*pbVar1 == 0) {
                    *pbVar1 = 1;
                  }
                  bVar5 = true;
                  uVar8 = local_58;
                }
              }
              else if (((*pcVar2 == '0') && (0x1f < uVar12)) && (uVar10 < uVar8)) {
                while (uVar12 = uVar10 + 2, uVar12 <= uVar8) {
                  bVar4 = param_1[uVar10 + 1];
                  uVar9 = (ulonglong)bVar4;
                  if ((char)bVar4 < '\0') {
                    uVar7 = bVar4 & 0x7f;
                    uVar13 = (ulonglong)uVar7;
                    if ((3 < (ulonglong)uVar7 - 1) || (uVar8 < uVar10 + 2 + (ulonglong)uVar7))
                    break;
                    uVar9 = 0;
                    for (; uVar13 != 0; uVar13 = uVar13 - 1) {
                      pbVar1 = (byte *)(param_1 + uVar12);
                      uVar12 = uVar12 + 1;
                      uVar9 = uVar9 << 8 | (ulonglong)*pbVar1;
                    }
                  }
                  if (uVar8 - uVar12 < uVar9) break;
                  pcVar2 = param_1 + uVar10;
                  uVar10 = uVar9 + uVar12;
                  if ((*pcVar2 == '\x03') && (0x20 < uVar9)) {
                    FUN_180009680((longlong)(param_1 + uVar12 + 1),uVar9 - 1,uVar6);
                  }
                  if (uVar8 <= uVar10) break;
                }
              }
              if (uVar11 <= uVar8) break;
            }
          }
          uVar8 = local_48;
          if (uVar11 < local_48) {
            while (uVar10 = uVar11 + 2, uVar10 <= uVar8) {
              bVar4 = param_1[uVar11 + 1];
              uVar6 = (ulonglong)bVar4;
              if ((char)bVar4 < '\0') {
                uVar7 = bVar4 & 0x7f;
                uVar12 = (ulonglong)uVar7;
                if (3 < (ulonglong)uVar7 - 1) {
                  return;
                }
                if (uVar8 < uVar11 + 2 + (ulonglong)uVar7) {
                  return;
                }
                uVar6 = 0;
                for (; uVar12 != 0; uVar12 = uVar12 - 1) {
                  pbVar1 = (byte *)(param_1 + uVar10);
                  uVar10 = uVar10 + 1;
                  uVar6 = uVar6 << 8 | (ulonglong)*pbVar1;
                }
              }
              if (uVar8 - uVar10 < uVar6) {
                return;
              }
              pcVar2 = param_1 + uVar11;
              uVar11 = uVar6 + uVar10;
              if ((*pcVar2 == '\x03') && (0x20 < uVar6)) {
                FUN_180009680((longlong)(param_1 + uVar10 + 1),uVar6 - 1,param_3 ^ 0x53494756);
              }
              if (uVar8 <= uVar11) {
                return;
              }
            }
          }
          return;
        }
      }
    }
  }
LAB_180009d9d:
  if (param_4 == '\0') {
    return;
  }
LAB_180009db2:
  FUN_180009680((longlong)param_1,param_2,param_3);
  return;
}

// ============================================================================
// RVA 0x9dd0 | 898 bytes | FUN_180009dd0 (Ghidra: FUN_180009dd0)
// ============================================================================
uint FUN_180009dd0(int param_1,undefined8 param_2,longlong param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined1 (*pauVar7) [32];
  longlong lVar8;
  ulonglong uVar9;
  undefined1 (*pauVar10) [32];
  undefined1 (*pauVar11) [32];
  undefined1 (*local_50) [32];
  
  if (DAT_180041750 == (code *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*DAT_180041750)();
  }
  if ((((param_1 == 0x52534d42) && (param_3 != 0)) && (uVar5 <= param_4)) && (8 < uVar5)) {
    pauVar11 = (undefined1 (*) [32])(param_3 + 8);
    uVar3 = uVar5 - 8;
    if (*(uint *)(param_3 + 4) < uVar5 - 8) {
      uVar3 = *(uint *)(param_3 + 4);
    }
    pauVar7 = (undefined1 (*) [32])((ulonglong)uVar3 + 8 + param_3);
    pauVar10 = (undefined1 (*) [32])(param_3 + 0xc);
    while (pauVar10 <= pauVar7) {
      bVar1 = (*pauVar11)[1];
      if (bVar1 < 4) {
        return uVar5;
      }
      pauVar10 = (undefined1 (*) [32])(*pauVar11 + bVar1);
      if (pauVar7 < pauVar10) {
        return uVar5;
      }
      bVar2 = (*pauVar11)[0];
      if (bVar2 == 0x7f) {
        return uVar5;
      }
      if ((bVar2 == 1) && (0x17 < bVar1)) {
        lVar8 = ((((((((((((((((ulonglong)(byte)(*pauVar11)[9] ^
                              (DAT_180040170 ^ 0xcbf29ce4d1776a61 ^ (ulonglong)(byte)(*pauVar11)[8])
                              * 0x100000001b3) * 0x100000001b3 ^ (ulonglong)(byte)(*pauVar11)[10]) *
                             0x100000001b3 ^ (ulonglong)(byte)(*pauVar11)[0xb]) * 0x100000001b3 ^
                           (ulonglong)(byte)(*pauVar11)[0xc]) * 0x100000001b3 ^
                          (ulonglong)(byte)(*pauVar11)[0xd]) * 0x100000001b3 ^
                         (ulonglong)(byte)(*pauVar11)[0xe]) * 0x100000001b3 ^
                        (ulonglong)(byte)(*pauVar11)[0xf]) * 0x100000001b3 ^
                       (ulonglong)(byte)(*pauVar11)[0x10]) * 0x100000001b3 ^
                      (ulonglong)(byte)(*pauVar11)[0x11]) * 0x100000001b3 ^
                     (ulonglong)(byte)(*pauVar11)[0x12]) * 0x100000001b3 ^
                    (ulonglong)(byte)(*pauVar11)[0x13]) * 0x100000001b3 ^
                   (ulonglong)(byte)(*pauVar11)[0x14]) * 0x100000001b3 ^
                  (ulonglong)(byte)(*pauVar11)[0x15]) * 0x100000001b3 ^
                 (ulonglong)(byte)(*pauVar11)[0x16]) * 0x100000001b3 ^
                (ulonglong)(byte)(*pauVar11)[0x17]) * 0x100000001b3;
        uVar6 = lVar8 + 0x9e3779b97f4a7c15;
        uVar9 = (uVar6 >> 0x1e ^ uVar6) * -0x40a7b892e31b1a47;
        uVar6 = lVar8 + 0x3c6ef372fe94f82a;
        uVar6 = (uVar6 >> 0x1e ^ uVar6) * -0x40a7b892e31b1a47;
        uVar9 = (uVar9 >> 0x1b ^ uVar9) * -0x6b2fb644ecceee15;
        uVar6 = (uVar6 >> 0x1b ^ uVar6) * -0x6b2fb644ecceee15;
        *(ulonglong *)(*pauVar11 + 8) = uVar9 >> 0x1f ^ uVar9;
        uVar6 = uVar6 >> 0x1f ^ uVar6;
        *(ulonglong *)(*pauVar11 + 0x10) = uVar6;
        (*pauVar11)[0xe] = (byte)(uVar9 >> 0x30) & 0xf | 0x40;
        (*pauVar11)[0x10] = (byte)uVar6 & 0x3f | 0x80;
      }
      pauVar11 = pauVar10;
      local_50 = pauVar10;
      if ((undefined1 (*) [32])(*pauVar10 + 1) < pauVar7) {
        do {
          if (((*pauVar11)[0] == '\0') && (local_50 = pauVar11, (*pauVar11)[1] == '\0')) break;
          local_50 = (undefined1 (*) [32])(*pauVar11 + 1);
          puVar4 = *pauVar11;
          pauVar11 = local_50;
        } while ((undefined1 (*) [32])(puVar4 + 2) < pauVar7);
      }
      pauVar11 = (undefined1 (*) [32])(*local_50 + 2);
      if (pauVar7 < pauVar11) {
        return uVar5;
      }
      if ((bVar2 < 5) || (bVar2 == 0x11)) {
        uVar6 = 0;
        for (; (pauVar10 < pauVar11 && ((*pauVar10)[0] != '\0'));
            pauVar10 = (undefined1 (*) [32])(*pauVar10 + uVar9 + 1)) {
          uVar9 = FUN_180017890(pauVar10,(longlong)pauVar11 - (longlong)pauVar10);
          FUN_18000d3f0((longlong)pauVar10,uVar9,(ulonglong)bVar2 << 8 ^ uVar6 ^ 0x52534d42);
          uVar6 = uVar6 + 1;
        }
      }
      pauVar10 = (undefined1 (*) [32])(*local_50 + 6);
    }
  }
  return uVar5;
}

// ============================================================================
// RVA 0xa160 | 212 bytes | FUN_18000a160 (Ghidra: FUN_18000a160)
// ============================================================================
ulonglong FUN_18000a160(undefined8 param_1,int param_2,int *param_3,uint param_4,ulonglong *param_5,
                       uint param_6,uint *param_7,longlong param_8)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (DAT_180041770 == (code *)0x0) {
    return 0;
  }
  uVar2 = (*DAT_180041770)();
  if ((((int)uVar2 != 0) && (param_5 != (ulonglong *)0x0)) && (param_8 == 0)) {
    if (param_7 == (uint *)0x0) {
      uVar1 = param_6;
    }
    else {
      uVar1 = *param_7;
      if (param_6 < *param_7) {
        uVar1 = param_6;
      }
    }
    FUN_1800093f0(param_2,param_3,param_4,param_5,uVar1);
    uVar2 = uVar2 & 0xffffffff;
  }
  return uVar2;
}

// ============================================================================
// RVA 0xa240 | 253 bytes | FUN_18000a240 (Ghidra: FUN_18000a240)
// ============================================================================
ulonglong FUN_18000a240(void)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  LPCVOID in_stack_00000028;
  int in_stack_00000030;
  int *in_stack_00000038;
  uint in_stack_00000040;
  ulonglong *in_stack_00000048;
  uint in_stack_00000050;
  
  if (DAT_1800413f8 == (code *)0x0) {
    return 0xffffffff;
  }
  uVar2 = (*DAT_1800413f8)();
  if (((((int)uVar2 == 0) && (in_stack_00000048 != (ulonglong *)0x0)) && (in_stack_00000050 != 0))
     && (in_stack_00000028 != (LPCVOID)0x0)) {
    uVar3 = FUN_1800018e0(in_stack_00000028,0x10);
    if ((char)uVar3 != '\0') {
      uVar1 = *(uint *)((longlong)in_stack_00000028 + 8);
      if ((uVar1 == 0) || (in_stack_00000050 < uVar1)) {
        uVar1 = in_stack_00000050;
      }
      FUN_1800093f0(in_stack_00000030,in_stack_00000038,in_stack_00000040,in_stack_00000048,uVar1);
    }
    uVar2 = uVar2 & 0xffffffff;
  }
  return uVar2;
}

// ============================================================================
// RVA 0xa340 | 106 bytes | FUN_18000a340 (Ghidra: FUN_18000a340)
// ============================================================================
ulonglong FUN_18000a340(void)

{
  ulonglong uVar1;
  uint *in_R9;
  ulonglong uVar2;
  
  if (DAT_180041780 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_180041780)();
    uVar2 = uVar1 & 0xffffffff;
    if (((int)uVar1 != 0) && (in_R9 != (uint *)0x0)) {
      uVar1 = FUN_180008bb0(*in_R9);
      *in_R9 = (uint)uVar1;
      return uVar2 & 0xffffffff;
    }
  }
  return uVar1;
}

// ============================================================================
// RVA 0xa3b0 | 106 bytes | FUN_18000a3b0 (Ghidra: FUN_18000a3b0)
// ============================================================================
ulonglong FUN_18000a3b0(void)

{
  ulonglong uVar1;
  uint *in_R9;
  ulonglong uVar2;
  
  if (DAT_180041408 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_180041408)();
    uVar2 = uVar1 & 0xffffffff;
    if (((int)uVar1 != 0) && (in_R9 != (uint *)0x0)) {
      uVar1 = FUN_180008bb0(*in_R9);
      *in_R9 = (uint)uVar1;
      return uVar2 & 0xffffffff;
    }
  }
  return uVar1;
}

