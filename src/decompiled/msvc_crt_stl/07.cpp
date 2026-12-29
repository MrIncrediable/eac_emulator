// msvc_crt_stl — part 7 of 15
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x1d590 | 88 bytes | FUN_18001d590 (Ghidra: FUN_18001d590)
// ============================================================================
int FUN_18001d590(ushort *param_1,ushort *param_2,longlong param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_3 == 0) {
    return 0;
  }
  do {
    uVar1 = *param_1;
    uVar3 = (uint)uVar1;
    param_1 = param_1 + 1;
    uVar2 = *param_2;
    uVar4 = (uint)uVar2;
    param_2 = param_2 + 1;
    if ((uint)uVar1 != (uint)uVar2) {
      uVar3 = uVar1 + 0x20;
      if (0x19 < uVar1 - 0x41) {
        uVar3 = (uint)uVar1;
      }
      uVar4 = uVar2 + 0x20;
      if (0x19 < uVar2 - 0x41) {
        uVar4 = (uint)uVar2;
      }
    }
  } while (((uVar3 - uVar4 == 0) && (uVar3 != 0)) && (param_3 = param_3 + -1, param_3 != 0));
  return uVar3 - uVar4;
}

// ============================================================================
// RVA 0x1d600 | 166 bytes | isdigit (Ghidra: isdigit)
// ============================================================================
/* Library Function - Single Match
    isdigit
   
   Library: Visual Studio 2019 Release */

int __cdecl isdigit(int _C)

{
  int iVar1;
  longlong lVar2;
  longlong *local_res10 [3];
  
  if (DAT_180040c14 == 0) {
    if (_C + 1U < 0x101) {
      return *(ushort *)(PTR_DAT_18003f250 + (longlong)_C * 2) & 4;
    }
  }
  else {
    lVar2 = FUN_180020b64();
    local_res10[0] = *(longlong **)(lVar2 + 0x90);
    __acrt_update_locale_info(lVar2,(longlong *)local_res10);
    if (_C + 1U < 0x101) {
      return *(ushort *)(*local_res10[0] + (longlong)_C * 2) & 4;
    }
    if (1 < (int)local_res10[0][1]) {
      iVar1 = _isctype_l(_C,4,(_locale_t)0x0);
      return iVar1;
    }
  }
  return 0;
}

// ============================================================================
// RVA 0x1d6a8 | 86 bytes | abort (Ghidra: abort)
// ============================================================================
/* Library Function - Single Match
    abort
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl abort(void)

{
  code *pcVar1;
  BOOL BVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [32];
  
  lVar3 = __acrt_get_sigabrt_handler();
  if (lVar3 != 0) {
    FUN_180021998(0x16);
  }
  puVar4 = auStack_28;
  if ((DAT_18003f120 & 2) != 0) {
    BVar2 = IsProcessorFeaturePresent(0x17);
    puVar4 = auStack_28;
    if (BVar2 != 0) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(7);
      puVar4 = auStack_20;
    }
    *(undefined8 *)(puVar4 + -8) = 0x18001d6f3;
    FUN_18001eab8(3,0x40000015,1);
  }
  *(undefined8 *)(puVar4 + -8) = 0x18001d6fd;
  FUN_18001ddd0(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ============================================================================
// RVA 0x1d700 | 288 bytes | FUN_18001d700 (Ghidra: FUN_18001d700)
// ============================================================================
undefined8 FUN_18001d700(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined *puVar5;
  
  lVar1 = 0;
  lVar4 = 3;
  if (DAT_180040a48 == 0) {
    DAT_180040a48 = 0x200;
  }
  else if (DAT_180040a48 < 3) {
    DAT_180040a48 = 3;
  }
  DAT_180040a50 = _calloc_base((longlong)DAT_180040a48,8);
  FUN_18001ef50((LPVOID)0x0);
  if (DAT_180040a50 == (LPVOID)0x0) {
    DAT_180040a48 = 3;
    DAT_180040a50 = _calloc_base(3,8);
    FUN_18001ef50((LPVOID)0x0);
    if (DAT_180040a50 == (LPVOID)0x0) {
      return 0xffffffff;
    }
  }
  lVar2 = 0;
  puVar3 = &DAT_18003f148;
  puVar5 = &DAT_18003f130;
  do {
    InitializeCriticalSectionEx((LPCRITICAL_SECTION)(puVar5 + 0x30),4000,0);
    *(undefined **)(lVar1 + (longlong)DAT_180040a50) = puVar5;
    if (*(longlong *)((&DAT_180040c20)[lVar2 >> 6] + 0x28 + (ulonglong)((uint)lVar2 & 0x3f) * 0x48)
        + 2U < 3) {
      *puVar3 = 0xfffffffe;
    }
    lVar2 = lVar2 + 1;
    puVar5 = puVar5 + 0x58;
    lVar1 = lVar1 + 8;
    puVar3 = puVar3 + 0x16;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  return 0;
}

// ============================================================================
// RVA 0x1d820 | 91 bytes | __acrt_uninitialize_stdio (Ghidra: __acrt_uninitialize_stdio)
// ============================================================================
/* Library Function - Single Match
    __acrt_uninitialize_stdio
   
   Library: Visual Studio 2019 Release */

void __acrt_uninitialize_stdio(bool param_1)

{
  longlong lVar1;
  
  common_flush_all(param_1);
  FUN_180021bf4();
  lVar1 = 0;
  do {
    __acrt_stdio_free_buffer_nolock(*(undefined8 **)(lVar1 + (longlong)DAT_180040a50));
    DeleteCriticalSection
              ((LPCRITICAL_SECTION)(*(longlong *)(lVar1 + (longlong)DAT_180040a50) + 0x30));
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x18);
  FUN_18001ef50(DAT_180040a50);
  DAT_180040a50 = (LPVOID)0x0;
  return;
}

// ============================================================================
// RVA 0x1d87c | 11 bytes | FUN_18001d87c (Ghidra: FUN_18001d87c)
// ============================================================================
void FUN_18001d87c(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018001d880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection(param_1 + 0x30);
  return;
}

// ============================================================================
// RVA 0x1d888 | 11 bytes | FUN_18001d888 (Ghidra: FUN_18001d888)
// ============================================================================
void FUN_18001d888(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018001d88c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(param_1 + 0x30);
  return;
}

// ============================================================================
// RVA 0x1d8a0 | 5 bytes | _calloc_base (Ghidra: _calloc_base)
// ============================================================================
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
// RVA 0x1d8b0 | 5 bytes | thunk_FUN_18001ef50 (Ghidra: thunk_FUN_18001ef50)
// ============================================================================
void thunk_FUN_18001ef50(LPVOID param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  __acrt_ptd *p_Var4;
  
  if ((param_1 != (LPVOID)0x0) && (BVar1 = HeapFree(DAT_1800413c0,0,param_1), BVar1 == 0)) {
    DVar2 = GetLastError();
    uVar3 = FUN_18001edec(DVar2);
    p_Var4 = FUN_18001ef2c();
    *(uint *)p_Var4 = uVar3;
  }
  return;
}

// ============================================================================
// RVA 0x1d8c0 | 51 bytes | FUN_18001d8c0 (Ghidra: FUN_18001d8c0)
// ============================================================================
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

bool FUN_18001d8c0(undefined8 param_1)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  
  pcVar2 = (code *)FUN_18001d910();
  bVar3 = false;
  if (pcVar2 != (code *)0x0) {
    iVar1 = (*pcVar2)(param_1);
    bVar3 = iVar1 != 0;
  }
  return bVar3;
}

// ============================================================================
// RVA 0x1d900 | 8 bytes | FUN_18001d900 (Ghidra: FUN_18001d900)
// ============================================================================
void FUN_18001d900(undefined8 param_1)

{
  DAT_180040a58 = param_1;
  return;
}

// ============================================================================
// RVA 0x1d910 | 55 bytes | FUN_18001d910 (Ghidra: FUN_18001d910)
// ============================================================================
ulonglong FUN_18001d910(void)

{
  byte bVar1;
  ulonglong uVar2;
  
  __acrt_lock(0);
  bVar1 = (byte)DAT_18003f0c0 & 0x3f;
  uVar2 = DAT_180040a58 ^ DAT_18003f0c0;
  __acrt_unlock(0);
  return uVar2 >> bVar1 | uVar2 << 0x40 - bVar1;
}

// ============================================================================
// RVA 0x1d950 | 89 bytes | _set_new_handler (Ghidra: _set_new_handler)
// ============================================================================
/* Library Function - Single Match
    _set_new_handler
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

ulonglong _set_new_handler(ulonglong param_1)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  
  __acrt_lock(0);
  bVar2 = (byte)DAT_18003f0c0 & 0x3f;
  uVar3 = DAT_18003f0c0 ^ DAT_180040a58;
  bVar1 = 0x40 - bVar2 & 0x3f;
  DAT_180040a58 = (param_1 >> bVar1 | param_1 << 0x40 - bVar1) ^ DAT_18003f0c0;
  __acrt_unlock(0);
  return uVar3 >> bVar2 | uVar3 << 0x40 - bVar2;
}

// ============================================================================
// RVA 0x1d9c0 | 5 bytes | _malloc_base (Ghidra: _malloc_base)
// ============================================================================
LPVOID _malloc_base(ulonglong param_1)

{
  bool bVar1;
  int iVar2;
  undefined7 extraout_var;
  LPVOID pvVar3;
  __acrt_ptd *p_Var4;
  
  if (param_1 < 0xffffffffffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      pvVar3 = HeapAlloc(DAT_1800413c0,0,param_1);
      if (pvVar3 != (LPVOID)0x0) {
        return pvVar3;
      }
      iVar2 = FUN_180023eb0();
    } while ((iVar2 != 0) &&
            (bVar1 = FUN_18001d8c0(param_1), (int)CONCAT71(extraout_var,bVar1) != 0));
  }
  p_Var4 = FUN_18001ef2c();
  *(undefined4 *)p_Var4 = 0xc;
  return (LPVOID)0x0;
}

// ============================================================================
// RVA 0x1d9c8 | 19 bytes | FUN_18001d9c8 (Ghidra: FUN_18001d9c8)
// ============================================================================
undefined4 FUN_18001d9c8(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == -0x1f928c9d) {
    uVar1 = FUN_18001d9dc(-0x1f928c9d,param_2);
    return uVar1;
  }
  return 0;
}

// ============================================================================
// RVA 0x1d9dc | 363 bytes | FUN_18001d9dc (Ghidra: FUN_18001d9dc)
// ============================================================================
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined4 FUN_18001d9dc(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  undefined8 uVar4;
  __acrt_ptd *p_Var5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  
  p_Var5 = FUN_180020bc4();
  if (p_Var5 != (__acrt_ptd *)0x0) {
    piVar2 = *(int **)p_Var5;
    for (piVar6 = piVar2; piVar6 != piVar2 + 0x30; piVar6 = piVar6 + 4) {
      if (*piVar6 == param_1) {
        if (piVar6 == (int *)0x0) {
          return 0;
        }
        pcVar3 = *(code **)(piVar6 + 2);
        if (pcVar3 == (code *)0x0) {
          return 0;
        }
        if (pcVar3 == (code *)0x5) {
          piVar6[2] = 0;
          piVar6[3] = 0;
          return 1;
        }
        if (pcVar3 != (code *)0x1) {
          uVar4 = *(undefined8 *)(p_Var5 + 8);
          *(undefined8 *)(p_Var5 + 8) = param_2;
          if (piVar6[1] == 8) {
            for (piVar7 = piVar2 + 0xc; piVar7 != piVar2 + 0x30; piVar7 = piVar7 + 4) {
              piVar7[2] = 0;
              piVar7[3] = 0;
            }
            uVar1 = *(undefined4 *)(p_Var5 + 0x10);
            if (*piVar6 == -0x3fffff73) {
              uVar8 = 0x82;
LAB_18001db1a:
              *(undefined4 *)(p_Var5 + 0x10) = uVar8;
            }
            else {
              if (*piVar6 == -0x3fffff72) {
                uVar8 = 0x83;
                goto LAB_18001db1a;
              }
              if (*piVar6 == -0x3fffff71) {
                uVar8 = 0x86;
                goto LAB_18001db1a;
              }
              if (*piVar6 == -0x3fffff70) {
                uVar8 = 0x81;
                goto LAB_18001db1a;
              }
              if (*piVar6 == -0x3fffff6f) {
                uVar8 = 0x84;
                goto LAB_18001db1a;
              }
              if (*piVar6 == -0x3fffff6e) {
                uVar8 = 0x8a;
                goto LAB_18001db1a;
              }
              if (*piVar6 == -0x3fffff6d) {
                uVar8 = 0x85;
                goto LAB_18001db1a;
              }
              if (*piVar6 == -0x3ffffd4c) {
                uVar8 = 0x8e;
                goto LAB_18001db1a;
              }
              uVar8 = uVar1;
              if (*piVar6 == -0x3ffffd4b) {
                uVar8 = 0x8d;
                goto LAB_18001db1a;
              }
            }
            (*pcVar3)(8,uVar8);
            *(undefined4 *)(p_Var5 + 0x10) = uVar1;
          }
          else {
            piVar6[2] = 0;
            piVar6[3] = 0;
            (*pcVar3)(piVar6[1]);
          }
          *(undefined8 *)(p_Var5 + 8) = uVar4;
        }
        return 0xffffffff;
      }
    }
  }
  return 0;
}

// ============================================================================
// RVA 0x1db48 | 56 bytes | operator()<> (Ghidra: operator()<>)
// ============================================================================
/* Library Function - Multiple Matches With Same Base Name
    public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
   <lambda_99476a1ad63dd22509b5d3e65b0ffc95>,class <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> &
   __ptr64,class <lambda_f7424dd8d45958661754dc4f2697e9c3> >(class
   <lambda_99476a1ad63dd22509b5d3e65b0ffc95> && __ptr64,class
   <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> & __ptr64,class
   <lambda_f7424dd8d45958661754dc4f2697e9c3> && __ptr64) __ptr64
    public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
   <lambda_d80eeec6fff315bfe5c115232f3240e3>,class <lambda_6e4b09c48022b2350581041d5f6b0c4c> &
   __ptr64,class <lambda_2358e3775559c9db80273638284d5e45> >(class
   <lambda_d80eeec6fff315bfe5c115232f3240e3> && __ptr64,class
   <lambda_6e4b09c48022b2350581041d5f6b0c4c> & __ptr64,class
   <lambda_2358e3775559c9db80273638284d5e45> && __ptr64) __ptr64
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  __acrt_lock(*param_2);
  FUN_18001db80(param_3);
  __acrt_unlock(*param_4);
  return;
}

// ============================================================================
// RVA 0x1db80 | 186 bytes | FUN_18001db80 (Ghidra: FUN_18001db80)
// ============================================================================
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18001db80(undefined8 *param_1)

{
  byte bVar1;
  undefined *puVar2;
  
  if (DAT_180040a70 != '\0') {
    return;
  }
  LOCK();
  DAT_180040a60 = 1;
  UNLOCK();
  if (*(int *)*param_1 == 0) {
    if (DAT_180040a68 != DAT_18003f0c0) {
      bVar1 = (byte)DAT_18003f0c0 & 0x3f;
      (*(code *)((DAT_18003f0c0 ^ DAT_180040a68) >> bVar1 |
                (DAT_18003f0c0 ^ DAT_180040a68) << 0x40 - bVar1))(0,0,0);
    }
    puVar2 = &DAT_180040ba8;
  }
  else {
    if (*(int *)*param_1 != 1) goto LAB_18001dbef;
    puVar2 = &DAT_180040bc0;
  }
  FUN_18001e724(puVar2);
LAB_18001dbef:
  if (*(int *)*param_1 == 0) {
    FUN_18001e988((undefined8 *)&DAT_18002c4a8,(undefined8 *)&DAT_18002c4c8);
  }
  FUN_18001e988((undefined8 *)&DAT_18002c4d0,(undefined8 *)&DAT_18002c4d8);
  if (*(int *)param_1[1] == 0) {
    DAT_180040a70 = '\x01';
    *(undefined1 *)param_1[2] = 1;
  }
  return;
}

// ============================================================================
// RVA 0x1dc40 | 227 bytes | FUN_18001dc40 (Ghidra: FUN_18001dc40)
// ============================================================================
void FUN_18001dc40(uint param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  bool bVar2;
  HMODULE pHVar3;
  undefined7 extraout_var;
  ulonglong uVar4;
  int *piVar5;
  undefined4 local_res10 [2];
  int local_res18 [2];
  undefined1 local_res20 [8];
  undefined1 local_38 [4];
  int local_34 [3];
  undefined8 local_28;
  undefined4 *local_20;
  int *local_18;
  undefined1 *local_10;
  
  local_28 = 0xfffffffffffffffe;
  local_res10[0] = param_2;
  local_res18[0] = param_3;
  if (param_3 == 0) {
    pHVar3 = GetModuleHandleW((LPCWSTR)0x0);
    if ((((pHVar3 != (HMODULE)0x0) && ((short)pHVar3->unused == 0x5a4d)) &&
        (piVar5 = (int *)((longlong)&pHVar3->unused + (longlong)pHVar3[0xf].unused),
        *piVar5 == 0x4550)) &&
       ((((short)piVar5[6] == 0x20b && (0xe < (uint)piVar5[0x21])) && (piVar5[0x3e] != 0)))) {
      FUN_18001dd54(param_1);
    }
  }
  local_res20[0] = 0;
  local_20 = local_res10;
  local_18 = local_res18;
  local_10 = local_res20;
  local_34[0] = 2;
  local_34[1] = 2;
  operator()<>(local_38,local_34 + 1,&local_20,local_34);
  if (local_res18[0] == 0) {
    bVar2 = FUN_1800218c8();
    if ((int)CONCAT71(extraout_var,bVar2) == 1) {
      bVar2 = false;
    }
    else {
      uVar4 = FUN_1800220ec();
      bVar2 = (char)uVar4 == '\0';
    }
    if (local_res18[0] == 0) {
      FUN_18001dd24(param_1,bVar2);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}

// ============================================================================
// RVA 0x1dd24 | 44 bytes | FUN_18001dd24 (Ghidra: FUN_18001dd24)
// ============================================================================
void FUN_18001dd24(uint param_1,char param_2)

{
  HANDLE hProcess;
  
  if (param_2 != '\0') {
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,param_1);
  }
  FUN_18001dd54(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}

// ============================================================================
// RVA 0x1dd54 | 100 bytes | FUN_18001dd54 (Ghidra: FUN_18001dd54)
// ============================================================================
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18001dd54(uint param_1)

{
  BOOL BVar1;
  FARPROC pFVar2;
  HMODULE local_res10 [3];
  
  local_res10[0] = (HMODULE)0x0;
  BVar1 = GetModuleHandleExW(0,L"mscoree.dll",local_res10);
  if ((BVar1 != 0) &&
     (pFVar2 = GetProcAddress(local_res10[0],"CorExitProcess"), pFVar2 != (FARPROC)0x0)) {
    (*pFVar2)((ulonglong)param_1);
  }
  if (local_res10[0] != (HMODULE)0x0) {
    FreeLibrary(local_res10[0]);
  }
  return;
}

// ============================================================================
// RVA 0x1ddb8 | 8 bytes | FUN_18001ddb8 (Ghidra: FUN_18001ddb8)
// ============================================================================
void FUN_18001ddb8(undefined8 param_1)

{
  DAT_180040a68 = param_1;
  return;
}

// ============================================================================
// RVA 0x1ddc0 | 13 bytes | FUN_18001ddc0 (Ghidra: FUN_18001ddc0)
// ============================================================================
void FUN_18001ddc0(void)

{
  FUN_18001dc40(0,0,1);
  return;
}

// ============================================================================
// RVA 0x1ddd0 | 12 bytes | FUN_18001ddd0 (Ghidra: FUN_18001ddd0)
// ============================================================================
void FUN_18001ddd0(uint param_1)

{
  FUN_18001dc40(param_1,2,0);
  return;
}

// ============================================================================
// RVA 0x1dddc | 8 bytes | FUN_18001dddc (Ghidra: FUN_18001dddc)
// ============================================================================
undefined4 FUN_18001dddc(void)

{
  return DAT_180040a60;
}

// ============================================================================
// RVA 0x1dde4 | 445 bytes | FUN_18001dde4 (Ghidra: FUN_18001dde4)
// ============================================================================
void FUN_18001dde4(char *param_1,undefined8 *param_2,char *param_3,longlong *param_4,
                  longlong *param_5)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  bVar2 = false;
  do {
    if (*param_1 == '\"') {
      bVar2 = !bVar2;
      cVar3 = '\"';
      pcVar6 = param_1 + 1;
    }
    else {
      *param_5 = *param_5 + 1;
      if (param_3 != (char *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      cVar3 = *param_1;
      pcVar6 = param_1 + 1;
      iVar5 = FUN_1800239a8((int)cVar3);
      if (iVar5 != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (char *)0x0) {
          *param_3 = *pcVar6;
          param_3 = param_3 + 1;
        }
        pcVar6 = param_1 + 2;
      }
      if (cVar3 == '\0') {
        pcVar6 = pcVar6 + -1;
        goto LAB_18001de96;
      }
    }
    param_1 = pcVar6;
  } while ((bVar2) || ((cVar3 != ' ' && (cVar3 != '\t'))));
  if (param_3 != (char *)0x0) {
    param_3[-1] = '\0';
  }
LAB_18001de96:
  bVar2 = false;
  while (cVar3 = *pcVar6, cVar3 != '\0') {
    while ((cVar3 == ' ' || (cVar3 == '\t'))) {
      pcVar6 = pcVar6 + 1;
      cVar3 = *pcVar6;
    }
    if (cVar3 == '\0') break;
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar1 = true;
      uVar4 = 0;
      while( true ) {
        if (*pcVar6 != '\\') break;
        pcVar6 = pcVar6 + 1;
        uVar4 = uVar4 + 1;
      }
      if (*pcVar6 == '\"') {
        if ((uVar4 & 1) == 0) {
          if ((bVar2) && (pcVar6[1] == '\"')) {
            pcVar6 = pcVar6 + 1;
          }
          else {
            bVar1 = false;
            bVar2 = !bVar2;
          }
        }
        uVar4 = uVar4 >> 1;
      }
      while (uVar4 != 0) {
        uVar4 = uVar4 - 1;
        if (param_3 != (char *)0x0) {
          *param_3 = '\\';
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      cVar3 = *pcVar6;
      if ((cVar3 == '\0') || ((!bVar2 && ((cVar3 == ' ' || (cVar3 == '\t')))))) break;
      if (bVar1) {
        if (param_3 != (char *)0x0) {
          *param_3 = cVar3;
          param_3 = param_3 + 1;
        }
        iVar5 = FUN_1800239a8((int)*pcVar6);
        if (iVar5 != 0) {
          *param_5 = *param_5 + 1;
          pcVar6 = pcVar6 + 1;
          if (param_3 != (char *)0x0) {
            *param_3 = *pcVar6;
            param_3 = param_3 + 1;
          }
        }
        *param_5 = *param_5 + 1;
      }
      pcVar6 = pcVar6 + 1;
    }
    if (param_3 != (char *)0x0) {
      *param_3 = '\0';
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}

// ============================================================================
// RVA 0x1dfa4 | 93 bytes | __acrt_allocate_buffer_for_argv (Ghidra: __acrt_allocate_buffer_for_argv)
// ============================================================================
/* Library Function - Single Match
    __acrt_allocate_buffer_for_argv
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

LPVOID __acrt_allocate_buffer_for_argv(ulonglong param_1,ulonglong param_2,ulonglong param_3)

{
  LPVOID pvVar1;
  
  if ((param_1 < 0x1fffffffffffffff) && (param_2 < 0xffffffffffffffff / param_3)) {
    if (param_2 * param_3 < ~(param_1 * 8)) {
      pvVar1 = _calloc_base(param_1 * 8 + param_2 * param_3,1);
      FUN_18001ef50((LPVOID)0x0);
      return pvVar1;
    }
  }
  return (LPVOID)0x0;
}

// ============================================================================
// RVA 0x1e004 | 381 bytes | FUN_18001e004 (Ghidra: FUN_18001e004)
// ============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_18001e004(int param_1)

{
  longlong lVar1;
  longlong *plVar2;
  __acrt_ptd *p_Var3;
  longlong *plVar4;
  ulonglong uVar5;
  char *pcVar6;
  int iVar7;
  longlong *local_res10;
  ulonglong local_res18;
  ulonglong local_res20;
  
  iVar7 = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (1 < param_1 - 1U) {
    p_Var3 = FUN_18001ef2c();
    *(undefined4 *)p_Var3 = 0x16;
    FUN_18001ed84();
    return 0x16;
  }
  __acrt_initialize_multibyte();
  FUN_180022cc4((HMODULE)0x0,&DAT_180040a80,0x104);
  _DAT_180041390 = &DAT_180040a80;
  if ((DAT_1800413b0 == (char *)0x0) || (pcVar6 = DAT_1800413b0, *DAT_1800413b0 == '\0')) {
    pcVar6 = &DAT_180040a80;
  }
  local_res18 = 0;
  local_res20 = 0;
  FUN_18001dde4(pcVar6,(undefined8 *)0x0,(char *)0x0,(longlong *)&local_res18,
                (longlong *)&local_res20);
  uVar5 = local_res18;
  plVar4 = __acrt_allocate_buffer_for_argv(local_res18,local_res20,1);
  if (plVar4 == (longlong *)0x0) {
    p_Var3 = FUN_18001ef2c();
    iVar7 = 0xc;
    *(undefined4 *)p_Var3 = 0xc;
  }
  else {
    FUN_18001dde4(pcVar6,plVar4,(char *)(plVar4 + uVar5),(longlong *)&local_res18,
                  (longlong *)&local_res20);
    if (param_1 != 1) {
      local_res10 = (longlong *)0x0;
      uVar5 = thunk_FUN_180022480(plVar4,&local_res10);
      plVar2 = local_res10;
      if ((int)uVar5 != 0) {
        FUN_18001ef50(local_res10);
        local_res10 = (longlong *)0x0;
        FUN_18001ef50(plVar4);
        return (int)uVar5;
      }
      _DAT_180041398 = 0;
      lVar1 = *local_res10;
      while (lVar1 != 0) {
        local_res10 = local_res10 + 1;
        _DAT_180041398 = _DAT_180041398 + 1;
        lVar1 = *local_res10;
      }
      local_res10 = (longlong *)0x0;
      DAT_1800413a0 = plVar2;
      FUN_18001ef50((LPVOID)0x0);
      local_res10 = (longlong *)0x0;
      goto LAB_18001e169;
    }
    _DAT_180041398 = (int)local_res18 + -1;
    DAT_1800413a0 = plVar4;
  }
  plVar4 = (longlong *)0x0;
LAB_18001e169:
  FUN_18001ef50(plVar4);
  return iVar7;
}

// ============================================================================
// RVA 0x1e184 | 115 bytes | FUN_18001e184 (Ghidra: FUN_18001e184)
// ============================================================================
undefined8 FUN_18001e184(void)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  
  uVar1 = 0;
  if (DAT_180040b88 == (undefined8 *)0x0) {
    __acrt_initialize_multibyte();
    pcVar2 = FUN_180023b54();
    if (pcVar2 == (char *)0x0) {
      FUN_18001ef50((LPVOID)0x0);
      uVar1 = 0xffffffff;
    }
    else {
      puVar3 = FUN_18001e1f8(pcVar2);
      if (puVar3 == (undefined8 *)0x0) {
        uVar1 = 0xffffffff;
      }
      else {
        DAT_180040b88 = puVar3;
        DAT_180040ba0 = puVar3;
      }
      FUN_18001ef50((LPVOID)0x0);
      FUN_18001ef50(pcVar2);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// ============================================================================
// RVA 0x1e1f8 | 273 bytes | FUN_18001e1f8 (Ghidra: FUN_18001e1f8)
// ============================================================================
undefined8 * FUN_18001e1f8(char *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  char *pcVar4;
  undefined8 uVar5;
  char cVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  
  cVar6 = *param_1;
  lVar7 = 0;
  pcVar4 = param_1;
  while (cVar6 != '\0') {
    lVar1 = lVar7 + 1;
    if (cVar6 == '=') {
      lVar1 = lVar7;
    }
    lVar7 = -1;
    do {
      lVar2 = lVar7;
      lVar7 = lVar2 + 1;
    } while (pcVar4[lVar7] != '\0');
    pcVar4 = pcVar4 + lVar2 + 2;
    lVar7 = lVar1;
    cVar6 = *pcVar4;
  }
  puVar3 = _calloc_base(lVar7 + 1,8);
  if (puVar3 == (undefined8 *)0x0) {
LAB_18001e25b:
    FUN_18001ef50((LPVOID)0x0);
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar9 = puVar3;
    for (; *param_1 != '\0'; param_1 = param_1 + uVar8) {
      lVar7 = -1;
      do {
        lVar1 = lVar7;
        lVar7 = lVar1 + 1;
      } while (param_1[lVar7] != '\0');
      uVar8 = lVar1 + 2;
      if (*param_1 != '=') {
        pcVar4 = _calloc_base(uVar8,1);
        if (pcVar4 == (char *)0x0) {
          free_environment<>(puVar3);
          FUN_18001ef50((LPVOID)0x0);
          goto LAB_18001e25b;
        }
        uVar5 = FUN_18001d380(pcVar4,uVar8,(longlong)param_1);
        if ((int)uVar5 != 0) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        *puVar9 = pcVar4;
        puVar9 = puVar9 + 1;
        FUN_18001ef50((LPVOID)0x0);
      }
    }
    FUN_18001ef50((LPVOID)0x0);
  }
  return puVar3;
}

// ============================================================================
// RVA 0x1e30c | 65 bytes | free_environment<> (Ghidra: free_environment<>)
// ============================================================================
/* Library Function - Multiple Matches With Same Base Name
    void __cdecl free_environment<char>(char * __ptr64 * __ptr64 const)
    void __cdecl free_environment<wchar_t>(wchar_t * __ptr64 * __ptr64 const)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void free_environment<>(undefined8 *param_1)

{
  LPVOID pvVar1;
  undefined8 *puVar2;
  
  if (param_1 != (undefined8 *)0x0) {
    pvVar1 = (LPVOID)*param_1;
    puVar2 = param_1;
    while (pvVar1 != (LPVOID)0x0) {
      FUN_18001ef50(pvVar1);
      puVar2 = puVar2 + 1;
      pvVar1 = (LPVOID)*puVar2;
    }
    FUN_18001ef50(param_1);
  }
  return;
}

// ============================================================================
// RVA 0x1e350 | 26 bytes | uninitialize_environment_internal<> (Ghidra: uninitialize_environment_internal<>)
// ============================================================================
/* Library Function - Multiple Matches With Same Base Name
    void __cdecl uninitialize_environment_internal<char>(char * __ptr64 * __ptr64 & __ptr64)
    void __cdecl uninitialize_environment_internal<wchar_t>(wchar_t * __ptr64 * __ptr64 & __ptr64)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void uninitialize_environment_internal<>(undefined8 *param_1)

{
  if ((undefined8 *)*param_1 != DAT_180040ba0) {
    free_environment<>((undefined8 *)*param_1);
  }
  return;
}

// ============================================================================
// RVA 0x1e36c | 26 bytes | uninitialize_environment_internal<> (Ghidra: uninitialize_environment_internal<>)
// ============================================================================
/* Library Function - Multiple Matches With Same Base Name
    void __cdecl uninitialize_environment_internal<char>(char * __ptr64 * __ptr64 & __ptr64)
    void __cdecl uninitialize_environment_internal<wchar_t>(wchar_t * __ptr64 * __ptr64 & __ptr64)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void uninitialize_environment_internal<>(undefined8 *param_1)

{
  if ((undefined8 *)*param_1 != DAT_180040b98) {
    free_environment<>((undefined8 *)*param_1);
  }
  return;
}

// ============================================================================
// RVA 0x1e388 | 67 bytes | FUN_18001e388 (Ghidra: FUN_18001e388)
// ============================================================================
void FUN_18001e388(void)

{
  uninitialize_environment_internal<>(&DAT_180040b88);
  uninitialize_environment_internal<>((undefined8 *)&DAT_180040b90);
  free_environment<>(DAT_180040ba0);
  free_environment<>(DAT_180040b98);
  return;
}

// ============================================================================
// RVA 0x1e3cc | 5 bytes | thunk_FUN_18001e184 (Ghidra: thunk_FUN_18001e184)
// ============================================================================
undefined8 thunk_FUN_18001e184(void)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  
  uVar1 = 0;
  if (DAT_180040b88 == (undefined8 *)0x0) {
    __acrt_initialize_multibyte();
    pcVar2 = FUN_180023b54();
    if (pcVar2 == (char *)0x0) {
      FUN_18001ef50((LPVOID)0x0);
      uVar1 = 0xffffffff;
    }
    else {
      puVar3 = FUN_18001e1f8(pcVar2);
      if (puVar3 == (undefined8 *)0x0) {
        uVar1 = 0xffffffff;
      }
      else {
        DAT_180040b88 = puVar3;
        DAT_180040ba0 = puVar3;
      }
      FUN_18001ef50((LPVOID)0x0);
      FUN_18001ef50(pcVar2);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// ============================================================================
// RVA 0x1e3d4 | 59 bytes | operator()<> (Ghidra: operator()<>)
// ============================================================================
/* Library Function - Multiple Matches With Same Base Name
    public: int __cdecl __crt_seh_guarded_call<int>::operator()<class
   <lambda_638799b9deba96c50f710eeac98168cd>,class <lambda_22ebabd17bc4fa466a2aca6d8deb888d> &
   __ptr64,class <lambda_a6f7d7db0129f75315ebf26d50c089f1> >(class
   <lambda_638799b9deba96c50f710eeac98168cd> && __ptr64,class
   <lambda_22ebabd17bc4fa466a2aca6d8deb888d> & __ptr64,class
   <lambda_a6f7d7db0129f75315ebf26d50c089f1> && __ptr64) __ptr64
    public: int __cdecl __crt_seh_guarded_call<int>::operator()<class
   <lambda_b8c45f8f788dd370798f47cfe8ac3a86>,class <lambda_4e60a939b0d047cfe11ddc22648dfba9> &
   __ptr64,class <lambda_332c3edc96d0294ec56c57d38c1cdfd5> >(class
   <lambda_b8c45f8f788dd370798f47cfe8ac3a86> && __ptr64,class
   <lambda_4e60a939b0d047cfe11ddc22648dfba9> & __ptr64,class
   <lambda_332c3edc96d0294ec56c57d38c1cdfd5> && __ptr64) __ptr64
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

ulonglong operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  ulonglong uVar1;
  
  __acrt_lock(*param_2);
  uVar1 = FUN_18001e44c(param_3);
  __acrt_unlock(*param_4);
  return uVar1 & 0xffffffff;
}

// ============================================================================
// RVA 0x1e410 | 59 bytes | operator()<> (Ghidra: operator()<>)
// ============================================================================
/* Library Function - Multiple Matches With Same Base Name
    public: int __cdecl __crt_seh_guarded_call<int>::operator()<class
   <lambda_638799b9deba96c50f710eeac98168cd>,class <lambda_22ebabd17bc4fa466a2aca6d8deb888d> &
   __ptr64,class <lambda_a6f7d7db0129f75315ebf26d50c089f1> >(class
   <lambda_638799b9deba96c50f710eeac98168cd> && __ptr64,class
   <lambda_22ebabd17bc4fa466a2aca6d8deb888d> & __ptr64,class
   <lambda_a6f7d7db0129f75315ebf26d50c089f1> && __ptr64) __ptr64
    public: int __cdecl __crt_seh_guarded_call<int>::operator()<class
   <lambda_7777bce6b2f8c936911f934f8298dc43>,class <lambda_f03950bc5685219e0bcd2087efbe011e> &
   __ptr64,class <lambda_3883c3dff614d5e0c5f61bb1ac94921c> >(class
   <lambda_7777bce6b2f8c936911f934f8298dc43> && __ptr64,class
   <lambda_f03950bc5685219e0bcd2087efbe011e> & __ptr64,class
   <lambda_3883c3dff614d5e0c5f61bb1ac94921c> && __ptr64) __ptr64
    public: int __cdecl __crt_seh_guarded_call<int>::operator()<class
   <lambda_8b90c8310d35b3462fe809c44bbb350d>,class <lambda_c1ccdfe150d00dafd355d15f2a9edeaa> &
   __ptr64,class <lambda_e797892004ba4c0bb152531b9d8c3715> >(class
   <lambda_8b90c8310d35b3462fe809c44bbb350d> && __ptr64,class
   <lambda_c1ccdfe150d00dafd355d15f2a9edeaa> & __ptr64,class
   <lambda_e797892004ba4c0bb152531b9d8c3715> && __ptr64) __ptr64
    public: int __cdecl __crt_seh_guarded_call<int>::operator()<class
   <lambda_b8c45f8f788dd370798f47cfe8ac3a86>,class <lambda_4e60a939b0d047cfe11ddc22648dfba9> &
   __ptr64,class <lambda_332c3edc96d0294ec56c57d38c1cdfd5> >(class
   <lambda_b8c45f8f788dd370798f47cfe8ac3a86> && __ptr64,class
   <lambda_4e60a939b0d047cfe11ddc22648dfba9> & __ptr64,class
   <lambda_332c3edc96d0294ec56c57d38c1cdfd5> && __ptr64) __ptr64
     5 names - too many to list
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

ulonglong operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  ulonglong uVar1;
  
  __acrt_lock(*param_2);
  uVar1 = FUN_18001e5fc(param_3);
  __acrt_unlock(*param_4);
  return uVar1 & 0xffffffff;
}

// ============================================================================
// RVA 0x1e44c | 430 bytes | FUN_18001e44c (Ghidra: FUN_18001e44c)
// ============================================================================
undefined8 FUN_18001e44c(undefined8 *param_1)

{
  ulonglong uVar1;
  LPVOID pvVar2;
  undefined8 uVar3;
  byte bVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  LPVOID pvVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  ulonglong *puVar10;
  
  puVar5 = *(ulonglong **)*param_1;
  if (puVar5 == (ulonglong *)0x0) {
LAB_18001e5de:
    uVar3 = 0xffffffff;
  }
  else {
    bVar4 = (byte)DAT_18003f0c0 & 0x3f;
    pvVar7 = (LPVOID)((DAT_18003f0c0 ^ *puVar5) >> bVar4 | (DAT_18003f0c0 ^ *puVar5) << 0x40 - bVar4
                     );
    puVar10 = (ulonglong *)
              ((DAT_18003f0c0 ^ puVar5[1]) >> bVar4 | (DAT_18003f0c0 ^ puVar5[1]) << 0x40 - bVar4);
    puVar5 = (ulonglong *)
             ((DAT_18003f0c0 ^ puVar5[2]) >> bVar4 | (DAT_18003f0c0 ^ puVar5[2]) << 0x40 - bVar4);
    if (puVar10 == puVar5) {
      uVar6 = (longlong)puVar5 - (longlong)pvVar7 >> 3;
      uVar8 = uVar6;
      if (0x200 < uVar6) {
        uVar8 = 0x200;
      }
      uVar8 = uVar8 + uVar6;
      if (uVar8 == 0) {
        uVar8 = 0x20;
      }
      if (uVar8 < uVar6) {
LAB_18001e4ee:
        uVar8 = uVar6 + 4;
        pvVar2 = _recalloc_base(pvVar7,uVar8,8);
        FUN_18001ef50((LPVOID)0x0);
        if (pvVar2 == (LPVOID)0x0) goto LAB_18001e5de;
      }
      else {
        pvVar2 = _recalloc_base(pvVar7,uVar8,8);
        FUN_18001ef50((LPVOID)0x0);
        if (pvVar2 == (LPVOID)0x0) goto LAB_18001e4ee;
      }
      pvVar7 = pvVar2;
      uVar1 = DAT_18003f0c0;
      puVar10 = (ulonglong *)((longlong)pvVar7 + uVar6 * 8);
      puVar5 = (ulonglong *)((longlong)pvVar7 + uVar8 * 8);
      uVar8 = (ulonglong)((longlong)puVar5 + (7 - (longlong)puVar10)) >> 3;
      if (puVar5 < puVar10) {
        uVar8 = 0;
      }
      if (uVar8 != 0) {
        puVar9 = puVar10;
        for (; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
        }
      }
    }
    bVar4 = -((byte)DAT_18003f0c0 & 0x3f) & 0x3f;
    *puVar10 = (*(ulonglong *)param_1[1] >> bVar4 | *(ulonglong *)param_1[1] << 0x40 - bVar4) ^
               DAT_18003f0c0;
    bVar4 = -((byte)DAT_18003f0c0 & 0x3f) & 0x3f;
    **(ulonglong **)*param_1 =
         ((ulonglong)pvVar7 >> bVar4 | (longlong)pvVar7 << 0x40 - bVar4) ^ DAT_18003f0c0;
    bVar4 = -((byte)DAT_18003f0c0 & 0x3f) & 0x3f;
    *(ulonglong *)(*(longlong *)*param_1 + 8) =
         ((ulonglong)(puVar10 + 1) >> bVar4 | (longlong)(puVar10 + 1) << 0x40 - bVar4) ^
         DAT_18003f0c0;
    bVar4 = 0x40 - ((byte)DAT_18003f0c0 & 0x3f) & 0x3f;
    uVar3 = 0;
    *(ulonglong *)(*(longlong *)*param_1 + 0x10) =
         ((ulonglong)puVar5 >> bVar4 | (longlong)puVar5 << 0x40 - bVar4) ^ DAT_18003f0c0;
  }
  return uVar3;
}

// ============================================================================
// RVA 0x1e5fc | 277 bytes | FUN_18001e5fc (Ghidra: FUN_18001e5fc)
// ============================================================================
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_18001e5fc(undefined8 *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  byte bVar5;
  sbyte sVar6;
  uint uVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  ulonglong *puVar10;
  ulonglong uVar11;
  ulonglong *puVar12;
  ulonglong *puVar13;
  
  uVar1 = DAT_18003f0c0;
  puVar8 = *(ulonglong **)*param_1;
  if (puVar8 == (ulonglong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    bVar5 = (byte)DAT_18003f0c0 & 0x3f;
    puVar10 = (ulonglong *)
              ((DAT_18003f0c0 ^ *puVar8) >> bVar5 | (DAT_18003f0c0 ^ *puVar8) << 0x40 - bVar5);
    puVar8 = (ulonglong *)
             ((DAT_18003f0c0 ^ puVar8[1]) >> bVar5 | (DAT_18003f0c0 ^ puVar8[1]) << 0x40 - bVar5);
    if ((longlong)puVar10 - 1U < 0xfffffffffffffffe) {
      uVar7 = (uint)DAT_18003f0c0 & 0x3f;
      puVar9 = puVar8;
      uVar3 = DAT_18003f0c0;
      puVar13 = puVar10;
      while (puVar8 = puVar8 + -1, puVar10 <= puVar8) {
        if (*puVar8 != uVar1) {
          uVar3 = *puVar8 ^ uVar3;
          *puVar8 = uVar1;
          (*(code *)(uVar3 >> (sbyte)uVar7 | uVar3 << 0x40 - (sbyte)uVar7))();
          uVar7 = (uint)DAT_18003f0c0 & 0x3f;
          uVar11 = DAT_18003f0c0 ^ **(ulonglong **)*param_1;
          uVar3 = DAT_18003f0c0 ^ (*(ulonglong **)*param_1)[1];
          sVar6 = (sbyte)uVar7;
          puVar12 = (ulonglong *)(uVar11 >> sVar6 | uVar11 << 0x40 - sVar6);
          puVar4 = (ulonglong *)(uVar3 >> sVar6 | uVar3 << 0x40 - sVar6);
          uVar3 = DAT_18003f0c0;
          if ((puVar12 != puVar13) || (puVar4 != puVar9)) {
            puVar8 = puVar4;
            puVar9 = puVar4;
            puVar10 = puVar12;
            puVar13 = puVar12;
          }
        }
      }
      if (puVar10 != (ulonglong *)0xffffffffffffffff) {
        FUN_18001ef50(puVar10);
        uVar3 = DAT_18003f0c0;
      }
      **(ulonglong **)*param_1 = uVar3;
      *(ulonglong *)(*(longlong *)*param_1 + 8) = uVar3;
      *(ulonglong *)(*(longlong *)*param_1 + 0x10) = uVar3;
    }
    uVar2 = 0;
  }
  return uVar2;
}

// ============================================================================
// RVA 0x1e714 | 15 bytes | FUN_18001e714 (Ghidra: FUN_18001e714)
// ============================================================================
void FUN_18001e714(undefined8 param_1)

{
  _register_onexit_function(&DAT_180040ba8,param_1);
  return;
}

