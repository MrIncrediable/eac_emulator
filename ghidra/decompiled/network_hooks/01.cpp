// network_hooks — part 1 of 1
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0xc1f0 | 497 bytes | install_ws2_inet_ntop_hooks (Ghidra: FUN_18000c1f0)
// ============================================================================
void install_ws2_inet_ntop_hooks(HMODULE param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  ulonglong uVar4;
  char *pcVar5;
  uint uVar6;
  undefined **ppuVar7;
  
  if (param_1 != (HMODULE)0x0) {
    uVar2 = FUN_1800114d0((uint *)&DAT_180040240);
    if ((int)uVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180011190(5);
    }
    if (DAT_18004028c == 0x7fffffff) {
      DAT_18004028c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_180011190(6);
    }
    if (DAT_180041797 == '\0') {
      install_hwid_and_smbios_hooks();
      hModule = GetModuleHandleA("ws2_32.dll");
      cVar1 = DAT_180041edd;
      if (hModule != (HMODULE)0x0) {
        LOCK();
        DAT_180041edd = '\x01';
        UNLOCK();
        if (cVar1 == '\0') {
          pFVar3 = GetProcAddress(hModule,"inet_ntop");
          uVar4 = 0;
          if (pFVar3 != (FARPROC)0x0) {
            uVar4 = FUN_180008100((char *)pFVar3,&LAB_1800084f0,&DAT_180041828);
            uVar4 = uVar4 & 0xff;
          }
          pFVar3 = GetProcAddress(hModule,"InetNtopW");
          if (pFVar3 != (FARPROC)0x0) {
            uVar2 = FUN_180008100((char *)pFVar3,&LAB_180008500,&DAT_180041b88);
            uVar4 = (ulonglong)(((int)uVar4 + 1) - (uint)((char)uVar2 == '\0'));
          }
          if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
            log_write_formatted(DAT_18003ffa8,0x180038e18,uVar4,param_4);
          }
        }
      }
      steam_ManualDispatch_hook();
      uVar6 = 0;
      ppuVar7 = &PTR_s_EOS_Platform_GetAntiCheatClientI_18003fc90;
      do {
        pFVar3 = GetProcAddress(param_1,*ppuVar7);
        if (pFVar3 == (FARPROC)0x0) {
          if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
            pcVar5 = "[HOOK] WARN: export missing: %s";
LAB_18000c363:
            log_write_formatted(DAT_18003ffa8,(longlong)pcVar5,*ppuVar7,param_4);
          }
        }
        else {
          uVar2 = FUN_180008100((char *)pFVar3,ppuVar7[1],(undefined8 *)ppuVar7[2]);
          if ((char)uVar2 == '\0') {
            if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
              pcVar5 = "[HOOK] WARN: inline hook failed: %s";
              goto LAB_18000c363;
            }
          }
          else {
            uVar6 = uVar6 + 1;
          }
        }
        ppuVar7 = ppuVar7 + 3;
      } while (ppuVar7 != &DAT_18003ffa8);
      LOCK();
      UNLOCK();
      LOCK();
      DAT_180041797 = '\x01';
      UNLOCK();
      DAT_180041860 = uVar6;
      if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
        log_write_formatted(DAT_18003ffa8,0x1800395f8,(ulonglong)uVar6,param_4);
      }
    }
    FUN_180011560(0x180040240);
  }
  return;
}

// ============================================================================
// RVA 0xc3f0 | 545 bytes | install_network_and_eos_loader_hooks (Ghidra: FUN_18000c3f0)
// ============================================================================
void install_network_and_eos_loader_hooks(HMODULE param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  ulonglong uVar4;
  char *pcVar5;
  uint uVar6;
  undefined **ppuVar7;
  
  if ((param_1 != (HMODULE)0x0) && (DAT_180041797 == '\0')) {
    DAT_180041b70 = param_1;
    install_iat_hooks_for_module((short *)param_1,"EOSSDK-Win64-Shipping.dll");
    uVar2 = FUN_1800114d0((uint *)&DAT_180040240);
    if ((int)uVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180011190(5);
    }
    if (DAT_18004028c == 0x7fffffff) {
      DAT_18004028c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_180011190(6);
    }
    if (DAT_180041797 != '\0') {
      FUN_180011560(0x180040240);
      return;
    }
    install_hwid_and_smbios_hooks();
    hModule = GetModuleHandleA("ws2_32.dll");
    cVar1 = DAT_180041edd;
    if (hModule != (HMODULE)0x0) {
      LOCK();
      DAT_180041edd = '\x01';
      UNLOCK();
      if (cVar1 == '\0') {
        pFVar3 = GetProcAddress(hModule,"inet_ntop");
        uVar4 = 0;
        if (pFVar3 != (FARPROC)0x0) {
          uVar4 = FUN_180008100((char *)pFVar3,&LAB_1800084f0,&DAT_180041828);
          uVar4 = uVar4 & 0xff;
        }
        pFVar3 = GetProcAddress(hModule,"InetNtopW");
        if (pFVar3 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar3,&LAB_180008500,&DAT_180041b88);
          uVar4 = (ulonglong)(((int)uVar4 + 1) - (uint)((char)uVar2 == '\0'));
        }
        if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
          log_write_formatted(DAT_18003ffa8,0x180038e18,uVar4,param_4);
        }
      }
    }
    steam_ManualDispatch_hook();
    uVar6 = 0;
    ppuVar7 = &PTR_s_EOS_Platform_GetAntiCheatClientI_18003fc90;
    do {
      pFVar3 = GetProcAddress(param_1,*ppuVar7);
      if (pFVar3 == (FARPROC)0x0) {
        if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
          pcVar5 = "[HOOK] WARN: export missing: %s";
LAB_18000c593:
          log_write_formatted(DAT_18003ffa8,(longlong)pcVar5,*ppuVar7,param_4);
        }
      }
      else {
        uVar2 = FUN_180008100((char *)pFVar3,ppuVar7[1],(undefined8 *)ppuVar7[2]);
        if ((char)uVar2 == '\0') {
          if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
            pcVar5 = "[HOOK] WARN: inline hook failed: %s";
            goto LAB_18000c593;
          }
        }
        else {
          uVar6 = uVar6 + 1;
        }
      }
      ppuVar7 = ppuVar7 + 3;
    } while (ppuVar7 != &DAT_18003ffa8);
    LOCK();
    UNLOCK();
    LOCK();
    DAT_180041797 = '\x01';
    UNLOCK();
    DAT_180041860 = uVar6;
    if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
      log_write_formatted(DAT_18003ffa8,0x1800395f8,(ulonglong)uVar6,param_4);
    }
    FUN_180011560(0x180040240);
  }
  return;
}

