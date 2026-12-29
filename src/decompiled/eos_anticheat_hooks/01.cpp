// eos_anticheat_hooks — part 1 of 2
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x5fc0 | 337 bytes | eos_ac_GetAntiCheatClientInterface_hook (Ghidra: FUN_180005fc0)
// ============================================================================
undefined ** eos_ac_GetAntiCheatClientInterface_hook(void)

{
  HANDLE hFile;
  undefined **ppuVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined8 in_R9;
  DWORD local_res8 [8];
  _SYSTEMTIME local_858;
  undefined1 local_848 [2112];
  
  if (DAT_180041430 != (code *)0x0) {
    ppuVar1 = (undefined **)(*DAT_180041430)();
    if (ppuVar1 != (undefined **)0x0) {
      if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
        log_write_formatted(DAT_18003ffa8,0x180038350,ppuVar1,in_R9);
      }
      return ppuVar1;
    }
  }
  hFile = DAT_18003ffa8;
  if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
    uVar2 = FUN_1800114d0((uint *)&DAT_180040000);
    if ((int)uVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180011190(5);
    }
    if (DAT_18004004c == 0x7fffffff) {
      DAT_18004004c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_180011190(6);
    }
    local_858.wYear = 0;
    local_858.wMonth = 0;
    local_858.wDayOfWeek = 0;
    local_858.wDay = 0;
    local_858.wHour = 0;
    local_858.wMinute = 0;
    local_858.wSecond = 0;
    local_858.wMilliseconds = 0;
    GetLocalTime(&local_858);
    uVar3 = format_timestamp_string(local_848,0x840,0xffffffffffffffff,0x180038070,(char)local_858.wHour);
    if (0 < (int)(DWORD)uVar3) {
      local_res8[0] = 0;
      WriteFile(hFile,local_848,(DWORD)uVar3,local_res8,(LPOVERLAPPED)0x0);
      FlushFileBuffers(hFile);
    }
    FUN_180011560(0x180040000);
  }
  return &PTR_DAT_18003fc08;
}

// ============================================================================
// RVA 0x6130 | 473 bytes | eos_ac_drain_server_message_queue (Ghidra: FUN_180006130)
// ============================================================================
void eos_ac_drain_server_message_queue(void)

{
  longlong lVar1;
  LPVOID pvVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  LPVOID pvVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined1 *puVar11;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [24];
  undefined8 local_38;
  longlong local_30;
  int local_28;
  undefined4 local_24;
  
  if (DAT_180041788 != (code *)0x0) {
    (*DAT_180041788)();
  }
  pcVar3 = DAT_180041eb8;
  uVar4 = DAT_180041de0;
  if (DAT_180041eb8 != (code *)0x0) {
    uVar7 = FUN_1800114d0((uint *)&DAT_1800401a0);
    lVar6 = DAT_180041e00;
    plVar9 = DAT_180041df8;
    plVar5 = DAT_180041df0;
    puVar11 = auStack_58;
    if ((int)uVar7 != 0) {
LAB_1800062ed:
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar11 + -8) = &UNK_1800062f7;
      FUN_180011190(5);
    }
    if (DAT_1800401ec == 0x7fffffff) {
      DAT_1800401ec = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_180011190(6);
    }
    if (DAT_180041df0 == DAT_180041df8) {
      FUN_180011560(0x1800401a0);
    }
    else {
      DAT_180041e00 = 0;
      DAT_180041df0 = (longlong *)0x0;
      DAT_180041df8 = (longlong *)0x0;
      FUN_180011560(0x1800401a0);
      plVar10 = plVar5;
      do {
        lVar1 = *plVar10;
        if (lVar1 != plVar10[1]) {
          local_28 = (int)plVar10[1] - (int)lVar1;
          local_24 = 0;
          local_38 = uVar4;
          local_30 = lVar1;
          (*pcVar3)(&local_38);
        }
        plVar10 = plVar10 + 3;
      } while (plVar10 != plVar9);
      if (plVar5 != (longlong *)0x0) {
        plVar10 = plVar5;
        do {
          pvVar2 = (LPVOID)*plVar10;
          if (pvVar2 != (LPVOID)0x0) {
            if ((ulonglong)(plVar10[2] - (longlong)pvVar2) < 0x1000) {
              pvVar8 = pvVar2;
            }
            else {
              pvVar8 = *(LPVOID *)((longlong)pvVar2 + -8);
              if (0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar8)))
              goto LAB_1800062e6;
            }
            thunk_FUN_180011b00(pvVar8);
            *plVar10 = 0;
            plVar10[1] = 0;
            plVar10[2] = 0;
          }
          plVar10 = plVar10 + 3;
        } while (plVar10 != plVar9);
        if ((ulonglong)((lVar6 - (longlong)plVar5 >> 3) << 3) < 0x1000) {
          plVar9 = plVar5;
        }
        else {
          plVar9 = (longlong *)plVar5[-1];
          if (0x1f < (ulonglong)((longlong)plVar5 + (-8 - (longlong)plVar9))) {
LAB_1800062e6:
            pcVar3 = (code *)swi(0x29);
            (*pcVar3)(5);
            puVar11 = auStack_50;
            goto LAB_1800062ed;
          }
        }
        thunk_FUN_180011b00(plVar9);
      }
    }
  }
  return;
}

// ============================================================================
// RVA 0x6e50 | 53 bytes | eos_ac_GetModuleBuildId_hook (Ghidra: FUN_180006e50)
// ============================================================================
undefined8 eos_ac_GetModuleBuildId_hook(undefined8 param_1,undefined8 param_2,uint *param_3,undefined8 param_4)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)DAT_18003fc88;
  if (param_3 != (uint *)0x0) {
    *param_3 = DAT_18003fc88;
  }
  if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
    log_write_formatted(DAT_18003ffa8,0x180038608,uVar1,param_4);
  }
  return 0;
}

// ============================================================================
// RVA 0x6e90 | 54 bytes | eos_ac_GetSystemConfig_hook (Ghidra: FUN_180006e90)
// ============================================================================
undefined8
eos_ac_GetSystemConfig_hook(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0x3fe;
  }
  if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
    log_write_formatted(DAT_18003ffa8,0x180038638,0x3fe,param_4);
  }
  return 0;
}

// ============================================================================
// RVA 0x6ed0 | 291 bytes | eos_ac_GetSystemRequirementStatus_hook (Ghidra: FUN_180006ed0)
// ============================================================================
undefined8
eos_ac_GetSystemRequirementStatus_hook(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined1 *param_4)

{
  HANDLE hFile;
  undefined8 uVar1;
  ulonglong uVar2;
  DWORD local_res18 [4];
  _SYSTEMTIME local_858;
  undefined1 local_848 [2112];
  
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  hFile = DAT_18003ffa8;
  if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
    uVar1 = FUN_1800114d0((uint *)&DAT_180040000);
    if ((int)uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180011190(5);
    }
    if (DAT_18004004c == 0x7fffffff) {
      DAT_18004004c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_180011190(6);
    }
    local_858.wYear = 0;
    local_858.wMonth = 0;
    local_858.wDayOfWeek = 0;
    local_858.wDay = 0;
    local_858.wHour = 0;
    local_858.wMinute = 0;
    local_858.wSecond = 0;
    local_858.wMilliseconds = 0;
    GetLocalTime(&local_858);
    uVar2 = format_timestamp_string(local_848,0x840,0xffffffffffffffff,0x180038070,(char)local_858.wHour);
    if (0 < (int)(DWORD)uVar2) {
      local_res18[0] = 0;
      WriteFile(hFile,local_848,(DWORD)uVar2,local_res18,(LPOVERLAPPED)0x0);
      FlushFileBuffers(hFile);
    }
    FUN_180011560(0x180040000);
  }
  return 0;
}

// ============================================================================
// RVA 0x7000 | 267 bytes | eos_ac_GetPersistentSetting_hook (Ghidra: FUN_180007000)
// ============================================================================
undefined8 eos_ac_GetPersistentSetting_hook(void)

{
  HANDLE hFile;
  undefined8 uVar1;
  ulonglong uVar2;
  DWORD local_868 [2];
  _SYSTEMTIME local_860;
  undefined1 local_848 [2112];
  
  hFile = DAT_18003ffa8;
  if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
    uVar1 = FUN_1800114d0((uint *)&DAT_180040000);
    if ((int)uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180011190(5);
    }
    if (DAT_18004004c == 0x7fffffff) {
      DAT_18004004c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_180011190(6);
    }
    local_860.wYear = 0;
    local_860.wMonth = 0;
    local_860.wDayOfWeek = 0;
    local_860.wDay = 0;
    local_860.wHour = 0;
    local_860.wMinute = 0;
    local_860.wSecond = 0;
    local_860.wMilliseconds = 0;
    GetLocalTime(&local_860);
    uVar2 = format_timestamp_string(local_848,0x840,0xffffffffffffffff,0x180038070,(char)local_860.wHour);
    if (0 < (int)(DWORD)uVar2) {
      local_868[0] = 0;
      WriteFile(hFile,local_848,(DWORD)uVar2,local_868,(LPOVERLAPPED)0x0);
      FlushFileBuffers(hFile);
    }
    FUN_180011560(0x180040000);
  }
  return 0x18;
}

// ============================================================================
// RVA 0x7110 | 264 bytes | eos_ac_SetPersistentSetting_hook (Ghidra: FUN_180007110)
// ============================================================================
undefined8 eos_ac_SetPersistentSetting_hook(void)

{
  HANDLE hFile;
  undefined8 uVar1;
  ulonglong uVar2;
  DWORD local_868 [2];
  _SYSTEMTIME local_860;
  undefined1 local_848 [2112];
  
  hFile = DAT_18003ffa8;
  if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
    uVar1 = FUN_1800114d0((uint *)&DAT_180040000);
    if ((int)uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180011190(5);
    }
    if (DAT_18004004c == 0x7fffffff) {
      DAT_18004004c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_180011190(6);
    }
    local_860.wYear = 0;
    local_860.wMonth = 0;
    local_860.wDayOfWeek = 0;
    local_860.wDay = 0;
    local_860.wHour = 0;
    local_860.wMinute = 0;
    local_860.wSecond = 0;
    local_860.wMilliseconds = 0;
    GetLocalTime(&local_860);
    uVar2 = format_timestamp_string(local_848,0x840,0xffffffffffffffff,0x180038070,(char)local_860.wHour);
    if (0 < (int)(DWORD)uVar2) {
      local_868[0] = 0;
      WriteFile(hFile,local_848,(DWORD)uVar2,local_868,(LPOVERLAPPED)0x0);
      FlushFileBuffers(hFile);
    }
    FUN_180011560(0x180040000);
  }
  return 0;
}

// ============================================================================
// RVA 0x7220 | 264 bytes | eos_ac_Reserved02_hook (Ghidra: FUN_180007220)
// ============================================================================
undefined8 eos_ac_Reserved02_hook(void)

{
  HANDLE hFile;
  undefined8 uVar1;
  ulonglong uVar2;
  DWORD local_868 [2];
  _SYSTEMTIME local_860;
  undefined1 local_848 [2112];
  
  hFile = DAT_18003ffa8;
  if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
    uVar1 = FUN_1800114d0((uint *)&DAT_180040000);
    if ((int)uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180011190(5);
    }
    if (DAT_18004004c == 0x7fffffff) {
      DAT_18004004c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_180011190(6);
    }
    local_860.wYear = 0;
    local_860.wMonth = 0;
    local_860.wDayOfWeek = 0;
    local_860.wDay = 0;
    local_860.wHour = 0;
    local_860.wMinute = 0;
    local_860.wSecond = 0;
    local_860.wMilliseconds = 0;
    GetLocalTime(&local_860);
    uVar2 = format_timestamp_string(local_848,0x840,0xffffffffffffffff,0x180038070,(char)local_860.wHour);
    if (0 < (int)(DWORD)uVar2) {
      local_868[0] = 0;
      WriteFile(hFile,local_848,(DWORD)uVar2,local_868,(LPOVERLAPPED)0x0);
      FlushFileBuffers(hFile);
    }
    FUN_180011560(0x180040000);
  }
  return 0;
}

// ============================================================================
// RVA 0x7330 | 1279 bytes | eos_ac_BeginSession_hook (Ghidra: FUN_180007330)
// ============================================================================
undefined8 eos_ac_BeginSession_hook(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  code *pcVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  HANDLE pvVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  longlong lVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  ulonglong uVar14;
  undefined1 *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  ulonglong uVar18;
  
  install_hwid_and_smbios_hooks();
  lVar5 = DAT_180041b78;
  LOCK();
  iVar4 = DAT_1800418c8 + 1;
  UNLOCK();
  iVar13 = DAT_1800418c8 + 1;
  LOCK();
  DAT_180041b78 = DAT_180041b78 + 1;
  UNLOCK();
  DAT_1800418c8 = iVar4;
  if (DAT_180041b00 == (HANDLE)0x0) {
    param_3 = 1;
    DAT_180041b00 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,1,(LPCWSTR)0x0);
  }
  if (iVar13 < 2) {
    if (DAT_180041b00 != (HANDLE)0x0) {
      SetEvent(DAT_180041b00);
    }
  }
  else if (DAT_180041b00 != (HANDLE)0x0) {
    ResetEvent(DAT_180041b00);
  }
  LOCK();
  DAT_180041791 = 0;
  UNLOCK();
  LOCK();
  DAT_1800418f4 = 0;
  UNLOCK();
  uVar6 = FUN_1800114d0((uint *)&DAT_1800401a0);
  if ((int)uVar6 != 0) {
LAB_180007807:
                    /* WARNING: Subroutine does not return */
    FUN_180011190(5);
  }
  if (DAT_1800401ec == 0x7fffffff) {
    DAT_1800401ec = 0x7ffffffe;
LAB_18000781a:
                    /* WARNING: Subroutine does not return */
    FUN_180011190(6);
  }
  if (DAT_180041df0 != DAT_180041df8) {
    FUN_18000fad0(DAT_180041df0,DAT_180041df8);
    DAT_180041df8 = DAT_180041df0;
  }
  FUN_180011560(0x1800401a0);
  uVar6 = FUN_1800114d0((uint *)&DAT_180040340);
  if ((int)uVar6 != 0) goto LAB_180007807;
  if (DAT_18004038c == 0x7fffffff) {
    DAT_18004038c = 0x7ffffffe;
    goto LAB_18000781a;
  }
  if (DAT_180041bc0 != DAT_180041bc8) {
    FUN_18000fb50((longlong)DAT_180041bc0,(longlong)DAT_180041bc8,param_3);
    DAT_180041bc8 = DAT_180041bc0;
  }
  puVar11 = DAT_180041bc8;
  if (1 < iVar13) {
    if (DAT_180041bc8 != DAT_180041bd0) {
      *DAT_180041bc8 = 0xfe;
      *(undefined4 *)(puVar11 + 4) = 0;
      *(undefined8 *)(puVar11 + 8) = 0;
      *(undefined8 *)(puVar11 + 0x10) = 0;
      *(undefined8 *)(puVar11 + 0x18) = 0;
      DAT_180041bc8 = DAT_180041bc8 + 0x20;
      goto LAB_1800074ae;
    }
    uVar14 = (longlong)DAT_180041bc8 - (longlong)DAT_180041bc0;
    lVar10 = (longlong)uVar14 >> 5;
    if (lVar10 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_1800108e0();
    }
    uVar8 = (longlong)DAT_180041bd0 - (longlong)DAT_180041bc0 >> 5;
    uVar16 = uVar8 >> 1;
    if (0x7ffffffffffffff - uVar16 < uVar8) {
LAB_180007801:
                    /* WARNING: Subroutine does not return */
      FUN_180001250();
    }
    uVar1 = lVar10 + 1;
    uVar18 = uVar1;
    if (uVar1 <= uVar16 + uVar8) {
      uVar18 = uVar16 + uVar8;
    }
    if (0x7ffffffffffffff < uVar18) goto LAB_180007801;
    uVar18 = uVar18 * 0x20;
    if (uVar18 == 0) {
      puVar12 = (undefined1 *)0x0;
    }
    else if (uVar18 < 0x1000) {
      puVar12 = (undefined1 *)FUN_180011700(uVar18);
    }
    else {
      if (uVar18 + 0x27 <= uVar18) goto LAB_180007801;
      lVar10 = FUN_180011700(uVar18 + 0x27);
      if (lVar10 == 0) goto LAB_18000782b;
      puVar12 = (undefined1 *)(lVar10 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)(puVar12 + -8) = lVar10;
    }
    uVar14 = uVar14 & 0xffffffffffffffe0;
    puVar12[uVar14] = 0xfe;
    *(undefined4 *)(puVar12 + uVar14 + 4) = 0;
    *(undefined8 *)(puVar12 + uVar14 + 8) = 0;
    *(undefined8 *)(puVar12 + uVar14 + 0x10) = 0;
    *(undefined8 *)(puVar12 + uVar14 + 0x18) = 0;
    puVar17 = DAT_180041bc8;
    puVar15 = puVar12;
    puVar9 = DAT_180041bc0;
    if (puVar11 == DAT_180041bc8) {
      for (; puVar9 != puVar17; puVar9 = puVar9 + 0x20) {
        *puVar15 = *puVar9;
        *(undefined4 *)(puVar15 + 4) = *(undefined4 *)(puVar9 + 4);
        uVar16 = *(ulonglong *)(puVar9 + 0x18);
        uVar6 = *(undefined8 *)(puVar9 + 0x10);
        uVar2 = *(undefined8 *)(puVar9 + 8);
        *(undefined8 *)(puVar9 + 0x18) = 0;
        *(undefined8 *)(puVar9 + 0x10) = 0;
        *(undefined8 *)(puVar9 + 8) = 0;
        *(undefined8 *)(puVar15 + 8) = uVar2;
        *(undefined8 *)(puVar15 + 0x10) = uVar6;
        *(ulonglong *)(puVar15 + 0x18) = uVar16;
        puVar15 = puVar15 + 0x20;
      }
    }
    else {
      puVar15 = puVar12 + uVar14 + 0x20;
      puVar9 = puVar12;
      for (puVar17 = DAT_180041bc0; puVar17 != puVar11; puVar17 = puVar17 + 0x20) {
        *puVar9 = *puVar17;
        *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(puVar17 + 4);
        uVar16 = *(ulonglong *)(puVar17 + 0x18);
        uVar6 = *(undefined8 *)(puVar17 + 0x10);
        uVar2 = *(undefined8 *)(puVar17 + 8);
        *(undefined8 *)(puVar17 + 0x18) = 0;
        *(undefined8 *)(puVar17 + 0x10) = 0;
        *(undefined8 *)(puVar17 + 8) = 0;
        *(undefined8 *)(puVar9 + 8) = uVar2;
        *(undefined8 *)(puVar9 + 0x10) = uVar6;
        *(ulonglong *)(puVar9 + 0x18) = uVar16;
        puVar9 = puVar9 + 0x20;
      }
      FUN_18000fb50((longlong)puVar9,(longlong)puVar9,uVar16);
      puVar9 = DAT_180041bc8;
      for (; puVar11 != puVar9; puVar11 = puVar11 + 0x20) {
        *puVar15 = *puVar11;
        *(undefined4 *)(puVar15 + 4) = *(undefined4 *)(puVar11 + 4);
        uVar16 = *(ulonglong *)(puVar11 + 0x18);
        uVar6 = *(undefined8 *)(puVar11 + 0x10);
        uVar2 = *(undefined8 *)(puVar11 + 8);
        *(undefined8 *)(puVar11 + 0x18) = 0;
        *(undefined8 *)(puVar11 + 0x10) = 0;
        *(undefined8 *)(puVar11 + 8) = 0;
        *(undefined8 *)(puVar15 + 8) = uVar2;
        *(undefined8 *)(puVar15 + 0x10) = uVar6;
        *(ulonglong *)(puVar15 + 0x18) = uVar16;
        puVar15 = puVar15 + 0x20;
      }
    }
    FUN_18000fb50((longlong)puVar15,(longlong)puVar15,uVar16);
    if (DAT_180041bc0 != (undefined1 *)0x0) {
      FUN_18000fb50((longlong)DAT_180041bc0,(longlong)DAT_180041bc8,uVar16);
      if (((longlong)DAT_180041bd0 - (longlong)DAT_180041bc0 & 0xffffffffffffffe0U) < 0x1000) {
        puVar11 = DAT_180041bc0;
      }
      else {
        puVar11 = *(undefined1 **)(DAT_180041bc0 + -8);
        if ((undefined1 *)0x1f < DAT_180041bc0 + (-8 - (longlong)puVar11)) {
LAB_18000782b:
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(5);
          pcVar3 = (code *)swi(3);
          uVar6 = (*pcVar3)();
          return uVar6;
        }
      }
      thunk_FUN_180011b00(puVar11);
    }
    DAT_180041bd0 = puVar12 + uVar18;
    DAT_180041bc8 = puVar12 + uVar1 * 0x20;
    DAT_180041bc0 = puVar12;
  }
LAB_1800074ae:
  FUN_180011560(0x180040340);
  LOCK();
  DAT_180041824 = 1;
  UNLOCK();
  if (DAT_1800418a8 == (HANDLE)0x0) {
    DAT_1800418a8 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  }
  pvVar7 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,session_keepalive_tick,(LPVOID)(lVar5 + 1),0,
                        (LPDWORD)0x0);
  if (pvVar7 != (HANDLE)0x0) {
    CloseHandle(pvVar7);
  }
  pvVar7 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,begin_session_pipe_reopen_and_write,(LPVOID)(lVar5 + 1),0,
                        (LPDWORD)0x0);
  if (pvVar7 != (HANDLE)0x0) {
    CloseHandle(pvVar7);
  }
  if (DAT_1800418a8 != (HANDLE)0x0) {
    SetEvent(DAT_1800418a8);
  }
  if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
    log_write_plain(DAT_18003ffa8,0x180038720);
  }
  LOCK();
  DAT_180041790 = 1;
  UNLOCK();
  if (DAT_1800418f8 != 0) {
    *(byte *)(DAT_1800418f8 + 0x5c) = *(byte *)(DAT_1800418f8 + 0x5c) | 1;
  }
  if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
    log_write_plain(DAT_18003ffa8,0x180038768);
  }
  return 0;
}

// ============================================================================
// RVA 0x7840 | 370 bytes | eos_ac_EndSession_hook (Ghidra: FUN_180007840)
// ============================================================================
undefined8 eos_ac_EndSession_hook(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  ULONGLONG UVar3;
  
  LOCK();
  DAT_180041b78 = DAT_180041b78 + 1;
  UNLOCK();
  LOCK();
  DAT_180041824 = 0;
  UNLOCK();
  LOCK();
  DAT_180041790 = 0;
  UNLOCK();
  LOCK();
  DAT_180041791 = 0;
  UNLOCK();
  uVar2 = FUN_1800114d0((uint *)&DAT_1800401a0);
  if ((int)uVar2 != 0) {
LAB_1800079a9:
                    /* WARNING: Subroutine does not return */
    FUN_180011190(5);
  }
  if (DAT_1800401ec == 0x7fffffff) {
    DAT_1800401ec = 0x7ffffffe;
  }
  else {
    if (DAT_180041df0 != DAT_180041df8) {
      FUN_18000fad0(DAT_180041df0,DAT_180041df8);
      DAT_180041df8 = DAT_180041df0;
    }
    FUN_180011560(0x1800401a0);
    uVar2 = FUN_1800114d0((uint *)&DAT_180040340);
    if ((int)uVar2 != 0) goto LAB_1800079a9;
    if (DAT_18004038c != 0x7fffffff) {
      if (DAT_180041bc0 != DAT_180041bc8) {
        FUN_18000fb50(DAT_180041bc0,DAT_180041bc8,param_3);
        DAT_180041bc8 = DAT_180041bc0;
      }
      FUN_180011560(0x180040340);
      if (DAT_180041b00 != (HANDLE)0x0) {
        SetEvent(DAT_180041b00);
      }
      if (DAT_1800418a8 != (HANDLE)0x0) {
        SetEvent(DAT_1800418a8);
      }
      lVar1 = DAT_180041b50;
      if ((0 < DAT_1800418c8) &&
         ((DAT_180041b50 == 0 || (UVar3 = GetTickCount64(), 1799999 < UVar3 - lVar1)))) {
        resolve_steam_webapi_ticket_exports();
      }
      if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
        log_write_plain(DAT_18003ffa8,0x180038788);
      }
      return 0;
    }
    DAT_18004038c = 0x7ffffffe;
  }
                    /* WARNING: Subroutine does not return */
  FUN_180011190(6);
}

