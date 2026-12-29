// entry_and_init — part 1 of 1
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x29f0 | 680 bytes | pipe_name_and_wait_init (Ghidra: FUN_1800029f0)
// ============================================================================
void pipe_name_and_wait_init(void)

{
  code *pcVar1;
  DWORD DVar2;
  size_t sVar3;
  char *pcVar4;
  longlong lVar5;
  ulonglong uVar6;
  byte *pbVar7;
  LPCSTR ***ppppCVar8;
  undefined8 in_R9;
  LPCSTR ***local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulonglong local_70;
  byte local_68 [96];
  
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_68[3] = 0;
  local_68[4] = 0;
  local_68[5] = 0;
  local_68[6] = 0;
  local_68[7] = 0;
  local_68[8] = 0;
  local_68[9] = 0;
  local_68[10] = 0;
  local_68[0xb] = 0;
  local_68[0xc] = 0;
  local_68[0xd] = 0;
  local_68[0xe] = 0;
  local_68[0xf] = 0;
  local_68[0x10] = 0;
  local_68[0x11] = 0;
  local_68[0x12] = 0;
  local_68[0x13] = 0;
  local_68[0x14] = 0;
  local_68[0x15] = 0;
  local_68[0x16] = 0;
  local_68[0x17] = 0;
  local_68[0x18] = 0;
  local_68[0x19] = 0;
  local_68[0x1a] = 0;
  local_68[0x1b] = 0;
  local_68[0x1c] = 0;
  local_68[0x1d] = 0;
  local_68[0x1e] = 0;
  local_68[0x1f] = 0;
  local_68[0x20] = 0;
  local_68[0x21] = 0;
  local_68[0x22] = 0;
  local_68[0x23] = 0;
  local_68[0x24] = 0;
  local_68[0x25] = 0;
  local_68[0x26] = 0;
  local_68[0x27] = 0;
  local_68[0x28] = 0;
  local_68[0x29] = 0;
  local_68[0x2a] = 0;
  local_68[0x2b] = 0;
  local_68[0x2c] = 0;
  local_68[0x2d] = 0;
  local_68[0x2e] = 0;
  local_68[0x2f] = 0;
  local_68[0x30] = 0;
  local_68[0x31] = 0;
  local_68[0x32] = 0;
  local_68[0x33] = 0;
  local_68[0x34] = 0;
  local_68[0x35] = 0;
  local_68[0x36] = 0;
  local_68[0x37] = 0;
  local_68[0x38] = 0;
  local_68[0x39] = 0;
  local_68[0x3a] = 0;
  local_68[0x3b] = 0;
  local_68[0x3c] = 0;
  local_68[0x3d] = 0;
  local_68[0x3e] = 0;
  local_68[0x3f] = 0;
  local_68[0x40] = 0;
  local_68[0x41] = 0;
  local_68[0x42] = 0;
  local_68[0x43] = 0;
  local_68[0x44] = 0;
  local_68[0x45] = 0;
  local_68[0x46] = 0;
  local_68[0x47] = 0;
  local_68[0x48] = 0;
  local_68[0x49] = 0;
  local_68[0x4a] = 0;
  local_68[0x4b] = 0;
  local_68[0x4c] = 0;
  local_68[0x4d] = 0;
  local_68[0x4e] = 0;
  local_68[0x4f] = 0;
  local_68[0x50] = 0;
  local_68[0x51] = 0;
  local_68[0x52] = 0;
  local_68[0x53] = 0;
  local_68[0x54] = 0;
  local_68[0x55] = 0;
  local_68[0x56] = 0;
  local_68[0x57] = 0;
  local_68[0x58] = 0;
  local_68[0x59] = 0;
  local_68[0x5a] = 0;
  local_68[0x5b] = 0;
  local_68[0x5c] = 0;
  local_68[0x5d] = 0;
  local_68[0x5e] = 0;
  local_68[0x5f] = 0;
  DVar2 = GetCurrentProcessId();
  FUN_18000d030(local_68,0x180037fc0,(ulonglong)(DVar2 ^ 0x5a3c9e17),in_R9);
  uVar6 = 0;
  local_88 = (LPCSTR ***)0x0;
  uStack_80 = 0;
  local_78 = 0;
  local_70 = 0;
  sVar3 = strlen((char *)local_68);
  FUN_18000fc60(&local_88,(undefined8 *)local_68,sVar3);
  ppppCVar8 = (LPCSTR ***)&local_88;
  if (0xf < local_70) {
    ppppCVar8 = local_88;
  }
  DAT_180041898 = OpenFileMappingA(0xf001f,0,(LPCSTR)ppppCVar8);
  if (DAT_180041898 == (HANDLE)0x0) {
    local_68[0x20] = 0;
    local_68[0x21] = 0;
    local_68[0x22] = 0;
    local_68[0x23] = 0;
    local_68[0x24] = 0;
    local_68[0x25] = 0;
    local_68[0x26] = 0;
    local_68[0x27] = 0;
    local_68[0x28] = 0;
    local_68[0x29] = 0;
    local_68[0x2a] = 0;
    local_68[0x2b] = 0;
    local_68[0x2c] = 0;
    local_68[0x2d] = 0;
    local_68[0x2e] = 0;
    local_68[0x2f] = 0;
    local_68[0x30] = 0;
    local_68[0x31] = 0;
    local_68[0x32] = 0;
    local_68[0x33] = 0;
    local_68[0x34] = 0;
    local_68[0x35] = 0;
    local_68[0x36] = 0;
    local_68[0x37] = 0;
    local_68[0x38] = 0;
    local_68[0x39] = 0;
    local_68[0x3a] = 0;
    local_68[0x3b] = 0;
    local_68[0x3c] = 0;
    local_68[0x3d] = 0;
    local_68[0] = 0;
    local_68[1] = 0;
    local_68[2] = 0;
    local_68[3] = 0;
    local_68[4] = 0;
    local_68[5] = 0;
    local_68[6] = 0;
    local_68[7] = 0;
    local_68[8] = 0;
    local_68[9] = 0;
    local_68[10] = 0;
    local_68[0xb] = 0;
    local_68[0xc] = 0;
    local_68[0xd] = 0;
    local_68[0xe] = 0;
    local_68[0xf] = 0;
    local_68[0x10] = 0;
    local_68[0x11] = 0;
    local_68[0x12] = 0;
    local_68[0x13] = 0;
    local_68[0x14] = 0;
    local_68[0x15] = 0;
    local_68[0x16] = 0;
    local_68[0x17] = 0;
    local_68[0x18] = 0;
    local_68[0x19] = 0;
    local_68[0x1a] = 0;
    local_68[0x1b] = 0;
    local_68[0x1c] = 0;
    local_68[0x1d] = 0;
    local_68[0x1e] = 0;
    local_68[0x1f] = 0;
    do {
      local_68[uVar6] =
           (byte)(0x2403b545 >> (((byte)uVar6 & 3) << 3)) ^ (&DAT_180039ab0)[uVar6] ^
           (byte)uVar6 * 'k' + 0xa5;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x3e);
    pbVar7 = local_68;
    for (lVar5 = 0x3e; lVar5 != 0; lVar5 = lVar5 + -1) {
      *pbVar7 = 0;
      pbVar7 = pbVar7 + 1;
    }
    DAT_180041898 = OpenFileMappingA(0xf001f,0,(LPCSTR)local_68);
    if (DAT_180041898 == (HANDLE)0x0) goto LAB_180002c3b;
  }
  pcVar4 = MapViewOfFile(DAT_180041898,0xf001f,0,0,0x17c);
  DAT_1800418f8 = pcVar4;
  if (pcVar4 != (char *)0x0) {
    if (*pcVar4 != '\0') {
      FUN_18001d010(&DAT_180041868,0x20,(longlong)pcVar4,-1);
    }
    if (pcVar4[0x20] != '\0') {
      FUN_18001d010(&DAT_180041b10,0x40,(longlong)(pcVar4 + 0x20),-1);
    }
    if (pcVar4[0x60] != '\0') {
      FUN_18001d010(&DAT_1800418d0,0x24,(longlong)(pcVar4 + 0x60),-1);
    }
    if (pcVar4[0x84] != '\0') {
      FUN_18001d010(&DAT_180041e90,0x28,(longlong)(pcVar4 + 0x84),-1);
    }
    if (pcVar4[0xac] != '\0') {
      FUN_18001d010(&DAT_180041e10,0x44,(longlong)(pcVar4 + 0xac),-1);
    }
    DAT_180041e58 = *(undefined8 *)(pcVar4 + 0xf0);
    if (pcVar4[0xf8] != '\0') {
      FUN_18001d010(&DAT_1800417a0,0x84,(longlong)(pcVar4 + 0xf8),-1);
    }
    DVar2 = GetCurrentProcessId();
    pcVar4[0x5c] = pcVar4[0x5c] | 4;
    *(DWORD *)(pcVar4 + 0x50) = DVar2;
    *(undefined4 *)(pcVar4 + 0x54) = DAT_18003fc88;
    pcVar4[0x58] = -2;
    pcVar4[0x59] = '\x03';
    pcVar4[0x5a] = '\0';
    pcVar4[0x5b] = '\0';
  }
LAB_180002c3b:
  if (0xf < local_70) {
    if (local_70 + 1 < 0x1000) {
      ppppCVar8 = local_88;
    }
    else {
      ppppCVar8 = (LPCSTR ***)local_88[-1];
      if (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)ppppCVar8))) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    thunk_FUN_180011b00(ppppCVar8);
  }
  return;
}

// ============================================================================
// RVA 0xcba0 | 568 bytes | module_main_initialize (Ghidra: FUN_18000cba0)
// ============================================================================
undefined8
module_main_initialize(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  bool bVar2;
  DWORD DVar3;
  ulonglong uVar4;
  HMODULE pHVar5;
  char *pcVar6;
  undefined8 *puVar7;
  int iVar8;
  
  if ((DAT_18003ffa8 == (HANDLE)0xffffffffffffffff) &&
     (DVar3 = GetFileAttributesA("C:\\SingularityOracle\\debug_hook.flag"), DVar3 != 0xffffffff)) {
    param_4 = 0;
    param_3 = 3;
    DAT_18003ffa8 =
         CreateFileA("C:\\SingularityOracle\\EACEMU-HOOK_hook.log",4,3,(LPSECURITY_ATTRIBUTES)0x0,4,
                     0x80,(HANDLE)0x0);
  }
  iVar8 = 0;
  do {
    if (DAT_1800418f8 != 0) break;
    Sleep(0x19);
    pipe_name_and_wait_init();
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x28);
  uVar4 = verify_module_signature_bcrypt();
  if ((char)uVar4 == '\0') {
    if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
      log_write_plain(DAT_18003ffa8,0x180039770);
    }
    return 1;
  }
  if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
    log_write_plain(DAT_18003ffa8,0x1800397b8);
  }
  install_hwid_and_smbios_hooks();
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  pcVar6 = "ROB RUN.exe";
  install_iat_hooks_for_module((short *)pHVar5,"ROB RUN.exe");
  bVar1 = false;
  bVar2 = false;
  iVar8 = 0;
  do {
    if (DAT_180041797 != '\0') break;
    if ((!bVar1) && (pHVar5 = GetModuleHandleA("GameAssembly.dll"), pHVar5 != (HMODULE)0x0)) {
      pcVar6 = "GameAssembly.dll";
      install_iat_hooks_for_module((short *)pHVar5,"GameAssembly.dll");
      bVar1 = true;
    }
    if ((!bVar2) && (pHVar5 = GetModuleHandleA("UnityPlayer.dll"), pHVar5 != (HMODULE)0x0)) {
      pcVar6 = "UnityPlayer.dll";
      install_iat_hooks_for_module((short *)pHVar5,"UnityPlayer.dll");
      bVar2 = true;
    }
    pHVar5 = GetModuleHandleA("EOSSDK-Win64-Shipping.dll");
    if (pHVar5 != (HMODULE)0x0) {
      install_network_and_eos_loader_hooks(pHVar5,pcVar6,param_3,param_4);
      break;
    }
    Sleep(0x14);
    iVar8 = iVar8 + 1;
  } while (iVar8 < 3000);
  if ((DAT_180041797 == '\0') && (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff)) {
    log_write_plain(DAT_18003ffa8,0x180039810);
  }
  uVar4 = load_eac_jwt_from_disk();
  if ((char)uVar4 != '\0') {
    if (DAT_1800402a0 != 0) {
      puVar7 = &DAT_180040290;
      if (0xf < DAT_1800402a8) {
        puVar7 = DAT_180040290;
      }
      uVar4 = FUN_180005320(0xd,puVar7,(uint)DAT_1800402a0);
      if ((char)uVar4 == '\0') {
        if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
          log_write_plain(DAT_18003ffa8,0x1800380d0);
        }
      }
      else if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
        log_write_formatted(DAT_18003ffa8,0x180038090,DAT_1800402a0,param_4);
      }
    }
    if (DAT_1800418f8 != 0) {
      *(byte *)(DAT_1800418f8 + 0x5c) = *(byte *)(DAT_1800418f8 + 0x5c) | 2;
    }
  }
  return 0;
}

// ============================================================================
// RVA 0xce60 | 451 bytes | dllmain_user_entry (Ghidra: FUN_18000ce60)
// ============================================================================
undefined8 dllmain_user_entry(HMODULE param_1,int param_2)

{
  DWORD DVar1;
  undefined8 uVar2;
  
  if (param_2 == 1) {
    FUN_18000cde0((short *)param_1);
    DisableThreadLibraryCalls(param_1);
    if (DAT_18003ffa8 == (HANDLE)0xffffffffffffffff) {
      DVar1 = GetFileAttributesA("C:\\SingularityOracle\\debug_hook.flag");
      if (DVar1 != 0xffffffff) {
        DAT_18003ffa8 =
             CreateFileA("C:\\SingularityOracle\\EACEMU-HOOK_hook.log",4,3,
                         (LPSECURITY_ATTRIBUTES)0x0,4,0x80,(HANDLE)0x0);
      }
    }
    FUN_180001960();
    pipe_name_and_wait_init();
    CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,module_main_initialize,(LPVOID)0x0,0,(LPDWORD)0x0);
    return 1;
  }
  if (param_2 == 0) {
    LOCK();
    DAT_180041824 = 0;
    UNLOCK();
    if (DAT_180041798 != (HANDLE)0x0) {
      SetEvent(DAT_180041798);
    }
    uVar2 = FUN_1800114d0((uint *)&DAT_18003ffb0);
    if ((int)uVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180011190(5);
    }
    if (DAT_18003fffc == 0x7fffffff) {
      DAT_18003fffc = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_180011190(6);
    }
    if (DAT_18003fc10 != (HANDLE)0xffffffffffffffff) {
      CancelIoEx(DAT_18003fc10,(LPOVERLAPPED)0x0);
      CloseHandle(DAT_18003fc10);
      DAT_18003fc10 = (HANDLE)0xffffffffffffffff;
    }
    FUN_180011560(0x18003ffb0);
    if (DAT_180041798 != (HANDLE)0x0) {
      CloseHandle(DAT_180041798);
      DAT_180041798 = (HANDLE)0x0;
    }
    if (DAT_1800418f8 != (LPCVOID)0x0) {
      UnmapViewOfFile(DAT_1800418f8);
      DAT_1800418f8 = (LPCVOID)0x0;
    }
    if (DAT_180041898 != (HANDLE)0x0) {
      CloseHandle(DAT_180041898);
      DAT_180041898 = (HANDLE)0x0;
    }
    if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
      CloseHandle(DAT_18003ffa8);
      DAT_18003ffa8 = (HANDLE)0xffffffffffffffff;
    }
  }
  return 1;
}

// ============================================================================
// RVA 0x11d60 | 293 bytes | msvc_dllmain_dispatch (Ghidra: FUN_180011d60)
// ============================================================================
ulonglong msvc_dllmain_dispatch(HMODULE param_1,int param_2,longlong param_3)

{
  undefined *puVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  puVar1 = PTR_18002fb00;
  if ((param_2 == 0) && (DAT_180040948 < 1)) {
    return 0;
  }
  if (param_2 - 1U < 2) {
    if (PTR_18002fb00 == (undefined *)0x0) {
      uVar3 = 1;
    }
    else {
      uVar2 = (*(code *)PTR__guard_dispatch_icall_18002c3e0)();
      uVar3 = (ulonglong)uVar2;
    }
    if ((int)uVar3 == 0) {
      return uVar3;
    }
    uVar3 = FUN_180011b50(param_1,param_2,param_3);
    if ((int)uVar3 == 0) {
      return uVar3 & 0xffffffff;
    }
  }
  uVar3 = dllmain_user_entry(param_1,param_2);
  uVar4 = uVar3 & 0xffffffff;
  if ((param_2 == 1) && ((int)uVar3 == 0)) {
    dllmain_user_entry(param_1,0);
    FUN_180011cc0(param_3 != 0);
    if (puVar1 != (undefined *)0x0) {
      (*(code *)PTR__guard_dispatch_icall_18002c3e0)(param_1,0,param_3);
    }
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    uVar3 = FUN_180011b50(param_1,param_2,param_3);
    uVar4 = uVar3 & 0xffffffff;
    if ((int)uVar3 != 0) {
      if (puVar1 == (undefined *)0x0) {
        uVar4 = 1;
      }
      else {
        uVar2 = (*(code *)PTR__guard_dispatch_icall_18002c3e0)(param_1,param_2,param_3);
        uVar4 = (ulonglong)uVar2;
      }
    }
  }
  return uVar4;
}

// ============================================================================
// RVA 0x11e90 | 61 bytes | dll_entry_point (Ghidra: entry)
// ============================================================================
void entry(HMODULE param_1,int param_2,longlong param_3)

{
  if (param_2 == 1) {
    msvc_security_init_cookie();
  }
  msvc_dllmain_dispatch(param_1,param_2,param_3);
  return;
}

// ============================================================================
// RVA 0x12490 | 179 bytes | msvc_security_init_cookie (Ghidra: FUN_180012490)
// ============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void msvc_security_init_cookie(void)

{
  DWORD DVar1;
  ulonglong uVar2;
  _FILETIME local_res8;
  LARGE_INTEGER local_res10 [3];
  _FILETIME local_18 [2];
  
  if (DAT_18003f0c0 == 0x2b992ddfa232) {
    local_res8.dwLowDateTime = 0;
    local_res8.dwHighDateTime = 0;
    GetSystemTimeAsFileTime(&local_res8);
    local_18[0] = local_res8;
    DVar1 = GetCurrentThreadId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    DVar1 = GetCurrentProcessId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    QueryPerformanceCounter(local_res10);
    uVar2 = (local_res10[0].QuadPart << 0x20 ^ local_res10[0].QuadPart ^ (ulonglong)local_18[0] ^
            (ulonglong)local_18) & 0xffffffffffff;
    DAT_18003f0c0 = 0x2b992ddfa233;
    if (uVar2 != 0x2b992ddfa232) {
      DAT_18003f0c0 = uVar2;
    }
  }
  _DAT_18003f100 = ~DAT_18003f0c0;
  return;
}

