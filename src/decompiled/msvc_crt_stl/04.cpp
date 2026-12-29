// msvc_crt_stl — part 4 of 15
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x142f0 | 105 bytes | FUN_1800142f0 (Ghidra: FUN_1800142f0)
// ============================================================================
undefined4 FUN_1800142f0(longlong param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (param_1 != 0) {
    lVar2 = *(longlong *)(param_2 + 8);
    lVar1 = *(int *)(param_1 + 0x18) + lVar2;
    if (lVar1 != 0) {
      uVar4 = 0;
      if (*(uint *)(param_1 + 0x14) != 0) {
        do {
          if (param_3 < (ulonglong)(*(int *)(lVar1 + uVar4 * 8) + lVar2)) break;
          uVar3 = (int)uVar4 + 1;
          uVar4 = (ulonglong)uVar3;
        } while (uVar3 < *(uint *)(param_1 + 0x14));
        if ((int)uVar4 != 0) {
          return *(undefined4 *)
                  ((longlong)*(int *)(param_1 + 0x18) + (ulonglong)((int)uVar4 - 1) * 8 + 4 + lVar2)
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
// RVA 0x14360 | 232 bytes | FUN_180014360 (Ghidra: FUN_180014360)
// ============================================================================
int FUN_180014360(longlong param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 != 0) {
    lVar1 = *(longlong *)(param_2 + 8);
    uVar2 = *(byte *)(iVar3 + lVar1) & 0xf;
    uVar4 = 0;
    pbVar5 = (byte *)((iVar3 + lVar1) - (longlong)(char)(&DAT_18002fb08)[uVar2]);
    uVar2 = *(uint *)(pbVar5 + -4) >> ((&DAT_18002fb18)[uVar2] & 0x1f);
    if (uVar2 != 0) {
      uVar7 = 0;
      iVar3 = -1;
      do {
        pbVar6 = pbVar5 + -(longlong)(char)(&DAT_18002fb08)[*pbVar5 & 0xf];
        uVar7 = uVar7 + (*(uint *)(pbVar6 + -4) >> ((&DAT_18002fb18)[*pbVar5 & 0xf] & 0x1f));
        if (param_3 < (ulonglong)uVar7 + (ulonglong)**(uint **)(param_2 + 0x10) + lVar1) break;
        uVar4 = uVar4 + 1;
        pbVar5 = pbVar6 + -(longlong)(char)(&DAT_18002fb08)[*pbVar6 & 0xf];
        iVar3 = (*(uint *)(pbVar5 + -4) >> ((&DAT_18002fb18)[*pbVar6 & 0xf] & 0x1f)) - 1;
      } while (uVar4 < uVar2);
      if (uVar4 == 0) {
        iVar3 = -1;
      }
      return iVar3;
    }
  }
  return -1;
}

// ============================================================================
// RVA 0x14450 | 503 bytes | FUN_180014450 (Ghidra: FUN_180014450)
// ============================================================================
char FUN_180014450(longlong param_1,longlong *param_2,uint *param_3,byte *param_4)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  uVar1 = param_3[1];
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = FUN_180013760();
    lVar4 = lVar4 + (int)uVar1;
  }
  if (lVar4 != 0) {
    uVar1 = param_3[1];
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = FUN_180013760();
      lVar4 = lVar4 + (int)uVar1;
    }
    if ((*(char *)(lVar4 + 0x10) != '\0') && ((param_3[2] != 0 || ((int)*param_3 < 0)))) {
      uVar1 = *param_3;
      if (-1 < (int)uVar1) {
        param_2 = (longlong *)((longlong)(int)param_3[2] + *param_2);
      }
      if ((((char)uVar1 < '\0') && ((*param_4 & 0x10) != 0)) && (DAT_180040988 != 0)) {
        lVar4 = (*(code *)PTR__guard_dispatch_icall_18002c3e0)();
        if ((lVar4 == 0) || (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        *param_2 = lVar4;
        lVar4 = FUN_180013c80(lVar4,(int *)(param_4 + 8));
        *param_2 = lVar4;
      }
      else if ((uVar1 & 8) == 0) {
        if ((*param_4 & 1) == 0) {
          iVar2 = *(int *)(param_4 + 0x18);
          if (iVar2 == 0) {
            lVar4 = 0;
          }
          else {
            lVar4 = FUN_180013780();
            lVar4 = lVar4 + iVar2;
          }
          lVar3 = *(longlong *)(param_1 + 0x28);
          if (lVar4 != 0) {
            if ((lVar3 != 0) && (param_2 != (longlong *)0x0)) {
              iVar2 = *(int *)(param_4 + 0x18);
              if (iVar2 == 0) {
                lVar4 = 0;
              }
              else {
                lVar4 = FUN_180013780();
                lVar4 = lVar4 + iVar2;
              }
              if (lVar4 != 0) {
                return ((*param_4 & 4) != 0) + '\x01';
              }
            }
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if ((lVar3 == 0) || (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          iVar2 = *(int *)(param_4 + 0x14);
          puVar5 = (undefined8 *)FUN_180013c80(lVar3,(int *)(param_4 + 8));
          FUN_18002a220(param_2,puVar5,(longlong)iVar2);
        }
        else {
          if ((*(undefined8 **)(param_1 + 0x28) == (undefined8 *)0x0) ||
             (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          FUN_18002a220(param_2,*(undefined8 **)(param_1 + 0x28),(longlong)*(int *)(param_4 + 0x14))
          ;
          if ((*(int *)(param_4 + 0x14) == 8) && (*param_2 != 0)) {
            lVar4 = FUN_180013c80(*param_2,(int *)(param_4 + 8));
            *param_2 = lVar4;
          }
        }
      }
      else {
        lVar4 = *(longlong *)(param_1 + 0x28);
        if ((lVar4 == 0) || (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        *param_2 = lVar4;
        lVar4 = FUN_180013c80(lVar4,(int *)(param_4 + 8));
        *param_2 = lVar4;
      }
      return '\0';
    }
  }
  return '\0';
}

// ============================================================================
// RVA 0x14650 | 504 bytes | FUN_180014650 (Ghidra: FUN_180014650)
// ============================================================================
char FUN_180014650(longlong param_1,longlong *param_2,longlong param_3,byte *param_4)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  iVar1 = *(int *)(param_3 + 8);
  if (iVar1 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = FUN_180013760();
    lVar4 = lVar4 + iVar1;
  }
  if (lVar4 != 0) {
    iVar1 = *(int *)(param_3 + 8);
    if (iVar1 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = FUN_180013760();
      lVar4 = lVar4 + iVar1;
    }
    if ((*(char *)(lVar4 + 0x10) != '\0') &&
       ((*(uint *)(param_3 + 0xc) != 0 || (*(int *)(param_3 + 4) < 0)))) {
      uVar2 = *(uint *)(param_3 + 4);
      if (-1 < (int)uVar2) {
        param_2 = (longlong *)((ulonglong)*(uint *)(param_3 + 0xc) + *param_2);
      }
      if ((((char)uVar2 < '\0') && ((*param_4 & 0x10) != 0)) && (DAT_180040988 != 0)) {
        lVar4 = (*(code *)PTR__guard_dispatch_icall_18002c3e0)();
        if ((lVar4 == 0) || (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        *param_2 = lVar4;
        lVar4 = FUN_180013c80(lVar4,(int *)(param_4 + 8));
        *param_2 = lVar4;
      }
      else if ((uVar2 & 8) == 0) {
        if ((*param_4 & 1) == 0) {
          iVar1 = *(int *)(param_4 + 0x18);
          if (iVar1 == 0) {
            lVar4 = 0;
          }
          else {
            lVar4 = FUN_180013780();
            lVar4 = lVar4 + iVar1;
          }
          lVar3 = *(longlong *)(param_1 + 0x28);
          if (lVar4 != 0) {
            if ((lVar3 != 0) && (param_2 != (longlong *)0x0)) {
              iVar1 = *(int *)(param_4 + 0x18);
              if (iVar1 == 0) {
                lVar4 = 0;
              }
              else {
                lVar4 = FUN_180013780();
                lVar4 = lVar4 + iVar1;
              }
              if (lVar4 != 0) {
                return ((*param_4 & 4) != 0) + '\x01';
              }
            }
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if ((lVar3 == 0) || (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          iVar1 = *(int *)(param_4 + 0x14);
          puVar5 = (undefined8 *)FUN_180013c80(lVar3,(int *)(param_4 + 8));
          FUN_18002a220(param_2,puVar5,(longlong)iVar1);
        }
        else {
          if ((*(undefined8 **)(param_1 + 0x28) == (undefined8 *)0x0) ||
             (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          FUN_18002a220(param_2,*(undefined8 **)(param_1 + 0x28),(longlong)*(int *)(param_4 + 0x14))
          ;
          if ((*(int *)(param_4 + 0x14) == 8) && (*param_2 != 0)) {
            lVar4 = FUN_180013c80(*param_2,(int *)(param_4 + 8));
            *param_2 = lVar4;
          }
        }
      }
      else {
        lVar4 = *(longlong *)(param_1 + 0x28);
        if ((lVar4 == 0) || (param_2 == (longlong *)0x0)) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        *param_2 = lVar4;
        lVar4 = FUN_180013c80(lVar4,(int *)(param_4 + 8));
        *param_2 = lVar4;
      }
      return '\0';
    }
  }
  return '\0';
}

// ============================================================================
// RVA 0x14850 | 177 bytes | FUN_180014850 (Ghidra: FUN_180014850)
// ============================================================================
void FUN_180014850(longlong param_1,longlong *param_2,uint *param_3,byte *param_4)

{
  char cVar1;
  int iVar2;
  undefined7 extraout_var;
  longlong lVar3;
  longlong lVar4;
  undefined *puVar5;
  longlong *plVar6;
  
  if ((int)*param_3 < 0) {
    plVar6 = param_2;
  }
  else {
    plVar6 = (longlong *)((longlong)(int)param_3[2] + *param_2);
  }
  cVar1 = FUN_180014450(param_1,param_2,param_3,param_4);
  iVar2 = (int)CONCAT71(extraout_var,cVar1);
  if (iVar2 == 1) {
    lVar3 = FUN_180013c80(*(longlong *)(param_1 + 0x28),(int *)(param_4 + 8));
    iVar2 = *(int *)(param_4 + 0x18);
    if (iVar2 == 0) {
      puVar5 = (undefined *)0x0;
    }
    else {
      lVar4 = FUN_180013780();
      puVar5 = (undefined *)(lVar4 + iVar2);
    }
    FUN_180017300(plVar6,puVar5,lVar3);
  }
  else if (iVar2 == 2) {
    lVar3 = FUN_180013c80(*(longlong *)(param_1 + 0x28),(int *)(param_4 + 8));
    iVar2 = *(int *)(param_4 + 0x18);
    if (iVar2 == 0) {
      puVar5 = (undefined *)0x0;
    }
    else {
      lVar4 = FUN_180013780();
      puVar5 = (undefined *)(lVar4 + iVar2);
    }
    FUN_180017310(plVar6,puVar5,lVar3,1);
  }
  return;
}

// ============================================================================
// RVA 0x14910 | 178 bytes | FUN_180014910 (Ghidra: FUN_180014910)
// ============================================================================
void FUN_180014910(longlong param_1,longlong *param_2,longlong param_3,byte *param_4)

{
  char cVar1;
  int iVar2;
  undefined7 extraout_var;
  longlong lVar3;
  longlong lVar4;
  undefined *puVar5;
  longlong *plVar6;
  
  if (*(int *)(param_3 + 4) < 0) {
    plVar6 = param_2;
  }
  else {
    plVar6 = (longlong *)((ulonglong)*(uint *)(param_3 + 0xc) + *param_2);
  }
  cVar1 = FUN_180014650(param_1,param_2,param_3,param_4);
  iVar2 = (int)CONCAT71(extraout_var,cVar1);
  if (iVar2 == 1) {
    lVar3 = FUN_180013c80(*(longlong *)(param_1 + 0x28),(int *)(param_4 + 8));
    iVar2 = *(int *)(param_4 + 0x18);
    if (iVar2 == 0) {
      puVar5 = (undefined *)0x0;
    }
    else {
      lVar4 = FUN_180013780();
      puVar5 = (undefined *)(lVar4 + iVar2);
    }
    FUN_180017300(plVar6,puVar5,lVar3);
  }
  else if (iVar2 == 2) {
    lVar3 = FUN_180013c80(*(longlong *)(param_1 + 0x28),(int *)(param_4 + 8));
    iVar2 = *(int *)(param_4 + 0x18);
    if (iVar2 == 0) {
      puVar5 = (undefined *)0x0;
    }
    else {
      lVar4 = FUN_180013780();
      puVar5 = (undefined *)(lVar4 + iVar2);
    }
    FUN_180017310(plVar6,puVar5,lVar3,1);
  }
  return;
}

// ============================================================================
// RVA 0x149d0 | 1452 bytes | FUN_1800149d0 (Ghidra: FUN_1800149d0)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1800149d0(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,uint *param_5
                  ,byte param_6)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  PVOID pvVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong *plVar9;
  byte *pbVar10;
  int *piVar11;
  uint uVar12;
  longlong lVar13;
  uint uVar14;
  undefined1 auStackY_138 [32];
  undefined8 in_stack_ffffffffffffff00;
  undefined4 uVar15;
  int local_d8;
  ULONG_PTR local_d0;
  longlong *local_c8;
  undefined4 local_c0;
  int local_bc;
  ulonglong *local_b8;
  longlong *local_b0;
  longlong local_a8;
  uint *local_a0;
  ulonglong local_98;
  longlong *local_90;
  uint local_88;
  uint local_78;
  longlong local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  ulonglong local_58;
  
  local_58 = DAT_18003f0c0 ^ (ulonglong)auStackY_138;
  local_b8 = param_4;
  local_b0 = param_2;
  local_d8 = FUN_180014180((longlong)param_5,param_4);
  FUN_180012e40(param_2,param_4,(longlong)param_5,(longlong *)&local_c8);
  iVar4 = GetUnwindTryBlock(param_2,param_4,(longlong)param_5);
  if (iVar4 < local_d8) {
    FUN_180014130((longlong *)&local_c8,param_4,(longlong)param_5,local_d8);
    SetUnwindTryBlock(param_2,param_4,(longlong)param_5,local_d8);
  }
  else {
    local_d8 = GetUnwindTryBlock(param_2,param_4,(longlong)param_5);
  }
  if ((-2 < local_d8) && (local_d8 < (int)param_5[1])) {
    local_d0 = param_3;
    if ((*param_1 == -0x1f928c9d) &&
       (((param_1[6] == 4 && (param_1[8] + 0xe66cfae0U < 3)) && (*(longlong *)(param_1 + 0xc) == 0))
       )) {
      pvVar5 = FUN_180013e20();
      if (*(longlong *)((longlong)pvVar5 + 0x20) == 0) {
        return;
      }
      pvVar5 = FUN_180013e20();
      param_1 = *(int **)((longlong)pvVar5 + 0x20);
      pvVar5 = FUN_180013e20();
      local_d0 = *(ULONG_PTR *)((longlong)pvVar5 + 0x28);
      FUN_1800137c0(*(undefined8 *)(param_1 + 0xe));
      if ((param_1 == (int *)0x0) ||
         (((*param_1 == -0x1f928c9d && (param_1[6] == 4)) &&
          ((param_1[8] + 0xe66cfae0U < 3 && (*(longlong *)(param_1 + 0xc) == 0))))))
      goto LAB_180014f7a;
      pvVar5 = FUN_180013e20();
      if (*(longlong *)((longlong)pvVar5 + 0x38) != 0) {
        pvVar5 = FUN_180013e20();
        piVar11 = *(int **)((longlong)pvVar5 + 0x38);
        pvVar5 = FUN_180013e20();
        *(undefined8 *)((longlong)pvVar5 + 0x38) = 0;
        cVar3 = FUN_1800170b0((longlong)param_1,piVar11);
        if (cVar3 == '\0') {
          uVar6 = FUN_1800171d0(piVar11);
          if ((char)uVar6 == '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_18001d358();
          }
          __DestructExceptionObject(param_1);
          FUN_180016390(&local_70);
                    /* WARNING: Subroutine does not return */
          FUN_1800127a0(&local_70,&DAT_18003da50);
        }
      }
    }
    uVar15 = (undefined4)((ulonglong)in_stack_ffffffffffffff00 >> 0x20);
    local_98 = param_4[1];
    local_a0 = param_5;
    if (((*param_1 == -0x1f928c9d) && (param_1[6] == 4)) && (param_1[8] + 0xe66cfae0U < 3)) {
      if (param_5[3] != 0) {
        FUN_180012f80(&local_90,&local_a0,local_d8,param_4,(longlong)param_5);
        uVar15 = (undefined4)((ulonglong)in_stack_ffffffffffffff00 >> 0x20);
        local_c8 = local_90;
        uVar12 = local_88;
        if (local_88 < local_78) {
          do {
            lVar7 = (longlong)*(int *)(*local_90 + 0x10) + (ulonglong)uVar12 * 0x14;
            lVar2 = local_90[1];
            local_bc = *(int *)(lVar7 + lVar2);
            if (local_bc <= local_d8) {
              if (local_d8 <= *(int *)(lVar7 + 4 + lVar2)) {
                lVar13 = (longlong)*(int *)(lVar7 + 0x10 + lVar2) + param_4[1];
                uVar6 = 0;
                uVar1 = *(uint *)(lVar7 + 0xc + lVar2);
                local_c0 = *(undefined4 *)(lVar7 + 8 + lVar2);
                if (uVar1 != 0) {
                  do {
                    plVar9 = (longlong *)(lVar13 + uVar6 * 0x14);
                    local_70 = *plVar9;
                    uStack_68 = plVar9[1];
                    local_60 = *(undefined4 *)(lVar13 + 0x10 + uVar6 * 0x14);
                    lVar7 = FUN_180013780();
                    piVar11 = (int *)((longlong)*(int *)(*(longlong *)(param_1 + 0xc) + 0xc) +
                                     lVar7 + 4);
                    lVar7 = FUN_180013780();
                    local_90 = local_c8;
                    for (iVar4 = *(int *)(*(int *)(*(longlong *)(param_1 + 0xc) + 0xc) + lVar7);
                        local_c8 = local_90, 0 < iVar4; iVar4 = iVar4 + -1) {
                      lVar7 = FUN_180013780();
                      pbVar10 = (byte *)(lVar7 + *piVar11);
                      uVar8 = FUN_180015af0((byte *)&local_70,pbVar10,*(uint **)(param_1 + 0xc));
                      param_2 = local_b0;
                      param_4 = local_b8;
                      uVar15 = (undefined4)((ulonglong)in_stack_ffffffffffffff00 >> 0x20);
                      if ((int)uVar8 != 0) {
                        plVar9 = FUN_180012e40(local_b0,local_b8,(longlong)param_5,&local_a8);
                        if (pbVar10 != (byte *)0x0) {
                          FUN_180014850((longlong)param_1,plVar9,(uint *)&local_70,pbVar10);
                        }
                        lVar7 = FUN_180013760();
                        in_stack_ffffffffffffff00 = CONCAT44(uVar15,local_c0);
                        FUN_180013220(param_2,(ULONG_PTR)param_1,local_d0,(ULONG_PTR)plVar9,
                                      lVar7 + uStack_68._4_4_,(ULONG_PTR)param_5,local_bc,
                                      in_stack_ffffffffffffff00,&local_70,param_4,param_6);
                        local_90 = local_c8;
                        goto LAB_180014d15;
                      }
                      piVar11 = piVar11 + 1;
                      local_90 = local_c8;
                    }
                    uVar14 = (int)uVar6 + 1;
                    uVar6 = (ulonglong)uVar14;
                  } while (uVar14 != uVar1);
                }
                param_2 = local_b0;
                param_4 = local_b8;
              }
            }
LAB_180014d15:
            uVar15 = (undefined4)((ulonglong)in_stack_ffffffffffffff00 >> 0x20);
            uVar12 = uVar12 + 1;
          } while (uVar12 < local_78);
        }
      }
      if ((0x19930520 < (*param_5 & 0x1fffffff)) &&
         (((uVar12 = param_5[8], uVar12 != 0 && (lVar7 = FUN_180013760(), lVar7 + (int)uVar12 != 0))
          || (((param_5[9] & 4) != 0 &&
              (uVar8 = FUN_180012c50(param_4,(longlong)param_5), (char)uVar8 == '\0')))))) {
        if ((param_5[9] & 4) != 0) {
          pvVar5 = FUN_180013e20();
          *(int **)((longlong)pvVar5 + 0x20) = param_1;
          pvVar5 = FUN_180013e20();
          *(ULONG_PTR *)((longlong)pvVar5 + 0x28) = local_d0;
                    /* WARNING: Subroutine does not return */
          FUN_18001d358();
        }
        uVar12 = param_5[8];
        if (uVar12 == 0) {
          piVar11 = (int *)0x0;
        }
        else {
          lVar7 = FUN_180013760();
          piVar11 = (int *)((int)uVar12 + lVar7);
        }
        cVar3 = FUN_1800170b0((longlong)param_1,piVar11);
        if (cVar3 == '\0') {
          plVar9 = FUN_180012e40(param_2,param_4,(longlong)param_5,&local_a8);
          FUN_180013220(param_2,(ULONG_PTR)param_1,local_d0,(ULONG_PTR)plVar9,0,(ULONG_PTR)param_5,
                        -1,CONCAT44(uVar15,0xffffffff),0,param_4,param_6);
        }
      }
    }
    else if (param_5[3] != 0) {
      if (param_6 != 0) goto LAB_180014f7a;
      FUN_180015520(param_1,param_2,local_d0,param_4,(ULONG_PTR)param_5,local_d8);
    }
    pvVar5 = FUN_180013e20();
    if (*(longlong *)((longlong)pvVar5 + 0x38) == 0) {
      return;
    }
  }
LAB_180014f7a:
                    /* WARNING: Subroutine does not return */
  abort();
}

// ============================================================================
// RVA 0x14f80 | 1424 bytes | FUN_180014f80 (Ghidra: FUN_180014f80)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180014f80(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,byte *param_5
                  ,byte param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  PVOID pvVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong *plVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  undefined1 auStackY_1b8 [32];
  ULONG_PTR local_150;
  longlong local_120;
  uint local_118;
  uint local_108;
  longlong local_100;
  undefined1 local_f8;
  undefined2 local_f7;
  undefined1 local_f5;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  int local_e8;
  undefined4 local_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  uint local_c8 [2];
  longlong local_c0;
  longlong local_b8;
  undefined1 local_b0;
  undefined2 local_af;
  undefined1 local_ad;
  undefined8 local_ac;
  undefined8 local_a4;
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  undefined4 local_80;
  uint local_78 [10];
  ulonglong local_50;
  
  local_50 = DAT_18003f0c0 ^ (ulonglong)auStackY_1b8;
  iVar6 = FUN_180017000(param_2,param_4,(longlong)param_5);
  if (-2 < iVar6) {
    if (*(int *)(param_5 + 8) == 0) {
      uVar12 = 0;
    }
    else {
      pbVar14 = (byte *)((longlong)*(int *)(param_5 + 8) + param_4[1]);
      uVar12 = *pbVar14 & 0xf;
      uVar12 = *(uint *)(pbVar14 + (-4 - (longlong)(char)(&DAT_18002fb08)[uVar12])) >>
               ((&DAT_18002fb18)[uVar12] & 0x1f);
    }
    if (iVar6 < (int)uVar12) {
      local_150 = param_3;
      if ((((*param_1 == -0x1f928c9d) && (param_1[6] == 4)) && (param_1[8] + 0xe66cfae0U < 3)) &&
         (*(longlong *)(param_1 + 0xc) == 0)) {
        pvVar7 = FUN_180013e20();
        if (*(longlong *)((longlong)pvVar7 + 0x20) == 0) {
          return;
        }
        pvVar7 = FUN_180013e20();
        param_1 = *(int **)((longlong)pvVar7 + 0x20);
        pvVar7 = FUN_180013e20();
        local_150 = *(ULONG_PTR *)((longlong)pvVar7 + 0x28);
        FUN_1800137c0(*(undefined8 *)(param_1 + 0xe));
        if ((param_1 == (int *)0x0) ||
           (((*param_1 == -0x1f928c9d && (param_1[6] == 4)) &&
            ((param_1[8] + 0xe66cfae0U < 3 && (*(longlong *)(param_1 + 0xc) == 0))))))
        goto LAB_18001550e;
        pvVar7 = FUN_180013e20();
        if (*(longlong *)((longlong)pvVar7 + 0x38) != 0) {
          pvVar7 = FUN_180013e20();
          piVar17 = *(int **)((longlong)pvVar7 + 0x38);
          pvVar7 = FUN_180013e20();
          *(undefined8 *)((longlong)pvVar7 + 0x38) = 0;
          cVar4 = FUN_1800170b0((longlong)param_1,piVar17);
          if (cVar4 == '\0') {
            uVar8 = FUN_1800171d0(piVar17);
            if ((char)uVar8 == '\0') {
                    /* WARNING: Subroutine does not return */
              FUN_18001d358();
            }
            __DestructExceptionObject(param_1);
            FUN_180016390(&local_120);
                    /* WARNING: Subroutine does not return */
            FUN_1800127a0(&local_120,&DAT_18003da50);
          }
        }
      }
      FUN_180016250(local_78,(longlong)param_5,param_4[1]);
      if (((*param_1 == -0x1f928c9d) && (param_1[6] == 4)) && (param_1[8] + 0xe66cfae0U < 3)) {
        if ((local_78[0] != 0) &&
           (FUN_1800130b0(&local_120,(int *)local_78,iVar6), local_118 < local_108)) {
          uVar12 = local_118;
          do {
            iVar1 = *(int *)(local_120 + 0x18);
            if ((iVar1 <= iVar6) && (iVar6 <= *(int *)(local_120 + 0x1c))) {
              iVar2 = *(int *)(local_120 + 0x20);
              uVar18 = 0;
              local_88 = param_4[1];
              local_c0 = 0;
              local_b8 = 0;
              local_b0 = 0;
              local_80 = *(undefined4 *)param_4[2];
              local_ac = 0;
              local_a4 = 0;
              local_98 = 0;
              uStack_90 = 0;
              if (*(int *)(local_120 + 0x24) == 0) {
                local_c8[0] = 0;
              }
              else {
                pbVar14 = (byte *)((longlong)*(int *)(local_120 + 0x24) + local_88);
                uVar13 = *pbVar14 & 0xf;
                local_c0 = (longlong)pbVar14 - (longlong)(char)(&DAT_18002fb08)[uVar13];
                local_c8[0] = *(uint *)(local_c0 + -4) >> ((&DAT_18002fb18)[uVar13] & 0x1f);
                local_b8 = local_c0;
                FUN_180016800((longlong)local_c8);
              }
              uVar13 = local_c8[0];
              if (local_c8[0] != 0) {
                do {
                  local_f8 = local_b0;
                  local_f7 = local_af;
                  local_f5 = local_ad;
                  local_f4 = (undefined4)local_ac;
                  local_f0 = local_ac._4_4_;
                  local_ec = (undefined4)local_a4;
                  local_e8 = local_a4._4_4_;
                  local_e4 = local_9c;
                  local_e0 = local_98;
                  local_d8 = uStack_90;
                  lVar9 = FUN_180013780();
                  piVar17 = (int *)((longlong)*(int *)(*(longlong *)(param_1 + 0xc) + 0xc) +
                                   lVar9 + 4);
                  lVar9 = FUN_180013780();
                  for (iVar16 = *(int *)(*(int *)(*(longlong *)(param_1 + 0xc) + 0xc) + lVar9);
                      0 < iVar16; iVar16 = iVar16 + -1) {
                    lVar9 = FUN_180013780();
                    pbVar14 = (byte *)(lVar9 + *piVar17);
                    uVar10 = FUN_180015c20((longlong)&local_f8,pbVar14,*(uint **)(param_1 + 0xc));
                    if ((int)uVar10 != 0) {
                      plVar11 = FUN_180012f50(param_2,param_4,param_5,&local_100);
                      if (pbVar14 != (byte *)0x0) {
                        FUN_180014910((longlong)param_1,plVar11,(longlong)&local_f8,pbVar14);
                      }
                      lVar9 = FUN_180013760();
                      FUN_180013350(param_2,(ULONG_PTR)param_1,local_150,(ULONG_PTR)plVar11,
                                    lVar9 + local_e8,param_5,iVar1,iVar2,(longlong)&local_f8,param_4
                                    ,param_6);
                      goto LAB_18001531d;
                    }
                    piVar17 = piVar17 + 1;
                  }
                  FUN_180016800((longlong)local_c8);
                  uVar18 = uVar18 + 1;
                } while (uVar18 != uVar13);
              }
            }
LAB_18001531d:
            uVar12 = uVar12 + 1;
            uVar18 = **(byte **)(local_120 + 8) & 0xf;
            bVar5 = (&DAT_18002fb18)[uVar18];
            pbVar14 = *(byte **)(local_120 + 8) + -(longlong)(char)(&DAT_18002fb08)[uVar18];
            uVar18 = *(uint *)(pbVar14 + -4);
            *(byte **)(local_120 + 8) = pbVar14;
            *(uint *)(local_120 + 0x18) = uVar18 >> (bVar5 & 0x1f);
            bVar5 = (&DAT_18002fb18)[*pbVar14 & 0xf];
            pbVar14 = pbVar14 + -(longlong)(char)(&DAT_18002fb08)[*pbVar14 & 0xf];
            uVar18 = *(uint *)(pbVar14 + -4);
            *(byte **)(local_120 + 8) = pbVar14;
            *(uint *)(local_120 + 0x1c) = uVar18 >> (bVar5 & 0x1f);
            pbVar15 = pbVar14 + -(longlong)(char)(&DAT_18002fb08)[*pbVar14 & 0xf];
            *(uint *)(local_120 + 0x20) =
                 *(uint *)(pbVar15 + -4) >> ((&DAT_18002fb18)[*pbVar14 & 0xf] & 0x1f);
            *(byte **)(local_120 + 8) = pbVar15;
            uVar3 = *(undefined4 *)pbVar15;
            *(byte **)(local_120 + 8) = pbVar15 + 4;
            *(undefined4 *)(local_120 + 0x24) = uVar3;
          } while (uVar12 < local_108);
        }
        if (((*param_5 & 0x40) != 0) && (bVar5 = FUN_180012cb0(param_4,param_5), bVar5 == 0)) {
          pvVar7 = FUN_180013e20();
          *(int **)((longlong)pvVar7 + 0x20) = param_1;
          pvVar7 = FUN_180013e20();
          *(ULONG_PTR *)((longlong)pvVar7 + 0x28) = local_150;
                    /* WARNING: Subroutine does not return */
          FUN_18001d358();
        }
      }
      else if (local_78[0] != 0) {
        if (param_6 != 0) goto LAB_18001550e;
        FUN_1800157a0(param_1,param_2,local_150,param_4,param_5,iVar6);
      }
      pvVar7 = FUN_180013e20();
      if (*(longlong *)((longlong)pvVar7 + 0x38) == 0) {
        return;
      }
    }
  }
LAB_18001550e:
                    /* WARNING: Subroutine does not return */
  abort();
}

// ============================================================================
// RVA 0x15520 | 637 bytes | FUN_180015520 (Ghidra: FUN_180015520)
// ============================================================================
void FUN_180015520(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,
                  ULONG_PTR param_5,int param_6)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  PVOID pvVar5;
  PVOID pvVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 in_stack_ffffffffffffff54;
  longlong local_78;
  ULONG_PTR local_70;
  ulonglong local_68;
  longlong *local_60;
  uint local_58;
  uint local_48;
  
  if (*param_1 != -0x7ffffffd) {
    pvVar5 = FUN_180013e20();
    if (*(longlong *)((longlong)pvVar5 + 0x10) != 0) {
      pvVar5 = EncodePointer((PVOID)0x0);
      pvVar6 = FUN_180013e20();
      if ((((*(PVOID *)((longlong)pvVar6 + 0x10) != pvVar5) && (*param_1 != -0x1fbcb0b3)) &&
          (*param_1 != -0x1fbcbcae)) &&
         (uVar7 = FUN_180012a80(param_1,param_2,param_3), (int)uVar7 != 0)) {
        return;
      }
    }
    local_68 = param_4[1];
    local_70 = param_5;
    if (*(int *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_180012f80(&local_60,&local_70,param_6,param_4,param_5);
    uVar11 = local_58;
    if (local_58 < local_48) {
      do {
        lVar8 = local_60[1];
        lVar1 = (longlong)*(int *)(*local_60 + 0x10) + (ulonglong)uVar11 * 0x14;
        iVar2 = *(int *)(lVar1 + lVar8);
        if ((iVar2 <= param_6) && (param_6 <= *(int *)(lVar1 + 4 + lVar8))) {
          uVar3 = *(undefined4 *)(lVar1 + 8 + lVar8);
          lVar10 = (longlong)*(int *)(lVar1 + 0x10 + lVar8);
          lVar1 = param_4[1] + (ulonglong)*(uint *)(lVar1 + 0xc + lVar8) * 0x14;
          iVar4 = *(int *)(lVar1 + -0x10 + lVar10);
          if ((iVar4 != 0) && (lVar8 = FUN_180013760(), lVar8 + iVar4 != 0)) {
            iVar4 = *(int *)(lVar1 + -0x10 + lVar10);
            if (iVar4 == 0) {
              lVar8 = 0;
            }
            else {
              lVar8 = FUN_180013760();
              lVar8 = lVar8 + iVar4;
            }
            if (*(char *)(lVar8 + 0x10) != '\0') goto LAB_180015756;
          }
          pbVar12 = (byte *)(lVar10 + -0x14 + lVar1);
          if ((*pbVar12 & 0x40) == 0) {
            plVar9 = FUN_180012e40(param_2,param_4,param_5,&local_78);
            lVar8 = FUN_180013760();
            FUN_180013220(param_2,(ULONG_PTR)param_1,param_3,(ULONG_PTR)plVar9,
                          *(int *)(lVar1 + -8 + lVar10) + lVar8,param_5,iVar2,
                          CONCAT44(in_stack_ffffffffffffff54,uVar3),pbVar12,param_4,0);
          }
        }
LAB_180015756:
        uVar11 = uVar11 + 1;
      } while (uVar11 < local_48);
    }
  }
  return;
}

// ============================================================================
// RVA 0x157a0 | 840 bytes | FUN_1800157a0 (Ghidra: FUN_1800157a0)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1800157a0(int *param_1,longlong *param_2,ULONG_PTR param_3,undefined8 *param_4,
                  byte *param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  PVOID pvVar4;
  PVOID pvVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  longlong lVar13;
  undefined1 auStackY_178 [32];
  uint local_118;
  longlong local_f8;
  uint local_f0;
  uint local_e0;
  longlong local_d8 [2];
  uint local_c8 [2];
  longlong local_c0;
  longlong local_b8;
  undefined1 local_b0 [4];
  undefined8 local_ac;
  undefined8 local_a4;
  undefined8 local_98;
  undefined8 uStack_90;
  longlong local_88;
  undefined4 local_80;
  uint local_78 [10];
  ulonglong local_50;
  
  local_50 = DAT_18003f0c0 ^ (ulonglong)auStackY_178;
  if (*param_1 != -0x7ffffffd) {
    pvVar4 = FUN_180013e20();
    if (*(longlong *)((longlong)pvVar4 + 0x10) != 0) {
      pvVar4 = EncodePointer((PVOID)0x0);
      pvVar5 = FUN_180013e20();
      if ((((*(PVOID *)((longlong)pvVar5 + 0x10) != pvVar4) && (*param_1 != -0x1fbcb0b3)) &&
          (*param_1 != -0x1fbcbcae)) &&
         (uVar6 = FUN_180012ad0(param_1,param_2,param_3), (int)uVar6 != 0)) {
        return;
      }
    }
    FUN_180016250(local_78,(longlong)param_5,param_4[1]);
    if (local_78[0] == 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_1800130b0(&local_f8,(int *)local_78,param_6);
    local_118 = local_f0;
    if (local_f0 < local_e0) {
      do {
        lVar8 = 0;
        iVar1 = *(int *)(local_f8 + 0x18);
        if ((iVar1 <= param_6) && (param_6 <= *(int *)(local_f8 + 0x1c))) {
          iVar2 = *(int *)(local_f8 + 0x20);
          local_88 = param_4[1];
          local_80 = *(undefined4 *)param_4[2];
          local_c0 = 0;
          local_b8 = 0;
          local_b0[0] = 0;
          local_ac = 0;
          local_a4 = 0;
          local_98 = 0;
          uStack_90 = 0;
          if (*(int *)(local_f8 + 0x24) == 0) {
            local_c8[0] = 0;
          }
          else {
            pbVar11 = (byte *)(*(int *)(local_f8 + 0x24) + local_88);
            uVar10 = *pbVar11 & 0xf;
            local_c0 = (longlong)pbVar11 - (longlong)(char)(&DAT_18002fb08)[uVar10];
            local_c8[0] = *(uint *)(local_c0 + -4) >> ((&DAT_18002fb18)[uVar10] & 0x1f);
            local_b8 = local_c0;
            FUN_180016800((longlong)local_c8);
          }
          FUN_180017400((longlong)local_c8,0);
          FUN_180017400((longlong)local_c8,local_c8[0] - 1);
          lVar13 = (longlong)local_ac._4_4_;
          if ((local_ac._4_4_ != 0) && (lVar7 = FUN_180013760(), lVar7 + lVar13 != 0)) {
            lVar13 = (longlong)local_ac._4_4_;
            if (local_ac._4_4_ != 0) {
              lVar8 = FUN_180013760();
              lVar8 = lVar8 + lVar13;
            }
            if (*(char *)(lVar8 + 0x10) != '\0') goto LAB_180015a16;
          }
          if ((local_ac & 0x40) == 0) {
            plVar9 = FUN_180012f50(param_2,param_4,param_5,local_d8);
            lVar13 = (longlong)local_a4._4_4_;
            lVar8 = FUN_180013760();
            FUN_180013350(param_2,(ULONG_PTR)param_1,param_3,(ULONG_PTR)plVar9,lVar8 + lVar13,
                          param_5,iVar1,iVar2,(longlong)local_b0,param_4,0);
          }
        }
LAB_180015a16:
        uVar10 = **(byte **)(local_f8 + 8) & 0xf;
        pbVar11 = *(byte **)(local_f8 + 8) + -(longlong)(char)(&DAT_18002fb08)[uVar10];
        *(uint *)(local_f8 + 0x18) = *(uint *)(pbVar11 + -4) >> ((&DAT_18002fb18)[uVar10] & 0x1f);
        *(byte **)(local_f8 + 8) = pbVar11;
        pbVar12 = pbVar11 + -(longlong)(char)(&DAT_18002fb08)[*pbVar11 & 0xf];
        *(uint *)(local_f8 + 0x1c) =
             *(uint *)(pbVar12 + -4) >> ((&DAT_18002fb18)[*pbVar11 & 0xf] & 0x1f);
        *(byte **)(local_f8 + 8) = pbVar12;
        pbVar11 = pbVar12 + -(longlong)(char)(&DAT_18002fb08)[*pbVar12 & 0xf];
        *(uint *)(local_f8 + 0x20) =
             *(uint *)(pbVar11 + -4) >> ((&DAT_18002fb18)[*pbVar12 & 0xf] & 0x1f);
        *(byte **)(local_f8 + 8) = pbVar11;
        uVar3 = *(undefined4 *)pbVar11;
        *(byte **)(local_f8 + 8) = pbVar11 + 4;
        local_118 = local_118 + 1;
        *(undefined4 *)(local_f8 + 0x24) = uVar3;
      } while (local_118 < local_e0);
    }
  }
  return;
}

// ============================================================================
// RVA 0x15af0 | 293 bytes | FUN_180015af0 (Ghidra: FUN_180015af0)
// ============================================================================
undefined8 FUN_180015af0(byte *param_1,byte *param_2,uint *param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  char *pcVar7;
  
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    return 1;
  }
  lVar5 = FUN_180013760();
  if (lVar5 + iVar3 == 0) {
    return 1;
  }
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = FUN_180013760();
    lVar5 = lVar5 + iVar3;
  }
  if (*(char *)(lVar5 + 0x10) == '\0') {
    return 1;
  }
  if (((*param_1 & 0x80) != 0) && ((*param_2 & 0x10) != 0)) {
    return 1;
  }
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = FUN_180013760();
    lVar5 = lVar5 + iVar3;
  }
  iVar3 = *(int *)(param_2 + 4);
  lVar6 = FUN_180013780();
  if (lVar5 != lVar6 + iVar3) {
    iVar3 = *(int *)(param_1 + 4);
    if (iVar3 == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = FUN_180013760();
      lVar5 = lVar5 + iVar3;
    }
    lVar6 = FUN_180013780();
    pcVar7 = (char *)(lVar5 + 0x10);
    lVar5 = ((longlong)*(int *)(param_2 + 4) + 0x10 + lVar6) - (longlong)pcVar7;
    do {
      cVar1 = *pcVar7;
      cVar2 = pcVar7[lVar5];
      if (cVar1 != cVar2) break;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    if (cVar1 != cVar2) {
      return 0;
    }
  }
  if ((((((*param_2 & 2) == 0) || ((*param_1 & 8) != 0)) &&
       ((uVar4 = *param_3, (uVar4 & 1) == 0 || ((*param_1 & 1) != 0)))) &&
      (((uVar4 & 4) == 0 || ((*param_1 & 4) != 0)))) &&
     (((uVar4 & 2) == 0 || ((*param_1 & 2) != 0)))) {
    return 1;
  }
  return 0;
}

// ============================================================================
// RVA 0x15c20 | 298 bytes | FUN_180015c20 (Ghidra: FUN_180015c20)
// ============================================================================
undefined8 FUN_180015c20(longlong param_1,byte *param_2,uint *param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  char *pcVar7;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    return 1;
  }
  lVar5 = FUN_180013760();
  if (lVar5 + iVar3 == 0) {
    return 1;
  }
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = FUN_180013760();
    lVar5 = lVar5 + iVar3;
  }
  if (*(char *)(lVar5 + 0x10) == '\0') {
    return 1;
  }
  if (((*(byte *)(param_1 + 4) & 0x80) != 0) && ((*param_2 & 0x10) != 0)) {
    return 1;
  }
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = FUN_180013760();
    lVar5 = lVar5 + iVar3;
  }
  iVar3 = *(int *)(param_2 + 4);
  lVar6 = FUN_180013780();
  if (lVar5 != lVar6 + iVar3) {
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = FUN_180013760();
      lVar5 = lVar5 + iVar3;
    }
    lVar6 = FUN_180013780();
    pcVar7 = (char *)(lVar5 + 0x10);
    lVar5 = ((longlong)*(int *)(param_2 + 4) + 0x10 + lVar6) - (longlong)pcVar7;
    do {
      cVar1 = *pcVar7;
      cVar2 = pcVar7[lVar5];
      if (cVar1 != cVar2) break;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    if (cVar1 != cVar2) {
      return 0;
    }
  }
  if ((((((*param_2 & 2) == 0) || ((*(byte *)(param_1 + 4) & 8) != 0)) &&
       ((uVar4 = *param_3, (uVar4 & 1) == 0 || ((*(byte *)(param_1 + 4) & 1) != 0)))) &&
      (((uVar4 & 4) == 0 || ((*(byte *)(param_1 + 4) & 4) != 0)))) &&
     (((uVar4 & 2) == 0 || ((*(byte *)(param_1 + 4) & 2) != 0)))) {
    return 1;
  }
  return 0;
}

// ============================================================================
// RVA 0x15d50 | 557 bytes | FUN_180015d50 (Ghidra: FUN_180015d50)
// ============================================================================
undefined8
FUN_180015d50(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,uint *param_5,
             int param_6,undefined8 param_7,byte param_8)

{
  uint uVar1;
  int iVar2;
  PVOID pvVar3;
  longlong lVar4;
  undefined8 uVar5;
  bool bVar6;
  undefined8 in_stack_ffffffffffffffa0;
  undefined4 uVar7;
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffffa0 >> 0x20);
  FUN_180017720(param_3);
  pvVar3 = FUN_180013e20();
  if ((*(int *)((longlong)pvVar3 + 0x40) == 0) && (iVar2 = *param_1, iVar2 != -0x1f928c9d)) {
    if (iVar2 == -0x7fffffd7) {
      if (param_1[6] == 0xf) {
        bVar6 = *(longlong *)(param_1 + 0x18) == 0x19930520;
        goto LAB_180015da9;
      }
    }
    else {
      bVar6 = iVar2 == -0x7fffffda;
LAB_180015da9:
      if (bVar6) goto LAB_180015dc3;
    }
    if ((0x19930521 < (*param_5 & 0x1fffffff)) && ((param_5[9] & 1) != 0)) {
      return 1;
    }
  }
LAB_180015dc3:
  if ((param_1[1] & 0x66U) == 0) {
    if ((param_5[3] == 0) &&
       ((((*param_5 & 0x1fffffff) < 0x19930521 || (uVar1 = param_5[8], uVar1 == 0)) ||
        (lVar4 = FUN_180013760(), lVar4 + (int)uVar1 == 0)))) {
      if ((*param_5 & 0x1fffffff) < 0x19930522) {
        return 1;
      }
      if ((param_5[9] & 4) == 0) {
        return 1;
      }
    }
    if (((*param_1 == -0x1f928c9d) && (2 < (uint)param_1[6])) &&
       ((0x19930522 < (uint)param_1[8] &&
        ((iVar2 = *(int *)(*(longlong *)(param_1 + 0xc) + 8), iVar2 != 0 &&
         (lVar4 = FUN_180013780(), lVar4 + iVar2 != 0)))))) {
      uVar5 = (*(code *)PTR__guard_dispatch_icall_18002c3e0)
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                         CONCAT44(uVar7,(uint)param_8));
      return uVar5;
    }
    FUN_1800149d0(param_1,param_2,param_3,param_4,param_5,param_8);
    return 1;
  }
  if (param_5[1] == 0) {
    return 1;
  }
  if (param_6 != 0) {
    return 1;
  }
  if (((uint)param_1[1] >> 5 & 1) == 0) {
LAB_180015e5f:
    FUN_180012cc0(param_2,param_4,(longlong)param_5);
    return 1;
  }
  if (*param_1 == -0x7fffffda) {
    iVar2 = FUN_1800142f0((longlong)param_5,(longlong)param_4,param_4[4]);
    if ((-2 < iVar2) && (iVar2 < (int)param_5[1])) {
      FUN_180016a60(param_2,param_4,(longlong)param_5,iVar2);
      return 1;
    }
  }
  else {
    if (*param_1 != -0x7fffffd7) goto LAB_180015e5f;
    iVar2 = param_1[0xe];
    if ((-2 < iVar2) && (iVar2 < (int)param_5[1])) {
      FUN_180016a60(*(longlong **)(param_1 + 10),param_4,(longlong)param_5,iVar2);
      return 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

// ============================================================================
// RVA 0x15f80 | 601 bytes | FUN_180015f80 (Ghidra: FUN_180015f80)
// ============================================================================
undefined8
FUN_180015f80(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,byte *param_5,
             int param_6,undefined8 param_7,byte param_8)

{
  uint uVar1;
  int iVar2;
  PVOID pvVar3;
  longlong lVar4;
  undefined8 uVar5;
  byte *pbVar6;
  bool bVar7;
  undefined8 in_stack_ffffffffffffff80;
  undefined4 uVar8;
  uint local_60 [12];
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff80 >> 0x20);
  FUN_180017720(param_3);
  pvVar3 = FUN_180013e20();
  if ((*(int *)((longlong)pvVar3 + 0x40) == 0) && (iVar2 = *param_1, iVar2 != -0x1f928c9d)) {
    if (iVar2 == -0x7fffffd7) {
      if (param_1[6] == 0xf) {
        bVar7 = *(longlong *)(param_1 + 0x18) == 0x19930520;
        goto LAB_180015fdc;
      }
    }
    else {
      bVar7 = iVar2 == -0x7fffffda;
LAB_180015fdc:
      if (bVar7) goto LAB_180015fe7;
    }
    if ((*param_5 & 0x20) != 0) {
      return 1;
    }
  }
LAB_180015fe7:
  if ((param_1[1] & 0x66U) == 0) {
    FUN_180016250(local_60,(longlong)param_5,param_4[1]);
    if ((local_60[0] != 0) || ((*param_5 & 0x40) != 0)) {
      if ((*param_1 == -0x1f928c9d) &&
         ((((2 < (uint)param_1[6] && (0x19930522 < (uint)param_1[8])) &&
           (iVar2 = *(int *)(*(longlong *)(param_1 + 0xc) + 8), iVar2 != 0)) &&
          (lVar4 = FUN_180013780(), lVar4 + iVar2 != 0)))) {
        uVar5 = (*(code *)PTR__guard_dispatch_icall_18002c3e0)
                          (param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                           CONCAT44(uVar8,(uint)param_8));
        return uVar5;
      }
      FUN_180014f80(param_1,param_2,param_3,param_4,param_5,param_8);
    }
  }
  else if (((*(int *)(param_5 + 8) != 0) &&
           (pbVar6 = (byte *)((longlong)*(int *)(param_5 + 8) + param_4[1]), uVar1 = *pbVar6 & 0xf,
           *(uint *)(pbVar6 + (-4 - (longlong)(char)(&DAT_18002fb08)[uVar1])) >>
           ((&DAT_18002fb18)[uVar1] & 0x1f) != 0)) && (param_6 == 0)) {
    if (((uint)param_1[1] >> 5 & 1) != 0) {
      if (*param_1 == -0x7fffffda) {
        iVar2 = FUN_180014360((longlong)param_5,(longlong)param_4,param_4[4]);
        if ((-2 < iVar2) &&
           (uVar1 = FUN_180017070((longlong)param_4,(longlong)param_5), iVar2 < (int)uVar1)) {
          FUN_180016c10(param_2,param_4,(longlong)param_5,iVar2);
          return 1;
        }
LAB_1800161d4:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (*param_1 == -0x7fffffd7) {
        iVar2 = param_1[0xe];
        if ((-2 < iVar2) &&
           (uVar1 = FUN_180017070((longlong)param_4,(longlong)param_5), iVar2 < (int)uVar1)) {
          FUN_180016c10(*(longlong **)(param_1 + 10),param_4,(longlong)param_5,iVar2);
          return 1;
        }
        goto LAB_1800161d4;
      }
    }
    FUN_180012e00(param_2,param_4,param_5);
  }
  return 1;
}

// ============================================================================
// RVA 0x161e0 | 14 bytes | FUN_1800161e0 (Ghidra: FUN_1800161e0)
// ============================================================================
void FUN_1800161e0(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,uint *param_5
                  ,int param_6,undefined8 param_7,byte param_8)

{
  FUN_180015d50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}

// ============================================================================
// RVA 0x161f0 | 76 bytes | FUN_1800161f0 (Ghidra: FUN_1800161f0)
// ============================================================================
ulonglong FUN_1800161f0(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,
                       byte *param_5,int param_6,undefined8 param_7,byte param_8)

{
  ulonglong uVar1;
  PVOID pvVar2;
  
  uVar1 = FUN_180015f80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  pvVar2 = FUN_180013e20();
  *(undefined4 *)((longlong)pvVar2 + 0x78) = 0xfffffffe;
  return uVar1 & 0xffffffff;
}

// ============================================================================
// RVA 0x16250 | 244 bytes | FUN_180016250 (Ghidra: FUN_180016250)
// ============================================================================
uint * FUN_180016250(uint *param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint *puVar5;
  
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  if (*(int *)(param_2 + 0xc) == 0) {
    *param_1 = 0;
    return param_1;
  }
  pbVar3 = (byte *)(param_3 + *(int *)(param_2 + 0xc));
  *(byte **)(param_1 + 2) = pbVar3;
  bVar1 = (&DAT_18002fb18)[*pbVar3 & 0xf];
  pbVar3 = pbVar3 + -(longlong)(char)(&DAT_18002fb08)[*pbVar3 & 0xf];
  uVar2 = *(uint *)(pbVar3 + -4);
  *(byte **)(param_1 + 2) = pbVar3;
  *param_1 = uVar2 >> (bVar1 & 0x1f);
  *(byte **)(param_1 + 4) = pbVar3;
  bVar1 = (&DAT_18002fb18)[*pbVar3 & 0xf];
  pbVar3 = pbVar3 + -(longlong)(char)(&DAT_18002fb08)[*pbVar3 & 0xf];
  uVar2 = *(uint *)(pbVar3 + -4);
  *(byte **)(param_1 + 2) = pbVar3;
  param_1[6] = uVar2 >> (bVar1 & 0x1f);
  pbVar4 = pbVar3 + -(longlong)(char)(&DAT_18002fb08)[*pbVar3 & 0xf];
  param_1[7] = *(uint *)(pbVar4 + -4) >> ((&DAT_18002fb18)[*pbVar3 & 0xf] & 0x1f);
  *(byte **)(param_1 + 2) = pbVar4;
  puVar5 = (uint *)(pbVar4 + -(longlong)(char)(&DAT_18002fb08)[*pbVar4 & 0xf]);
  param_1[8] = puVar5[-1] >> ((&DAT_18002fb18)[*pbVar4 & 0xf] & 0x1f);
  *(uint **)(param_1 + 2) = puVar5;
  uVar2 = *puVar5;
  *(uint **)(param_1 + 2) = puVar5 + 1;
  param_1[9] = uVar2;
  return param_1;
}

// ============================================================================
// RVA 0x16350 | 60 bytes | FUN_180016350 (Ghidra: FUN_180016350)
// ============================================================================
undefined8 * FUN_180016350(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1800126c0((longlong *)(param_2 + 8),param_1 + 1);
  *param_1 = std::bad_exception::vftable;
  return param_1;
}

// ============================================================================
// RVA 0x16390 | 33 bytes | FUN_180016390 (Ghidra: FUN_180016390)
// ============================================================================
undefined8 * FUN_180016390(undefined8 *param_1)

{
  param_1[2] = 0;
  param_1[1] = "bad exception";
  *param_1 = std::bad_exception::vftable;
  return param_1;
}

// ============================================================================
// RVA 0x163c0 | 386 bytes | FUN_1800163c0 (Ghidra: FUN_1800163c0)
// ============================================================================
undefined8 FUN_1800163c0(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int *piVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  PVOID pvVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 local_50 [3];
  
  pvVar7 = FUN_180013e20();
  uVar1 = *(undefined8 *)((longlong)pvVar7 + 0x28);
  pvVar7 = FUN_180013e20();
  uVar2 = *(undefined8 *)((longlong)pvVar7 + 0x20);
  piVar3 = *(int **)(param_1 + 0x50);
  lVar4 = *(longlong *)(param_1 + 0x48);
  lVar5 = *(longlong *)(param_1 + 0x40);
  plVar6 = *(longlong **)(param_1 + 0x28);
  FUN_180017720(lVar5);
  pvVar7 = FUN_180013e20();
  *(int **)((longlong)pvVar7 + 0x20) = piVar3;
  pvVar7 = FUN_180013e20();
  *(longlong *)((longlong)pvVar7 + 0x28) = lVar5;
  pvVar7 = FUN_180013e20();
  puVar8 = _CreateFrameInfo(local_50,*(undefined8 *)(*(longlong *)((longlong)pvVar7 + 0x20) + 0x28))
  ;
  if (*(longlong *)(param_1 + 0x58) != 0) {
    FUN_180013e20();
  }
  uVar9 = _CallSettingFrame();
  FUN_180013700((longlong)puVar8);
  if ((((*piVar3 == -0x1f928c9d) && (piVar3[6] == 4)) && (piVar3[8] + 0xe66cfae0U < 3)) &&
     (uVar10 = FUN_180013c40(*(longlong *)(piVar3 + 10)), (int)uVar10 != 0)) {
    __DestructExceptionObject(piVar3);
  }
  pvVar7 = FUN_180013e20();
  *(undefined8 *)((longlong)pvVar7 + 0x20) = uVar2;
  pvVar7 = FUN_180013e20();
  *(undefined8 *)((longlong)pvVar7 + 0x28) = uVar1;
  *(undefined8 *)((longlong)*(int *)(lVar4 + 0x1c) + *plVar6) = 0xfffffffffffffffe;
  return uVar9;
}

// ============================================================================
// RVA 0x165c0 | 443 bytes | FUN_1800165c0 (Ghidra: FUN_1800165c0)
// ============================================================================
longlong FUN_1800165c0(longlong param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar4;
  PVOID pvVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong local_58 [4];
  
  pvVar5 = FUN_180013e20();
  uVar2 = *(undefined8 *)((longlong)pvVar5 + 0x28);
  pvVar5 = FUN_180013e20();
  uVar3 = *(undefined8 *)((longlong)pvVar5 + 0x20);
  piVar4 = *(int **)(param_1 + 0x50);
  lVar7 = *(longlong *)(param_1 + 0x40);
  local_58[0] = *(longlong *)(param_1 + 0x48);
  local_58[1] = *(undefined8 *)(param_1 + 0x68);
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  FUN_180017720(lVar7);
  pvVar5 = FUN_180013e20();
  *(int **)((longlong)pvVar5 + 0x20) = piVar4;
  pvVar5 = FUN_180013e20();
  *(longlong *)((longlong)pvVar5 + 0x28) = lVar7;
  pvVar5 = FUN_180013e20();
  puVar6 = _CreateFrameInfo(local_58 + 2,
                            *(undefined8 *)(*(longlong *)((longlong)pvVar5 + 0x20) + 0x28));
  if (*(longlong *)(param_1 + 0x58) != 0) {
    FUN_180013e20();
  }
  lVar7 = FUN_1800177e0();
  if ((lVar7 < 2) && (lVar7 = local_58[lVar7], lVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_180017810();
  FUN_180013700((longlong)puVar6);
  if ((((*piVar4 == -0x1f928c9d) && (piVar4[6] == 4)) && (piVar4[8] + 0xe66cfae0U < 3)) &&
     (uVar8 = FUN_180013c40(*(longlong *)(piVar4 + 10)), (int)uVar8 != 0)) {
    __DestructExceptionObject(piVar4);
  }
  pvVar5 = FUN_180013e20();
  *(undefined8 *)((longlong)pvVar5 + 0x20) = uVar3;
  pvVar5 = FUN_180013e20();
  *(undefined8 *)((longlong)pvVar5 + 0x28) = uVar2;
  pvVar5 = FUN_180013e20();
  *(undefined4 *)((longlong)pvVar5 + 0x78) = uVar1;
  pvVar5 = FUN_180013e20();
  *(undefined4 *)((longlong)pvVar5 + 0x78) = 0xfffffffe;
  return lVar7;
}

// ============================================================================
// RVA 0x16800 | 407 bytes | FUN_180016800 (Ghidra: FUN_180016800)
// ============================================================================
void FUN_180016800(longlong param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  bVar1 = **(byte **)(param_1 + 8);
  pbVar6 = *(byte **)(param_1 + 8) + 1;
  *(byte *)(param_1 + 0x18) = bVar1;
  *(byte **)(param_1 + 8) = pbVar6;
  if ((bVar1 & 1) != 0) {
    bVar5 = *pbVar6;
    pbVar6 = pbVar6 + -(longlong)(char)(&DAT_18002fb08)[bVar5 & 0xf];
    *(uint *)(param_1 + 0x1c) = *(uint *)(pbVar6 + -4) >> ((&DAT_18002fb18)[bVar5 & 0xf] & 0x1f);
    *(byte **)(param_1 + 8) = pbVar6;
  }
  if ((bVar1 & 2) != 0) {
    uVar2 = *(undefined4 *)pbVar6;
    pbVar6 = pbVar6 + 4;
    *(byte **)(param_1 + 8) = pbVar6;
    *(undefined4 *)(param_1 + 0x20) = uVar2;
  }
  if ((bVar1 & 4) != 0) {
    bVar5 = *pbVar6;
    pbVar6 = pbVar6 + -(longlong)(char)(&DAT_18002fb08)[bVar5 & 0xf];
    *(uint *)(param_1 + 0x24) = *(uint *)(pbVar6 + -4) >> ((&DAT_18002fb18)[bVar5 & 0xf] & 0x1f);
    *(byte **)(param_1 + 8) = pbVar6;
  }
  pbVar7 = pbVar6 + 4;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)pbVar6;
  bVar5 = bVar1 & 0x30;
  *(byte **)(param_1 + 8) = pbVar7;
  if ((bVar1 & 8) == 0) {
    if (bVar5 == 0x10) {
      bVar1 = (&DAT_18002fb18)[*pbVar7 & 0xf];
      uVar4 = *(uint *)(((longlong)pbVar7 - (longlong)(char)(&DAT_18002fb08)[*pbVar7 & 0xf]) + -4);
      *(longlong *)(param_1 + 8) =
           (longlong)pbVar7 - (longlong)(char)(&DAT_18002fb08)[*pbVar7 & 0xf];
      *(ulonglong *)(param_1 + 0x30) =
           (ulonglong)(*(int *)(param_1 + 0x48) + (uVar4 >> (bVar1 & 0x1f)));
      return;
    }
    if (bVar5 == 0x20) {
      bVar1 = (&DAT_18002fb18)[*pbVar7 & 0xf];
      pbVar7 = pbVar7 + -(longlong)(char)(&DAT_18002fb08)[*pbVar7 & 0xf];
      uVar4 = *(uint *)(pbVar7 + -4);
      *(byte **)(param_1 + 8) = pbVar7;
      *(ulonglong *)(param_1 + 0x30) =
           (ulonglong)((uVar4 >> (bVar1 & 0x1f)) + *(int *)(param_1 + 0x48));
      bVar1 = (&DAT_18002fb18)[*pbVar7 & 0xf];
      uVar4 = *(uint *)(((longlong)pbVar7 - (longlong)(char)(&DAT_18002fb08)[*pbVar7 & 0xf]) + -4);
      *(longlong *)(param_1 + 8) =
           (longlong)pbVar7 - (longlong)(char)(&DAT_18002fb08)[*pbVar7 & 0xf];
      *(ulonglong *)(param_1 + 0x38) =
           (ulonglong)(*(int *)(param_1 + 0x48) + (uVar4 >> (bVar1 & 0x1f)));
    }
  }
  else {
    if (bVar5 == 0x10) {
      iVar3 = *(int *)pbVar7;
      *(byte **)(param_1 + 8) = pbVar6 + 8;
      *(longlong *)(param_1 + 0x30) = (longlong)iVar3;
      return;
    }
    if (bVar5 == 0x20) {
      iVar3 = *(int *)pbVar7;
      *(byte **)(param_1 + 8) = pbVar6 + 8;
      *(longlong *)(param_1 + 0x30) = (longlong)iVar3;
      iVar3 = *(int *)(pbVar6 + 8);
      *(byte **)(param_1 + 8) = pbVar6 + 0xc;
      *(longlong *)(param_1 + 0x38) = (longlong)iVar3;
      return;
    }
  }
  return;
}

// ============================================================================
// RVA 0x169a0 | 141 bytes | FUN_1800169a0 (Ghidra: FUN_1800169a0)
// ============================================================================
undefined8 FUN_1800169a0(undefined8 *param_1,longlong param_2,undefined4 *param_3)

{
  int *piVar1;
  PVOID pvVar2;
  
  piVar1 = (int *)*param_1;
  *param_3 = 0;
  if (*piVar1 == -0x1f928c9d) {
    if (((piVar1[6] == 4) && (piVar1[8] + 0xe66cfae0U < 3)) &&
       (*(longlong *)(piVar1 + 10) == *(longlong *)(param_2 + 0x28))) {
      *param_3 = 1;
    }
    if (((*piVar1 == -0x1f928c9d) && (piVar1[6] == 4)) &&
       ((piVar1[8] + 0xe66cfae0U < 3 && (*(longlong *)(piVar1 + 0xc) == 0)))) {
      pvVar2 = FUN_180013e20();
      *(undefined4 *)((longlong)pvVar2 + 0x40) = 1;
      *param_3 = 1;
      return 1;
    }
  }
  return 0;
}

// ============================================================================
// RVA 0x16a30 | 48 bytes | ExFilterRethrowFH4 (Ghidra: ExFilterRethrowFH4)
// ============================================================================
/* Library Function - Single Match
    int __cdecl ExFilterRethrowFH4(struct _EXCEPTION_POINTERS * __ptr64,struct EHExceptionRecord *
   __ptr64,int,int * __ptr64)
   
   Library: Visual Studio 2019 Release */

int __cdecl
ExFilterRethrowFH4(_EXCEPTION_POINTERS *param_1,EHExceptionRecord *param_2,int param_3,int *param_4)

{
  undefined8 uVar1;
  PVOID pvVar2;
  
  uVar1 = FUN_1800169a0(&param_1->ExceptionRecord,(longlong)param_2,param_4);
  if ((int)uVar1 == 0) {
    pvVar2 = FUN_180013e20();
    *(int *)((longlong)pvVar2 + 0x78) = param_3;
  }
  return (int)uVar1;
}

// ============================================================================
// RVA 0x16a60 | 380 bytes | FUN_180016a60 (Ghidra: FUN_180016a60)
// ============================================================================
void FUN_180016a60(longlong *param_1,ulonglong *param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  PVOID pvVar5;
  longlong lVar6;
  
  uVar4 = FUN_180013760();
  iVar3 = FUN_180014070(param_1,param_2,param_3);
  pvVar5 = FUN_180013e20();
  *(int *)((longlong)pvVar5 + 0x30) = *(int *)((longlong)pvVar5 + 0x30) + 1;
  while ((iVar3 != -1 && (param_4 < iVar3))) {
    if ((iVar3 < 0) || (*(int *)(param_3 + 4) <= iVar3)) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar6 = FUN_180013760();
    lVar1 = (longlong)iVar3 * 8;
    iVar3 = *(int *)(lVar6 + *(int *)(param_3 + 8) + lVar1);
    lVar6 = FUN_180013760();
    if (*(int *)((longlong)*(int *)(param_3 + 8) + 4 + lVar6 + lVar1) == 0) {
      lVar6 = 0;
    }
    else {
      lVar6 = FUN_180013760();
      iVar2 = *(int *)((longlong)*(int *)(param_3 + 8) + 4 + lVar6 + lVar1);
      lVar6 = FUN_180013760();
      lVar6 = iVar2 + lVar6;
    }
    if (lVar6 != 0) {
      FUN_180014130(param_1,param_2,param_3,iVar3);
      lVar6 = FUN_180013760();
      if (*(int *)((longlong)*(int *)(param_3 + 8) + 4 + lVar6 + lVar1) != 0) {
        FUN_180013760();
        FUN_180013760();
      }
      _CallSettingFrame();
      FUN_1800137a0(uVar4);
    }
  }
  pvVar5 = FUN_180013e20();
  if (0 < *(int *)((longlong)pvVar5 + 0x30)) {
    pvVar5 = FUN_180013e20();
    *(int *)((longlong)pvVar5 + 0x30) = *(int *)((longlong)pvVar5 + 0x30) + -1;
  }
  if ((iVar3 != -1) && (param_4 < iVar3)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_180014130(param_1,param_2,param_3,iVar3);
  return;
}

// ============================================================================
// RVA 0x16c10 | 950 bytes | FUN_180016c10 (Ghidra: FUN_180016c10)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180016c10(longlong *param_1,ulonglong *param_2,longlong param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  uint *puVar8;
  int iVar9;
  PVOID pvVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined8 *puVar16;
  int iVar17;
  byte *pbVar18;
  undefined1 auStackY_138 [32];
  uint *local_f8;
  byte *pbStack_f0;
  uint local_e8;
  uint local_e4;
  int local_e0;
  int local_d8;
  longlong *local_d0;
  longlong *local_c8;
  undefined8 local_c0;
  longlong *local_b8;
  ulonglong *local_b0;
  byte *local_a8;
  uint *local_a0;
  byte *local_98;
  uint *local_90;
  byte *local_88;
  uint *local_78;
  byte *pbStack_70;
  uint local_68 [2];
  byte *pbStack_60;
  ulonglong local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_18003f0c0 ^ (ulonglong)auStackY_138;
  local_d8 = param_4;
  local_d0 = param_1;
  local_c8 = param_1;
  local_b8 = param_1;
  local_b0 = param_2;
  local_c0 = FUN_180013760();
  iVar9 = FUN_180017000(param_1,param_2,param_3);
  pvVar10 = FUN_180013e20();
  *(int *)((longlong)pvVar10 + 0x30) = *(int *)((longlong)pvVar10 + 0x30) + 1;
  pbStack_60 = (byte *)0x0;
  local_58 = 0;
  uStack_50 = 0;
  if (*(int *)(param_3 + 8) == 0) {
    local_68[0] = 0;
  }
  else {
    pbStack_60 = (byte *)((longlong)*(int *)(param_3 + 8) + param_2[1]);
    uVar12 = *pbStack_60 & 0xf;
    pbStack_60 = pbStack_60 + -(longlong)(char)(&DAT_18002fb08)[uVar12];
    local_68[0] = *(uint *)(pbStack_60 + -4) >> ((&DAT_18002fb18)[uVar12] & 0x1f);
  }
  local_f8 = local_68;
  local_a0 = local_68;
  pbVar15 = pbStack_60 + -1;
  iVar17 = 0;
  pbVar11 = pbVar15;
  if (0 < (int)local_68[0]) {
    pbVar13 = pbStack_60;
    pbVar14 = pbVar15;
    pbVar18 = pbVar15;
    bVar5 = false;
    bVar7 = false;
    do {
      pbVar15 = pbVar13;
      bVar4 = true;
      if (iVar17 != iVar9) {
        pbVar15 = pbVar14;
        bVar4 = bVar5;
      }
      pbVar11 = pbVar13;
      bVar6 = true;
      if (iVar17 != param_4) {
        pbVar11 = pbVar18;
        bVar6 = bVar7;
      }
      if ((bVar4) && (bVar6)) break;
      bVar1 = *pbVar13;
      pbVar13 = pbVar13 + -(longlong)(char)(&DAT_18002fb08)[bVar1 & 0xf];
      uVar12 = *(uint *)(pbVar13 + -4) >> ((&DAT_18002fb18)[bVar1 & 0xf] & 0x1f);
      local_58 = CONCAT44(uVar12,uVar12 >> 2) & 0x3ffffffff;
      if ((uVar12 & 3) - 1 < 2) {
        uVar2 = *(undefined4 *)pbVar13;
        pbVar14 = pbVar13 + 4;
        pbVar13 = pbVar13 + (4 - (longlong)(char)(&DAT_18002fb08)[*pbVar14 & 0xf]);
        uStack_50 = CONCAT44(*(uint *)(pbVar13 + -4) >> ((&DAT_18002fb18)[*pbVar14 & 0xf] & 0x1f),
                             uVar2);
      }
      else if ((uVar12 & 3) == 3) {
        uStack_50 = CONCAT44(uStack_50._4_4_,*(undefined4 *)pbVar13);
        pbVar13 = pbVar13 + 4;
      }
      iVar17 = iVar17 + 1;
      pbVar14 = pbVar15;
      pbVar18 = pbVar11;
      bVar5 = bVar4;
      bVar7 = bVar6;
    } while (iVar17 < (int)local_68[0]);
  }
  pbStack_f0 = pbVar15;
  local_a8 = pbVar11;
  local_98 = pbVar11;
  while( true ) {
    local_90 = local_68;
    local_88 = pbStack_60;
    if ((pbVar15 < pbStack_60) || (pbVar15 <= pbVar11)) break;
    FUN_180017260((longlong)local_f8,(longlong *)&pbStack_f0);
    puVar8 = local_f8;
    uVar12 = local_f8[5];
    uVar3 = local_f8[6];
    local_e4 = local_f8[7];
    local_78 = local_f8;
    pbStack_f0 = pbVar15;
    pbStack_70 = pbVar15;
    FUN_180017260((longlong)local_f8,(longlong *)&pbStack_f0);
    pbVar15 = pbVar15 + -(ulonglong)puVar8[4];
    pbStack_f0 = pbVar15;
    iVar9 = FUN_180017320((longlong *)&local_a0,param_4,(longlong)&local_78,iVar9,
                          (longlong *)&local_f8);
    local_e8 = 0;
    if (uVar12 != 0) {
      local_e8 = uVar3;
    }
    local_e0 = iVar9;
    if (local_e8 != 0) {
      *(int *)(param_2 + 9) = iVar9 + 2;
      if (uVar12 - 1 < 2) {
        puVar16 = (undefined8 *)((ulonglong)local_e4 + *local_c8);
        if (uVar12 == 2) {
          puVar16 = (undefined8 *)*puVar16;
        }
        _CallSettingFrameEncoded((longlong)(int)local_e8 + param_2[1],*local_c8,puVar16);
      }
      else {
        _CallSettingFrame();
      }
      FUN_1800137a0(local_c0);
    }
  }
  pvVar10 = FUN_180013e20();
  if (0 < *(int *)((longlong)pvVar10 + 0x30)) {
    pvVar10 = FUN_180013e20();
    *(int *)((longlong)pvVar10 + 0x30) = *(int *)((longlong)pvVar10 + 0x30) + -1;
  }
  return;
}

// ============================================================================
// RVA 0x17000 | 108 bytes | FUN_180017000 (Ghidra: FUN_180017000)
// ============================================================================
int FUN_180017000(undefined8 param_1,ulonglong *param_2,longlong param_3)

{
  int iVar1;
  PVOID pvVar2;
  
  iVar1 = FUN_1800141f0(param_3,param_2);
  if ((int)param_2[9] == 0) {
    pvVar2 = FUN_180013e20();
    if (*(int *)((longlong)pvVar2 + 0x78) != -2) {
      pvVar2 = FUN_180013e20();
      iVar1 = *(int *)((longlong)pvVar2 + 0x78);
      pvVar2 = FUN_180013e20();
      *(undefined4 *)((longlong)pvVar2 + 0x78) = 0xfffffffe;
    }
    return iVar1;
  }
  pvVar2 = FUN_180013e20();
  if (*(int *)((longlong)pvVar2 + 0x78) != -2) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return (int)param_2[9] + -2;
}

// ============================================================================
// RVA 0x17070 | 58 bytes | FUN_180017070 (Ghidra: FUN_180017070)
// ============================================================================
uint FUN_180017070(longlong param_1,longlong param_2)

{
  uint uVar1;
  byte *pbVar2;
  
  if (*(int *)(param_2 + 8) == 0) {
    return 0;
  }
  pbVar2 = (byte *)((longlong)*(int *)(param_2 + 8) + *(longlong *)(param_1 + 8));
  uVar1 = *pbVar2 & 0xf;
  return *(uint *)(pbVar2 + (-4 - (longlong)(char)(&DAT_18002fb08)[uVar1])) >>
         ((&DAT_18002fb18)[uVar1] & 0x1f);
}

// ============================================================================
// RVA 0x170b0 | 283 bytes | FUN_1800170b0 (Ghidra: FUN_1800170b0)
// ============================================================================
undefined1 FUN_1800170b0(longlong param_1,int *param_2)

{
  int iVar1;
  uint *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined1 uVar7;
  int *piVar8;
  int iVar9;
  undefined1 local_res10;
  
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar7 = 0;
  iVar9 = 0;
  local_res10 = 0;
  if (0 < *param_2) {
    do {
      lVar3 = FUN_180013780();
      iVar1 = *(int *)(*(longlong *)(param_1 + 0x30) + 0xc);
      lVar4 = FUN_180013780();
      iVar6 = *(int *)(*(int *)(*(longlong *)(param_1 + 0x30) + 0xc) + lVar4);
      if (0 < iVar6) {
        piVar8 = (int *)((longlong)iVar1 + 4 + lVar3);
        do {
          lVar3 = FUN_180013780();
          puVar2 = *(uint **)(param_1 + 0x30);
          iVar1 = *piVar8;
          lVar4 = FUN_180013760();
          uVar5 = FUN_180015af0((byte *)(lVar4 + param_2[1] + (longlong)iVar9 * 0x14),
                                (byte *)(lVar3 + iVar1),puVar2);
          if ((int)uVar5 != 0) {
            uVar7 = 1;
            local_res10 = 1;
            goto LAB_18001718e;
          }
          iVar6 = iVar6 + -1;
          piVar8 = piVar8 + 1;
        } while (0 < iVar6);
        uVar7 = local_res10;
      }
LAB_18001718e:
      iVar9 = iVar9 + 1;
    } while (iVar9 < *param_2);
  }
  return uVar7;
}

// ============================================================================
// RVA 0x171d0 | 141 bytes | FUN_1800171d0 (Ghidra: FUN_1800171d0)
// ============================================================================
ulonglong FUN_1800171d0(int *param_1)

{
  int iVar1;
  uint uVar2;
  ulonglong in_RAX;
  longlong lVar3;
  undefined4 extraout_var;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *param_1) {
    do {
      lVar3 = FUN_180013760();
      if (*(int *)(lVar3 + param_1[1] + 4 + (longlong)iVar4 * 0x14) == 0) {
        lVar3 = 0;
      }
      else {
        lVar3 = FUN_180013760();
        iVar1 = *(int *)(lVar3 + param_1[1] + 4 + (longlong)iVar4 * 0x14);
        lVar3 = FUN_180013760();
        lVar3 = iVar1 + lVar3;
      }
      uVar2 = FUN_180013d30(lVar3 + 8,0x1800404a8);
      in_RAX = CONCAT44(extraout_var,uVar2);
      if (uVar2 == 0) {
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *param_1);
  }
  return in_RAX & 0xffffffffffffff00;
}

// ============================================================================
// RVA 0x17260 | 158 bytes | FUN_180017260 (Ghidra: FUN_180017260)
// ============================================================================
void FUN_180017260(longlong param_1,longlong *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  
  uVar3 = *(byte *)*param_2 & 0xf;
  lVar5 = *param_2 - (longlong)(char)(&DAT_18002fb08)[uVar3];
  uVar3 = *(uint *)(lVar5 + -4) >> ((&DAT_18002fb18)[uVar3] & 0x1f);
  *param_2 = lVar5;
  uVar4 = uVar3 & 3;
  *(uint *)(param_1 + 0x10) = uVar3 >> 2;
  *(uint *)(param_1 + 0x14) = uVar4;
  if (uVar4 - 1 < 2) {
    uVar2 = *(undefined4 *)*param_2;
    *param_2 = (longlong)((undefined4 *)*param_2 + 1);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    uVar3 = *(byte *)*param_2 & 0xf;
    bVar1 = (&DAT_18002fb18)[uVar3];
    lVar5 = *param_2 - (longlong)(char)(&DAT_18002fb08)[uVar3];
    uVar3 = *(uint *)(lVar5 + -4);
    *param_2 = lVar5;
    *(uint *)(param_1 + 0x1c) = uVar3 >> (bVar1 & 0x1f);
  }
  else if (uVar4 == 3) {
    uVar2 = *(undefined4 *)*param_2;
    *param_2 = (longlong)((undefined4 *)*param_2 + 1);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    return;
  }
  return;
}

// ============================================================================
// RVA 0x17300 | 9 bytes | FUN_180017300 (Ghidra: FUN_180017300)
// ============================================================================
void FUN_180017300(undefined8 param_1,undefined *UNRECOVERED_JUMPTABLE,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x000180017306. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)(param_1,param_3);
  return;
}

// ============================================================================
// RVA 0x17310 | 15 bytes | FUN_180017310 (Ghidra: FUN_180017310)
// ============================================================================
void FUN_180017310(undefined8 param_1,undefined *UNRECOVERED_JUMPTABLE,undefined8 param_3,
                  undefined4 param_4)

{
                    /* WARNING: Could not recover jumptable at 0x00018001731c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)(param_1,param_3,param_4);
  return;
}

// ============================================================================
// RVA 0x17320 | 216 bytes | FUN_180017320 (Ghidra: FUN_180017320)
// ============================================================================
int FUN_180017320(longlong *param_1,int param_2,longlong param_3,int param_4,longlong *param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong local_10;
  
  uVar1 = *(ulonglong *)(param_3 + 8);
  uVar2 = param_5[1];
  if ((uVar1 < uVar2) || (local_10 = param_1[1], uVar2 < local_10)) {
    return -1;
  }
  if ((longlong)(uVar2 - local_10) < (longlong)(uVar1 - uVar2)) {
    lVar3 = *param_1;
    if (local_10 < uVar2) {
      do {
        FUN_180017260(lVar3,(longlong *)&local_10);
        param_2 = param_2 + 1;
      } while (local_10 < (ulonglong)param_5[1]);
    }
  }
  else {
    lVar3 = *param_5;
    param_2 = param_4;
    local_10 = uVar2;
    if (uVar2 < uVar1) {
      while( true ) {
        FUN_180017260(lVar3,(longlong *)&local_10);
        param_2 = param_4 + -1;
        if (*(ulonglong *)(param_3 + 8) <= local_10) break;
        param_4 = param_2;
      }
    }
  }
  return param_2;
}

// ============================================================================
// RVA 0x17400 | 462 bytes | FUN_180017400 (Ghidra: FUN_180017400)
// ============================================================================
void FUN_180017400(longlong param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  ulonglong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0x10);
  FUN_180016800(param_1);
  do {
    if (param_2 == 0) {
      return;
    }
    *(undefined1 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x1c) = 0;
    *(undefined8 *)(param_1 + 0x24) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    bVar1 = **(byte **)(param_1 + 8);
    pbVar7 = *(byte **)(param_1 + 8) + 1;
    *(byte *)(param_1 + 0x18) = bVar1;
    *(byte **)(param_1 + 8) = pbVar7;
    if ((bVar1 & 1) != 0) {
      bVar5 = *pbVar7;
      pbVar7 = pbVar7 + -(longlong)(char)(&DAT_18002fb08)[bVar5 & 0xf];
      *(uint *)(param_1 + 0x1c) = *(uint *)(pbVar7 + -4) >> ((&DAT_18002fb18)[bVar5 & 0xf] & 0x1f);
      *(byte **)(param_1 + 8) = pbVar7;
    }
    if ((bVar1 & 2) != 0) {
      uVar2 = *(undefined4 *)pbVar7;
      pbVar7 = pbVar7 + 4;
      *(byte **)(param_1 + 8) = pbVar7;
      *(undefined4 *)(param_1 + 0x20) = uVar2;
    }
    if ((bVar1 & 4) != 0) {
      bVar5 = *pbVar7;
      pbVar7 = pbVar7 + -(longlong)(char)(&DAT_18002fb08)[bVar5 & 0xf];
      *(uint *)(param_1 + 0x24) = *(uint *)(pbVar7 + -4) >> ((&DAT_18002fb18)[bVar5 & 0xf] & 0x1f);
      *(byte **)(param_1 + 8) = pbVar7;
    }
    pbVar8 = pbVar7 + 4;
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)pbVar7;
    bVar5 = bVar1 & 0x30;
    *(byte **)(param_1 + 8) = pbVar8;
    if ((bVar1 & 8) == 0) {
      if (bVar5 == 0x10) {
        bVar1 = (&DAT_18002fb18)[*pbVar8 & 0xf];
        uVar4 = *(uint *)(((longlong)pbVar8 - (longlong)(char)(&DAT_18002fb08)[*pbVar8 & 0xf]) + -4)
        ;
        *(longlong *)(param_1 + 8) =
             (longlong)pbVar8 - (longlong)(char)(&DAT_18002fb08)[*pbVar8 & 0xf];
        *(ulonglong *)(param_1 + 0x30) =
             (ulonglong)(*(int *)(param_1 + 0x48) + (uVar4 >> (bVar1 & 0x1f)));
      }
      else if (bVar5 == 0x20) {
        bVar1 = (&DAT_18002fb18)[*pbVar8 & 0xf];
        pbVar8 = pbVar8 + -(longlong)(char)(&DAT_18002fb08)[*pbVar8 & 0xf];
        uVar4 = *(uint *)(pbVar8 + -4);
        *(byte **)(param_1 + 8) = pbVar8;
        *(ulonglong *)(param_1 + 0x30) =
             (ulonglong)(*(int *)(param_1 + 0x48) + (uVar4 >> (bVar1 & 0x1f)));
        bVar1 = (&DAT_18002fb18)[*pbVar8 & 0xf];
        uVar4 = *(uint *)(((longlong)pbVar8 - (longlong)(char)(&DAT_18002fb08)[*pbVar8 & 0xf]) + -4)
        ;
        *(longlong *)(param_1 + 8) =
             (longlong)pbVar8 - (longlong)(char)(&DAT_18002fb08)[*pbVar8 & 0xf];
        uVar6 = (ulonglong)(*(int *)(param_1 + 0x48) + (uVar4 >> (bVar1 & 0x1f)));
        goto LAB_1800175b6;
      }
    }
    else if (bVar5 == 0x10) {
      iVar3 = *(int *)pbVar8;
      *(byte **)(param_1 + 8) = pbVar7 + 8;
      *(longlong *)(param_1 + 0x30) = (longlong)iVar3;
    }
    else if (bVar5 == 0x20) {
      iVar3 = *(int *)pbVar8;
      *(byte **)(param_1 + 8) = pbVar7 + 8;
      *(longlong *)(param_1 + 0x30) = (longlong)iVar3;
      uVar6 = (ulonglong)*(int *)(pbVar7 + 8);
      *(byte **)(param_1 + 8) = pbVar7 + 0xc;
LAB_1800175b6:
      *(ulonglong *)(param_1 + 0x38) = uVar6;
    }
    param_2 = param_2 + -1;
  } while( true );
}

// ============================================================================
// RVA 0x175d0 | 135 bytes | FUN_1800175d0 (Ghidra: FUN_1800175d0)
// ============================================================================
undefined4 FUN_1800175d0(void)

{
  BOOL BVar1;
  uint extraout_EAX;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  do {
    BVar1 = InitializeCriticalSectionEx((LPCRITICAL_SECTION)(&DAT_180040a10 + uVar4 * 0x28),4000,0);
    if (BVar1 == 0) {
      uVar4 = (ulonglong)DAT_180040a38;
      uVar2 = 0;
      uVar3 = DAT_180040a38;
      while (uVar3 != 0) {
        uVar3 = (int)uVar4 - 1;
        uVar4 = (ulonglong)uVar3;
        DeleteCriticalSection((LPCRITICAL_SECTION)(&DAT_180040a10 + uVar4 * 0x28));
        DAT_180040a38 = DAT_180040a38 - 1;
        uVar2 = extraout_EAX;
      }
      return uVar2 & 0xffffff00;
    }
    DAT_180040a38 = DAT_180040a38 + 1;
    uVar2 = (int)uVar4 + 1;
    uVar4 = (ulonglong)uVar2;
  } while (uVar2 == 0);
  return CONCAT31((int3)((uint)BVar1 >> 8),1);
}

// ============================================================================
// RVA 0x17660 | 71 bytes | FUN_180017660 (Ghidra: FUN_180017660)
// ============================================================================
undefined1 FUN_180017660(void)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)DAT_180040a38;
  uVar1 = DAT_180040a38;
  while (uVar1 != 0) {
    uVar1 = (int)uVar2 - 1;
    uVar2 = (ulonglong)uVar1;
    DeleteCriticalSection((LPCRITICAL_SECTION)(&DAT_180040a10 + uVar2 * 0x28));
    DAT_180040a38 = DAT_180040a38 - 1;
  }
  return 1;
}

// ============================================================================
// RVA 0x176e0 | 27 bytes | FUN_1800176e0 (Ghidra: FUN_1800176e0)
// ============================================================================
void FUN_1800176e0(void)

{
  FUN_180017700();
  return;
}

// ============================================================================
// RVA 0x17700 | 1 bytes | FUN_180017700 (Ghidra: FUN_180017700)
// ============================================================================
void FUN_180017700(void)

{
  return;
}

// ============================================================================
// RVA 0x17710 | 1 bytes | FUN_180017710 (Ghidra: FUN_180017710)
// ============================================================================
void FUN_180017710(void)

{
  return;
}

