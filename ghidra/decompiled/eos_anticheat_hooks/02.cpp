// eos_anticheat_hooks — part 2 of 2
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x79e0 | 287 bytes | eos_ac_AddNotifyMessageToServer_bind (Ghidra: FUN_1800079e0)
// ============================================================================
undefined8
eos_ac_AddNotifyMessageToServer_bind(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  HANDLE hFile;
  undefined8 uVar1;
  ulonglong uVar2;
  DWORD local_res18 [4];
  _SYSTEMTIME local_858;
  undefined1 local_848 [2112];
  
  hFile = DAT_18003ffa8;
  DAT_180041de0 = param_3;
  DAT_180041eb8 = param_4;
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
  return 1;
}

// ============================================================================
// RVA 0x7b70 | 277 bytes | eos_ac_AddNotifyClientIntegrityViolated_bind (Ghidra: FUN_180007b70)
// ============================================================================
undefined8 eos_ac_AddNotifyClientIntegrityViolated_bind(void)

{
  HANDLE hFile;
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong in_R9;
  ulonglong local_res20;
  _SYSTEMTIME local_858;
  undefined1 local_848 [2112];
  
  hFile = DAT_18003ffa8;
  if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
    local_res20 = in_R9;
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
      local_res20 = local_res20 & 0xffffffff00000000;
      WriteFile(hFile,local_848,(DWORD)uVar2,(LPDWORD)&local_res20,(LPOVERLAPPED)0x0);
      FlushFileBuffers(hFile);
    }
    FUN_180011560(0x180040000);
  }
  return 5;
}

// ============================================================================
// RVA 0x7ca0 | 534 bytes | eos_ac_ReceiveMessageFromServer_handler (Ghidra: FUN_180007ca0)
// ============================================================================
undefined8 eos_ac_ReceiveMessageFromServer_handler(undefined8 param_1,LPCVOID param_2)

{
  uint uVar1;
  byte *pbVar2;
  char cVar3;
  SIZE_T SVar4;
  ulonglong uVar5;
  byte *pbVar6;
  int iVar7;
  _MEMORY_BASIC_INFORMATION local_38;
  
  iVar7 = DAT_1800418f4;
  LOCK();
  DAT_1800418f4 = DAT_1800418f4 + 1;
  UNLOCK();
  if (param_2 != (LPCVOID)0x0) {
    local_38.BaseAddress = (PVOID)0x0;
    local_38.AllocationBase = (PVOID)0x0;
    local_38.AllocationProtect = 0;
    local_38._20_4_ = 0;
    local_38.RegionSize = 0;
    local_38.State = 0;
    local_38.Protect = 0;
    local_38.Type = 0;
    local_38._44_4_ = 0;
    SVar4 = VirtualQuery(param_2,&local_38,0x30);
    if ((((SVar4 != 0) && (local_38.State == 0x1000)) && ((local_38._32_8_ & 0x10100000000) == 0))
       && (((longlong)param_2 + 0x10U <= local_38.RegionSize + (longlong)local_38.BaseAddress &&
           (pbVar2 = *(byte **)((longlong)param_2 + 8), pbVar2 != (byte *)0x0)))) {
      uVar1 = *(uint *)((longlong)param_2 + 4);
      if ((3 < uVar1) &&
         (uVar5 = FUN_1800018e0(pbVar2,4), cVar3 = DAT_180041791, (char)uVar5 != '\0')) {
        iVar7 = iVar7 + 1;
        if (7 < uVar1) {
          LOCK();
          DAT_180041791 = '\x01';
          UNLOCK();
          if (cVar3 == '\0') {
            DAT_18003fc74 = pbVar2[4];
            DAT_18003fc75 = pbVar2[5];
            DAT_18003fc76 = pbVar2[6];
            DAT_18003fc77 = pbVar2[7];
          }
        }
        if (((iVar7 < 0x15) || (iVar7 == (iVar7 / 0x14) * 0x14)) &&
           (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff)) {
          log_write_formatted(DAT_18003ffa8,0x180038810,(ulonglong)uVar1,(ulonglong)*pbVar2);
        }
        if ((uVar1 < 0x10001) &&
           (pbVar6 = pbVar2, uVar5 = FUN_1800018e0(pbVar2,(ulonglong)uVar1), (char)uVar5 != '\0')) {
          relay_enqueue_s2c_queue(pbVar6,(uint)*(ushort *)(pbVar2 + 2),(undefined8 *)pbVar2,(ulonglong)uVar1);
        }
      }
    }
  }
  return 0;
}

