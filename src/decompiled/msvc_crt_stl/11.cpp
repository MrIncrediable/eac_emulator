// msvc_crt_stl — part 11 of 15
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x22ba0 | 5 bytes | thunk_FUN_180022480 (Ghidra: thunk_FUN_180022480)
// ============================================================================
ulonglong thunk_FUN_180022480(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  __acrt_ptd *p_Var2;
  byte *pbVar3;
  longlong *plVar4;
  LPVOID pvVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong *plVar9;
  char *pcVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lStackX_10;
  ulonglong uStackX_18;
  char *pcStackX_20;
  longlong *plStack_58;
  longlong *plStack_50;
  undefined8 uStack_48;
  
  if (param_2 == (undefined8 *)0x0) {
    p_Var2 = FUN_18001ef2c();
    *(undefined4 *)p_Var2 = 0x16;
    FUN_18001ed84();
    uVar11 = 0x16;
  }
  else {
    *param_2 = 0;
    pbVar3 = (byte *)*param_1;
    plStack_58 = (longlong *)0x0;
    plStack_50 = (longlong *)0x0;
    uStack_48 = 0;
    while (plVar8 = plStack_50, plVar9 = plStack_58, pbVar3 != (byte *)0x0) {
      lStackX_10 = CONCAT53(lStackX_10._3_5_,0x3f2a);
      pbVar3 = FUN_180027ae0(pbVar3,(byte *)&lStackX_10);
      if (pbVar3 == (byte *)0x0) {
        uVar7 = FUN_1800226bc((longlong)*param_1,0,0,(longlong *)&plStack_58);
        plVar9 = plStack_58;
        uVar11 = uVar7 & 0xffffffff;
        if ((int)uVar7 != 0) {
          plVar8 = plStack_58;
          if (plStack_58 != plStack_50) {
            do {
              FUN_18001ef50((LPVOID)*plVar8);
              plVar8 = plVar8 + 1;
            } while (plVar8 != plStack_50);
          }
          goto LAB_1800225cf;
        }
      }
      else {
        uVar7 = FUN_180022840((uchar *)*param_1,pbVar3,(longlong *)&plStack_58);
        plVar9 = plStack_58;
        uVar11 = uVar7 & 0xffffffff;
        if ((int)uVar7 != 0) {
          plVar8 = plStack_58;
          if (plStack_58 != plStack_50) {
            do {
              FUN_18001ef50((LPVOID)*plVar8);
              plVar8 = plVar8 + 1;
            } while (plVar8 != plStack_50);
          }
          goto LAB_1800225cf;
        }
      }
      param_1 = param_1 + 1;
      pbVar3 = (byte *)*param_1;
    }
    uVar7 = 0;
    uStackX_18 = 0;
    uVar11 = ((longlong)plStack_50 - (longlong)plStack_58 >> 3) + 1;
    plVar4 = plStack_58;
    if (plStack_58 != plStack_50) {
      do {
        lVar6 = -1;
        do {
          lVar6 = lVar6 + 1;
        } while (*(char *)(*plVar4 + lVar6) != '\0');
        plVar4 = plVar4 + 1;
        uVar7 = uVar7 + 1 + lVar6;
      } while (plVar4 != plStack_50);
      uStackX_18 = uVar7;
    }
    pvVar5 = __acrt_allocate_buffer_for_argv(uVar11,uStackX_18,1);
    if (pvVar5 == (LPVOID)0x0) {
      FUN_18001ef50((LPVOID)0x0);
      for (plVar4 = plVar9; plVar4 != plVar8; plVar4 = plVar4 + 1) {
        FUN_18001ef50((LPVOID)*plVar4);
      }
      uVar11 = 0xffffffff;
LAB_1800225cf:
      FUN_18001ef50(plVar9);
    }
    else {
      pcVar10 = (char *)((longlong)pvVar5 + uVar11 * 8);
      pcStackX_20 = pcVar10;
      if (plVar9 != plVar8) {
        lStackX_10 = (longlong)pvVar5 - (longlong)plVar9;
        plVar4 = plVar9;
        do {
          lVar6 = -1;
          do {
            lVar12 = lVar6;
            lVar6 = lVar12 + 1;
          } while (*(char *)(*plVar4 + lVar6) != '\0');
          lVar12 = lVar12 + 2;
          iVar1 = FUN_18001d010(pcVar10,(longlong)(pcStackX_20 + (uStackX_18 - (longlong)pcVar10)),
                                *plVar4,lVar12);
          if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          *(char **)(lStackX_10 + (longlong)plVar4) = pcVar10;
          pcVar10 = pcVar10 + lVar12;
          plVar4 = plVar4 + 1;
        } while (plVar4 != plVar8);
      }
      *param_2 = pvVar5;
      FUN_18001ef50((LPVOID)0x0);
      for (plVar4 = plVar9; plVar4 != plVar8; plVar4 = plVar4 + 1) {
        FUN_18001ef50((LPVOID)*plVar4);
      }
      FUN_18001ef50(plVar9);
      uVar11 = 0;
    }
  }
  return uVar11;
}

// ============================================================================
// RVA 0x22ba8 | 281 bytes | FUN_180022ba8 (Ghidra: FUN_180022ba8)
// ============================================================================
undefined4 FUN_180022ba8(short *param_1,longlong param_2,undefined8 param_3,uint param_4)

{
  int iVar1;
  DWORD DVar2;
  __acrt_ptd *p_Var3;
  
  if (param_1 == (short *)0x0) {
    if (*(char *)(param_2 + 0x28) != '\0') {
      *(undefined1 *)(param_2 + 0x28) = 0;
    }
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
  }
  else {
    if (*param_1 != 0) {
      iVar1 = FUN_180023a74(param_4,0,param_1,0xffffffff);
      if (iVar1 != 0) {
        if (*(ulonglong *)(param_2 + 0x18) < (ulonglong)(longlong)iVar1) {
          if (*(char *)(param_2 + 0x28) != '\0') {
            *(undefined1 *)(param_2 + 0x28) = 0;
          }
          goto LAB_180022bfc;
        }
        iVar1 = FUN_180023a74(param_4,0,param_1,0xffffffff);
        if ((longlong)iVar1 != 0) {
          *(longlong *)(param_2 + 0x20) = (longlong)iVar1 + -1;
          return 0;
        }
      }
      DVar2 = GetLastError();
      FUN_18001eebc(DVar2);
      p_Var3 = FUN_18001ef2c();
      return *(undefined4 *)p_Var3;
    }
    if (*(longlong *)(param_2 + 0x18) == 0) {
      if (*(char *)(param_2 + 0x28) != '\0') {
        *(undefined1 *)(param_2 + 0x28) = 0;
      }
LAB_180022bfc:
      p_Var3 = FUN_18001ef2c();
      *(undefined4 *)p_Var3 = 0x22;
      *(undefined1 *)(param_2 + 0x28) = 0;
      *(undefined8 *)(param_2 + 0x18) = 0;
      return 0x22;
    }
    **(undefined1 **)(param_2 + 0x10) = 0;
  }
  *(undefined8 *)(param_2 + 0x20) = 0;
  return 0;
}

// ============================================================================
// RVA 0x22cc4 | 289 bytes | FUN_180022cc4 (Ghidra: FUN_180022cc4)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180022cc4(HMODULE param_1,undefined8 param_2,ulonglong param_3)

{
  DWORD DVar1;
  INT_PTR IVar2;
  uint uVar3;
  undefined1 auStack_2a8 [32];
  undefined1 local_288 [8];
  longlong local_280;
  longlong local_278;
  char local_268;
  undefined8 local_260;
  ulonglong local_258;
  undefined8 local_250;
  ulonglong local_248;
  ulonglong local_240;
  undefined1 local_238;
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = DAT_18003f0c0 ^ (ulonglong)auStack_2a8;
  DVar1 = GetModuleFileNameW(param_1,local_228,0x105);
  if (DVar1 == 0) {
    DVar1 = GetLastError();
    FUN_18001eebc(DVar1);
    local_240 = 0;
  }
  else {
    local_240 = 0;
    local_238 = 0;
    local_260 = param_2;
    local_258 = param_3 & 0xffffffff;
    local_250 = param_2;
    local_248 = param_3 & 0xffffffff;
    FUN_18001ccc0(&local_280,(longlong *)0x0);
    uVar3 = 0xfde9;
    if (*(int *)(local_278 + 0xc) == 0xfde9) {
      if (local_268 != '\0') {
        *(uint *)(local_280 + 0x3a8) = *(uint *)(local_280 + 0x3a8) & 0xfffffffd;
      }
    }
    else {
      IVar2 = FUN_180021564();
      if ((int)IVar2 == 0) {
        if (local_268 != (char)IVar2) {
          *(uint *)(local_280 + 0x3a8) = *(uint *)(local_280 + 0x3a8) & 0xfffffffd;
        }
        uVar3 = 1;
      }
      else {
        if (local_268 != '\0') {
          *(uint *)(local_280 + 0x3a8) = *(uint *)(local_280 + 0x3a8) & 0xfffffffd;
        }
        uVar3 = 0;
      }
    }
    FUN_180022ba8(local_228,(longlong)&local_260,local_288,uVar3);
    local_240 = local_240 & 0xffffffff;
  }
  return local_240;
}

// ============================================================================
// RVA 0x22de8 | 462 bytes | FUN_180022de8 (Ghidra: FUN_180022de8)
// ============================================================================
void FUN_180022de8(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  __acrt_ptd *p_Var5;
  undefined1 (*pauVar6) [32];
  undefined1 (*pauVar7) [32];
  longlong lVar8;
  
  __acrt_lock(*param_2);
  puVar4 = (undefined8 *)(*(longlong *)(*(longlong *)*param_3 + 0x88) + 0x18);
  if (DAT_180041370 == (undefined1 (*) [32])0x0) {
LAB_180022e9b:
    p_Var5 = FUN_18001ef2c();
    *(undefined4 *)p_Var5 = 0x16;
    FUN_18001ed84();
  }
  else {
    if (puVar4 == (undefined8 *)0x0) {
      FUN_18002a8d0(DAT_180041370,0,0x101);
      goto LAB_180022e9b;
    }
    lVar8 = 2;
    pauVar7 = DAT_180041370;
    do {
      uVar3 = puVar4[1];
      *(undefined8 *)*pauVar7 = *puVar4;
      *(undefined8 *)(*pauVar7 + 8) = uVar3;
      uVar3 = puVar4[3];
      *(undefined8 *)(*pauVar7 + 0x10) = puVar4[2];
      *(undefined8 *)(*pauVar7 + 0x18) = uVar3;
      uVar3 = puVar4[5];
      *(undefined8 *)pauVar7[1] = puVar4[4];
      *(undefined8 *)(pauVar7[1] + 8) = uVar3;
      uVar3 = puVar4[7];
      *(undefined8 *)(pauVar7[1] + 0x10) = puVar4[6];
      *(undefined8 *)(pauVar7[1] + 0x18) = uVar3;
      uVar3 = puVar4[9];
      *(undefined8 *)pauVar7[2] = puVar4[8];
      *(undefined8 *)(pauVar7[2] + 8) = uVar3;
      uVar3 = puVar4[0xb];
      *(undefined8 *)(pauVar7[2] + 0x10) = puVar4[10];
      *(undefined8 *)(pauVar7[2] + 0x18) = uVar3;
      uVar3 = puVar4[0xd];
      *(undefined8 *)pauVar7[3] = puVar4[0xc];
      *(undefined8 *)(pauVar7[3] + 8) = uVar3;
      pauVar6 = pauVar7 + 4;
      uVar3 = puVar4[0xf];
      *(undefined8 *)(pauVar7[3] + 0x10) = puVar4[0xe];
      *(undefined8 *)(pauVar7[3] + 0x18) = uVar3;
      puVar4 = puVar4 + 0x10;
      lVar8 = lVar8 + -1;
      pauVar7 = pauVar6;
    } while (lVar8 != 0);
    (*pauVar6)[0] = *(undefined1 *)puVar4;
  }
  lVar8 = 2;
  puVar4 = (undefined8 *)(*(longlong *)(*(longlong *)*param_3 + 0x88) + 0x119);
  if (DAT_180041378 != (undefined1 (*) [32])0x0) {
    pauVar7 = DAT_180041378;
    if (puVar4 != (undefined8 *)0x0) {
      do {
        uVar3 = puVar4[1];
        *(undefined8 *)*pauVar7 = *puVar4;
        *(undefined8 *)(*pauVar7 + 8) = uVar3;
        uVar3 = puVar4[3];
        *(undefined8 *)(*pauVar7 + 0x10) = puVar4[2];
        *(undefined8 *)(*pauVar7 + 0x18) = uVar3;
        uVar3 = puVar4[5];
        *(undefined8 *)pauVar7[1] = puVar4[4];
        *(undefined8 *)(pauVar7[1] + 8) = uVar3;
        uVar3 = puVar4[7];
        *(undefined8 *)(pauVar7[1] + 0x10) = puVar4[6];
        *(undefined8 *)(pauVar7[1] + 0x18) = uVar3;
        uVar3 = puVar4[9];
        *(undefined8 *)pauVar7[2] = puVar4[8];
        *(undefined8 *)(pauVar7[2] + 8) = uVar3;
        uVar3 = puVar4[0xb];
        *(undefined8 *)(pauVar7[2] + 0x10) = puVar4[10];
        *(undefined8 *)(pauVar7[2] + 0x18) = uVar3;
        uVar3 = puVar4[0xd];
        *(undefined8 *)pauVar7[3] = puVar4[0xc];
        *(undefined8 *)(pauVar7[3] + 8) = uVar3;
        uVar3 = puVar4[0xf];
        *(undefined8 *)(pauVar7[3] + 0x10) = puVar4[0xe];
        *(undefined8 *)(pauVar7[3] + 0x18) = uVar3;
        puVar4 = puVar4 + 0x10;
        lVar8 = lVar8 + -1;
        pauVar7 = pauVar7 + 4;
      } while (lVar8 != 0);
      goto LAB_180022f4c;
    }
    FUN_18002a8d0(DAT_180041378,0,0x100);
  }
  p_Var5 = FUN_18001ef2c();
  *(undefined4 *)p_Var5 = 0x16;
  FUN_18001ed84();
LAB_180022f4c:
  piVar2 = (int *)**(undefined8 **)param_3[1];
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if ((iVar1 == 1) && ((undefined *)**(undefined8 **)param_3[1] != &DAT_18003f3c0)) {
    FUN_18001ef50((LPVOID)**(undefined8 **)param_3[1]);
  }
  **(undefined8 **)param_3[1] = *(undefined8 *)(*(longlong *)*param_3 + 0x88);
  LOCK();
  **(int **)(*(longlong *)*param_3 + 0x88) = **(int **)(*(longlong *)*param_3 + 0x88) + 1;
  UNLOCK();
  __acrt_unlock(*param_4);
  return;
}

// ============================================================================
// RVA 0x22fb8 | 125 bytes | getSystemCP (Ghidra: getSystemCP)
// ============================================================================
/* Library Function - Single Match
    int __cdecl getSystemCP(int)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl getSystemCP(int param_1)

{
  longlong local_28;
  longlong local_20;
  char local_10;
  
  FUN_18001ccc0(&local_28,(longlong *)0x0);
  DAT_180041388 = 0;
  if (param_1 == -2) {
    DAT_180041388 = 1;
    param_1 = GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_180041388 = 1;
    param_1 = GetACP();
  }
  else if (param_1 == -4) {
    DAT_180041388 = 1;
    param_1 = *(UINT *)(local_20 + 0xc);
  }
  if (local_10 != '\0') {
    *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
  }
  return param_1;
}

// ============================================================================
// RVA 0x23038 | 152 bytes | FUN_180023038 (Ghidra: FUN_180023038)
// ============================================================================
void FUN_180023038(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined2 *puVar3;
  longlong lVar4;
  
  FUN_18002a8d0((undefined1 (*) [32])(param_1 + 0x18),0,0x101);
  lVar2 = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 0x220) = 0;
  puVar3 = (undefined2 *)(param_1 + 0xc);
  for (lVar1 = 6; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  lVar1 = 0;
  do {
    lVar4 = lVar1 + 1;
    *(undefined1 *)(param_1 + lVar1 + 0x18) = (&DAT_18003f3d8)[lVar1];
    lVar1 = lVar4;
  } while (lVar4 < 0x101);
  do {
    lVar1 = lVar2 + 1;
    *(undefined1 *)(param_1 + lVar2 + 0x119) = (&DAT_18003f4d9)[lVar2];
    lVar2 = lVar1;
  } while (lVar1 < 0x100);
  return;
}

// ============================================================================
// RVA 0x230d0 | 501 bytes | FUN_1800230d0 (Ghidra: FUN_1800230d0)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1800230d0(longlong param_1)

{
  byte bVar1;
  byte bVar2;
  BOOL BVar3;
  uint uVar4;
  byte *pbVar5;
  char *pcVar6;
  ulonglong uVar7;
  BYTE *pBVar8;
  WORD *pWVar9;
  longlong lVar10;
  undefined1 auStackY_788 [32];
  _cpinfo local_738;
  char local_718 [231];
  byte abStack_631 [25];
  undefined1 local_618 [231];
  byte abStack_531 [25];
  undefined1 local_518 [256];
  WORD local_418 [512];
  ulonglong local_18;
  
  local_18 = DAT_18003f0c0 ^ (ulonglong)auStackY_788;
  local_738.LeadByte[10] = '\0';
  local_738.LeadByte[0xb] = '\0';
  local_738._18_2_ = 0;
  local_738.MaxCharSize = 0;
  local_738.DefaultChar[0] = '\0';
  local_738.DefaultChar[1] = '\0';
  local_738.LeadByte[0] = '\0';
  local_738.LeadByte[1] = '\0';
  local_738.LeadByte[2] = '\0';
  local_738.LeadByte[3] = '\0';
  local_738.LeadByte[4] = '\0';
  local_738.LeadByte[5] = '\0';
  local_738.LeadByte[6] = '\0';
  local_738.LeadByte[7] = '\0';
  local_738.LeadByte[8] = '\0';
  local_738.LeadByte[9] = '\0';
  if ((*(UINT *)(param_1 + 4) == 0xfde9) ||
     (BVar3 = GetCPInfo(*(UINT *)(param_1 + 4),&local_738), BVar3 == 0)) {
    uVar4 = 0;
    pbVar5 = (byte *)(param_1 + 0x19);
    do {
      if (uVar4 - 0x41 < 0x1a) {
        *pbVar5 = *pbVar5 | 0x10;
        bVar2 = (char)uVar4 + 0x20;
      }
      else if (uVar4 - 0x61 < 0x1a) {
        *pbVar5 = *pbVar5 | 0x20;
        bVar2 = (char)uVar4 - 0x20;
      }
      else {
        bVar2 = 0;
      }
      pbVar5[0x100] = bVar2;
      uVar4 = uVar4 + 1;
      pbVar5 = pbVar5 + 1;
    } while (uVar4 < 0x100);
  }
  else {
    uVar4 = 0;
    pcVar6 = local_718;
    lVar10 = 0x100;
    do {
      *pcVar6 = (char)uVar4;
      uVar4 = uVar4 + 1;
      pcVar6 = pcVar6 + 1;
    } while (uVar4 < 0x100);
    pBVar8 = local_738.LeadByte;
    local_718[0] = ' ';
    bVar2 = local_738.LeadByte[0];
    while (bVar2 != 0) {
      bVar1 = pBVar8[1];
      uVar7 = (ulonglong)bVar2;
      while ((uVar4 = (uint)uVar7, uVar4 <= bVar1 && (uVar4 < 0x100))) {
        local_718[uVar7] = ' ';
        uVar7 = (ulonglong)(uVar4 + 1);
      }
      pBVar8 = pBVar8 + 2;
      bVar2 = *pBVar8;
    }
    FUN_1800260a4((longlong *)0x0,1,local_718,0x100,local_418,*(uint *)(param_1 + 4),0);
    __acrt_LCMapStringA((longlong *)0x0,*(ushort **)(param_1 + 0x220),0x100,local_718,0x100,
                        local_618,0x100,*(uint *)(param_1 + 4),0);
    __acrt_LCMapStringA((longlong *)0x0,*(ushort **)(param_1 + 0x220),0x200,local_718,0x100,
                        local_518,0x100,*(uint *)(param_1 + 4),0);
    pWVar9 = local_418;
    pbVar5 = (byte *)(param_1 + 0x19);
    do {
      if ((*pWVar9 & 1) == 0) {
        if ((*pWVar9 & 2) == 0) {
          bVar2 = 0;
        }
        else {
          *pbVar5 = *pbVar5 | 0x20;
          bVar2 = pbVar5[(longlong)(abStack_531 + -param_1)];
        }
      }
      else {
        *pbVar5 = *pbVar5 | 0x10;
        bVar2 = pbVar5[(longlong)(abStack_631 + -param_1)];
      }
      pbVar5[0x100] = bVar2;
      pWVar9 = pWVar9 + 1;
      pbVar5 = pbVar5 + 1;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  return;
}

// ============================================================================
// RVA 0x232c8 | 623 bytes | FUN_1800232c8 (Ghidra: FUN_1800232c8)
// ============================================================================
ulonglong FUN_1800232c8(int param_1,char param_2,__acrt_ptd *param_3,__crt_multibyte_data **param_4)

{
  undefined8 uVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  __acrt_ptd *p_Var13;
  undefined8 *puVar14;
  longlong lVar15;
  longlong lVar16;
  __acrt_ptd *local_res18;
  __crt_multibyte_data **local_res20;
  undefined1 local_268 [4];
  int local_264 [3];
  __acrt_ptd **local_258;
  __crt_multibyte_data ***local_250;
  undefined8 local_248 [70];
  
  local_res18 = param_3;
  local_res20 = param_4;
  update_thread_multibyte_data_internal(param_3,param_4);
  iVar8 = getSystemCP(param_1);
  if (iVar8 == *(int *)(*(longlong *)(local_res18 + 0x88) + 4)) {
    uVar9 = 0;
  }
  else {
    puVar10 = _malloc_base(0x228);
    if (puVar10 == (undefined8 *)0x0) {
      FUN_18001ef50((LPVOID)0x0);
      uVar9 = 0xffffffff;
    }
    else {
      lVar15 = 4;
      lVar16 = 4;
      puVar6 = *(undefined8 **)(local_res18 + 0x88);
      puVar7 = local_248;
      do {
        puVar14 = puVar7;
        puVar11 = puVar6;
        uVar1 = puVar11[1];
        uVar3 = puVar11[2];
        uVar4 = puVar11[3];
        *puVar14 = *puVar11;
        puVar14[1] = uVar1;
        uVar1 = puVar11[4];
        uVar5 = puVar11[5];
        puVar14[2] = uVar3;
        puVar14[3] = uVar4;
        uVar3 = puVar11[6];
        uVar4 = puVar11[7];
        puVar14[4] = uVar1;
        puVar14[5] = uVar5;
        uVar1 = puVar11[8];
        uVar5 = puVar11[9];
        puVar14[6] = uVar3;
        puVar14[7] = uVar4;
        uVar3 = puVar11[10];
        uVar4 = puVar11[0xb];
        puVar14[8] = uVar1;
        puVar14[9] = uVar5;
        uVar1 = puVar11[0xc];
        uVar5 = puVar11[0xd];
        puVar14[10] = uVar3;
        puVar14[0xb] = uVar4;
        uVar3 = puVar11[0xe];
        uVar4 = puVar11[0xf];
        puVar14[0xc] = uVar1;
        puVar14[0xd] = uVar5;
        puVar14[0xe] = uVar3;
        puVar14[0xf] = uVar4;
        lVar16 = lVar16 + -1;
        puVar6 = puVar11 + 0x10;
        puVar7 = puVar14 + 0x10;
      } while (lVar16 != 0);
      uVar3 = puVar11[0x11];
      uVar4 = puVar11[0x12];
      uVar5 = puVar11[0x13];
      uVar1 = puVar11[0x14];
      puVar14[0x10] = puVar11[0x10];
      puVar14[0x11] = uVar3;
      puVar14[0x12] = uVar4;
      puVar14[0x13] = uVar5;
      puVar14[0x14] = uVar1;
      puVar6 = local_248;
      puVar7 = puVar10;
      do {
        puVar14 = puVar7;
        puVar11 = puVar6;
        uVar1 = puVar11[1];
        uVar3 = puVar11[2];
        uVar4 = puVar11[3];
        *puVar14 = *puVar11;
        puVar14[1] = uVar1;
        uVar1 = puVar11[4];
        uVar5 = puVar11[5];
        puVar14[2] = uVar3;
        puVar14[3] = uVar4;
        uVar3 = puVar11[6];
        uVar4 = puVar11[7];
        puVar14[4] = uVar1;
        puVar14[5] = uVar5;
        uVar1 = puVar11[8];
        uVar5 = puVar11[9];
        puVar14[6] = uVar3;
        puVar14[7] = uVar4;
        uVar3 = puVar11[10];
        uVar4 = puVar11[0xb];
        puVar14[8] = uVar1;
        puVar14[9] = uVar5;
        uVar1 = puVar11[0xc];
        uVar5 = puVar11[0xd];
        puVar14[10] = uVar3;
        puVar14[0xb] = uVar4;
        uVar3 = puVar11[0xe];
        uVar4 = puVar11[0xf];
        puVar14[0xc] = uVar1;
        puVar14[0xd] = uVar5;
        puVar14[0xe] = uVar3;
        puVar14[0xf] = uVar4;
        lVar15 = lVar15 + -1;
        puVar6 = puVar11 + 0x10;
        puVar7 = puVar14 + 0x10;
      } while (lVar15 != 0);
      uVar3 = puVar11[0x11];
      uVar4 = puVar11[0x12];
      uVar5 = puVar11[0x13];
      uVar1 = puVar11[0x14];
      puVar14[0x10] = puVar11[0x10];
      puVar14[0x11] = uVar3;
      puVar14[0x12] = uVar4;
      puVar14[0x13] = uVar5;
      puVar14[0x14] = uVar1;
      *(undefined4 *)puVar10 = 0;
      uVar12 = FUN_18002366c(iVar8,(longlong)puVar10);
      uVar9 = uVar12 & 0xffffffff;
      if ((int)uVar12 == -1) {
        p_Var13 = FUN_18001ef2c();
        *(undefined4 *)p_Var13 = 0x16;
        FUN_18001ef50(puVar10);
        uVar9 = 0xffffffff;
      }
      else {
        if (param_2 == '\0') {
          FUN_180020d88();
        }
        piVar2 = *(int **)(local_res18 + 0x88);
        LOCK();
        iVar8 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if ((iVar8 == 1) && (*(undefined **)(local_res18 + 0x88) != &DAT_18003f3c0)) {
          FUN_18001ef50(*(undefined **)(local_res18 + 0x88));
        }
        *(undefined4 *)puVar10 = 1;
        *(undefined8 **)(local_res18 + 0x88) = puVar10;
        if ((DAT_18003f900 & *(uint *)(local_res18 + 0x3a8)) == 0) {
          local_258 = &local_res18;
          local_250 = &local_res20;
          local_264[0] = 5;
          local_264[1] = 5;
          FUN_180022de8(local_268,local_264 + 1,&local_258,local_264);
          if (param_2 != '\0') {
            PTR_DAT_18003f3b0 = *local_res20;
          }
        }
        FUN_18001ef50((LPVOID)0x0);
      }
    }
  }
  return uVar9;
}

// ============================================================================
// RVA 0x23538 | 183 bytes | update_thread_multibyte_data_internal (Ghidra: update_thread_multibyte_data_internal)
// ============================================================================
/* Library Function - Single Match
    struct __crt_multibyte_data * __ptr64 __cdecl update_thread_multibyte_data_internal(struct
   __acrt_ptd * __ptr64 const,struct __crt_multibyte_data * __ptr64 * __ptr64 const)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

__crt_multibyte_data * __cdecl
update_thread_multibyte_data_internal(__acrt_ptd *param_1,__crt_multibyte_data **param_2)

{
  int iVar1;
  __crt_multibyte_data *p_Var2;
  
  if (((*(uint *)(param_1 + 0x3a8) & DAT_18003f900) == 0) || (*(longlong *)(param_1 + 0x90) == 0)) {
    __acrt_lock(5);
    p_Var2 = *(__crt_multibyte_data **)(param_1 + 0x88);
    if (p_Var2 != *param_2) {
      if (p_Var2 != (__crt_multibyte_data *)0x0) {
        LOCK();
        iVar1 = *(int *)p_Var2;
        *(int *)p_Var2 = *(int *)p_Var2 + -1;
        UNLOCK();
        if ((iVar1 == 1) && (p_Var2 != (__crt_multibyte_data *)&DAT_18003f3c0)) {
          FUN_18001ef50(p_Var2);
        }
      }
      p_Var2 = *param_2;
      *(__crt_multibyte_data **)(param_1 + 0x88) = p_Var2;
      LOCK();
      *(int *)p_Var2 = *(int *)p_Var2 + 1;
      UNLOCK();
    }
    __acrt_unlock(5);
  }
  else {
    p_Var2 = *(__crt_multibyte_data **)(param_1 + 0x88);
  }
  if (p_Var2 == (__crt_multibyte_data *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return p_Var2;
}

// ============================================================================
// RVA 0x235f0 | 96 bytes | __acrt_initialize_multibyte (Ghidra: __acrt_initialize_multibyte)
// ============================================================================
/* Library Function - Single Match
    __acrt_initialize_multibyte
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined8 __acrt_initialize_multibyte(void)

{
  ulonglong in_RAX;
  __acrt_ptd *p_Var1;
  
  if (DAT_18004138c == '\0') {
    DAT_180041378 = &DAT_18003f700;
    DAT_180041380 = &DAT_18003f3c0;
    DAT_180041370 = &DAT_18003f5f0;
    p_Var1 = (__acrt_ptd *)FUN_180020b80();
    in_RAX = FUN_1800232c8(-3,'\x01',p_Var1,(__crt_multibyte_data **)&DAT_180041380);
    DAT_18004138c = '\x01';
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}

// ============================================================================
// RVA 0x23650 | 28 bytes | FUN_180023650 (Ghidra: FUN_180023650)
// ============================================================================
void FUN_180023650(void)

{
  __acrt_ptd *p_Var1;
  
  p_Var1 = (__acrt_ptd *)FUN_180020b64();
  update_thread_multibyte_data_internal(p_Var1,(__crt_multibyte_data **)&DAT_180041380);
  return;
}

// ============================================================================
// RVA 0x2366c | 712 bytes | FUN_18002366c (Ghidra: FUN_18002366c)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18002366c(int param_1,longlong param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  BOOL BVar5;
  uint *puVar6;
  byte *pbVar7;
  undefined *puVar8;
  longlong lVar9;
  BYTE *pBVar10;
  ulonglong uVar11;
  byte *pbVar12;
  undefined2 *puVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  undefined1 auStack_68 [32];
  _cpinfo local_48;
  ulonglong local_30;
  
  local_30 = DAT_18003f0c0 ^ (ulonglong)auStack_68;
  local_48.MaxCharSize = 0;
  local_48.DefaultChar[0] = '\0';
  local_48.DefaultChar[1] = '\0';
  local_48.LeadByte[0] = '\0';
  local_48.LeadByte[1] = '\0';
  local_48.LeadByte[2] = '\0';
  local_48.LeadByte[3] = '\0';
  local_48.LeadByte[4] = '\0';
  local_48.LeadByte[5] = '\0';
  local_48.LeadByte[6] = '\0';
  local_48.LeadByte[7] = '\0';
  local_48.LeadByte[8] = '\0';
  local_48.LeadByte[9] = '\0';
  local_48.LeadByte[10] = '\0';
  local_48.LeadByte[0xb] = '\0';
  local_48._18_2_ = 0;
  uVar4 = getSystemCP(param_1);
  if (uVar4 == 0) {
LAB_180023904:
    FUN_180023038(param_2);
    return 0;
  }
  uVar17 = 0;
  puVar6 = &DAT_18003f810;
  uVar14 = 1;
  do {
    if (*puVar6 == uVar4) {
      FUN_18002a8d0((undefined1 (*) [32])(param_2 + 0x18),0,0x101);
      pbVar18 = &DAT_18003f800;
      lVar9 = 4;
      pbVar7 = &DAT_18003f820 + (ulonglong)uVar17 * 0x30;
      do {
        bVar2 = *pbVar7;
        pbVar12 = pbVar7;
        while ((bVar2 != 0 && (pbVar12[1] != 0))) {
          bVar2 = *pbVar12;
          uVar15 = (uint)bVar2;
          if (bVar2 <= pbVar12[1]) {
            uVar16 = (uint)bVar2;
            do {
              uVar16 = uVar16 + 1;
              if (0x100 < uVar16) break;
              uVar15 = uVar15 + 1;
              pbVar1 = (byte *)((ulonglong)uVar16 + 0x18 + param_2);
              *pbVar1 = *pbVar1 | *pbVar18;
            } while (uVar15 <= pbVar12[1]);
          }
          pbVar12 = pbVar12 + 2;
          bVar2 = *pbVar12;
        }
        pbVar7 = pbVar7 + 8;
        pbVar18 = pbVar18 + 1;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
      *(uint *)(param_2 + 4) = uVar4;
      *(undefined4 *)(param_2 + 8) = 1;
      if (uVar4 == 0x3a4) {
        puVar8 = PTR_u_ja_JP_1800326c8;
      }
      else if (uVar4 == 0x3a8) {
        puVar8 = PTR_u_zh_CN_1800326d0;
      }
      else if (uVar4 == 0x3b5) {
        puVar8 = PTR_u_ko_KR_1800326d8;
      }
      else {
        puVar8 = (undefined *)0x0;
        if (uVar4 == 0x3b6) {
          puVar8 = PTR_u_zh_TW_1800326e0;
        }
      }
      *(undefined **)(param_2 + 0x220) = puVar8;
      puVar13 = (undefined2 *)(param_2 + 0xc);
      lVar9 = 6;
      do {
        *puVar13 = *(undefined2 *)
                    (((ulonglong)uVar17 * 0x30 - param_2) + 0x18003f808 + (longlong)puVar13);
        puVar13 = puVar13 + 1;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
      goto LAB_1800238fa;
    }
    uVar17 = uVar17 + 1;
    puVar6 = puVar6 + 0xc;
  } while (uVar17 < 5);
  if ((uVar4 == 65000) || (BVar5 = IsValidCodePage(uVar4 & 0xffff), BVar5 == 0)) {
    return 0xffffffff;
  }
  if (uVar4 == 0xfde9) {
    *(undefined8 *)(param_2 + 4) = 0xfde9;
    *(undefined8 *)(param_2 + 0x220) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined2 *)(param_2 + 0x1c) = 0;
  }
  else {
    BVar5 = GetCPInfo(uVar4,&local_48);
    if (BVar5 == 0) {
      if (DAT_180041388 == 0) {
        return 0xffffffff;
      }
      goto LAB_180023904;
    }
    FUN_18002a8d0((undefined1 (*) [32])(param_2 + 0x18),0,0x101);
    *(uint *)(param_2 + 4) = uVar4;
    *(undefined8 *)(param_2 + 0x220) = 0;
    if (local_48.MaxCharSize == 2) {
      pBVar10 = local_48.LeadByte;
      bVar2 = local_48.LeadByte[0];
      while ((bVar2 != 0 && (pBVar10[1] != 0))) {
        bVar2 = *pBVar10;
        if ((uint)bVar2 <= (uint)pBVar10[1]) {
          uVar4 = (uint)bVar2;
          uVar11 = (ulonglong)(((uint)pBVar10[1] - (uint)bVar2) + 1);
          do {
            uVar4 = uVar4 + 1;
            pbVar7 = (byte *)((ulonglong)uVar4 + 0x18 + param_2);
            *pbVar7 = *pbVar7 | 4;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        pBVar10 = pBVar10 + 2;
        bVar2 = *pBVar10;
      }
      pbVar7 = (byte *)(param_2 + 0x1a);
      lVar9 = 0xfe;
      do {
        *pbVar7 = *pbVar7 | 8;
        pbVar7 = pbVar7 + 1;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
      iVar3 = *(int *)(param_2 + 4);
      if (iVar3 == 0x3a4) {
        puVar8 = PTR_u_ja_JP_1800326c8;
      }
      else if (iVar3 == 0x3a8) {
        puVar8 = PTR_u_zh_CN_1800326d0;
      }
      else if (iVar3 == 0x3b5) {
        puVar8 = PTR_u_ko_KR_1800326d8;
      }
      else if (iVar3 == 0x3b6) {
        puVar8 = PTR_u_zh_TW_1800326e0;
      }
      else {
        puVar8 = (undefined *)0x0;
      }
      *(undefined **)(param_2 + 0x220) = puVar8;
    }
    else {
      uVar14 = 0;
    }
    *(undefined4 *)(param_2 + 8) = uVar14;
  }
  puVar13 = (undefined2 *)(param_2 + 0xc);
  for (lVar9 = 6; lVar9 != 0; lVar9 = lVar9 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
LAB_1800238fa:
  FUN_1800230d0(param_2);
  return 0;
}

// ============================================================================
// RVA 0x23934 | 115 bytes | FUN_180023934 (Ghidra: FUN_180023934)
// ============================================================================
undefined8 FUN_180023934(longlong *param_1,uint param_2,uint param_3,byte param_4)

{
  undefined8 uVar1;
  longlong local_28;
  longlong *local_20;
  longlong local_18;
  char local_10;
  
  FUN_18001ccc0(&local_28,param_1);
  if (((*(byte *)((ulonglong)(param_2 & 0xff) + 0x19 + local_18) & param_4) == 0) &&
     ((param_3 == 0 || ((param_3 & *(ushort *)(*local_20 + (ulonglong)(param_2 & 0xff) * 2)) == 0)))
     ) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  if (local_10 != '\0') {
    *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
  }
  return uVar1;
}

// ============================================================================
// RVA 0x239a8 | 18 bytes | FUN_1800239a8 (Ghidra: FUN_1800239a8)
// ============================================================================
void FUN_1800239a8(uint param_1)

{
  FUN_180023934((longlong *)0x0,param_1,0,4);
  return;
}

// ============================================================================
// RVA 0x239bc | 37 bytes | FUN_1800239bc (Ghidra: FUN_1800239bc)
// ============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_1800239bc(void)

{
  DAT_1800413b0 = GetCommandLineA();
  _DAT_1800413b8 = GetCommandLineW();
  return 1;
}

// ============================================================================
// RVA 0x239e4 | 144 bytes | FUN_1800239e4 (Ghidra: FUN_1800239e4)
// ============================================================================
void FUN_1800239e4(uint param_1,ulonglong param_2)

{
  bool bVar1;
  
  if (param_1 < 0xdead) {
    if (param_1 != 0xdeac) {
      if (param_1 < 0xc434) {
        if ((((param_1 != 0xc433) && (param_1 != 0x2a)) && (param_1 != 0xc42c)) &&
           ((param_1 != 0xc42d && (param_1 != 0xc42e)))) {
          bVar1 = param_1 == 0xc431;
LAB_180023a31:
          if (!bVar1) goto LAB_180023a35;
        }
      }
      else if (param_1 != 0xc435) {
        if (param_1 == 0xd698) goto LAB_180023a6f;
        if (param_1 != 0xdeaa) {
          bVar1 = param_1 == 0xdeab;
          goto LAB_180023a31;
        }
      }
    }
  }
  else if ((((param_1 != 0xdead) && (param_1 != 0xdeae)) && (param_1 != 0xdeaf)) &&
          (((param_1 != 0xdeb0 && (param_1 != 0xdeb1)) &&
           ((param_1 != 0xdeb2 && ((param_1 != 0xdeb3 && (param_1 != 65000)))))))) {
    if (param_1 != 0xfde9) goto LAB_180023a35;
LAB_180023a6f:
    param_2 = (ulonglong)((uint)param_2 & 8);
    goto LAB_180023a35;
  }
  param_2 = 0;
LAB_180023a35:
                    /* WARNING: Could not recover jumptable at 0x000180023a35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MultiByteToWideChar(param_1,param_2);
  return;
}

// ============================================================================
// RVA 0x23a74 | 222 bytes | FUN_180023a74 (Ghidra: FUN_180023a74)
// ============================================================================
void FUN_180023a74(uint param_1,uint param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined4 *in_stack_00000040;
  
  if (param_1 < 0xdead) {
    if (param_1 != 0xdeac) {
      if (param_1 < 0xc434) {
        if ((((param_1 != 0xc433) && (param_1 != 0x2a)) && (param_1 != 0xc42c)) &&
           ((param_1 != 0xc42d && (param_1 != 0xc42e)))) {
          bVar3 = param_1 == 0xc431;
          goto LAB_180023b0a;
        }
      }
      else if ((param_1 != 0xc435) && (param_1 != 0xd698)) {
        iVar1 = param_1 - 0xdeaa;
        goto LAB_180023b05;
      }
    }
  }
  else if (((((param_1 != 0xdead) && (param_1 != 0xdeae)) && (param_1 != 0xdeaf)) &&
           ((param_1 != 0xdeb0 && (param_1 != 0xdeb1)))) &&
          ((param_1 != 0xdeb2 && (param_1 != 0xdeb3)))) {
    iVar1 = param_1 - 65000;
LAB_180023b05:
    if (iVar1 != 0) {
      bVar3 = iVar1 == 1;
LAB_180023b0a:
      if (!bVar3) {
        uVar2 = param_2 & 0xffffff7f;
        goto LAB_180023b14;
      }
    }
  }
  uVar2 = 0;
LAB_180023b14:
  if ((param_1 - 65000 < 2) && (in_stack_00000040 != (undefined4 *)0x0)) {
    *in_stack_00000040 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000180023b4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  WideCharToMultiByte(param_1,uVar2,param_3,param_4);
  return;
}

// ============================================================================
// RVA 0x23b54 | 270 bytes | FUN_180023b54 (Ghidra: FUN_180023b54)
// ============================================================================
LPVOID FUN_180023b54(void)

{
  WCHAR WVar1;
  int iVar2;
  LPWCH pWVar3;
  longlong lVar5;
  longlong lVar4;
  LPVOID pvVar6;
  undefined4 uVar7;
  WCHAR *pWVar8;
  
  pWVar3 = GetEnvironmentStringsW();
  if (pWVar3 != (LPWCH)0x0) {
    WVar1 = *pWVar3;
    pWVar8 = pWVar3;
    while (WVar1 != L'\0') {
      lVar4 = -1;
      do {
        lVar5 = lVar4;
        lVar4 = lVar5 + 1;
      } while (pWVar8[lVar4] != L'\0');
      pWVar8 = pWVar8 + lVar5 + 2;
      WVar1 = *pWVar8;
    }
    uVar7 = (undefined4)((longlong)pWVar8 + (2 - (longlong)pWVar3) >> 1);
    iVar2 = FUN_180023a74(0,0,pWVar3,uVar7);
    if (iVar2 != 0) {
      pvVar6 = _malloc_base((longlong)iVar2);
      if (pvVar6 != (LPVOID)0x0) {
        iVar2 = FUN_180023a74(0,0,pWVar3,uVar7);
        if (iVar2 == 0) {
          FUN_18001ef50(pvVar6);
          pvVar6 = (LPVOID)0x0;
        }
        else {
          FUN_18001ef50((LPVOID)0x0);
        }
        FreeEnvironmentStringsW(pWVar3);
        return pvVar6;
      }
      FUN_18001ef50((LPVOID)0x0);
    }
    FreeEnvironmentStringsW(pWVar3);
  }
  return (LPVOID)0x0;
}

// ============================================================================
// RVA 0x23c70 | 149 bytes | _recalloc_base (Ghidra: _recalloc_base)
// ============================================================================
/* Library Function - Single Match
    _recalloc_base
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

LPVOID _recalloc_base(LPVOID param_1,ulonglong param_2,ulonglong param_3)

{
  __acrt_ptd *p_Var1;
  ulonglong uVar2;
  LPVOID pvVar3;
  ulonglong uVar4;
  
  if ((param_2 == 0) || (param_3 <= 0xffffffffffffffe0 / param_2)) {
    if (param_1 == (LPVOID)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = _msize_base((longlong)param_1);
    }
    uVar4 = param_2 * param_3;
    pvVar3 = _realloc_base(param_1,uVar4);
    if ((pvVar3 != (LPVOID)0x0) && (uVar2 < uVar4)) {
      FUN_18002a8d0((undefined1 (*) [32])((longlong)pvVar3 + uVar2),0,uVar4 - uVar2);
    }
  }
  else {
    p_Var1 = FUN_18001ef2c();
    *(undefined4 *)p_Var1 = 0xc;
    pvVar3 = (LPVOID)0x0;
  }
  return pvVar3;
}

// ============================================================================
// RVA 0x23d30 | 28 bytes | FUN_180023d30 (Ghidra: FUN_180023d30)
// ============================================================================
bool FUN_180023d30(void)

{
  DAT_1800413c0 = GetProcessHeap();
  return DAT_1800413c0 != (HANDLE)0x0;
}

// ============================================================================
// RVA 0x23d88 | 126 bytes | FUN_180023d88 (Ghidra: FUN_180023d88)
// ============================================================================
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_180023d88(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  undefined8 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = param_1;
    do {
      in_RAX = (undefined8 *)0x0;
      if (((code *)*puVar1 != (code *)0x0) &&
         (in_RAX = (undefined8 *)(*(code *)*puVar1)(), (char)in_RAX == '\0')) break;
      puVar1 = puVar1 + 2;
    } while (puVar1 != param_2);
    if (puVar1 != param_2) {
      if (puVar1 != param_1) {
        puVar1 = puVar1 + -1;
        do {
          if ((puVar1[-1] != 0) && ((code *)*puVar1 != (code *)0x0)) {
            (*(code *)*puVar1)(0);
          }
          in_RAX = puVar1 + -1;
          puVar1 = puVar1 + -2;
        } while (in_RAX != param_1);
      }
      return (ulonglong)in_RAX & 0xffffffffffffff00;
    }
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}

// ============================================================================
// RVA 0x23e08 | 59 bytes | FUN_180023e08 (Ghidra: FUN_180023e08)
// ============================================================================
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_180023e08(longlong param_1,longlong param_2)

{
  undefined8 in_RAX;
  
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    in_RAX = 0;
    if (*(code **)(param_2 + -8) != (code *)0x0) {
      in_RAX = (**(code **)(param_2 + -8))(0);
    }
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}

// ============================================================================
// RVA 0x23e50 | 32 bytes | FUN_180023e50 (Ghidra: FUN_180023e50)
// ============================================================================
undefined8 FUN_180023e50(void)

{
  byte bVar1;
  
  bVar1 = (byte)DAT_18003f0c0 & 0x3f;
  return CONCAT71((int7)(DAT_18003f0c0 >> 8),
                  (DAT_1800413c8 ^ DAT_18003f0c0) >> bVar1 != 0 ||
                  (DAT_1800413c8 ^ DAT_18003f0c0) << 0x40 - bVar1 != 0);
}

// ============================================================================
// RVA 0x23e70 | 8 bytes | FUN_180023e70 (Ghidra: FUN_180023e70)
// ============================================================================
void FUN_180023e70(undefined8 param_1)

{
  DAT_1800413c8 = param_1;
  return;
}

// ============================================================================
// RVA 0x23e80 | 47 bytes | FUN_180023e80 (Ghidra: FUN_180023e80)
// ============================================================================
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_180023e80(undefined8 param_1)

{
  undefined8 uVar1;
  byte bVar2;
  code *pcVar3;
  
  bVar2 = (byte)DAT_18003f0c0 & 0x3f;
  pcVar3 = (code *)((DAT_1800413c8 ^ DAT_18003f0c0) >> bVar2 |
                   (DAT_1800413c8 ^ DAT_18003f0c0) << 0x40 - bVar2);
  if (pcVar3 == (code *)0x0) {
    return 0;
  }
  uVar1 = (*pcVar3)(param_1);
  return uVar1;
}

// ============================================================================
// RVA 0x23eb0 | 8 bytes | FUN_180023eb0 (Ghidra: FUN_180023eb0)
// ============================================================================
undefined4 FUN_180023eb0(void)

{
  return DAT_1800413d0;
}

// ============================================================================
// RVA 0x23ec0 | 43 bytes | FUN_180023ec0 (Ghidra: FUN_180023ec0)
// ============================================================================
uint FUN_180023ec0(uint param_1)

{
  uint uVar1;
  __acrt_ptd *p_Var2;
  
  if (param_1 < 2) {
    LOCK();
    UNLOCK();
    uVar1 = DAT_1800413d0;
    DAT_1800413d0 = param_1;
  }
  else {
    p_Var2 = FUN_18001ef2c();
    *(undefined4 *)p_Var2 = 0x16;
    FUN_18001ed84();
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ============================================================================
// RVA 0x23eec | 139 bytes | __acrt_add_locale_ref (Ghidra: __acrt_add_locale_ref)
// ============================================================================
/* Library Function - Single Match
    __acrt_add_locale_ref
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __acrt_add_locale_ref(longlong param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  LOCK();
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  UNLOCK();
  piVar1 = *(int **)(param_1 + 0xe0);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = *(int **)(param_1 + 0xf0);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = *(int **)(param_1 + 0xe8);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = *(int **)(param_1 + 0x100);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  puVar2 = (undefined8 *)(param_1 + 0x38);
  lVar3 = 6;
  do {
    if (((undefined *)puVar2[-2] != &DAT_18003f3b8) &&
       (piVar1 = (int *)*puVar2, piVar1 != (int *)0x0)) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    if ((puVar2[-3] != 0) && (piVar1 = (int *)puVar2[-1], piVar1 != (int *)0x0)) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    puVar2 = puVar2 + 4;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  __acrt_locale_add_lc_time_reference(*(undefined ***)(param_1 + 0x120));
  return;
}

// ============================================================================
// RVA 0x23f78 | 374 bytes | __acrt_free_locale (Ghidra: __acrt_free_locale)
// ============================================================================
/* Library Function - Single Match
    __acrt_free_locale
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __acrt_free_locale(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  if ((((*(undefined ***)(param_1 + 0xf8) != (undefined **)0x0) &&
       (*(undefined ***)(param_1 + 0xf8) != &PTR_DAT_18003f910)) &&
      (*(int **)(param_1 + 0xe0) != (int *)0x0)) && (**(int **)(param_1 + 0xe0) == 0)) {
    piVar1 = *(int **)(param_1 + 0xf0);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      FUN_18001ef50(piVar1);
      __acrt_locale_free_monetary(*(longlong *)(param_1 + 0xf8));
    }
    piVar1 = *(int **)(param_1 + 0xe8);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      FUN_18001ef50(piVar1);
      __acrt_locale_free_numeric(*(longlong **)(param_1 + 0xf8));
    }
    FUN_18001ef50(*(LPVOID *)(param_1 + 0xe0));
    FUN_18001ef50(*(LPVOID *)(param_1 + 0xf8));
  }
  if ((*(int **)(param_1 + 0x100) != (int *)0x0) && (**(int **)(param_1 + 0x100) == 0)) {
    FUN_18001ef50((LPVOID)(*(longlong *)(param_1 + 0x108) + -0xfe));
    FUN_18001ef50((LPVOID)(*(longlong *)(param_1 + 0x110) + -0x80));
    FUN_18001ef50((LPVOID)(*(longlong *)(param_1 + 0x118) + -0x80));
    FUN_18001ef50(*(LPVOID *)(param_1 + 0x100));
  }
  __acrt_locale_free_lc_time_if_unreferenced(*(undefined ***)(param_1 + 0x120));
  puVar3 = (undefined8 *)(param_1 + 0x128);
  lVar2 = 6;
  puVar4 = (undefined8 *)(param_1 + 0x38);
  do {
    if ((((undefined *)puVar4[-2] != &DAT_18003f3b8) &&
        (piVar1 = (int *)*puVar4, piVar1 != (int *)0x0)) && (*piVar1 == 0)) {
      FUN_18001ef50(piVar1);
      FUN_18001ef50((LPVOID)*puVar3);
    }
    if (((puVar4[-3] != 0) && (piVar1 = (int *)puVar4[-1], piVar1 != (int *)0x0)) && (*piVar1 == 0))
    {
      FUN_18001ef50(piVar1);
    }
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 4;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  FUN_18001ef50((LPVOID)param_1);
  return;
}

// ============================================================================
// RVA 0x240f0 | 39 bytes | __acrt_locale_add_lc_time_reference (Ghidra: __acrt_locale_add_lc_time_reference)
// ============================================================================
/* Library Function - Single Match
    __acrt_locale_add_lc_time_reference
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

int __acrt_locale_add_lc_time_reference(undefined **param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 == (undefined **)0x0) || (param_1 == &PTR_DAT_1800310f0)) {
    return 0x7fffffff;
  }
  LOCK();
  piVar1 = (int *)((longlong)param_1 + 0x15c);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// ============================================================================
// RVA 0x24118 | 55 bytes | __acrt_locale_free_lc_time_if_unreferenced (Ghidra: __acrt_locale_free_lc_time_if_unreferenced)
// ============================================================================
/* Library Function - Single Match
    __acrt_locale_free_lc_time_if_unreferenced
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __acrt_locale_free_lc_time_if_unreferenced(undefined **param_1)

{
  if (((param_1 != (undefined **)0x0) && (param_1 != &PTR_DAT_1800310f0)) &&
     (*(int *)((longlong)param_1 + 0x15c) == 0)) {
    __acrt_locale_free_time(param_1);
    FUN_18001ef50(param_1);
  }
  return;
}

// ============================================================================
// RVA 0x24150 | 37 bytes | __acrt_locale_release_lc_time_reference (Ghidra: __acrt_locale_release_lc_time_reference)
// ============================================================================
/* Library Function - Single Match
    __acrt_locale_release_lc_time_reference
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

int __acrt_locale_release_lc_time_reference(undefined **param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 == (undefined **)0x0) || (param_1 == &PTR_DAT_1800310f0)) {
    return 0x7fffffff;
  }
  LOCK();
  piVar1 = (int *)((longlong)param_1 + 0x15c);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  return iVar2 + -1;
}

// ============================================================================
// RVA 0x24178 | 168 bytes | __acrt_release_locale_ref (Ghidra: __acrt_release_locale_ref)
// ============================================================================
/* Library Function - Single Match
    __acrt_release_locale_ref
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __acrt_release_locale_ref(longlong param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  if (param_1 != 0) {
    LOCK();
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    UNLOCK();
    piVar1 = *(int **)(param_1 + 0xe0);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = *(int **)(param_1 + 0xf0);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = *(int **)(param_1 + 0xe8);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = *(int **)(param_1 + 0x100);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    puVar2 = (undefined8 *)(param_1 + 0x38);
    lVar3 = 6;
    do {
      if (((undefined *)puVar2[-2] != &DAT_18003f3b8) &&
         (piVar1 = (int *)*puVar2, piVar1 != (int *)0x0)) {
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      if ((puVar2[-3] != 0) && (piVar1 = (int *)puVar2[-1], piVar1 != (int *)0x0)) {
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      puVar2 = puVar2 + 4;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    __acrt_locale_release_lc_time_reference(*(undefined ***)(param_1 + 0x120));
  }
  return;
}

// ============================================================================
// RVA 0x24220 | 109 bytes | __acrt_update_thread_locale_data (Ghidra: __acrt_update_thread_locale_data)
// ============================================================================
/* Library Function - Single Match
    __acrt_update_thread_locale_data
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined ** __acrt_update_thread_locale_data(void)

{
  longlong lVar1;
  undefined **ppuVar2;
  
  lVar1 = FUN_180020b64();
  if (((DAT_18003f900 & *(uint *)(lVar1 + 0x3a8)) == 0) ||
     (ppuVar2 = *(undefined ***)(lVar1 + 0x90), ppuVar2 == (undefined **)0x0)) {
    __acrt_lock(4);
    ppuVar2 = _updatetlocinfoEx_nolock((longlong *)(lVar1 + 0x90),DAT_180040c18);
    __acrt_unlock(4);
    if (ppuVar2 == (undefined **)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  return ppuVar2;
}

// ============================================================================
// RVA 0x24290 | 101 bytes | _updatetlocinfoEx_nolock (Ghidra: _updatetlocinfoEx_nolock)
// ============================================================================
/* Library Function - Single Match
    _updatetlocinfoEx_nolock
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined ** _updatetlocinfoEx_nolock(longlong *param_1,undefined **param_2)

{
  undefined **ppuVar1;
  
  if ((param_2 == (undefined **)0x0) || (param_1 == (longlong *)0x0)) {
    param_2 = (undefined **)0x0;
  }
  else {
    ppuVar1 = (undefined **)*param_1;
    if (ppuVar1 != param_2) {
      *param_1 = (longlong)param_2;
      __acrt_add_locale_ref((longlong)param_2);
      if (((ppuVar1 != (undefined **)0x0) &&
          (__acrt_release_locale_ref((longlong)ppuVar1), *(int *)(ppuVar1 + 2) == 0)) &&
         (ppuVar1 != &PTR_DAT_18003f250)) {
        __acrt_free_locale((longlong)ppuVar1);
      }
    }
  }
  return param_2;
}

// ============================================================================
// RVA 0x242f8 | 208 bytes | FUN_1800242f8 (Ghidra: FUN_1800242f8)
// ============================================================================
bool FUN_1800242f8(char *param_1,char *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  
  if (param_5 == 0) {
    return '4' < *param_2;
  }
  iVar1 = fegetround();
  if (iVar1 != 0) {
    if (iVar1 == 0x200) {
      if (param_4 != 0) {
        for (; *param_2 == '0'; param_2 = param_2 + 1) {
        }
        if (*param_2 == '\0') {
          return false;
        }
      }
      if (param_3 != 0x2d) {
        return true;
      }
    }
    else {
      if (iVar1 != 0x100) {
        return false;
      }
      if (param_4 != 0) {
        for (; *param_2 == '0'; param_2 = param_2 + 1) {
        }
        if (*param_2 == '\0') {
          return false;
        }
      }
      if (param_3 == 0x2d) {
        return true;
      }
    }
    return false;
  }
  if ('5' < *param_2) {
    return true;
  }
  if (*param_2 < '5') {
    return false;
  }
  pcVar2 = param_2;
  if (param_4 == 0) {
    return true;
  }
  do {
    pcVar2 = pcVar2 + 1;
  } while (*pcVar2 == '0');
  if (*pcVar2 != '\0') {
    return true;
  }
  if (param_2 == param_1) {
    return false;
  }
  return (bool)(param_2[-1] & 1);
}

// ============================================================================
// RVA 0x243c8 | 272 bytes | FUN_1800243c8 (Ghidra: FUN_1800243c8)
// ============================================================================
undefined4
FUN_1800243c8(char *param_1,ulonglong param_2,int param_3,int *param_4,int param_5,int param_6,
             longlong *param_7)

{
  char *pcVar1;
  longlong lVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  longlong lVar9;
  
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    *param_1 = '\0';
    iVar5 = 0;
    if (0 < param_3) {
      iVar5 = param_3;
    }
    if (param_2 <= (ulonglong)(longlong)(iVar5 + 1)) {
      uVar7 = 0x22;
      goto LAB_1800243ec;
    }
    if (param_4 != (int *)0x0) {
      pcVar1 = *(char **)(param_4 + 2);
      *param_1 = '0';
      pcVar6 = pcVar1;
      pcVar8 = param_1;
      while( true ) {
        pcVar8 = pcVar8 + 1;
        if (param_3 < 1) break;
        cVar3 = *pcVar6;
        if (cVar3 == '\0') {
          cVar3 = '0';
        }
        else {
          pcVar6 = pcVar6 + 1;
        }
        *pcVar8 = cVar3;
        param_3 = param_3 + -1;
      }
      *pcVar8 = '\0';
      if ((-1 < param_3) && (bVar4 = FUN_1800242f8(pcVar1,pcVar6,*param_4,param_5,param_6), bVar4))
      {
        while( true ) {
          pcVar8 = pcVar8 + -1;
          if (*pcVar8 != '9') break;
          *pcVar8 = '0';
        }
        *pcVar8 = *pcVar8 + '\x01';
      }
      if (*param_1 == '1') {
        param_4[1] = param_4[1] + 1;
      }
      else {
        lVar2 = -1;
        do {
          lVar9 = lVar2;
          lVar2 = lVar9 + 1;
        } while (param_1[lVar9 + 2] != '\0');
        FUN_18002a220((undefined8 *)param_1,(undefined8 *)(param_1 + 1),lVar9 + 2);
      }
      return 0;
    }
  }
  uVar7 = 0x16;
LAB_1800243ec:
  *(undefined4 *)((longlong)param_7 + 0x2c) = uVar7;
  *(undefined1 *)(param_7 + 6) = 1;
  FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_7);
  return uVar7;
}

// ============================================================================
// RVA 0x244e0 | 1164 bytes | FUN_1800244e0 (Ghidra: FUN_1800244e0)
// ============================================================================
ulonglong FUN_1800244e0(uint *param_1,uint *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint *puVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  byte local_res8;
  uint local_res18;
  undefined8 local_238;
  ulonglong local_228;
  undefined1 local_214 [468];
  
  if ((*param_1 == 0) || (uVar4 = *param_2, uVar4 == 0)) {
    return 0;
  }
  uVar14 = *param_1 - 1;
  uVar15 = (ulonglong)uVar14;
  uVar13 = uVar4 - 1;
  if (uVar13 == 0) {
    uVar4 = param_2[1];
    if (uVar4 == 1) {
      uVar4 = param_1[1];
      *param_1 = 0;
      memcpy_s(param_1 + 1,0x1cc,local_214,0);
      return (ulonglong)uVar4;
    }
    if (uVar14 == 0) {
      uVar13 = param_1[1];
      *param_1 = 0;
      memcpy_s(param_1 + 1,0x1cc,local_214,0);
      uVar14 = uVar13 % uVar4;
      param_1[1] = uVar14;
      *param_1 = (uint)(uVar14 != 0);
      return (ulonglong)uVar13 / (ulonglong)uVar4;
    }
    uVar9 = 0;
    uVar16 = 0;
    uVar13 = 0;
    while (uVar14 != 0xffffffff) {
      lVar6 = uVar15 + 1;
      uVar14 = (int)uVar15 - 1;
      uVar15 = (ulonglong)uVar14;
      uVar2 = (ulonglong)param_1[lVar6] | uVar16 << 0x20;
      uVar16 = uVar2 % (ulonglong)uVar4;
      uVar13 = (uint)uVar16;
      uVar9 = (uVar9 << 0x20) + (uVar2 / uVar4 & 0xffffffff);
    }
    *param_1 = 0;
    memcpy_s(param_1 + 1,0x1cc,local_214,0);
    param_1[1] = uVar13;
    param_1[2] = 0;
    *param_1 = 1;
    return uVar9;
  }
  if (uVar14 < uVar13) {
    return 0;
  }
  lVar6 = (longlong)(int)uVar14;
  iVar10 = uVar14 - uVar13;
  lVar8 = (longlong)iVar10;
  if (lVar8 <= lVar6) {
    puVar5 = param_1 + lVar6 + 1;
    uVar12 = uVar14;
    do {
      if (*(uint *)((longlong)param_2 + (lVar8 * -4 - (longlong)param_1) + (longlong)puVar5) !=
          *puVar5) {
        if (param_1[(longlong)(int)uVar12 + 1] <= param_2[(longlong)(int)(uVar12 - iVar10) + 1])
        goto LAB_18002466b;
        break;
      }
      uVar12 = uVar12 - 1;
      lVar6 = lVar6 + -1;
      puVar5 = puVar5 + -1;
    } while (lVar8 <= lVar6);
  }
  iVar10 = iVar10 + 1;
LAB_18002466b:
  if (iVar10 == 0) {
    return 0;
  }
  uVar13 = param_2[(ulonglong)uVar13 + 1];
  local_res18 = param_2[(ulonglong)(uVar4 - 2) + 1];
  iVar7 = 0x1f;
  if (uVar13 != 0) {
    for (; uVar13 >> iVar7 == 0; iVar7 = iVar7 + -1) {
    }
  }
  if (uVar13 == 0) {
    iVar7 = 0x20;
    local_res8 = 0;
  }
  else {
    iVar7 = 0x1f - iVar7;
    local_res8 = 0x20 - (char)iVar7;
    if (iVar7 == 0) goto LAB_180024702;
  }
  uVar12 = local_res18 >> (local_res8 & 0x1f);
  local_res18 = local_res18 << ((byte)iVar7 & 0x1f);
  uVar13 = uVar12 | uVar13 << ((byte)iVar7 & 0x1f);
  if (2 < uVar4) {
    local_res18 = local_res18 | param_2[(ulonglong)(uVar4 - 3) + 1] >> (local_res8 & 0x1f);
  }
LAB_180024702:
  iVar10 = iVar10 + -1;
  local_228 = 0;
  uVar9 = 0;
  if (-1 < iVar10) {
    uVar16 = (ulonglong)uVar13;
    uVar13 = iVar10 + uVar4;
    do {
      if ((uint)uVar15 < uVar13) {
        uVar14 = 0;
      }
      else {
        uVar14 = param_1[(ulonglong)uVar13 + 1];
      }
      uVar12 = param_1[(ulonglong)(uVar13 - 2) + 1];
      uVar9 = (ulonglong)uVar12;
      local_238 = CONCAT44(uVar14,param_1[(ulonglong)(uVar13 - 1) + 1]);
      if (iVar7 != 0) {
        local_238 = (ulonglong)(uVar12 >> (local_res8 & 0x3f)) | local_238 << ((byte)iVar7 & 0x3f);
        uVar12 = uVar12 << ((byte)iVar7 & 0x1f);
        uVar9 = (ulonglong)uVar12;
        if (2 < uVar13) {
          uVar9 = (ulonglong)(uVar12 | param_1[(ulonglong)(uVar13 - 3) + 1] >> (local_res8 & 0x1f));
        }
      }
      uVar2 = local_238 / uVar16;
      local_238 = local_238 % uVar16;
      if (0xffffffff < uVar2) {
        lVar6 = uVar2 - 0xffffffff;
        uVar2 = 0xffffffff;
        local_238 = local_238 + lVar6 * uVar16;
      }
      if (local_238 < 0x100000000) {
        uVar3 = local_res18 * uVar2;
        do {
          if (uVar3 <= (local_238 << 0x20 | uVar9)) break;
          uVar2 = uVar2 - 1;
          uVar3 = uVar3 - local_res18;
          local_238 = local_238 + uVar16;
        } while (local_238 < 0x100000000);
      }
      if (uVar2 != 0) {
        uVar15 = 0;
        uVar12 = 0;
        if (uVar4 != 0) {
          puVar5 = param_2;
          do {
            puVar5 = puVar5 + 1;
            uVar15 = uVar15 + *puVar5 * uVar2;
            uVar1 = uVar12 + iVar10;
            uVar9 = uVar15 >> 0x20;
            uVar11 = (uint)uVar15;
            uVar15 = uVar9 + 1;
            if (uVar11 <= param_1[(ulonglong)uVar1 + 1]) {
              uVar15 = uVar9;
            }
            uVar12 = uVar12 + 1;
            param_1[(ulonglong)uVar1 + 1] = param_1[(ulonglong)uVar1 + 1] - uVar11;
          } while (uVar12 < uVar4);
        }
        if (uVar14 < uVar15) {
          uVar14 = 0;
          if (uVar4 != 0) {
            uVar15 = 0;
            puVar5 = param_2;
            do {
              puVar5 = puVar5 + 1;
              uVar12 = uVar14 + iVar10;
              uVar14 = uVar14 + 1;
              uVar15 = uVar15 + param_1[(ulonglong)uVar12 + 1] + (ulonglong)*puVar5;
              param_1[(ulonglong)uVar12 + 1] = (uint)uVar15;
              uVar15 = uVar15 >> 0x20;
            } while (uVar14 < uVar4);
          }
          uVar2 = uVar2 - 1;
        }
        uVar15 = (ulonglong)(uVar13 - 1);
      }
      uVar14 = (uint)uVar15;
      uVar13 = uVar13 - 1;
      uVar9 = (local_228 << 0x20) + (uVar2 & 0xffffffff);
      iVar10 = iVar10 + -1;
      local_228 = uVar9;
    } while (-1 < iVar10);
  }
  uVar14 = uVar14 + 1;
  uVar4 = uVar14;
  if (uVar14 < *param_1) {
    do {
      uVar15 = (ulonglong)uVar4;
      uVar4 = uVar4 + 1;
      param_1[uVar15 + 1] = 0;
    } while (uVar4 < *param_1);
  }
  *param_1 = uVar14;
  while ((uVar14 != 0 && (uVar14 = uVar14 - 1, param_1[(ulonglong)uVar14 + 1] == 0))) {
    *param_1 = uVar14;
  }
  return uVar9;
}

// ============================================================================
// RVA 0x2496c | 4734 bytes | FUN_18002496c (Ghidra: FUN_18002496c)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_18002496c(ulonglong param_1,int param_2,uint param_3,undefined4 *param_4,char *param_5,
             longlong param_6)

{
  uint *puVar1;
  byte bVar2;
  sbyte sVar3;
  undefined4 uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  __acrt_ptd *p_Var8;
  longlong lVar9;
  byte bVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  char *pcVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  char *pcVar21;
  ulonglong uVar22;
  uint uVar23;
  rsize_t _MaxCount;
  uint uVar24;
  uint uVar25;
  undefined8 uVar26;
  bool bVar27;
  double dVar28;
  undefined1 auStackY_828 [32];
  uint local_7f8;
  uint local_7f0;
  uint local_7ec;
  undefined8 local_7e8;
  uint local_7e0;
  uint local_7dc;
  uint local_7d8 [2];
  uint local_7d0;
  uint local_7cc;
  uint *local_7c8;
  ulonglong local_7c0;
  char local_7b8;
  uint *local_7b0;
  char *local_7a8;
  undefined4 *local_7a0;
  uint local_798;
  undefined8 local_794;
  uint local_5c8;
  uint local_5c4 [115];
  uint local_3f8;
  uint local_3f4 [115];
  uint local_228;
  uint local_224 [115];
  ulonglong local_58;
  
  local_58 = DAT_18003f0c0 ^ (ulonglong)auStackY_828;
  local_7a8 = param_5;
  local_7dc = param_3;
  local_7a0 = param_4;
  FUN_180028460((uint *)&local_7c0);
  uVar26 = 1;
  local_7b8 = ((byte)local_7c0 & 0x1f) != 0x1f;
  if ((bool)local_7b8) {
    FUN_1800284f0(&local_7c0);
  }
  *(char **)(param_4 + 2) = param_5;
  uVar4 = 0x20;
  if ((longlong)param_1 < 0) {
    uVar4 = 0x2d;
  }
  local_7d8[0] = 0;
  *param_4 = uVar4;
  FUN_1800283f0(local_7d8,0,0);
  uVar6 = param_1 >> 0x34 & 0x7ff;
  if (uVar6 == 0) {
    if (((param_1 & 0xfffffffffffff) != 0) && ((local_7d8[0] & 0x1000000) == 0)) goto LAB_180024b0e;
    param_4[1] = 0;
    pcVar21 = "0";
  }
  else {
    if (uVar6 != 0x7ff) {
LAB_180024b0e:
      local_7ec = 0;
      local_7cc = 0x8001f;
      FUN_1800283f0(&local_7d0,0,0);
      FUN_1800283f0(&local_7ec,0x8001f,local_7cc);
      local_7ec = param_2 + 1;
      uVar22 = (param_1 & 0x7fffffffffffffff) >> 0x34;
      uVar6 = (-(ulonglong)(uVar22 != 0) & 0x10000000000000) + (param_1 & 0xfffffffffffff);
      uVar25 = (2 - (uint)(uVar22 != 0)) + (uint)((param_1 & 0x7fffffffffffffff) >> 0x34);
      FUN_180028620();
      dVar28 = FUN_180028550();
      uVar5 = -(uint)(((int)dVar28 + 0x80000001U & 0xfffffffe) != 0) & (int)dVar28;
      uVar18 = (uint)(uVar6 >> 0x20);
      local_794 = uVar6;
      uVar23 = (uint)(uVar18 != 0);
      uVar16 = uVar23 + 1;
      if (uVar25 < 0x434) {
        if (uVar25 == 0x36) {
LAB_180024fa4:
          local_7e8 = (uint *)((ulonglong)local_7e8._4_4_ << 0x20);
          puVar1 = (uint *)((longlong)&local_794 + (ulonglong)(-(uint)(uVar18 != 0) & 4));
          iVar12 = 0x1f;
          bVar27 = *puVar1 == 0;
          if (!bVar27) {
            for (; *puVar1 >> iVar12 == 0; iVar12 = iVar12 + -1) {
            }
          }
          if (bVar27) {
            iVar12 = 0;
          }
          else {
            iVar12 = iVar12 + 1;
          }
          uVar23 = (iVar12 == 0x20) + uVar16;
          if (uVar23 < 0x74) {
            uVar18 = uVar23 - 1;
            if (uVar23 - 1 != 0xffffffff) {
              while( true ) {
                uVar24 = uVar18 - 1;
                if (uVar18 < uVar16) {
                  iVar12 = *(int *)((longlong)&local_794 + (ulonglong)uVar18 * 4);
                }
                else {
                  iVar12 = 0;
                }
                if (uVar24 < uVar16) {
                  uVar13 = *(uint *)((longlong)&local_794 + (ulonglong)uVar24 * 4);
                }
                else {
                  uVar13 = 0;
                }
                *(uint *)((longlong)&local_794 + (ulonglong)uVar18 * 4) =
                     uVar13 >> 0x1f | iVar12 * 2;
                if (uVar24 == 0xffffffff) break;
                uVar18 = uVar24;
              }
            }
          }
          else {
            uVar23 = 0;
          }
          uVar16 = 0x435 - uVar25 >> 5;
          local_798 = uVar23;
          FUN_18002a8d0((undefined1 (*) [32])local_3f4,0,(ulonglong)uVar16 * 4);
          local_3f4[uVar16] = 1 << ((byte)(0x435 - uVar25) & 0x1f);
        }
        else {
          local_3f4[1] = 0x100000;
          local_3f4[0] = 0;
          local_3f8 = 2;
          if (uVar18 == 0) goto LAB_180024fa4;
          uVar6 = 0;
          do {
            if (local_3f4[uVar6] != *(uint *)((longlong)&local_794 + uVar6 * 4)) goto LAB_180024fa4;
            uVar23 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar23;
          } while (uVar23 != 2);
          local_7e8 = (uint *)((ulonglong)local_7e8._4_4_ << 0x20);
          iVar12 = 0x1f;
          if (uVar18 != 0) {
            for (; uVar18 >> iVar12 == 0; iVar12 = iVar12 + -1) {
            }
          }
          if (uVar18 == 0) {
            iVar12 = 0;
          }
          else {
            iVar12 = iVar12 + 1;
          }
          local_798 = (0x20U - iVar12 < 2) + uVar16;
          if (local_798 < 0x74) {
            uVar23 = local_798 - 1;
            if (local_798 - 1 != 0xffffffff) {
              while( true ) {
                uVar18 = uVar23 - 1;
                if (uVar23 < uVar16) {
                  iVar12 = *(int *)((longlong)&local_794 + (ulonglong)uVar23 * 4);
                }
                else {
                  iVar12 = 0;
                }
                if (uVar18 < uVar16) {
                  uVar24 = *(uint *)((longlong)&local_794 + (ulonglong)uVar18 * 4);
                }
                else {
                  uVar24 = 0;
                }
                *(uint *)((longlong)&local_794 + (ulonglong)uVar23 * 4) =
                     uVar24 >> 0x1e | iVar12 * 4;
                if (uVar18 == 0xffffffff) break;
                uVar23 = uVar18;
              }
            }
          }
          else {
            local_3f8 = 0;
            local_798 = 0;
            memcpy_s(&local_794,0x1cc,local_3f4,0);
          }
          uVar23 = local_798;
          uVar16 = 0x436 - uVar25 >> 5;
          FUN_18002a8d0((undefined1 (*) [32])local_3f4,0,(ulonglong)uVar16 * 4);
          local_3f4[uVar16] = 1 << ((byte)(0x436 - uVar25) & 0x1f);
        }
        local_3f8 = uVar16 + 1;
        _MaxCount = (ulonglong)local_3f8 << 2;
      }
      else {
        local_3f4[1] = 0x100000;
        local_3f4[0] = 0;
        local_3f8 = 2;
        if (uVar18 == 0) {
LAB_180024d65:
          local_7e8 = (uint *)((ulonglong)local_7e8._4_4_ << 0x20);
          uVar24 = uVar25 - 0x433 & 0x1f;
          uVar25 = uVar25 - 0x433 >> 5;
          sVar3 = (sbyte)uVar24;
          bVar10 = 0x20 - sVar3;
          uVar18 = (int)(1L << (bVar10 & 0x3f)) - 1;
          puVar1 = (uint *)((longlong)&local_794 + (ulonglong)uVar23 * 4);
          iVar12 = 0x1f;
          bVar27 = *puVar1 == 0;
          if (!bVar27) {
            for (; *puVar1 >> iVar12 == 0; iVar12 = iVar12 + -1) {
            }
          }
          if (bVar27) {
            iVar12 = 0;
          }
          else {
            iVar12 = iVar12 + 1;
          }
          if ((uVar16 + uVar25 < 0x74) &&
             (local_798 = (0x20U - iVar12 < uVar24) + uVar16 + uVar25, local_798 < 0x74)) {
            uVar23 = local_798;
            while (uVar23 = uVar23 - 1, uVar23 != uVar25 - 1) {
              uVar24 = uVar23 - uVar25;
              if (uVar24 < uVar16) {
                uVar13 = *(uint *)((longlong)&local_794 + (ulonglong)uVar24 * 4);
              }
              else {
                uVar13 = 0;
              }
              if (uVar24 - 1 < uVar16) {
                uVar24 = *(uint *)((longlong)&local_794 + (ulonglong)(uVar24 - 1) * 4);
              }
              else {
                uVar24 = 0;
              }
              *(uint *)((longlong)&local_794 + (ulonglong)uVar23 * 4) =
                   (uVar24 & ~uVar18) >> (bVar10 & 0x1f) | (uVar13 & uVar18) << sVar3;
            }
            uVar6 = 0;
            if (uVar25 != 0) {
              do {
                *(undefined4 *)((longlong)&local_794 + uVar6 * 4) = 0;
                uVar23 = (int)uVar6 + 1;
                uVar6 = (ulonglong)uVar23;
              } while (uVar23 != uVar25);
            }
          }
          else {
            local_3f8 = 0;
            local_798 = 0;
            memcpy_s(&local_794,0x1cc,local_3f4,0);
          }
          local_3f4[0] = 2;
        }
        else {
          uVar6 = 0;
          do {
            if (local_3f4[uVar6] != *(uint *)((longlong)&local_794 + uVar6 * 4)) goto LAB_180024d65;
            uVar18 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar18;
          } while (uVar18 != 2);
          local_7e8 = (uint *)((ulonglong)local_7e8._4_4_ << 0x20);
          uVar24 = uVar25 - 0x432 & 0x1f;
          uVar25 = uVar25 - 0x432 >> 5;
          sVar3 = (sbyte)uVar24;
          bVar10 = 0x20 - sVar3;
          uVar18 = (int)(1L << (bVar10 & 0x3f)) - 1;
          puVar1 = (uint *)((longlong)&local_794 + (ulonglong)uVar23 * 4);
          iVar12 = 0x1f;
          bVar27 = *puVar1 == 0;
          if (!bVar27) {
            for (; *puVar1 >> iVar12 == 0; iVar12 = iVar12 + -1) {
            }
          }
          if (bVar27) {
            iVar12 = 0;
          }
          else {
            iVar12 = iVar12 + 1;
          }
          if ((uVar16 + uVar25 < 0x74) &&
             (local_798 = (0x20U - iVar12 < uVar24) + uVar16 + uVar25, local_798 < 0x74)) {
            uVar23 = local_798;
            while (uVar23 = uVar23 - 1, uVar23 != uVar25 - 1) {
              uVar24 = uVar23 - uVar25;
              if (uVar24 < uVar16) {
                uVar13 = *(uint *)((longlong)&local_794 + (ulonglong)uVar24 * 4);
              }
              else {
                uVar13 = 0;
              }
              if (uVar24 - 1 < uVar16) {
                uVar24 = *(uint *)((longlong)&local_794 + (ulonglong)(uVar24 - 1) * 4);
              }
              else {
                uVar24 = 0;
              }
              *(uint *)((longlong)&local_794 + (ulonglong)uVar23 * 4) =
                   (uVar24 & ~uVar18) >> (bVar10 & 0x1f) | (uVar13 & uVar18) << sVar3;
            }
            uVar6 = 0;
            if (uVar25 != 0) {
              do {
                *(undefined4 *)((longlong)&local_794 + uVar6 * 4) = 0;
                uVar23 = (int)uVar6 + 1;
                uVar6 = (ulonglong)uVar23;
              } while (uVar23 != uVar25);
            }
          }
          else {
            local_3f8 = 0;
            local_798 = 0;
            memcpy_s(&local_794,0x1cc,local_3f4,0);
          }
          local_3f4[0] = 4;
        }
        local_3f4[1] = 0;
        _MaxCount = 4;
        local_3f8 = 1;
        uVar23 = local_798;
      }
      uVar26 = 1;
      local_5c8 = local_3f8;
      memcpy_s(local_5c4,0x1cc,local_3f4,_MaxCount);
      if ((int)uVar5 < 0) {
        uVar16 = -uVar5;
        local_7e8 = (uint *)CONCAT44(local_7e8._4_4_,uVar16);
        local_7f0 = uVar16 / 10;
        if (local_7f0 != 0) {
          do {
            local_7e0 = local_7f0;
            if (0x26 < local_7f0) {
              local_7e0 = 0x26;
            }
            uVar16 = local_7e0 - 1;
            bVar10 = (&DAT_180033042)[(ulonglong)uVar16 * 4];
            bVar2 = (&DAT_180033043)[(ulonglong)uVar16 * 4];
            local_3f8 = (uint)bVar2 + (uint)bVar10;
            FUN_18002a8d0((undefined1 (*) [32])local_3f4,0,(ulonglong)bVar10 * 4);
            FUN_18002a220((undefined8 *)(local_3f4 + bVar10),
                          (undefined8 *)
                          (&DAT_180032730 +
                          (ulonglong)*(ushort *)(&DAT_180033040 + (ulonglong)uVar16 * 4) * 4),
                          (ulonglong)bVar2 << 2);
            if (local_3f8 < 2) {
              uVar6 = (ulonglong)local_3f4[0];
              if (local_3f4[0] == 0) {
LAB_1800255f1:
                local_798 = 0;
LAB_1800255f4:
                uVar23 = local_798;
                goto LAB_1800258b7;
              }
              if ((local_3f4[0] == 1) || (uVar23 == 0)) goto LAB_1800258b7;
              uVar22 = 0;
              uVar15 = 0;
              do {
                uVar14 = *(uint *)((longlong)&local_794 + uVar15 * 4) * uVar6 + uVar22;
                *(int *)((longlong)&local_794 + uVar15 * 4) = (int)uVar14;
                uVar22 = uVar14 >> 0x20;
                iVar12 = (int)(uVar14 >> 0x20);
                uVar16 = (int)uVar15 + 1;
                uVar15 = (ulonglong)uVar16;
              } while (uVar16 != uVar23);
LAB_18002563b:
              if (iVar12 == 0) goto LAB_1800258b3;
              if (local_798 < 0x73) {
                *(int *)((longlong)&local_794 + (ulonglong)local_798 * 4) = iVar12;
                local_798 = local_798 + 1;
                goto LAB_1800255f4;
              }
              uVar23 = 0;
              local_798 = 0;
              bVar27 = false;
            }
            else {
              if (uVar23 < 2) {
                uVar16 = (uint)local_794;
                uVar6 = local_794 & 0xffffffff;
                uVar22 = (ulonglong)local_3f8 * 4;
                local_798 = local_3f8;
                if ((ulonglong)local_3f8 != 0) {
                  if (uVar22 < 0x1cd) {
                    FUN_18002a220(&local_794,(undefined8 *)local_3f4,uVar22);
                  }
                  else {
                    FUN_18002a8d0((undefined1 (*) [32])&local_794,0,0x1cc);
                    p_Var8 = FUN_18001ef2c();
                    *(undefined4 *)p_Var8 = 0x22;
                    FUN_18001ed84();
                  }
                }
                if (uVar16 == 0) goto LAB_1800255f1;
                uVar23 = local_798;
                if ((uVar16 != 1) && (local_798 != 0)) {
                  uVar22 = 0;
                  uVar15 = 0;
                  do {
                    uVar14 = *(uint *)((longlong)&local_794 + uVar15 * 4) * uVar6 + uVar22;
                    *(int *)((longlong)&local_794 + uVar15 * 4) = (int)uVar14;
                    uVar22 = uVar14 >> 0x20;
                    iVar12 = (int)(uVar14 >> 0x20);
                    uVar23 = (int)uVar15 + 1;
                    uVar15 = (ulonglong)uVar23;
                  } while (uVar23 != local_798);
                  goto LAB_18002563b;
                }
              }
              else {
                local_7b0 = local_3f4;
                local_7c8 = (uint *)&local_794;
                if (local_3f8 < uVar23) {
                  uVar16 = uVar23;
                  uVar23 = local_3f8;
                }
                else {
                  uVar16 = local_3f8;
                  local_7c8 = local_3f4;
                  local_7b0 = (uint *)&local_794;
                }
                uVar22 = 0;
                uVar6 = 0;
                local_228 = 0;
                if (uVar23 != 0) {
                  do {
                    uVar18 = local_7b0[uVar6];
                    iVar12 = (int)uVar6;
                    if (uVar18 == 0) {
                      if (iVar12 == (int)uVar22) {
                        local_224[uVar6] = 0;
                        uVar22 = (ulonglong)(iVar12 + 1U);
                        local_228 = iVar12 + 1U;
                      }
                    }
                    else {
                      uVar15 = 0;
                      if (uVar16 != 0) {
                        do {
                          iVar20 = (int)uVar6;
                          uVar14 = uVar6;
                          if (iVar20 == 0x73) break;
                          if (iVar20 == (int)uVar22) {
                            local_224[uVar6] = 0;
                            local_228 = iVar20 + 1;
                          }
                          uVar14 = (ulonglong)(iVar20 + 1U);
                          uVar15 = (ulonglong)local_7c8[(uint)(iVar20 + -iVar12)] *
                                   (ulonglong)uVar18 + uVar15 + (ulonglong)local_224[uVar6];
                          local_224[uVar6] = (uint)uVar15;
                          uVar22 = (ulonglong)local_228;
                          uVar15 = uVar15 >> 0x20;
                          uVar6 = uVar14;
                        } while (iVar20 + 1U + -iVar12 != uVar16);
                        uVar18 = (uint)uVar15;
                        uVar6 = uVar14;
                        while (uVar18 != 0) {
                          iVar20 = (int)uVar6;
                          if (iVar20 == 0x73) goto LAB_18002595e;
                          if (iVar20 == (int)uVar22) {
                            local_224[uVar6] = 0;
                            local_228 = iVar20 + 1;
                          }
                          uVar18 = local_224[uVar6];
                          local_224[uVar6] = (uint)(uVar18 + uVar15);
                          uVar22 = (ulonglong)local_228;
                          uVar18 = (uint)(uVar18 + uVar15 >> 0x20);
                          uVar15 = (ulonglong)uVar18;
                          uVar6 = (ulonglong)(iVar20 + 1);
                        }
                      }
                      if ((int)uVar6 == 0x73) goto LAB_18002595e;
                    }
                    uVar6 = (ulonglong)(iVar12 + 1U);
                  } while (iVar12 + 1U != uVar23);
                }
                local_798 = (uint)uVar22;
                uVar23 = 0;
                if (uVar22 != 0) {
                  if (uVar22 * 4 < 0x1cd) {
                    FUN_18002a220(&local_794,(undefined8 *)local_224,uVar22 * 4);
                  }
                  else {
                    FUN_18002a8d0((undefined1 (*) [32])&local_794,0,0x1cc);
                    p_Var8 = FUN_18001ef2c();
                    *(undefined4 *)p_Var8 = 0x22;
                    FUN_18001ed84();
                  }
LAB_1800258b3:
                  uVar23 = local_798;
                }
              }
LAB_1800258b7:
              bVar27 = true;
            }
            if (!bVar27) goto LAB_18002595e;
            local_7f0 = local_7f0 - local_7e0;
          } while (local_7f0 != 0);
          uVar16 = (uint)local_7e8;
        }
        if (uVar16 % 10 != 0) {
          uVar16 = *(uint *)(&DAT_1800330d8 + (ulonglong)(uVar16 % 10 - 1) * 4);
          if (uVar16 == 0) {
LAB_18002595e:
            local_798 = 0;
LAB_180025961:
            uVar23 = local_798;
          }
          else if ((uVar16 != 1) && (uVar23 != 0)) {
            uVar6 = 0;
            uVar22 = 0;
            do {
              uVar15 = (ulonglong)*(uint *)((longlong)&local_794 + uVar22 * 4) * (ulonglong)uVar16 +
                       uVar6;
              *(int *)((longlong)&local_794 + uVar22 * 4) = (int)uVar15;
              uVar6 = uVar15 >> 0x20;
              uVar18 = (int)uVar22 + 1;
              uVar22 = (ulonglong)uVar18;
            } while (uVar18 != uVar23);
            iVar12 = (int)(uVar15 >> 0x20);
            if (iVar12 != 0) {
              if (0x72 < local_798) goto LAB_18002595e;
              *(int *)((longlong)&local_794 + (ulonglong)local_798 * 4) = iVar12;
              local_798 = local_798 + 1;
              goto LAB_180025961;
            }
            uVar23 = local_798;
          }
        }
LAB_180025965:
        uVar16 = local_5c8;
      }
      else {
        local_7f8 = uVar5 / 10;
        uVar16 = local_5c8;
        uVar18 = local_5c8;
        if (local_7f8 != 0) {
          do {
            local_7e0 = local_7f8;
            if (0x26 < local_7f8) {
              local_7e0 = 0x26;
            }
            uVar16 = local_7e0 - 1;
            bVar10 = (&DAT_180033042)[(ulonglong)uVar16 * 4];
            bVar2 = (&DAT_180033043)[(ulonglong)uVar16 * 4];
            local_3f8 = (uint)bVar2 + (uint)bVar10;
            FUN_18002a8d0((undefined1 (*) [32])local_3f4,0,(ulonglong)bVar10 * 4);
            FUN_18002a220((undefined8 *)(local_3f4 + bVar10),
                          (undefined8 *)
                          (&DAT_180032730 +
                          (ulonglong)*(ushort *)(&DAT_180033040 + (ulonglong)uVar16 * 4) * 4),
                          (ulonglong)bVar2 << 2);
            uVar25 = local_5c4[0];
            if (local_3f8 < 2) {
              uVar6 = (ulonglong)local_3f4[0];
              if (local_3f4[0] == 0) {
LAB_180025111:
                local_5c8 = 0;
LAB_180025114:
                uVar16 = local_5c8;
                goto LAB_18002546c;
              }
              uVar16 = uVar18;
              if ((local_3f4[0] == 1) || (uVar18 == 0)) goto LAB_18002546c;
              uVar22 = 0;
              uVar15 = 0;
              do {
                uVar14 = local_5c4[uVar15] * uVar6 + uVar22;
                local_5c4[uVar15] = (uint)uVar14;
                uVar22 = uVar14 >> 0x20;
                uVar16 = (uint)(uVar14 >> 0x20);
                uVar25 = (int)uVar15 + 1;
                uVar15 = (ulonglong)uVar25;
              } while (uVar25 != uVar18);
LAB_1800251b3:
              if (uVar16 == 0) goto LAB_180025465;
              if (local_5c8 < 0x73) {
                local_5c4[local_5c8] = uVar16;
                local_5c8 = local_5c8 + 1;
                goto LAB_180025114;
              }
              uVar16 = 0;
              local_5c8 = 0;
              bVar27 = false;
            }
            else {
              if (uVar18 < 2) {
                uVar6 = (ulonglong)local_5c4[0];
                uVar22 = (ulonglong)local_3f8 * 4;
                local_5c8 = local_3f8;
                if ((ulonglong)local_3f8 != 0) {
                  if (uVar22 < 0x1cd) {
                    FUN_18002a220((undefined8 *)local_5c4,(undefined8 *)local_3f4,uVar22);
                  }
                  else {
                    FUN_18002a8d0((undefined1 (*) [32])local_5c4,0,0x1cc);
                    p_Var8 = FUN_18001ef2c();
                    *(undefined4 *)p_Var8 = 0x22;
                    FUN_18001ed84();
                  }
                }
                if (uVar25 == 0) goto LAB_180025111;
                uVar16 = local_5c8;
                if ((uVar25 != 1) && (local_5c8 != 0)) {
                  uVar22 = 0;
                  uVar15 = 0;
                  do {
                    uVar14 = local_5c4[uVar15] * uVar6 + uVar22;
                    local_5c4[uVar15] = (uint)uVar14;
                    uVar22 = uVar14 >> 0x20;
                    uVar16 = (uint)(uVar14 >> 0x20);
                    uVar18 = (int)uVar15 + 1;
                    uVar15 = (ulonglong)uVar18;
                  } while (uVar18 != local_5c8);
                  goto LAB_1800251b3;
                }
              }
              else {
                local_7c8 = local_5c4;
                local_7e8 = local_3f4;
                uVar25 = local_3f8;
                if (local_3f8 < uVar18) {
                  uVar25 = uVar18;
                  local_7e8 = local_5c4;
                  uVar18 = local_3f8;
                  local_7c8 = local_3f4;
                }
                uVar16 = 0;
                uVar6 = 0;
                local_228 = 0;
                if (uVar18 != 0) {
                  do {
                    uVar24 = local_7c8[uVar6];
                    uVar13 = (uint)uVar6;
                    if (uVar24 == 0) {
                      if (uVar13 == uVar16) {
                        local_224[uVar6] = 0;
                        uVar16 = uVar13 + 1;
                        local_228 = uVar16;
                      }
                    }
                    else {
                      uVar22 = 0;
                      if (uVar25 != 0) {
                        do {
                          uVar19 = (uint)uVar6;
                          uVar15 = uVar6;
                          if (uVar19 == 0x73) break;
                          if (uVar19 == uVar16) {
                            local_224[uVar6] = 0;
                            local_228 = uVar19 + 1;
                          }
                          uVar15 = (ulonglong)(uVar19 + 1);
                          uVar22 = (ulonglong)local_7e8[uVar19 + -uVar13] * (ulonglong)uVar24 +
                                   (ulonglong)local_224[uVar6] + uVar22;
                          local_224[uVar6] = (uint)uVar22;
                          uVar22 = uVar22 >> 0x20;
                          uVar6 = uVar15;
                          uVar16 = local_228;
                        } while (uVar19 + 1 + -uVar13 != uVar25);
                        uVar24 = (uint)uVar22;
                        uVar6 = uVar15;
                        while (uVar24 != 0) {
                          uVar19 = (uint)uVar6;
                          if (uVar19 == 0x73) goto LAB_180025536;
                          if (uVar19 == uVar16) {
                            local_224[uVar6] = 0;
                            local_228 = uVar19 + 1;
                          }
                          uVar16 = local_224[uVar6];
                          local_224[uVar6] = (uint)(uVar16 + uVar22);
                          uVar24 = (uint)(uVar16 + uVar22 >> 0x20);
                          uVar22 = (ulonglong)uVar24;
                          uVar6 = (ulonglong)(uVar19 + 1);
                          uVar16 = local_228;
                        }
                      }
                      if ((int)uVar6 == 0x73) goto LAB_180025536;
                    }
                    uVar6 = (ulonglong)(uVar13 + 1);
                  } while (uVar13 + 1 != uVar18);
                }
                uVar6 = (ulonglong)uVar16 * 4;
                local_5c8 = uVar16;
                if ((ulonglong)uVar16 != 0) {
                  if (uVar6 < 0x1cd) {
                    FUN_18002a220((undefined8 *)local_5c4,(undefined8 *)local_224,uVar6);
                  }
                  else {
                    FUN_18002a8d0((undefined1 (*) [32])local_5c4,0,0x1cc);
                    p_Var8 = FUN_18001ef2c();
                    *(undefined4 *)p_Var8 = 0x22;
                    FUN_18001ed84();
                  }
LAB_180025465:
                  uVar16 = local_5c8;
                }
              }
LAB_18002546c:
              bVar27 = true;
            }
            if (!bVar27) goto LAB_180025536;
            local_7f8 = local_7f8 - local_7e0;
            uVar18 = uVar16;
          } while (local_7f8 != 0);
        }
        if (uVar5 % 10 != 0) {
          uVar18 = *(uint *)(&DAT_1800330d8 + (ulonglong)(uVar5 % 10 - 1) * 4);
          if (uVar18 == 0) {
LAB_180025536:
            local_5c8 = 0;
          }
          else {
            if ((uVar18 == 1) || (uVar16 == 0)) goto LAB_18002596c;
            uVar6 = 0;
            uVar22 = 0;
            do {
              uVar15 = (ulonglong)local_5c4[uVar22] * (ulonglong)uVar18 + uVar6;
              local_5c4[uVar22] = (uint)uVar15;
              uVar6 = uVar15 >> 0x20;
              uVar25 = (int)uVar22 + 1;
              uVar22 = (ulonglong)uVar25;
            } while (uVar25 != uVar16);
            uVar16 = (uint)(uVar15 >> 0x20);
            if (uVar16 == 0) goto LAB_180025965;
            if (0x72 < local_5c8) goto LAB_180025536;
            local_5c4[local_5c8] = uVar16;
            local_5c8 = local_5c8 + 1;
          }
          uVar16 = local_5c8;
        }
      }
LAB_18002596c:
      pcVar21 = local_7a8;
      if (uVar23 != 0) {
        uVar6 = 0;
        uVar22 = 0;
        do {
          uVar15 = uVar6 + (ulonglong)*(uint *)((longlong)&local_794 + uVar22 * 4) * 10;
          *(int *)((longlong)&local_794 + uVar22 * 4) = (int)uVar15;
          uVar18 = (int)uVar22 + 1;
          uVar22 = (ulonglong)uVar18;
          uVar6 = uVar15 >> 0x20;
        } while (uVar18 != uVar23);
        iVar12 = (int)(uVar15 >> 0x20);
        if (iVar12 != 0) {
          if (local_798 < 0x73) {
            *(int *)((longlong)&local_794 + (ulonglong)local_798 * 4) = iVar12;
            local_798 = local_798 + 1;
          }
          else {
            local_798 = 0;
          }
        }
      }
      uVar6 = FUN_1800244e0(&local_798,&local_5c8);
      if ((int)uVar6 == 10) {
        uVar5 = uVar5 + 1;
        *pcVar21 = '1';
        pcVar17 = pcVar21 + 1;
        if (uVar16 != 0) {
          uVar6 = 0;
          uVar22 = 0;
          do {
            uVar15 = uVar6 + (ulonglong)local_5c4[uVar22] * 10;
            local_5c4[uVar22] = (uint)uVar15;
            uVar23 = (int)uVar22 + 1;
            uVar22 = (ulonglong)uVar23;
            uVar6 = uVar15 >> 0x20;
          } while (uVar23 != uVar16);
          uVar23 = (uint)(uVar15 >> 0x20);
          if (uVar23 != 0) {
            if (local_5c8 < 0x73) {
              local_5c4[local_5c8] = uVar23;
              local_5c8 = local_5c8 + 1;
            }
            else {
              local_5c8 = 0;
            }
          }
        }
      }
      else if ((int)uVar6 == 0) {
        uVar5 = uVar5 - 1;
        pcVar17 = pcVar21;
      }
      else {
        pcVar17 = pcVar21 + 1;
        *pcVar21 = (char)uVar6 + '0';
      }
      local_7a0[1] = uVar5;
      uVar23 = local_7ec;
      if (((-1 < (int)uVar5) && (local_7ec < 0x80000000)) && (local_7dc == 0)) {
        uVar23 = local_7ec + uVar5;
      }
      uVar6 = (ulonglong)uVar23;
      if (param_6 - 1U < (ulonglong)uVar23) {
        uVar6 = param_6 - 1U;
      }
      pcVar21 = pcVar21 + uVar6;
      bVar27 = false;
      while ((pcVar17 != pcVar21 && (local_798 != 0))) {
        uVar6 = 0;
        uVar22 = 0;
        do {
          uVar15 = (ulonglong)*(uint *)((longlong)&local_794 + uVar22 * 4) * 1000000000 + uVar6;
          *(int *)((longlong)&local_794 + uVar22 * 4) = (int)uVar15;
          uVar6 = uVar15 >> 0x20;
          uVar23 = (int)uVar22 + 1;
          uVar22 = (ulonglong)uVar23;
        } while (uVar23 != local_798);
        iVar12 = (int)(uVar15 >> 0x20);
        if (iVar12 != 0) {
          if (local_798 < 0x73) {
            *(int *)((longlong)&local_794 + (ulonglong)local_798 * 4) = iVar12;
            local_798 = local_798 + 1;
          }
          else {
            local_798 = 0;
          }
        }
        uVar6 = FUN_1800244e0(&local_798,&local_5c8);
        uVar23 = 8;
        do {
          uVar22 = (uVar6 & 0xffffffff) / 10;
          cVar11 = (char)uVar6 + (char)uVar22 * -10 + '0';
          if (uVar23 < (uint)((int)pcVar21 - (int)pcVar17)) {
            pcVar17[uVar23] = cVar11;
          }
          else if (cVar11 != '0') {
            bVar27 = true;
          }
          uVar23 = uVar23 - 1;
          uVar6 = uVar22;
        } while (uVar23 != 0xffffffff);
        lVar9 = (longlong)pcVar21 - (longlong)pcVar17;
        if (9 < lVar9) {
          lVar9 = 9;
        }
        pcVar17 = pcVar17 + lVar9;
      }
      *pcVar17 = '\0';
      if ((local_798 != 0) || (bVar27)) {
        uVar26 = 0;
      }
      local_7dc = 0;
      FUN_1800283f0(&local_7dc,local_7d0,local_7cc);
      goto LAB_180025b98;
    }
    if ((param_1 & 0xfffffffffffff) == 0) {
      uVar23 = 1;
    }
    else if (((longlong)param_1 < 0) && ((param_1 & 0xfffffffffffff) == 0x8000000000000)) {
      uVar23 = 4;
    }
    else {
      uVar23 = ~(uint)(param_1 >> 0x33) & 1 | 2;
    }
    param_4[1] = 1;
    if (uVar23 == 1) {
      uVar26 = FUN_18001d380(param_5,param_6,0x180033100);
      if ((int)uVar26 != 0) goto LAB_180025bd5;
      uVar26 = 0;
      goto LAB_180025b98;
    }
    if (uVar23 == 2) {
      pcVar21 = "1#QNAN";
    }
    else if (uVar23 == 3) {
      pcVar21 = "1#SNAN";
    }
    else {
      if (uVar23 != 4) goto LAB_180024b0e;
      pcVar21 = "1#IND";
    }
  }
  uVar7 = FUN_18001d380(param_5,param_6,(longlong)pcVar21);
  if ((int)uVar7 != 0) {
LAB_180025bd5:
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_180025b98:
  if (local_7b8 != '\0') {
    FUN_180028480((uint *)&local_7c0);
  }
  return uVar26;
}

// ============================================================================
// RVA 0x25bec | 135 bytes | memcpy_s (Ghidra: memcpy_s)
// ============================================================================
/* Library Function - Single Match
    memcpy_s
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

errno_t __cdecl memcpy_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  __acrt_ptd *p_Var1;
  errno_t eVar2;
  
  if (_MaxCount == 0) {
LAB_180025c09:
    eVar2 = 0;
  }
  else {
    if (_Dst == (void *)0x0) {
LAB_180025c12:
      p_Var1 = FUN_18001ef2c();
      eVar2 = 0x16;
    }
    else {
      if ((_Src != (void *)0x0) && (_MaxCount <= _DstSize)) {
        FUN_18002a220(_Dst,_Src,_MaxCount);
        goto LAB_180025c09;
      }
      FUN_18002a8d0(_Dst,0,_DstSize);
      if (_Src == (void *)0x0) goto LAB_180025c12;
      if (_MaxCount <= _DstSize) {
        return 0x16;
      }
      p_Var1 = FUN_18001ef2c();
      eVar2 = 0x22;
    }
    *(errno_t *)p_Var1 = eVar2;
    FUN_18001ed84();
  }
  return eVar2;
}

