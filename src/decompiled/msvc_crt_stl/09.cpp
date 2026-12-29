// msvc_crt_stl — part 9 of 15
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x1fae0 | 278 bytes | should_round_up (Ghidra: should_round_up)
// ============================================================================
/* Library Function - Single Match
    bool __cdecl should_round_up(double const * __ptr64 const,unsigned __int64,short,enum
   __acrt_rounding_mode)
   
   Library: Visual Studio 2019 Release */

bool __cdecl
should_round_up(double *param_1,__uint64 param_2,short param_3,__acrt_rounding_mode param_4)

{
  double dVar1;
  ushort uVar2;
  int iVar3;
  byte bVar4;
  
  bVar4 = (byte)param_3;
  uVar2 = (ushort)(((ulonglong)*param_1 & param_2 & 0xfffffffffffff) >> (bVar4 & 0x3f));
  if (param_4 == 0) {
    return 7 < uVar2;
  }
  iVar3 = fegetround();
  if (iVar3 == 0) {
    dVar1 = *param_1;
    uVar2 = (ushort)(((ulonglong)dVar1 & param_2 & 0xfffffffffffff) >> (bVar4 & 0x3f));
    if (8 < uVar2) {
      return true;
    }
    if (7 < uVar2) {
      if (((1L << (bVar4 & 0x3f)) - 1U & (ulonglong)dVar1 & 0xfffffffffffff) != 0) {
        return true;
      }
      if (param_3 == 0x30) {
        bVar4 = ((ulonglong)dVar1 & 0x7ff0000000000000) != 0;
      }
      else {
        bVar4 = (byte)(((ulonglong)dVar1 >> 4 & param_2 & 0xffffffffffff) >> (bVar4 & 0x3f));
      }
      return (bool)(bVar4 & 1);
    }
  }
  else if (iVar3 == 0x200) {
    if ((uVar2 != 0) && (-1 < (longlong)*param_1)) {
      return true;
    }
  }
  else {
    if (iVar3 != 0x100) {
      return false;
    }
    if ((uVar2 != 0) && ((longlong)*param_1 < 0)) {
      return true;
    }
  }
  return false;
}

// ============================================================================
// RVA 0x1fbf8 | 740 bytes | FUN_18001fbf8 (Ghidra: FUN_18001fbf8)
// ============================================================================
undefined8
FUN_18001fbf8(double *param_1,undefined1 (*param_2) [16],ulonglong param_3,char *param_4,
             longlong param_5,int param_6,uint param_7,ulonglong param_8,
             __acrt_rounding_mode param_9,longlong *param_10)

{
  double dVar1;
  longlong lVar2;
  uint uVar3;
  __acrt_rounding_mode _Var4;
  byte bVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    *(undefined1 *)(param_10 + 6) = 1;
    *(undefined4 *)((longlong)param_10 + 0x2c) = 0x16;
  }
  else {
    if (((param_3 != 0) && (param_4 != (char *)0x0)) && (param_5 != 0)) {
      if ((param_6 == 0x41) || (param_6 - 0x45U < 3)) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
      bVar5 = (byte)uVar3;
      if (((param_8 & 8) == 0) &&
         (dVar1 = *param_1, ((uint)((ulonglong)dVar1 >> 0x34) & 0x7ff) == 0x7ff)) {
        uVar6 = 0xc;
        if (((ulonglong)dVar1 & 0xfffffffffffff) == 0) {
          lVar2 = 0;
        }
        else if (((longlong)dVar1 < 0) && (((ulonglong)dVar1 & 0xfffffffffffff) == 0x8000000000000))
        {
          lVar2 = 0xc;
        }
        else {
          lVar2 = (-(ulonglong)(((ulonglong)dVar1 & 0x8000000000000) != 0) & 0xfffffffffffffffc) + 8
          ;
        }
        if (param_3 < -((longlong)dVar1 >> 0x3f) + 4U) {
          (*param_2)[0] = 0;
        }
        else {
          uVar7 = 0xffffffffffffffff;
          if ((char)-((longlong)dVar1 >> 0x3f) != '\0') {
            (*param_2)[0] = 0x2d;
            param_2 = (undefined1 (*) [16])(*param_2 + 1);
            (*param_2)[0] = 0;
            if (param_3 != 0xffffffffffffffff) {
              param_3 = param_3 - 1;
            }
          }
          uVar3 = (uVar3 ^ 1) * 2;
          do {
            uVar7 = uVar7 + 1;
          } while ((&PTR_DAT_180031010)[(ulonglong)uVar3 + lVar2][uVar7] != '\0');
          uVar6 = FUN_18001d380((char *)param_2,param_3,
                                (longlong)
                                (&PTR_DAT_180031010)
                                [(ulonglong)(uVar3 + (param_3 <= uVar7)) + lVar2]);
          if ((int)uVar6 != 0) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          uVar6 = 0;
        }
        return uVar6;
      }
      uVar3 = (uint)(param_8 >> 4);
      _Var4 = -(uint)((param_8 & 0x20) != 0) & param_9;
      if (param_6 == 0x41) {
LAB_18001fe7f:
        uVar6 = FUN_18001f0e8(param_1,param_2,param_3,param_4,param_5,param_7,bVar5,uVar3 & 1 | 2,
                              _Var4,param_10);
        return uVar6;
      }
      if (param_6 == 0x45) {
LAB_18001fe45:
        uVar6 = FUN_18001f47c((ulonglong *)param_1,*param_2,param_3,param_4,param_5,param_7,bVar5,
                              uVar3 & 1 | 2,_Var4,param_10);
        return uVar6;
      }
      if (param_6 == 0x46) {
LAB_18001fe14:
        uVar6 = FUN_18001f764((ulonglong *)param_1,(undefined8 *)param_2,param_3,param_4,param_5,
                              param_7,_Var4,param_10);
        return uVar6;
      }
      if (param_6 != 0x47) {
        if (param_6 == 0x61) goto LAB_18001fe7f;
        if (param_6 == 0x65) goto LAB_18001fe45;
        if (param_6 == 0x66) goto LAB_18001fe14;
      }
      uVar6 = FUN_18001f98c((ulonglong *)param_1,(undefined8 *)param_2,param_3,param_4,param_5,
                            param_7,bVar5,uVar3 & 1 | 2,_Var4,param_10);
      return uVar6;
    }
    *(undefined1 *)(param_10 + 6) = 1;
    *(undefined4 *)((longlong)param_10 + 0x2c) = 0x16;
  }
  FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_10);
  return 0x16;
}

// ============================================================================
// RVA 0x1fee0 | 432 bytes | FUN_18001fee0 (Ghidra: FUN_18001fee0)
// ============================================================================
undefined4
FUN_18001fee0(int *param_1,undefined1 (*param_2) [32],ulonglong param_3,ushort param_4,
             longlong *param_5)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  ulonglong local_res10;
  ushort local_res20 [4];
  
  uVar5 = 0;
  if ((param_2 == (undefined1 (*) [32])0x0) && (param_3 != 0)) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    *param_1 = 0;
    return 0;
  }
  if (param_1 != (int *)0x0) {
    *param_1 = -1;
  }
  local_res20[0] = param_4;
  if (param_3 < 0x80000000) {
    if ((char)param_5[5] == '\0') {
      FUN_18001bf40(param_5);
    }
    uVar1 = *(uint *)(param_5[3] + 0xc);
    if (uVar1 == 0xfde9) {
      local_res10 = 0;
      uVar4 = FUN_180025c94((byte *)param_2,(uint)local_res20[0],&local_res10,(longlong)param_5);
      if (param_1 != (int *)0x0) {
        *param_1 = (int)uVar4;
      }
      if ((int)uVar4 < 5) {
        return 0;
      }
      if ((char)param_5[6] != '\0') {
        uVar5 = *(undefined4 *)((longlong)param_5 + 0x2c);
      }
      return uVar5;
    }
    if (*(longlong *)(param_5[3] + 0x138) == 0) {
      if (0xff < local_res20[0]) {
        if ((param_2 != (undefined1 (*) [32])0x0) && (param_3 != 0)) {
          FUN_18002a8d0(param_2,0,param_3);
        }
        goto LAB_18001ffc2;
      }
      if (param_2 == (undefined1 (*) [32])0x0) {
LAB_18001ffee:
        if (param_1 != (int *)0x0) {
          *param_1 = 1;
        }
        return 0;
      }
      if (param_3 != 0) {
        (*param_2)[0] = (char)local_res20[0];
        goto LAB_18001ffee;
      }
    }
    else {
      local_res10 = local_res10 & 0xffffffff00000000;
      iVar2 = FUN_180023a74(uVar1,0,local_res20,1);
      if (iVar2 != 0) {
        if ((int)local_res10 == 0) {
          if (param_1 == (int *)0x0) {
            return 0;
          }
          *param_1 = iVar2;
          return 0;
        }
LAB_18001ffc2:
        *(undefined4 *)((longlong)param_5 + 0x2c) = 0x2a;
        *(undefined1 *)(param_5 + 6) = 1;
        return 0x2a;
      }
      DVar3 = GetLastError();
      if (DVar3 != 0x7a) goto LAB_18001ffc2;
      if ((param_2 != (undefined1 (*) [32])0x0) && (param_3 != 0)) {
        FUN_18002a8d0(param_2,0,param_3);
      }
    }
    uVar5 = 0x22;
  }
  else {
    uVar5 = 0x16;
  }
  *(undefined4 *)((longlong)param_5 + 0x2c) = uVar5;
  *(undefined1 *)(param_5 + 6) = 1;
  FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_5);
  return uVar5;
}

// ============================================================================
// RVA 0x20090 | 376 bytes | FUN_180020090 (Ghidra: FUN_180020090)
// ============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_180020090(ushort *param_1,byte *param_2,ulonglong param_3,longlong *param_4)

{
  uint uVar1;
  longlong *plVar2;
  int iVar3;
  
  if ((param_2 == (byte *)0x0) || (param_3 == 0)) {
    _DAT_180040be0 = 0;
  }
  else {
    if (*param_2 != 0) {
      if ((char)param_4[5] == '\0') {
        FUN_18001bf40(param_4);
      }
      plVar2 = (longlong *)param_4[3];
      uVar1 = *(uint *)((longlong)plVar2 + 0xc);
      if (uVar1 == 0xfde9) {
        iVar3 = FUN_1800204a4(param_1,param_2,param_3,(uint *)&DAT_180040be0,(longlong)param_4);
        if (iVar3 < 0) {
          return -1;
        }
        return iVar3;
      }
      if (plVar2[0x27] == 0) {
        if (param_1 != (ushort *)0x0) {
          *param_1 = (ushort)*param_2;
        }
        return 1;
      }
      if (*(short *)(*plVar2 + (ulonglong)*param_2 * 2) < 0) {
        if ((((1 < (int)plVar2[1]) && ((int)plVar2[1] <= (int)param_3)) &&
            (iVar3 = FUN_1800239e4(uVar1,9), iVar3 != 0)) ||
           (((ulonglong)(longlong)*(int *)(param_4[3] + 8) <= param_3 && (param_2[1] != 0)))) {
          return *(int *)(param_4[3] + 8);
        }
      }
      else {
        iVar3 = FUN_1800239e4(uVar1,9);
        if (iVar3 != 0) {
          return 1;
        }
      }
      *(undefined1 *)(param_4 + 6) = 1;
      *(undefined4 *)((longlong)param_4 + 0x2c) = 0x2a;
      return -1;
    }
    if (param_1 != (ushort *)0x0) {
      *param_1 = 0;
    }
  }
  return 0;
}

// ============================================================================
// RVA 0x20208 | 56 bytes | FUN_180020208 (Ghidra: FUN_180020208)
// ============================================================================
ulonglong FUN_180020208(byte *param_1)

{
  byte bVar1;
  ulonglong uVar2;
  
  bVar1 = *param_1;
  if (-1 < (char)bVar1) {
    return (ulonglong)(bVar1 != 0);
  }
  if ((bVar1 & 0xe0) == 0xc0) {
    return 2;
  }
  if ((bVar1 & 0xf0) == 0xe0) {
    return 3;
  }
  uVar2 = 0xffffffff;
  if ((bVar1 & 0xf8) == 0xf0) {
    uVar2 = 4;
  }
  return uVar2;
}

// ============================================================================
// RVA 0x20240 | 445 bytes | FUN_180020240 (Ghidra: FUN_180020240)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180020240(ulonglong param_1,byte *param_2,ulonglong param_3,uint *param_4,
                       longlong param_5)

{
  byte bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint *puVar5;
  byte *pbVar6;
  byte bVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint *puVar10;
  undefined1 auStack_78 [24];
  uint auStack_60 [6];
  ulonglong local_48;
  
  local_48 = DAT_18003f0c0 ^ (ulonglong)auStack_78;
  puVar5 = (uint *)&DAT_180040be8;
  if (param_4 != (uint *)0x0) {
    puVar5 = param_4;
  }
  pbVar6 = (byte *)0x18002fd7a;
  uVar2 = 1;
  if (param_2 != (byte *)0x0) {
    pbVar6 = param_2;
    uVar2 = param_3;
  }
  puVar10 = (uint *)(-(ulonglong)(param_2 != (byte *)0x0) & param_1);
  if (uVar2 == 0) {
LAB_1800202a2:
    uVar2 = 0xfffffffffffffffe;
  }
  else {
    if (*(short *)((longlong)puVar5 + 6) == 0) {
      uVar3 = FUN_180020208(pbVar6);
      uVar4 = (uint)uVar3;
      uVar8 = (ulonglong)(int)uVar4;
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      if (uVar4 < 2) {
        if (puVar10 != (uint *)0x0) {
          *puVar10 = (uint)bVar1;
        }
        return uVar8;
      }
      if (uVar4 - 2 < 3) {
        bVar7 = (byte)uVar3;
        uVar4 = (1 << (7 - bVar7 & 0x1f)) - 1U & (uint)bVar1;
LAB_18002032d:
        uVar9 = (ulonglong)bVar7;
        uVar3 = uVar9;
        if (uVar2 <= uVar9) {
          uVar3 = uVar2;
        }
        while ((ulonglong)((longlong)pbVar6 - (longlong)param_2) < uVar3) {
          bVar1 = *pbVar6;
          pbVar6 = pbVar6 + 1;
          if ((bVar1 & 0xc0) != 0x80) goto LAB_1800203d6;
          uVar4 = bVar1 & 0x3f | uVar4 << 6;
        }
        if (uVar3 < uVar9) {
          *(ushort *)(puVar5 + 1) = (ushort)uVar8 & 0xff;
          *(ushort *)((longlong)puVar5 + 6) = (ushort)(byte)(bVar7 - (char)uVar3);
          *puVar5 = uVar4;
          goto LAB_1800202a2;
        }
        if ((0x7ff < uVar4 - 0xd800) && (uVar4 < 0x110000)) {
          auStack_60[2] = 0x80;
          auStack_60[3] = 0x800;
          auStack_60[4] = 0x10000;
          if (auStack_60[uVar8 & 0xff] <= uVar4) {
            if (puVar10 != (uint *)0x0) {
              *puVar10 = uVar4;
            }
            uVar2 = FUN_180025d38(-(ulonglong)(uVar4 != 0) & uVar9,(undefined8 *)puVar5);
            return uVar2;
          }
        }
      }
    }
    else {
      bVar1 = (byte)puVar5[1];
      uVar8 = (ulonglong)bVar1;
      uVar4 = *puVar5;
      bVar7 = *(byte *)((longlong)puVar5 + 6);
      if ((((byte)(bVar1 - 2) < 3) && (bVar7 != 0)) && (bVar7 < bVar1)) goto LAB_18002032d;
    }
LAB_1800203d6:
    uVar2 = FUN_180025d40((undefined8 *)puVar5,param_5);
  }
  return uVar2;
}

// ============================================================================
// RVA 0x20400 | 163 bytes | FUN_180020400 (Ghidra: FUN_180020400)
// ============================================================================
undefined8 FUN_180020400(byte *param_1,uint param_2,int *param_3,longlong param_4)

{
  ushort uVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined8 local_res18 [2];
  
  piVar3 = &DAT_180040bf0;
  if (param_3 != (int *)0x0) {
    piVar3 = param_3;
  }
  uVar1 = (short)param_2 + 0x2400;
  if (*piVar3 == 0) {
    if (0x3ff < uVar1) {
      if ((ushort)((short)param_2 + 0x2800U) < 0x400) {
        *piVar3 = (param_2 & 0x27ff) * 0x400 + 0x10000;
        return 0;
      }
      uVar2 = FUN_180025c94(param_1,param_2 & 0xffff,(undefined8 *)piVar3,param_4);
      return uVar2;
    }
  }
  else if (uVar1 < 0x400) {
    local_res18[0] = 0;
    uVar2 = FUN_180025c94(param_1,(param_2 & 0x23ff) + *piVar3,local_res18,param_4);
    uVar2 = FUN_180025d38(uVar2,(undefined8 *)piVar3);
    return uVar2;
  }
  uVar2 = FUN_180025d40((undefined8 *)piVar3,param_4);
  return uVar2;
}

// ============================================================================
// RVA 0x204a4 | 71 bytes | FUN_1800204a4 (Ghidra: FUN_1800204a4)
// ============================================================================
void FUN_1800204a4(undefined2 *param_1,byte *param_2,ulonglong param_3,uint *param_4,
                  longlong param_5)

{
  ulonglong uVar1;
  uint local_18 [4];
  
  local_18[0] = 0;
  uVar1 = FUN_180020240((ulonglong)local_18,param_2,param_3,param_4,param_5);
  if (uVar1 < 5) {
    if (0xffff < local_18[0]) {
      local_18[0] = 0xfffd;
    }
    if (param_1 != (undefined2 *)0x0) {
      *param_1 = (short)local_18[0];
    }
  }
  return;
}

// ============================================================================
// RVA 0x204ec | 437 bytes | FUN_1800204ec (Ghidra: FUN_1800204ec)
// ============================================================================
longlong FUN_1800204ec(ushort *param_1,undefined8 *param_2,ulonglong param_3,uint *param_4,
                      longlong param_5)

{
  longlong lVar1;
  ushort *puVar2;
  longlong lVar3;
  byte *pbVar4;
  ulonglong uVar5;
  uint local_res8 [2];
  
  pbVar4 = (byte *)*param_2;
  puVar2 = param_1;
  if (param_1 == (ushort *)0x0) {
    lVar3 = 0;
    while( true ) {
      if (*pbVar4 == 0) {
        uVar5 = 1;
      }
      else if (pbVar4[1] == 0) {
        uVar5 = 2;
      }
      else {
        uVar5 = (ulonglong)(pbVar4[2] != 0) + 3;
      }
      uVar5 = FUN_180020240(0,pbVar4,uVar5,param_4,param_5);
      if (uVar5 == 0xffffffffffffffff) {
        *(undefined1 *)(param_5 + 0x30) = 1;
        *(undefined4 *)(param_5 + 0x2c) = 0x2a;
        return -1;
      }
      if (uVar5 == 0) break;
      pbVar4 = pbVar4 + uVar5;
      lVar1 = lVar3 + 1;
      if (uVar5 != 4) {
        lVar1 = lVar3;
      }
      lVar3 = lVar1 + 1;
    }
  }
  else {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      if (*pbVar4 == 0) {
        uVar5 = 1;
      }
      else if (pbVar4[1] == 0) {
        uVar5 = 2;
      }
      else {
        uVar5 = (ulonglong)(pbVar4[2] != 0) + 3;
      }
      local_res8[0] = 0;
      uVar5 = FUN_180020240((ulonglong)local_res8,pbVar4,uVar5,param_4,param_5);
      if (uVar5 == 0xffffffffffffffff) {
        *param_2 = pbVar4;
        *(undefined1 *)(param_5 + 0x30) = 1;
        *(undefined4 *)(param_5 + 0x2c) = 0x2a;
        return -1;
      }
      if (uVar5 == 0) {
        pbVar4 = (byte *)0x0;
        *puVar2 = 0;
        break;
      }
      if (0xffff < local_res8[0]) {
        if (param_3 < 2) break;
        param_3 = param_3 - 1;
        *puVar2 = (ushort)(local_res8[0] - 0x10000 >> 10) | 0xd800;
        puVar2 = puVar2 + 1;
        local_res8[0] = (uint)((ushort)(local_res8[0] - 0x10000) & 0x3ff | 0xdc00);
      }
      *puVar2 = (ushort)local_res8[0];
      pbVar4 = pbVar4 + uVar5;
      puVar2 = puVar2 + 1;
    }
    *param_2 = pbVar4;
    lVar3 = (longlong)puVar2 - (longlong)param_1 >> 1;
  }
  return lVar3;
}

// ============================================================================
// RVA 0x206a4 | 39 bytes | FUN_1800206a4 (Ghidra: FUN_1800206a4)
// ============================================================================
undefined4 FUN_1800206a4(longlong param_1)

{
  undefined4 uVar1;
  __acrt_ptd *p_Var2;
  
  if (param_1 == 0) {
    p_Var2 = FUN_18001ef2c();
    *(undefined4 *)p_Var2 = 0x16;
    FUN_18001ed84();
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x18);
  }
  return uVar1;
}

// ============================================================================
// RVA 0x206cc | 24 bytes | FUN_1800206cc (Ghidra: FUN_1800206cc)
// ============================================================================
bool FUN_1800206cc(void)

{
  return DAT_180040bf8 == (DAT_18003f0c0 | 1);
}

// ============================================================================
// RVA 0x206e4 | 63 bytes | operator()<> (Ghidra: operator()<>)
// ============================================================================
/* Library Function - Multiple Matches With Same Base Name
    public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
   <lambda_0ae27a3a962d80f24befdcbee591983d>,class <lambda_8d0ee55de4b1038c4002e0adecdf1839> &
   __ptr64,class <lambda_dc504788e8f1664fe9b84e20bfb512f2> >(class
   <lambda_0ae27a3a962d80f24befdcbee591983d> && __ptr64,class
   <lambda_8d0ee55de4b1038c4002e0adecdf1839> & __ptr64,class
   <lambda_dc504788e8f1664fe9b84e20bfb512f2> && __ptr64) __ptr64
    public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
   <lambda_72d1df2b273a38828b1ce30cbf4cdab5>,class <lambda_876a65b173b8412d3a47c70a915b0cf4> &
   __ptr64,class <lambda_41932305e351933ebe8f8be3ed8bb5dc> >(class
   <lambda_72d1df2b273a38828b1ce30cbf4cdab5> && __ptr64,class
   <lambda_876a65b173b8412d3a47c70a915b0cf4> & __ptr64,class
   <lambda_41932305e351933ebe8f8be3ed8bb5dc> && __ptr64) __ptr64
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  __acrt_lock(*param_2);
  LOCK();
  **(int **)(*(longlong *)*param_3 + 0x88) = **(int **)(*(longlong *)*param_3 + 0x88) + 1;
  UNLOCK();
  __acrt_unlock(*param_4);
  return;
}

// ============================================================================
// RVA 0x20724 | 61 bytes | operator()<> (Ghidra: operator()<>)
// ============================================================================
/* Library Function - Multiple Matches With Same Base Name
    public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
   <lambda_2d41944a1d46af3157314b8a01080d33>,class <lambda_8f455de75cd7d7f24b4096f044d8b9e6> &
   __ptr64,class <lambda_aa500f224e6afead328df44964fe2772> >(class
   <lambda_2d41944a1d46af3157314b8a01080d33> && __ptr64,class
   <lambda_8f455de75cd7d7f24b4096f044d8b9e6> & __ptr64,class
   <lambda_aa500f224e6afead328df44964fe2772> && __ptr64) __ptr64
    public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
   <lambda_fb3a7dec4e47f37f22dae91bb15c9095>,class <lambda_698284760c8add0bfb0756c19673e34b> &
   __ptr64,class <lambda_dfb8eca1e75fef3034a8fb18dd509707> >(class
   <lambda_fb3a7dec4e47f37f22dae91bb15c9095> && __ptr64,class
   <lambda_698284760c8add0bfb0756c19673e34b> & __ptr64,class
   <lambda_dfb8eca1e75fef3034a8fb18dd509707> && __ptr64) __ptr64
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  __acrt_lock(*param_2);
  replace_current_thread_locale_nolock(*(__acrt_ptd **)*param_3,(__crt_locale_data *)0x0);
  __acrt_unlock(*param_4);
  return;
}

// ============================================================================
// RVA 0x20764 | 69 bytes | operator()<> (Ghidra: operator()<>)
// ============================================================================
/* Library Function - Multiple Matches With Same Base Name
    public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
   <lambda_5e887d1dcbef67a5eb4283622ba103bf>,class <lambda_4466841279450cc726390878d4a41900> &
   __ptr64,class <lambda_341c25c0346d94847f1f3c463c57e077> >(class
   <lambda_5e887d1dcbef67a5eb4283622ba103bf> && __ptr64,class
   <lambda_4466841279450cc726390878d4a41900> & __ptr64,class
   <lambda_341c25c0346d94847f1f3c463c57e077> && __ptr64) __ptr64
    public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
   <lambda_aa87e3671a710a21b5dc78c0bdf72e11>,class <lambda_92619d2358a28f41a33ba319515a20b9> &
   __ptr64,class <lambda_6992ecaafeb10aed2b74cb1fae11a551> >(class
   <lambda_aa87e3671a710a21b5dc78c0bdf72e11> && __ptr64,class
   <lambda_92619d2358a28f41a33ba319515a20b9> & __ptr64,class
   <lambda_6992ecaafeb10aed2b74cb1fae11a551> && __ptr64) __ptr64
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  __acrt_lock(*param_2);
  replace_current_thread_locale_nolock
            (*(__acrt_ptd **)*param_3,(__crt_locale_data *)**(undefined8 **)param_3[1]);
  __acrt_unlock(*param_4);
  return;
}

// ============================================================================
// RVA 0x207ac | 95 bytes | operator()<> (Ghidra: operator()<>)
// ============================================================================
/* Library Function - Multiple Matches With Same Base Name
    public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
   <lambda_46352004c1216016012b18bd6f87e700>,class <lambda_3bd07e1a1191394380780325891bf33f> &
   __ptr64,class <lambda_334532d3f185bcaa59b5be82d7d22bff> >(class
   <lambda_46352004c1216016012b18bd6f87e700> && __ptr64,class
   <lambda_3bd07e1a1191394380780325891bf33f> & __ptr64,class
   <lambda_334532d3f185bcaa59b5be82d7d22bff> && __ptr64) __ptr64
    public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
   <lambda_f2e299630e499de9f9a165e60fcd3db5>,class <lambda_2ae9d31cdba2644fcbeaf08da7c24588> &
   __ptr64,class <lambda_40d01ff24d0e7b3814fdbdcee8eab3c7> >(class
   <lambda_f2e299630e499de9f9a165e60fcd3db5> && __ptr64,class
   <lambda_2ae9d31cdba2644fcbeaf08da7c24588> & __ptr64,class
   <lambda_40d01ff24d0e7b3814fdbdcee8eab3c7> && __ptr64) __ptr64
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  
  __acrt_lock(*param_2);
  piVar2 = *(int **)(*(longlong *)*param_3 + 0x88);
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if ((iVar1 == 1) && (piVar2 != (int *)&DAT_18003f3c0)) {
      FUN_18001ef50(piVar2);
    }
  }
  __acrt_unlock(*param_4);
  return;
}

// ============================================================================
// RVA 0x2080c | 205 bytes | construct_ptd_array (Ghidra: construct_ptd_array)
// ============================================================================
/* Library Function - Single Match
    void __cdecl construct_ptd_array(struct __acrt_ptd * __ptr64 const)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl construct_ptd_array(__acrt_ptd *param_1)

{
  undefined1 local_res10 [8];
  int local_res18 [2];
  int local_res20 [2];
  int local_38 [2];
  __acrt_ptd *local_30;
  undefined8 *local_28;
  __acrt_ptd **local_20;
  __acrt_ptd **local_18;
  undefined8 **local_10;
  
  local_20 = &local_30;
  local_res18[0] = 5;
  local_res20[0] = 5;
  local_18 = &local_30;
  local_10 = &local_28;
  local_38[0] = 4;
  local_38[1] = 4;
  local_28 = &DAT_180040c18;
  *(undefined4 *)(param_1 + 0x28) = 1;
  *(undefined **)param_1 = &DAT_180030c00;
  *(undefined4 *)(param_1 + 0x3a8) = 1;
  *(undefined **)(param_1 + 0x88) = &DAT_18003f3c0;
  *(undefined2 *)(param_1 + 0xbc) = 0x43;
  *(undefined2 *)(param_1 + 0x1c2) = 0x43;
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  local_30 = param_1;
  operator()<>(local_res10,local_res20,&local_20,local_res18);
  operator()<>(local_res10,local_38 + 1,&local_18,local_38);
  return;
}

// ============================================================================
// RVA 0x208dc | 32 bytes | FUN_1800208dc (Ghidra: FUN_1800208dc)
// ============================================================================
void FUN_1800208dc(__acrt_ptd *param_1)

{
  if (param_1 != (__acrt_ptd *)0x0) {
    destroy_ptd_array(param_1);
    FUN_18001ef50(param_1);
  }
  return;
}

// ============================================================================
// RVA 0x208fc | 245 bytes | destroy_ptd_array (Ghidra: destroy_ptd_array)
// ============================================================================
/* Library Function - Single Match
    void __cdecl destroy_ptd_array(struct __acrt_ptd * __ptr64 const)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl destroy_ptd_array(__acrt_ptd *param_1)

{
  undefined1 local_res10 [8];
  int local_res18 [2];
  int local_res20 [2];
  int local_28 [2];
  __acrt_ptd *local_20;
  __acrt_ptd **local_18;
  __acrt_ptd **local_10;
  
  local_18 = &local_20;
  local_res18[0] = 5;
  local_res20[0] = 5;
  local_10 = &local_20;
  local_28[0] = 4;
  local_28[1] = 4;
  local_20 = param_1;
  if (*(undefined **)param_1 != &DAT_180030c00) {
    FUN_18001ef50(*(undefined **)param_1);
  }
  FUN_18001ef50(*(LPVOID *)(local_20 + 0x70));
  FUN_18001ef50(*(LPVOID *)(local_20 + 0x58));
  FUN_18001ef50(*(LPVOID *)(local_20 + 0x60));
  FUN_18001ef50(*(LPVOID *)(local_20 + 0x68));
  FUN_18001ef50(*(LPVOID *)(local_20 + 0x48));
  FUN_18001ef50(*(LPVOID *)(local_20 + 0x50));
  FUN_18001ef50(*(LPVOID *)(local_20 + 0x78));
  FUN_18001ef50(*(LPVOID *)(local_20 + 0x80));
  FUN_18001ef50(*(LPVOID *)(local_20 + 0x3c0));
  operator()<>(local_res10,local_res20,&local_18,local_res18);
  operator()<>(local_res10,local_28 + 1,&local_10,local_28);
  return;
}

// ============================================================================
// RVA 0x209f4 | 181 bytes | FUN_1800209f4 (Ghidra: FUN_1800209f4)
// ============================================================================
__acrt_ptd * FUN_1800209f4(void)

{
  DWORD dwErrCode;
  BOOL BVar1;
  __acrt_ptd *lpFlsData;
  
  dwErrCode = GetLastError();
  BVar1 = FlsSetValue(DAT_18003f248,(PVOID)0xffffffffffffffff);
  if (BVar1 != 0) {
    lpFlsData = _calloc_base(1,0x3c8);
    if (lpFlsData != (__acrt_ptd *)0x0) {
      BVar1 = FlsSetValue(DAT_18003f248,lpFlsData);
      if (BVar1 == 0) {
        FlsSetValue(DAT_18003f248,(PVOID)0x0);
        FUN_18001ef50(lpFlsData);
        lpFlsData = (__acrt_ptd *)0x0;
      }
      else {
        construct_ptd_array(lpFlsData);
        FUN_18001ef50((LPVOID)0x0);
      }
      SetLastError(dwErrCode);
      return lpFlsData;
    }
    FlsSetValue(DAT_18003f248,(PVOID)0x0);
    FUN_18001ef50((LPVOID)0x0);
  }
  SetLastError(dwErrCode);
  return (__acrt_ptd *)0x0;
}

// ============================================================================
// RVA 0x20aac | 103 bytes | replace_current_thread_locale_nolock (Ghidra: replace_current_thread_locale_nolock)
// ============================================================================
/* Library Function - Single Match
    void __cdecl replace_current_thread_locale_nolock(struct __acrt_ptd * __ptr64 const,struct
   __crt_locale_data * __ptr64 const)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl replace_current_thread_locale_nolock(__acrt_ptd *param_1,__crt_locale_data *param_2)

{
  undefined **ppuVar1;
  
  if (*(longlong *)(param_1 + 0x90) != 0) {
    __acrt_release_locale_ref(*(longlong *)(param_1 + 0x90));
    ppuVar1 = *(undefined ***)(param_1 + 0x90);
    if (((ppuVar1 != DAT_180040c18) && (ppuVar1 != &PTR_DAT_18003f250)) &&
       (*(int *)(ppuVar1 + 2) == 0)) {
      __acrt_free_locale((longlong)ppuVar1);
    }
  }
  *(__crt_locale_data **)(param_1 + 0x90) = param_2;
  if (param_2 != (__crt_locale_data *)0x0) {
    __acrt_add_locale_ref((longlong)param_2);
  }
  return;
}

// ============================================================================
// RVA 0x20b14 | 78 bytes | FUN_180020b14 (Ghidra: FUN_180020b14)
// ============================================================================
void FUN_180020b14(void)

{
  __acrt_ptd *p_Var1;
  
  if (DAT_18003f248 == 0xffffffff) {
    p_Var1 = (__acrt_ptd *)0x0;
  }
  else {
    p_Var1 = FlsGetValue(DAT_18003f248);
  }
  if (p_Var1 != (__acrt_ptd *)0x0) {
    FlsSetValue(DAT_18003f248,(PVOID)0x0);
    destroy_ptd_array(p_Var1);
    FUN_18001ef50(p_Var1);
  }
  return;
}

// ============================================================================
// RVA 0x20b64 | 24 bytes | FUN_180020b64 (Ghidra: FUN_180020b64)
// ============================================================================
void FUN_180020b64(void)

{
  __acrt_ptd *p_Var1;
  
  p_Var1 = FUN_180020bc4();
  if (p_Var1 == (__acrt_ptd *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}

// ============================================================================
// RVA 0x20b80 | 65 bytes | FUN_180020b80 (Ghidra: FUN_180020b80)
// ============================================================================
void FUN_180020b80(void)

{
  PVOID pvVar1;
  __acrt_ptd *p_Var2;
  
  if (DAT_18003f248 == 0xffffffff) {
    pvVar1 = (PVOID)0x0;
  }
  else {
    pvVar1 = FlsGetValue(DAT_18003f248);
  }
  if (pvVar1 == (PVOID)0xffffffffffffffff) {
LAB_180020bbc:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (pvVar1 == (PVOID)0x0) {
    p_Var2 = FUN_1800209f4();
    if (p_Var2 == (__acrt_ptd *)0x0) goto LAB_180020bbc;
  }
  return;
}

// ============================================================================
// RVA 0x20bc4 | 144 bytes | FUN_180020bc4 (Ghidra: FUN_180020bc4)
// ============================================================================
__acrt_ptd * FUN_180020bc4(void)

{
  DWORD dwErrCode;
  __acrt_ptd *p_Var1;
  __acrt_ptd *p_Var2;
  
  p_Var2 = (__acrt_ptd *)0x0;
  if (DAT_180040c10 == '\0') {
    dwErrCode = GetLastError();
    if (DAT_18003f248 == 0xffffffff) {
      p_Var1 = (__acrt_ptd *)0x0;
    }
    else {
      p_Var1 = FlsGetValue(DAT_18003f248);
    }
    if (p_Var1 != (__acrt_ptd *)0xffffffffffffffff) {
      if (p_Var1 == (__acrt_ptd *)0x0) {
        p_Var1 = FUN_1800209f4();
      }
      p_Var2 = p_Var1;
    }
    SetLastError(dwErrCode);
  }
  else {
    if (DAT_18003f248 == 0xffffffff) {
      p_Var1 = (__acrt_ptd *)0x0;
    }
    else {
      p_Var1 = (__acrt_ptd *)FUN_1800215c8();
    }
    if (p_Var1 != (__acrt_ptd *)0xffffffffffffffff) {
      if (p_Var1 == (__acrt_ptd *)0x0) {
        p_Var1 = FUN_1800209f4();
      }
      p_Var2 = p_Var1;
    }
  }
  return p_Var2;
}

// ============================================================================
// RVA 0x20c54 | 91 bytes | FUN_180020c54 (Ghidra: FUN_180020c54)
// ============================================================================
__acrt_ptd * FUN_180020c54(undefined8 param_1,longlong param_2)

{
  __acrt_ptd *p_Var1;
  __acrt_ptd *p_Var2;
  
  p_Var2 = (__acrt_ptd *)0x0;
  if (DAT_18003f248 == 0xffffffff) {
    p_Var1 = (__acrt_ptd *)0x0;
  }
  else {
    p_Var1 = FlsGetValue(DAT_18003f248);
  }
  if (p_Var1 != (__acrt_ptd *)0xffffffffffffffff) {
    if ((p_Var1 == (__acrt_ptd *)0x0) && (p_Var1 = FUN_1800209f4(), p_Var1 == (__acrt_ptd *)0x0)) {
      return (__acrt_ptd *)0x0;
    }
    p_Var2 = p_Var1 + param_2 * 0x3c8;
  }
  return p_Var2;
}

// ============================================================================
// RVA 0x20cb0 | 68 bytes | FUN_180020cb0 (Ghidra: FUN_180020cb0)
// ============================================================================
ulonglong FUN_180020cb0(void)

{
  undefined4 uVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  __acrt_ptd *p_Var3;
  undefined4 extraout_var_00;
  
  DAT_180040c10 = FUN_180021800();
  DAT_18003f248 = FlsAlloc(FUN_1800208dc);
  uVar2 = CONCAT44(extraout_var,DAT_18003f248);
  if (DAT_18003f248 != 0xffffffff) {
    p_Var3 = FUN_180020bc4();
    if (p_Var3 != (__acrt_ptd *)0x0) {
      return CONCAT71((int7)((ulonglong)p_Var3 >> 8),1);
    }
    uVar1 = FUN_180020cf4();
    uVar2 = CONCAT44(extraout_var_00,uVar1);
  }
  return uVar2 & 0xffffffffffffff00;
}

// ============================================================================
// RVA 0x20cf4 | 34 bytes | FUN_180020cf4 (Ghidra: FUN_180020cf4)
// ============================================================================
undefined4 FUN_180020cf4(void)

{
  BOOL in_EAX;
  
  if (DAT_18003f248 != 0xffffffff) {
    in_EAX = FlsFree(DAT_18003f248);
    DAT_18003f248 = 0xffffffff;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// ============================================================================
// RVA 0x20d18 | 110 bytes | operator()<<lambda_410d79af7f07d98d83a3f525b3859a53>,<lambda_3e16ef9562a7dcce91392c22ab16ea36>&___ptr64,<lambda_38119f0e861e05405d8a144b9b982f0a>_> (Ghidra: operator()<<lambda_410d79af7f07d98d83a3f525b3859a53>,<lambda_3e16ef9562a7dcce91392c22ab16ea36>&___ptr64,<lambda_38119f0e861e05405d8a144b9b982f0a>_>)
// ============================================================================
/* Library Function - Single Match
    public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
   <lambda_410d79af7f07d98d83a3f525b3859a53>,class <lambda_3e16ef9562a7dcce91392c22ab16ea36> &
   __ptr64,class <lambda_38119f0e861e05405d8a144b9b982f0a> >(class
   <lambda_410d79af7f07d98d83a3f525b3859a53> && __ptr64,class
   <lambda_3e16ef9562a7dcce91392c22ab16ea36> & __ptr64,class
   <lambda_38119f0e861e05405d8a144b9b982f0a> && __ptr64) __ptr64
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __thiscall
__crt_seh_guarded_call<void>::
operator()<<lambda_410d79af7f07d98d83a3f525b3859a53>,<lambda_3e16ef9562a7dcce91392c22ab16ea36>&___ptr64,<lambda_38119f0e861e05405d8a144b9b982f0a>_>
          (__crt_seh_guarded_call<void> *this,<lambda_410d79af7f07d98d83a3f525b3859a53> *param_1,
          <lambda_3e16ef9562a7dcce91392c22ab16ea36> *param_2,
          <lambda_38119f0e861e05405d8a144b9b982f0a> *param_3)

{
  undefined **ppuVar1;
  longlong *plVar2;
  
  __acrt_lock(*(int *)param_1);
  for (plVar2 = &DAT_180040c18; plVar2 != &DAT_180040c20; plVar2 = plVar2 + 1) {
    if ((undefined **)*plVar2 != &PTR_DAT_18003f250) {
      ppuVar1 = _updatetlocinfoEx_nolock(plVar2,&PTR_DAT_18003f250);
      *plVar2 = (longlong)ppuVar1;
    }
  }
  __acrt_unlock(*(int *)param_3);
  return;
}

// ============================================================================
// RVA 0x20d88 | 12 bytes | FUN_180020d88 (Ghidra: FUN_180020d88)
// ============================================================================
undefined4 FUN_180020d88(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_180040c14;
  LOCK();
  DAT_180040c14 = 1;
  UNLOCK();
  return uVar1;
}

// ============================================================================
// RVA 0x20d94 | 46 bytes | __acrt_uninitialize_locale (Ghidra: __acrt_uninitialize_locale)
// ============================================================================
/* Library Function - Single Match
    __acrt_uninitialize_locale
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __acrt_uninitialize_locale(void)

{
  <lambda_3e16ef9562a7dcce91392c22ab16ea36> local_res8 [8];
  undefined4 local_res10 [2];
  undefined4 local_res18 [4];
  
  local_res10[0] = 4;
  local_res18[0] = 4;
  __crt_seh_guarded_call<void>::
  operator()<<lambda_410d79af7f07d98d83a3f525b3859a53>,<lambda_3e16ef9562a7dcce91392c22ab16ea36>&___ptr64,<lambda_38119f0e861e05405d8a144b9b982f0a>_>
            ((__crt_seh_guarded_call<void> *)local_res8,
             (<lambda_410d79af7f07d98d83a3f525b3859a53> *)local_res18,local_res8,
             (<lambda_38119f0e861e05405d8a144b9b982f0a> *)local_res10);
  return;
}

// ============================================================================
// RVA 0x20dc4 | 253 bytes | FUN_180020dc4 (Ghidra: FUN_180020dc4)
// ============================================================================
void FUN_180020dc4(void)

{
  longlong lVar1;
  DWORD DVar2;
  ulonglong uVar3;
  byte *pbVar4;
  longlong lVar5;
  uint *puVar6;
  uint uVar7;
  ulonglong uVar8;
  _STARTUPINFOW local_78;
  
  FUN_18002a8d0((undefined1 (*) [32])&local_78,0,0x68);
  GetStartupInfoW(&local_78);
  if ((local_78.cbReserved2 != 0) && ((uint *)local_78.lpReserved2 != (uint *)0x0)) {
    puVar6 = (uint *)((longlong)local_78.lpReserved2 + 4);
    pbVar4 = (byte *)((longlong)(int)*(uint *)local_78.lpReserved2 + (longlong)puVar6);
    uVar7 = 0x2000;
    if ((int)*(uint *)local_78.lpReserved2 < 0x2000) {
      uVar7 = *(uint *)local_78.lpReserved2;
    }
    __acrt_lowio_ensure_fh_exists(uVar7);
    if ((int)DAT_180041020 < (int)uVar7) {
      uVar7 = DAT_180041020;
    }
    uVar8 = (ulonglong)uVar7;
    if (uVar7 != 0) {
      lVar5 = 0;
      do {
        if (((*(longlong *)pbVar4 != -1) && (*(longlong *)pbVar4 != -2)) && ((*puVar6 & 1) != 0)) {
          if ((*puVar6 & 8) == 0) {
            DVar2 = GetFileType(*(HANDLE *)pbVar4);
            if (DVar2 == 0) goto LAB_180020e93;
          }
          uVar3 = (ulonglong)((uint)lVar5 & 0x3f);
          lVar1 = (&DAT_180040c20)[lVar5 >> 6];
          *(undefined8 *)(lVar1 + 0x28 + uVar3 * 0x48) = *(undefined8 *)pbVar4;
          *(byte *)(lVar1 + 0x38 + uVar3 * 0x48) = (byte)*puVar6;
        }
LAB_180020e93:
        lVar5 = lVar5 + 1;
        puVar6 = (uint *)((longlong)puVar6 + 1);
        pbVar4 = pbVar4 + 8;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  return;
}

// ============================================================================
// RVA 0x20ec4 | 264 bytes | FUN_180020ec4 (Ghidra: FUN_180020ec4)
// ============================================================================
void FUN_180020ec4(void)

{
  byte *pbVar1;
  longlong lVar2;
  DWORD DVar3;
  HANDLE hFile;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  
  uVar5 = 0;
  lVar6 = 0;
  do {
    uVar4 = (ulonglong)(uVar5 & 0x3f);
    lVar2 = (&DAT_180040c20)[(longlong)(int)uVar5 >> 6];
    if (*(longlong *)(lVar2 + 0x28 + uVar4 * 0x48) + 2U < 2) {
      *(undefined1 *)(lVar2 + 0x38 + uVar4 * 0x48) = 0x81;
      if (uVar5 == 0) {
        DVar3 = 0xfffffff6;
      }
      else if (uVar5 == 1) {
        DVar3 = 0xfffffff5;
      }
      else {
        DVar3 = 0xfffffff4;
      }
      hFile = GetStdHandle(DVar3);
      if (1 < (longlong)hFile + 1U) {
        DVar3 = GetFileType(hFile);
        if (DVar3 != 0) {
          *(HANDLE *)(lVar2 + 0x28 + uVar4 * 0x48) = hFile;
          if ((DVar3 & 0xff) == 2) {
            pbVar1 = (byte *)(lVar2 + 0x38 + uVar4 * 0x48);
            *pbVar1 = *pbVar1 | 0x40;
          }
          else if ((DVar3 & 0xff) == 3) {
            pbVar1 = (byte *)(lVar2 + 0x38 + uVar4 * 0x48);
            *pbVar1 = *pbVar1 | 8;
          }
          goto LAB_180020fa2;
        }
      }
      pbVar1 = (byte *)(lVar2 + 0x38 + uVar4 * 0x48);
      *pbVar1 = *pbVar1 | 0x40;
      *(undefined8 *)(lVar2 + 0x28 + uVar4 * 0x48) = 0xfffffffffffffffe;
      if (DAT_180040a50 != 0) {
        *(undefined4 *)(*(longlong *)(lVar6 + DAT_180040a50) + 0x18) = 0xfffffffe;
      }
    }
    else {
      pbVar1 = (byte *)(lVar2 + 0x38 + uVar4 * 0x48);
      *pbVar1 = *pbVar1 | 0x80;
    }
LAB_180020fa2:
    uVar5 = uVar5 + 1;
    lVar6 = lVar6 + 8;
    if (uVar5 == 3) {
      return;
    }
  } while( true );
}

// ============================================================================
// RVA 0x20fcc | 59 bytes | __acrt_initialize_lowio (Ghidra: __acrt_initialize_lowio)
// ============================================================================
/* Library Function - Single Match
    __acrt_initialize_lowio
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __acrt_initialize_lowio(void)

{
  int iVar1;
  
  __acrt_lock(7);
  iVar1 = __acrt_lowio_ensure_fh_exists(0);
  if (iVar1 == 0) {
    FUN_180020dc4();
    FUN_180020ec4();
  }
  __acrt_unlock(7);
  return iVar1 == 0;
}

// ============================================================================
// RVA 0x21008 | 64 bytes | __acrt_uninitialize_lowio (Ghidra: __acrt_uninitialize_lowio)
// ============================================================================
/* Library Function - Single Match
    __acrt_uninitialize_lowio
   
   Library: Visual Studio 2019 Release */

undefined1 __acrt_uninitialize_lowio(void)

{
  ulonglong uVar1;
  
  uVar1 = 0;
  do {
    if (*(LPCRITICAL_SECTION *)((longlong)&DAT_180040c20 + uVar1) != (LPCRITICAL_SECTION)0x0) {
      __acrt_lowio_destroy_handle_array(*(LPCRITICAL_SECTION *)((longlong)&DAT_180040c20 + uVar1));
      *(undefined8 *)((longlong)&DAT_180040c20 + uVar1) = 0;
    }
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x400);
  return 1;
}

// ============================================================================
// RVA 0x21048 | 47 bytes | FUN_180021048 (Ghidra: FUN_180021048)
// ============================================================================
undefined8 FUN_180021048(void)

{
  longlong lVar1;
  undefined8 *local_res8 [4];
  
  lVar1 = FUN_180020b64();
  local_res8[0] = *(undefined8 **)(lVar1 + 0x90);
  __acrt_update_locale_info(lVar1,(longlong *)local_res8);
  return *local_res8[0];
}

// ============================================================================
// RVA 0x21078 | 264 bytes | _isctype_l (Ghidra: _isctype_l)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    _isctype_l
   
   Library: Visual Studio 2019 Release */

int __cdecl _isctype_l(int _C,int _Type,_locale_t _Locale)

{
  BOOL BVar1;
  undefined8 uVar2;
  undefined1 auStackY_88 [32];
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  longlong local_40;
  longlong *local_38 [2];
  char local_28;
  ushort local_20 [4];
  ulonglong local_18;
  
  local_18 = DAT_18003f0c0 ^ (ulonglong)auStackY_88;
  FUN_18001ccc0(&local_40,(longlong *)_Locale);
  if (_C + 1U < 0x101) {
    local_20[0] = *(ushort *)(*local_38[0] + (longlong)_C * 2);
  }
  else {
    if (*(short *)(*local_38[0] + (ulonglong)(_C >> 8 & 0xff) * 2) < 0) {
      uVar2 = 2;
      local_46 = 0;
      local_48 = (char)((uint)_C >> 8);
      local_47 = (char)_C;
    }
    else {
      uVar2 = 1;
      local_47 = 0;
      local_48 = (char)_C;
    }
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    BVar1 = FUN_1800260a4((longlong *)local_38,1,&local_48,uVar2,local_20,
                          *(uint *)((longlong)local_38[0] + 0xc),1);
    if (BVar1 == 0) {
      if (local_28 != '\0') {
        *(uint *)(local_40 + 0x3a8) = *(uint *)(local_40 + 0x3a8) & 0xfffffffd;
      }
      return 0;
    }
  }
  if (local_28 != '\0') {
    *(uint *)(local_40 + 0x3a8) = *(uint *)(local_40 + 0x3a8) & 0xfffffffd;
  }
  return (uint)local_20[0] & _Type;
}

// ============================================================================
// RVA 0x21180 | 250 bytes | FUN_180021180 (Ghidra: FUN_180021180)
// ============================================================================
WCHAR FUN_180021180(WCHAR param_1,longlong *param_2)

{
  int iVar1;
  byte bVar2;
  WCHAR local_res8 [4];
  WCHAR local_res18 [8];
  longlong local_28;
  longlong local_20;
  char local_10;
  
  if (param_1 == L'\xffff') {
    return L'\xffff';
  }
  local_res8[0] = param_1;
  FUN_18001ccc0(&local_28,param_2);
  bVar2 = (byte)local_res8[0];
  if (*(int *)(local_20 + 0xc) == 0xfde9) {
    if (0x7f < (ushort)local_res8[0]) {
LAB_180021222:
      local_res18[0] = L'\0';
      iVar1 = __acrt_LCMapStringW(*(ushort **)(local_20 + 0x138),0x100,
                                  (undefined1 (*) [32])local_res8,1,local_res18,1);
      if (iVar1 != 0) {
        local_res8[0] = local_res18[0];
      }
      goto LAB_18002125c;
    }
    if (((&DAT_180031d72)[(ulonglong)bVar2 * 2] & 1) == 0) {
      local_res8[0] = local_res8[0] & 0xff;
      goto LAB_18002125c;
    }
  }
  else {
    if (0xff < (ushort)local_res8[0]) {
      if (*(longlong *)(local_20 + 0x138) == 0) goto LAB_18002125c;
      goto LAB_180021222;
    }
    if (((&DAT_180031d72)[(ulonglong)bVar2 * 2] & 1) == 0) {
      local_res8[0] = local_res8[0] & 0xff;
      goto LAB_18002125c;
    }
  }
  local_res8[0] = (WCHAR)*(byte *)(*(longlong *)(local_20 + 0x110) + (ulonglong)bVar2);
LAB_18002125c:
  if (local_10 != '\0') {
    *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
  }
  return local_res8[0];
}

// ============================================================================
// RVA 0x21280 | 117 bytes | _calloc_base (Ghidra: _calloc_base)
// ============================================================================
/* Library Function - Single Match
    _calloc_base
   
   Library: Visual Studio 2019 Release */

LPVOID _calloc_base(ulonglong param_1,ulonglong param_2)

{
  bool bVar1;
  int iVar2;
  undefined7 extraout_var;
  LPVOID pvVar3;
  __acrt_ptd *p_Var4;
  SIZE_T dwBytes;
  
  if ((param_1 == 0) || (param_2 <= 0xffffffffffffffe0 / param_1)) {
    dwBytes = param_1 * param_2;
    if (dwBytes == 0) {
      dwBytes = 1;
    }
    do {
      pvVar3 = HeapAlloc(DAT_1800413c0,8,dwBytes);
      if (pvVar3 != (LPVOID)0x0) {
        return pvVar3;
      }
      iVar2 = FUN_180023eb0();
    } while ((iVar2 != 0) &&
            (bVar1 = FUN_18001d8c0(dwBytes), (int)CONCAT71(extraout_var,bVar1) != 0));
  }
  p_Var4 = FUN_18001ef2c();
  *(undefined4 *)p_Var4 = 0xc;
  return (LPVOID)0x0;
}

// ============================================================================
// RVA 0x212f8 | 433 bytes | FUN_1800212f8 (Ghidra: FUN_1800212f8)
// ============================================================================
FARPROC FUN_1800212f8(uint param_1,LPCSTR param_2,uint *param_3,uint *param_4)

{
  longlong lVar1;
  uint uVar2;
  wchar_t *lpLibFileName;
  DWORD DVar3;
  int iVar4;
  BOOL BVar5;
  HMODULE hLibModule;
  FARPROC pFVar6;
  FARPROC pFVar7;
  DWORD local_res18 [2];
  
  do {
    if (param_3 == param_4) {
      pFVar7 = (FARPROC)0x0;
LAB_1800213ea:
      __acrt_lock(0xe);
      local_res18[0] = 0;
      BVar5 = VirtualProtect(&DAT_180045000,0x100,4,local_res18);
      if (BVar5 != 0) {
        pFVar6 = pFVar7;
        if (pFVar7 == (FARPROC)0x0) {
          pFVar6 = (FARPROC)0xffffffffffffffff;
        }
        LOCK();
        (&DAT_180045000)[param_1] = pFVar6;
        UNLOCK();
        BVar5 = VirtualProtect(&DAT_180045000,0x100,2,local_res18);
        if (BVar5 != 0) {
          __acrt_unlock(0xe);
          return pFVar7;
        }
      }
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar2 = *param_3;
    hLibModule = (HMODULE)(&DAT_180041030)[uVar2];
    if (hLibModule == (HMODULE)0x0) {
      lpLibFileName = (wchar_t *)(&PTR_u_api_ms_win_core_datetime_l1_1_1_180031f80)[uVar2];
      hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0x800);
      if ((hLibModule != (HMODULE)0x0) ||
         ((((DVar3 = GetLastError(), DVar3 == 0x57 &&
            (iVar4 = wcsncmp(lpLibFileName,L"api-ms-",7), iVar4 != 0)) &&
           (iVar4 = wcsncmp(lpLibFileName,L"ext-ms-",7), iVar4 != 0)) &&
          (hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0), hLibModule != (HMODULE)0x0))))
      {
        LOCK();
        lVar1 = (&DAT_180041030)[uVar2];
        (&DAT_180041030)[uVar2] = hLibModule;
        UNLOCK();
        if (lVar1 != 0) {
          FreeLibrary(hLibModule);
        }
        goto LAB_180021490;
      }
      LOCK();
      (&DAT_180041030)[uVar2] = 0xffffffffffffffff;
      UNLOCK();
    }
    else if (hLibModule != (HMODULE)0xffffffffffffffff) {
LAB_180021490:
      pFVar7 = GetProcAddress(hLibModule,param_2);
      goto LAB_1800213ea;
    }
    param_3 = param_3 + 1;
  } while( true );
}

// ============================================================================
// RVA 0x214ac | 92 bytes | FUN_1800214ac (Ghidra: FUN_1800214ac)
// ============================================================================
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

INT_PTR FUN_1800214ac(undefined8 param_1)

{
  FARPROC pFVar1;
  INT_PTR IVar2;
  
  if (DAT_1800450d0 == (FARPROC)0xffffffffffffffff) {
    return 0xc0000225;
  }
  pFVar1 = DAT_1800450d0;
  if ((DAT_1800450d0 == (FARPROC)0x0) &&
     (pFVar1 = FUN_1800212f8(0x1a,"AppPolicyGetProcessTerminationMethod",(uint *)&DAT_180032668,
                             (uint *)&DAT_18003266c), pFVar1 == (FARPROC)0x0)) {
    return 0xc0000225;
  }
  IVar2 = (*pFVar1)(0xfffffffffffffffa,param_1);
  return IVar2;
}

