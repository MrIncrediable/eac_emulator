// module_helper_functions — part 1 of 10
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x10d0 | 8 bytes | FUN_1800010d0 (Ghidra: FUN_1800010d0)
// ============================================================================
undefined * FUN_1800010d0(void)

{
  return &DAT_180041ee0;
}

// ============================================================================
// RVA 0x1150 | 50 bytes | exception (Ghidra: exception)
// ============================================================================
/* Library Function - Single Match
    public: __cdecl std::exception::exception(class std::exception const & __ptr64) __ptr64
   
   Library: Visual Studio 2019 Release */

exception * __thiscall std::exception::exception(exception *this,exception *param_1)

{
  *(undefined ***)this = vftable;
  *(longlong *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  FUN_1800126c0((longlong *)(param_1 + 8),(longlong *)(this + 8));
  return this;
}

// ============================================================================
// RVA 0x1190 | 19 bytes | FUN_180001190 (Ghidra: FUN_180001190)
// ============================================================================
char * FUN_180001190(longlong param_1)

{
  char *pcVar1;
  
  pcVar1 = "Unknown exception";
  if (*(char **)(param_1 + 8) != (char *)0x0) {
    pcVar1 = *(char **)(param_1 + 8);
  }
  return pcVar1;
}

// ============================================================================
// RVA 0x11b0 | 66 bytes | FUN_1800011b0 (Ghidra: FUN_1800011b0)
// ============================================================================
undefined8 * FUN_1800011b0(undefined8 *param_1,uint param_2)

{
  *param_1 = std::exception::vftable;
  FUN_180012760(param_1 + 1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_180011b00(param_1);
  }
  return param_1;
}

// ============================================================================
// RVA 0x1220 | 33 bytes | FUN_180001220 (Ghidra: FUN_180001220)
// ============================================================================
undefined8 * FUN_180001220(undefined8 *param_1)

{
  param_1[2] = 0;
  param_1[1] = "bad array new length";
  *param_1 = std::bad_array_new_length::vftable;
  return param_1;
}

// ============================================================================
// RVA 0x1250 | 31 bytes | FUN_180001250 (Ghidra: FUN_180001250)
// ============================================================================
void FUN_180001250(void)

{
  longlong local_28 [5];
  
  FUN_180001220(local_28);
                    /* WARNING: Subroutine does not return */
  FUN_1800127a0(local_28,&DAT_18003db48);
}

// ============================================================================
// RVA 0x1270 | 60 bytes | FUN_180001270 (Ghidra: FUN_180001270)
// ============================================================================
undefined8 * FUN_180001270(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1800126c0((longlong *)(param_2 + 8),param_1 + 1);
  *param_1 = std::bad_array_new_length::vftable;
  return param_1;
}

// ============================================================================
// RVA 0x12b0 | 60 bytes | FUN_1800012b0 (Ghidra: FUN_1800012b0)
// ============================================================================
undefined8 * FUN_1800012b0(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1800126c0((longlong *)(param_2 + 8),param_1 + 1);
  *param_1 = std::bad_alloc::vftable;
  return param_1;
}

// ============================================================================
// RVA 0x12f0 | 17 bytes | FUN_1800012f0 (Ghidra: FUN_1800012f0)
// ============================================================================
void FUN_1800012f0(void)

{
  code *pcVar1;
  
  FUN_180011470(0x180037f70);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ============================================================================
// RVA 0x1310 | 475 bytes | FUN_180001310 (Ghidra: FUN_180001310)
// ============================================================================
undefined8 FUN_180001310(HANDLE param_1,longlong param_2,uint param_3,HANDLE param_4,DWORD param_5)

{
  DWORD DVar1;
  BOOL BVar2;
  ulonglong in_RAX;
  uint uVar3;
  undefined8 uVar4;
  HANDLE local_48;
  HANDLE local_40;
  _OVERLAPPED local_38;
  
  if (param_1 != (HANDLE)0xffffffffffffffff) {
    if (param_3 == 0) {
      return CONCAT71((int7)(in_RAX >> 8),1);
    }
    local_38.Internal = 0;
    local_38.InternalHigh = 0;
    local_38.u.Pointer = (PVOID)0x0;
    local_38.hEvent = (HANDLE)0x0;
    local_38.hEvent = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
    in_RAX = 0;
    if (local_38.hEvent != (HANDLE)0x0) {
      uVar4 = 1;
      uVar3 = 0;
      if (param_3 != 0) {
        do {
          if ((param_4 != (HANDLE)0x0) && (DVar1 = WaitForSingleObject(param_4,0), DVar1 == 0)) {
LAB_18000144f:
            uVar4 = 0;
            break;
          }
          param_5 = 0;
          ResetEvent(local_38.hEvent);
          BVar2 = ReadFile(param_1,(LPVOID)((ulonglong)uVar3 + param_2),param_3 - uVar3,&param_5,
                           &local_38);
          if (BVar2 == 0) {
            DVar1 = GetLastError();
            if (DVar1 == 0x3e5) {
              if (param_4 == (HANDLE)0x0) {
                WaitForSingleObject(local_38.hEvent,0xffffffff);
              }
              else {
                local_40 = local_38.hEvent;
                local_48 = param_4;
                DVar1 = WaitForMultipleObjects(2,&local_48,0,0xffffffff);
                if (DVar1 != 1) {
                  CancelIoEx(param_1,&local_38);
                  goto LAB_18000144f;
                }
              }
              BVar2 = GetOverlappedResult(param_1,&local_38,&param_5,0);
              if (BVar2 != 0) goto LAB_1800014bd;
            }
            goto LAB_18000144f;
          }
LAB_1800014bd:
          if (param_5 == 0) goto LAB_18000144f;
          uVar3 = uVar3 + param_5;
        } while (uVar3 < param_3);
      }
      if (local_38.hEvent != (HANDLE)0x0) {
        CloseHandle(local_38.hEvent);
      }
      return uVar4;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

