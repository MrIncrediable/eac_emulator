// loader_iat_hooks — part 1 of 1
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0xc620 | 182 bytes | hook_LoadLibraryExW (Ghidra: FUN_18000c620)
// ============================================================================
HMODULE hook_LoadLibraryExW(undefined1 (*param_1) [32],HANDLE param_2,undefined8 param_3,
                     undefined8 param_4)

{
  int iVar1;
  HMODULE pHVar2;
  ulonglong uVar3;
  char *pcVar4;
  
  if (DAT_180041890 == (code *)0x0) {
    pHVar2 = LoadLibraryExW((LPCWSTR)param_1,param_2,(DWORD)param_3);
  }
  else {
    pHVar2 = (HMODULE)(*DAT_180041890)();
  }
  if (pHVar2 != (HMODULE)0x0) {
    install_hwid_and_smbios_hooks();
    if (param_1 != (undefined1 (*) [32])0x0) {
      uVar3 = FUN_180017a20(param_1);
      if (0x18 < uVar3) {
        iVar1 = FUN_18001ce10((WCHAR *)(param_1[-2] + uVar3 * 2 + 0xe),L"EOSSDK-Win64-Shipping.dll")
        ;
        if (iVar1 == 0) {
          if ((DAT_180041797 == '\0') && (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff)) {
            log_write_plain(DAT_18003ffa8,0x180039658);
          }
          if (DAT_180041797 == '\0') {
            pcVar4 = "EOSSDK-Win64-Shipping.dll";
            DAT_180041b70 = pHVar2;
            install_iat_hooks_for_module((short *)pHVar2,"EOSSDK-Win64-Shipping.dll");
            install_ws2_inet_ntop_hooks(pHVar2,pcVar4,param_3,param_4);
          }
        }
      }
    }
  }
  return pHVar2;
}

// ============================================================================
// RVA 0xc6e0 | 182 bytes | hook_LoadLibraryW (Ghidra: FUN_18000c6e0)
// ============================================================================
HMODULE hook_LoadLibraryW(undefined1 (*param_1) [32],undefined8 param_2,undefined8 param_3,
                     undefined8 param_4)

{
  int iVar1;
  HMODULE pHVar2;
  ulonglong uVar3;
  char *pcVar4;
  
  if (DAT_180041830 == (code *)0x0) {
    pHVar2 = LoadLibraryW((LPCWSTR)param_1);
  }
  else {
    pHVar2 = (HMODULE)(*DAT_180041830)();
  }
  if (pHVar2 != (HMODULE)0x0) {
    install_hwid_and_smbios_hooks();
    if (param_1 != (undefined1 (*) [32])0x0) {
      uVar3 = FUN_180017a20(param_1);
      if (0x18 < uVar3) {
        iVar1 = FUN_18001ce10((WCHAR *)(param_1[-2] + uVar3 * 2 + 0xe),L"EOSSDK-Win64-Shipping.dll")
        ;
        if (iVar1 == 0) {
          if ((DAT_180041797 == '\0') && (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff)) {
            log_write_plain(DAT_18003ffa8,0x180039690);
          }
          if (DAT_180041797 == '\0') {
            pcVar4 = "EOSSDK-Win64-Shipping.dll";
            DAT_180041b70 = pHVar2;
            install_iat_hooks_for_module((short *)pHVar2,"EOSSDK-Win64-Shipping.dll");
            install_ws2_inet_ntop_hooks(pHVar2,pcVar4,param_3,param_4);
          }
        }
      }
    }
  }
  return pHVar2;
}

// ============================================================================
// RVA 0xc7a0 | 181 bytes | hook_LoadLibraryA (Ghidra: FUN_18000c7a0)
// ============================================================================
HMODULE hook_LoadLibraryA(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  HMODULE pHVar2;
  size_t sVar3;
  char *pcVar4;
  
  if (DAT_180041838 == (code *)0x0) {
    pHVar2 = LoadLibraryA(param_1);
  }
  else {
    pHVar2 = (HMODULE)(*DAT_180041838)();
  }
  if (pHVar2 != (HMODULE)0x0) {
    install_hwid_and_smbios_hooks();
    if (param_1 != (char *)0x0) {
      sVar3 = strlen(param_1);
      if (0x18 < sVar3) {
        iVar1 = FUN_18001d400((byte *)(param_1 + (sVar3 - 0x19)),(byte *)"EOSSDK-Win64-Shipping.dll"
                             );
        if (iVar1 == 0) {
          if ((DAT_180041797 == '\0') && (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff)) {
            log_write_plain(DAT_18003ffa8,0x1800396c8);
          }
          if (DAT_180041797 == '\0') {
            pcVar4 = "EOSSDK-Win64-Shipping.dll";
            DAT_180041b70 = pHVar2;
            install_iat_hooks_for_module((short *)pHVar2,"EOSSDK-Win64-Shipping.dll");
            install_ws2_inet_ntop_hooks(pHVar2,pcVar4,param_3,param_4);
          }
        }
      }
    }
  }
  return pHVar2;
}

// ============================================================================
// RVA 0xc960 | 576 bytes | install_iat_hooks_for_module (Ghidra: FUN_18000c960)
// ============================================================================
void install_iat_hooks_for_module(short *param_1,undefined8 param_2)

{
  uint *puVar1;
  int iVar2;
  BOOL BVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong *plVar6;
  char *_Str1;
  code *pcVar7;
  ulonglong *puVar8;
  longlong *lpAddress;
  uint *puVar9;
  uint uVar10;
  DWORD local_res8 [2];
  undefined8 local_res10;
  
  if ((((param_1 != (short *)0x0) && (*param_1 == 0x5a4d)) &&
      (*(int *)((longlong)*(int *)(param_1 + 0x1e) + (longlong)param_1) == 0x4550)) &&
     (uVar10 = *(uint *)((longlong)*(int *)(param_1 + 0x1e) + 0x90 + (longlong)param_1), uVar10 != 0
     )) {
    puVar9 = (uint *)((ulonglong)uVar10 + (longlong)param_1);
    uVar10 = 0;
    local_res10 = param_2;
    if (puVar9[3] != 0) {
      do {
        iVar2 = FUN_18001d400((byte *)((ulonglong)puVar9[3] + (longlong)param_1),
                              (byte *)"kernel32.dll");
        if (iVar2 == 0) {
          uVar4 = (ulonglong)*puVar9;
          if (*puVar9 == 0) {
            uVar4 = (ulonglong)puVar9[4];
          }
          puVar8 = (ulonglong *)(uVar4 + (longlong)param_1);
          if (*(longlong *)(uVar4 + (longlong)param_1) != 0) {
            lpAddress = (longlong *)((ulonglong)puVar9[4] + (longlong)param_1);
            do {
              if (-1 < (longlong)*puVar8) {
                _Str1 = (char *)((longlong)param_1 + (*puVar8 & 0x7fffffffffffffff) + 2);
                iVar2 = strcmp(_Str1,"LoadLibraryExW");
                if (iVar2 == 0) {
                  pcVar7 = hook_LoadLibraryExW;
                  plVar6 = &DAT_180041890;
                  lVar5 = DAT_180041890;
                }
                else {
                  iVar2 = strcmp(_Str1,"LoadLibraryW");
                  if (iVar2 == 0) {
                    pcVar7 = hook_LoadLibraryW;
                    plVar6 = &DAT_180041830;
                    lVar5 = DAT_180041830;
                  }
                  else {
                    iVar2 = strcmp(_Str1,"LoadLibraryA");
                    if (iVar2 == 0) {
                      pcVar7 = hook_LoadLibraryA;
                      plVar6 = &DAT_180041838;
                      lVar5 = DAT_180041838;
                    }
                    else {
                      iVar2 = strcmp(_Str1,"GetProcAddress");
                      if (iVar2 != 0) goto LAB_18000cb2f;
                      pcVar7 = hook_GetProcAddress_loader;
                      plVar6 = &DAT_180041888;
                      lVar5 = DAT_180041888;
                    }
                  }
                }
                if ((code *)*lpAddress != pcVar7) {
                  if (lVar5 == 0) {
                    *plVar6 = *lpAddress;
                  }
                  local_res8[0] = 0;
                  BVar3 = VirtualProtect(lpAddress,8,4,local_res8);
                  if (BVar3 != 0) {
                    *lpAddress = (longlong)pcVar7;
                    VirtualProtect(lpAddress,8,local_res8[0],local_res8);
                    uVar10 = uVar10 + 1;
                  }
                }
              }
LAB_18000cb2f:
              puVar8 = puVar8 + 1;
              lpAddress = lpAddress + 1;
            } while (*puVar8 != 0);
          }
        }
        puVar1 = puVar9 + 8;
        puVar9 = puVar9 + 5;
      } while (*puVar1 != 0);
      if ((0 < (int)uVar10) && (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff)) {
        log_write_formatted(DAT_18003ffa8,0x180039740,local_res10,(ulonglong)uVar10);
      }
    }
  }
  return;
}

