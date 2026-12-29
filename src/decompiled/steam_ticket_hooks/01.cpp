// steam_ticket_hooks — part 1 of 1
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x66f0 | 411 bytes | resolve_steam_webapi_ticket_exports (Ghidra: FUN_1800066f0)
// ============================================================================
/* WARNING: Removing unreachable block (ram,0x00018000671c) */

void resolve_steam_webapi_ticket_exports(void)

{
  uint uVar1;
  ULONGLONG UVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  FARPROC pFVar4;
  FARPROC pFVar5;
  INT_PTR IVar6;
  ulonglong uVar7;
  undefined8 in_R9;
  
  UVar2 = GetTickCount64();
  if ((DAT_180041de8 == 0) || (9999 < UVar2 - DAT_180041de8)) {
    LOCK();
    UNLOCK();
    LOCK();
    DAT_180041792 = 0;
    UNLOCK();
    DAT_180041de8 = UVar2;
    steam_ManualDispatch_hook();
    hModule = GetModuleHandleA("steam_api64.dll");
    if (hModule == (HMODULE)0x0) {
      if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
        log_write_plain(DAT_18003ffa8,0x180038458);
        return;
      }
    }
    else {
      pFVar3 = GetProcAddress(hModule,"SteamAPI_SteamUser_v023");
      if (pFVar3 == (FARPROC)0x0) {
        pFVar3 = GetProcAddress(hModule,"SteamAPI_SteamUser_v021");
      }
      pFVar4 = GetProcAddress(hModule,"SteamAPI_ISteamUser_GetAuthTicketForWebApi");
      pFVar5 = GetProcAddress(hModule,"SteamAPI_ISteamUser_CancelAuthTicket");
      if ((pFVar3 == (FARPROC)0x0) || (pFVar4 == (FARPROC)0x0)) {
        if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
          log_write_formatted(DAT_18003ffa8,0x180038518,pFVar3,pFVar4);
        }
      }
      else {
        IVar6 = (*pFVar3)();
        uVar1 = DAT_180041b80;
        if (IVar6 == 0) {
          if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
            log_write_plain(DAT_18003ffa8,0x180038550);
          }
        }
        else {
          LOCK();
          DAT_180041b80 = DAT_1800418cc;
          UNLOCK();
          if ((uVar1 != 0) && (pFVar5 != (FARPROC)0x0)) {
            (*pFVar5)(IVar6);
          }
          uVar7 = (*pFVar4)(IVar6,"epiconlineservices");
          DAT_1800418cc = (uint)uVar7;
          LOCK();
          UNLOCK();
          if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
            log_write_formatted(DAT_18003ffa8,0x180038598,uVar7 & 0xffffffff,in_R9);
          }
        }
      }
    }
  }
  return;
}

// ============================================================================
// RVA 0xae70 | 149 bytes | spoof_steam_persona_name (Ghidra: FUN_18000ae70)
// ============================================================================
undefined8 spoof_steam_persona_name(undefined8 *param_1,uint *param_2)

{
  ulonglong uVar1;
  uint uVar2;
  
  if (param_2 == (uint *)0x0) {
    SetLastError(0x57);
    return 0;
  }
  uVar1 = FUN_180017a20((undefined1 (*) [32])u_Player4F21_180040130);
  uVar2 = (int)uVar1 + 1;
  if ((param_1 == (undefined8 *)0x0) || (*param_2 < uVar2)) {
    *param_2 = uVar2;
    SetLastError(0x7a);
    return 0;
  }
  FUN_18002a220(param_1,(undefined8 *)u_Player4F21_180040130,(ulonglong)uVar2 * 2);
  *param_2 = uVar2;
  return 1;
}

// ============================================================================
// RVA 0xb780 | 1401 bytes | steam_GetAuthTicketForWebApi_hook (Ghidra: FUN_18000b780)
// ============================================================================
undefined8 steam_GetAuthTicketForWebApi_hook(uint *param_1,undefined8 param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  char *pcVar4;
  char cVar5;
  code *pcVar6;
  ulonglong in_RAX;
  undefined8 ****ppppuVar7;
  undefined8 ***pppuVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined8 ****ppppuVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  LPVOID pvVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  int local_res18;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [24];
  uint local_78;
  uint local_70;
  uint local_68;
  undefined8 ****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  
  if (param_1 != (uint *)0x0) {
    if ((DAT_1800418cc != 0) && (*param_1 == DAT_1800418cc)) {
      if (param_1[1] == 1) {
        uVar1 = param_1[2] - 1;
        in_RAX = (ulonglong)uVar1;
        if (uVar1 < 0xa00) {
          uStack_50 = 0;
          local_48 = 0;
          uStack_40 = 0xf;
          local_58 = (undefined8 ****)0x0;
          FUN_18000e9b0(&local_58,(longlong)(int)(param_1[2] * 2));
          puVar12 = auStack_98;
          local_res18 = 0;
          if (0 < (int)param_1[2]) {
            uVar13 = uStack_40;
            do {
              uVar2 = local_48;
              ppppuVar7 = local_58;
              cVar5 = "0123456789ABCDEF"
                      [*(byte *)((longlong)local_res18 + 0xc + (longlong)param_1) >> 4];
              if (local_48 < uVar13) {
                ppppuVar7 = &local_58;
                if (0xf < uVar13) {
                  ppppuVar7 = local_58;
                }
                pcVar4 = (char *)((longlong)ppppuVar7 + local_48);
                local_48 = local_48 + 1;
                *pcVar4 = cVar5;
                *(undefined1 *)((longlong)ppppuVar7 + uVar2 + 1) = 0;
                uVar15 = local_48;
                uVar16 = uStack_40;
              }
              else {
                if (local_48 == 0x7fffffffffffffff) goto LAB_18000bcf7;
                uVar15 = local_48 + 1;
                uVar16 = uVar15 | 0xf;
                if (uVar16 < 0x8000000000000000) {
                  if (0x7fffffffffffffff - (uVar13 >> 1) < uVar13) {
                    uVar16 = 0x7fffffffffffffff;
                    uVar10 = 0x8000000000000027;
                    goto LAB_18000b910;
                  }
                  uVar10 = uVar13 + (uVar13 >> 1);
                  if (uVar16 < uVar10) {
                    uVar16 = uVar10;
                  }
                  uVar3 = uVar16 + 1;
                  if (uVar3 == 0) {
                    ppppuVar11 = (undefined8 ****)0x0;
                  }
                  else {
                    if (0xfff < uVar3) {
                      uVar10 = uVar16 + 0x28;
                      if (uVar10 <= uVar3) goto LAB_18000bcf1;
                      goto LAB_18000b910;
                    }
                    ppppuVar11 = (undefined8 ****)FUN_180011700(uVar3);
                  }
                }
                else {
                  uVar16 = 0x7fffffffffffffff;
                  uVar10 = 0x8000000000000027;
LAB_18000b910:
                  pppuVar8 = (undefined8 ***)FUN_180011700(uVar10);
                  if (pppuVar8 == (undefined8 ***)0x0) goto LAB_18000bcdf;
                  ppppuVar11 = (undefined8 ****)((longlong)pppuVar8 + 0x27U & 0xffffffffffffffe0);
                  ppppuVar11[-1] = pppuVar8;
                }
                local_48 = uVar15;
                uStack_40 = uVar16;
                if (uVar13 < 0x10) {
                  FUN_18002a220(ppppuVar11,&local_58,uVar2);
                  *(char *)((longlong)ppppuVar11 + uVar2) = cVar5;
                  *(undefined1 *)((longlong)ppppuVar11 + uVar2 + 1) = 0;
                }
                else {
                  FUN_18002a220(ppppuVar11,ppppuVar7,uVar2);
                  *(char *)((longlong)ppppuVar11 + uVar2) = cVar5;
                  *(undefined1 *)((longlong)ppppuVar11 + uVar2 + 1) = 0;
                  if (uVar13 + 1 < 0x1000) {
                    thunk_FUN_180011b00(ppppuVar7);
                  }
                  else {
                    if (0x1f < (ulonglong)((longlong)ppppuVar7 + (-8 - (longlong)ppppuVar7[-1])))
                    goto LAB_18000bcdf;
                    thunk_FUN_180011b00(ppppuVar7[-1]);
                  }
                }
                local_58 = ppppuVar11;
              }
              ppppuVar7 = local_58;
              cVar5 = "0123456789ABCDEF"
                      [*(byte *)((longlong)local_res18 + 0xc + (longlong)param_1) & 0xf];
              if (uVar15 < uVar16) {
                local_48 = uVar15 + 1;
                ppppuVar7 = &local_58;
                if (0xf < uVar16) {
                  ppppuVar7 = local_58;
                }
                *(char *)((longlong)ppppuVar7 + uVar15) = cVar5;
                *(undefined1 *)((longlong)ppppuVar7 + uVar15 + 1) = 0;
                uVar13 = uStack_40;
              }
              else {
                if (uVar15 == 0x7fffffffffffffff) {
LAB_18000bcf7:
                    /* WARNING: Subroutine does not return */
                  FUN_1800012f0();
                }
                uVar2 = uVar15 + 1;
                uVar13 = uVar2 | 0xf;
                if (uVar13 < 0x8000000000000000) {
                  if (0x7fffffffffffffff - (uVar16 >> 1) < uVar16) {
                    uVar13 = 0x7fffffffffffffff;
                    uVar10 = 0x8000000000000027;
                    goto LAB_18000ba86;
                  }
                  uVar10 = uVar16 + (uVar16 >> 1);
                  if (uVar13 < uVar10) {
                    uVar13 = uVar10;
                  }
                  uVar3 = uVar13 + 1;
                  if (uVar3 == 0) {
                    ppppuVar11 = (undefined8 ****)0x0;
                  }
                  else {
                    if (0xfff < uVar3) {
                      uVar10 = uVar13 + 0x28;
                      if (uVar10 <= uVar3) {
LAB_18000bcf1:
                    /* WARNING: Subroutine does not return */
                        FUN_180001250();
                      }
                      goto LAB_18000ba86;
                    }
                    ppppuVar11 = (undefined8 ****)FUN_180011700(uVar3);
                  }
                }
                else {
                  uVar13 = 0x7fffffffffffffff;
                  uVar10 = 0x8000000000000027;
LAB_18000ba86:
                  pppuVar8 = (undefined8 ***)FUN_180011700(uVar10);
                  if (pppuVar8 == (undefined8 ***)0x0) goto LAB_18000bcdf;
                  ppppuVar11 = (undefined8 ****)((longlong)pppuVar8 + 0x27U & 0xffffffffffffffe0);
                  ppppuVar11[-1] = pppuVar8;
                }
                local_48 = uVar2;
                uStack_40 = uVar13;
                if (uVar16 < 0x10) {
                  FUN_18002a220(ppppuVar11,&local_58,uVar15);
                  *(char *)((longlong)ppppuVar11 + uVar15) = cVar5;
                  *(undefined1 *)((longlong)ppppuVar11 + uVar15 + 1) = 0;
                }
                else {
                  FUN_18002a220(ppppuVar11,ppppuVar7,uVar15);
                  *(char *)((longlong)ppppuVar11 + uVar15) = cVar5;
                  *(undefined1 *)((longlong)ppppuVar11 + uVar15 + 1) = 0;
                  if (uVar16 + 1 < 0x1000) {
                    thunk_FUN_180011b00(ppppuVar7);
                  }
                  else {
                    if (0x1f < (ulonglong)((longlong)ppppuVar7 + (-8 - (longlong)ppppuVar7[-1])))
                    goto LAB_18000bcdf;
                    thunk_FUN_180011b00(ppppuVar7[-1]);
                  }
                }
                local_58 = ppppuVar11;
              }
              local_res18 = local_res18 + 1;
            } while (local_res18 < (int)param_1[2]);
          }
          uVar9 = FUN_1800114d0((uint *)&DAT_180040050);
          if ((int)uVar9 != 0) {
LAB_18000bce6:
                    /* WARNING: Subroutine does not return */
            *(undefined **)(puVar12 + -8) = &UNK_18000bcf0;
            FUN_180011190(5);
          }
          if (DAT_18004009c == 0x7fffffff) {
            DAT_18004009c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
            FUN_180011190(6);
          }
          if (0xf < DAT_1800403a8) {
            if (DAT_1800403a8 + 1 < 0x1000) {
              pvVar14 = DAT_180040390;
            }
            else {
              pvVar14 = *(LPVOID *)((longlong)DAT_180040390 + -8);
              if (0x1f < (ulonglong)((longlong)DAT_180040390 + (-8 - (longlong)pvVar14))) {
LAB_18000bcdf:
                pcVar6 = (code *)swi(0x29);
                (*pcVar6)(5);
                puVar12 = auStack_90;
                goto LAB_18000bce6;
              }
            }
            thunk_FUN_180011b00(pvVar14);
          }
          DAT_180040390 = local_58;
          local_58 = (undefined8 ****)((ulonglong)local_58 & 0xffffffffffffff00);
          uRam0000000180040398 = uStack_50;
          DAT_1800403a0 = local_48;
          DAT_1800403a8 = uStack_40;
          FUN_180011560(0x180040050);
          DAT_180041b50 = GetTickCount64();
          LOCK();
          UNLOCK();
          if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
            local_78 = param_1[2] * 2;
            log_write_formatted(DAT_18003ffa8,0x180039480,param_2,(ulonglong)*param_1);
          }
          LOCK();
          DAT_180041795 = 1;
          UNLOCK();
          uVar9 = FUN_180006330('\0');
          return CONCAT71((int7)((ulonglong)uVar9 >> 8),1);
        }
      }
      if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
        local_70 = param_1[2];
        local_78 = param_1[1];
        in_RAX = log_write_formatted(DAT_18003ffa8,0x180039450,param_2,(ulonglong)*param_1);
      }
      return CONCAT71((int7)(in_RAX >> 8),1);
    }
    if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
      local_68 = param_1[2];
      local_70 = param_1[1];
      local_78 = DAT_1800418cc;
      in_RAX = log_write_formatted(DAT_18003ffa8,0x180039420,param_2,(ulonglong)*param_1);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

// ============================================================================
// RVA 0xbd90 | 301 bytes | steam_RunCallbacks_hook (Ghidra: FUN_18000bd90)
// ============================================================================
void steam_RunCallbacks_hook(void)

{
  HANDLE hFile;
  char cVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  DWORD local_res8 [8];
  _SYSTEMTIME local_858;
  undefined1 local_848 [2112];
  
  cVar1 = DAT_180041edc;
  hFile = DAT_18003ffa8;
  LOCK();
  DAT_180041edc = 1;
  UNLOCK();
  if ((cVar1 == '\0') && (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff)) {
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
  if (DAT_180041e08 != (code *)0x0) {
    (*DAT_180041e08)();
  }
  return;
}

// ============================================================================
// RVA 0xbf10 | 726 bytes | steam_ManualDispatch_hook (Ghidra: FUN_18000bf10)
// ============================================================================
void steam_ManualDispatch_hook(void)

{
  code cVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  BOOL BVar5;
  HMODULE hModule;
  FARPROC pFVar6;
  SIZE_T SVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  HANDLE hProcess;
  undefined8 uVar10;
  uint uVar11;
  DWORD local_res8 [2];
  _MEMORY_BASIC_INFORMATION local_48;
  
  hModule = GetModuleHandleA("steam_api64.dll");
  cVar3 = DAT_180041ed8;
  if (hModule == (HMODULE)0x0) {
    return;
  }
  LOCK();
  DAT_180041ed8 = '\x01';
  UNLOCK();
  if (cVar3 != '\0') {
    DAT_180041ed8 = '\x01';
    return;
  }
  DAT_180041bd8 = GetProcAddress(hModule,"SteamAPI_ManualDispatch_FreeLastCallback");
  pFVar6 = GetProcAddress(hModule,"SteamAPI_ManualDispatch_GetNextCallback");
  uVar11 = 0;
  if (pFVar6 == (FARPROC)0x0) goto LAB_18000c154;
  local_48.BaseAddress = (PVOID)0x0;
  local_48.AllocationBase = (PVOID)0x0;
  local_48.AllocationProtect = 0;
  local_48._20_4_ = 0;
  local_48.RegionSize = 0;
  local_48.State = 0;
  local_48.Protect = 0;
  local_48.Type = 0;
  local_48._44_4_ = 0;
  SVar7 = VirtualQuery(pFVar6,&local_48,0x30);
  if (((SVar7 == 0) || (local_48.State != 0x1000)) || ((local_48._32_8_ & 0xf000000000) == 0)) {
LAB_18000c145:
    bVar4 = 0;
  }
  else {
    if ((((*pFVar6 == (FARPROC)0x48) && (pFVar6[1] == (FARPROC)0x83)) &&
        ((pFVar6[2] == (FARPROC)0xec &&
         ((pFVar6[3] == (FARPROC)0x28 && (pFVar6[4] == (FARPROC)0x83)))))) &&
       (pFVar6[5] == (FARPROC)0x3d)) {
      puVar8 = FUN_180003d00((longlong)pFVar6,0xe);
      if (puVar8 != (undefined2 *)0x0) {
        *puVar8 = 0x25ff;
        *(undefined4 *)(puVar8 + 1) = 0;
        *(code **)(puVar8 + 3) = FUN_18000bd00;
        if (((longlong)puVar8 - (longlong)pFVar6) + 0x7ffffffbU < 0x100000000) {
          iVar2 = *(int *)(pFVar6 + 6);
          cVar1 = pFVar6[10];
          puVar9 = FUN_180003d00((longlong)pFVar6,0x21);
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = *(undefined4 *)pFVar6;
            *(undefined2 *)(puVar9 + 1) = 0x4850;
            *(FARPROC *)((longlong)puVar9 + 0x19) = pFVar6 + 0xb;
            *(FARPROC *)((longlong)puVar9 + 7) = pFVar6 + (longlong)iVar2 + 0xb;
            *(undefined1 *)((longlong)puVar9 + 6) = 0xb8;
            *(undefined2 *)((longlong)puVar9 + 0xf) = 0x3883;
            *(code *)((longlong)puVar9 + 0x11) = cVar1;
            *(undefined2 *)((longlong)puVar9 + 0x12) = 0xff58;
            *(undefined1 *)(puVar9 + 5) = 0x25;
            *(undefined4 *)((longlong)puVar9 + 0x15) = 0;
            local_res8[0] = 0;
            DAT_180041b08 = puVar9;
            BVar5 = VirtualProtect(pFVar6,0xb,0x40,local_res8);
            if (BVar5 != 0) {
              *pFVar6 = (FARPROC)0xe9;
              *(int *)(pFVar6 + 1) = (int)((longlong)puVar8 - (longlong)pFVar6) + -5;
              *(undefined4 *)(pFVar6 + 5) = 0x90909090;
              *(undefined2 *)(pFVar6 + 9) = 0x9090;
              VirtualProtect(pFVar6,0xb,local_res8[0],local_res8);
              hProcess = GetCurrentProcess();
              FlushInstructionCache(hProcess,pFVar6,0xb);
              bVar4 = 1;
              goto LAB_18000c147;
            }
          }
        }
      }
      goto LAB_18000c145;
    }
    uVar10 = FUN_180008100((char *)pFVar6,FUN_18000bd00,&DAT_180041b08);
    bVar4 = (byte)uVar10;
  }
LAB_18000c147:
  uVar11 = (uint)bVar4;
LAB_18000c154:
  pFVar6 = GetProcAddress(hModule,"SteamAPI_RunCallbacks");
  if (pFVar6 != (FARPROC)0x0) {
    uVar10 = FUN_180008100((char *)pFVar6,steam_RunCallbacks_hook,&DAT_180041e08);
    uVar11 = (uVar11 + 1) - (uint)((char)uVar10 == '\0');
  }
  pFVar6 = GetProcAddress(hModule,"SteamAPI_RegisterCallback");
  if (pFVar6 != (FARPROC)0x0) {
    (*pFVar6)(&PTR_PTR_180040100,0xa8);
  }
  if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
    log_write_formatted(DAT_18003ffa8,0x180039588,(ulonglong)uVar11,(ulonglong)(pFVar6 != (FARPROC)0x0));
  }
  return;
}

