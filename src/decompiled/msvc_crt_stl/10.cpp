// msvc_crt_stl — part 10 of 15
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x21508 | 92 bytes | FUN_180021508 (Ghidra: FUN_180021508)
// ============================================================================
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

INT_PTR FUN_180021508(undefined8 param_1)

{
  FARPROC pFVar1;
  INT_PTR IVar2;
  
  if (DAT_1800450d8 == (FARPROC)0xffffffffffffffff) {
    return 0xc0000225;
  }
  pFVar1 = DAT_1800450d8;
  if ((DAT_1800450d8 == (FARPROC)0x0) &&
     (pFVar1 = FUN_1800212f8(0x1b,"AppPolicyGetThreadInitializationType",(uint *)&DAT_180032698,
                             (uint *)&DAT_18003269c), pFVar1 == (FARPROC)0x0)) {
    return 0xc0000225;
  }
  IVar2 = (*pFVar1)(0xfffffffffffffffa,param_1);
  return IVar2;
}

// ============================================================================
// RVA 0x21564 | 74 bytes | FUN_180021564 (Ghidra: FUN_180021564)
// ============================================================================
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

INT_PTR FUN_180021564(void)

{
  FARPROC pFVar1;
  INT_PTR IVar2;
  
  if (DAT_180045000 == (FARPROC)0xffffffffffffffff) {
    return 1;
  }
  pFVar1 = DAT_180045000;
  if ((DAT_180045000 == (FARPROC)0x0) &&
     (pFVar1 = FUN_1800212f8(0,"AreFileApisANSI",(uint *)&DAT_1800325d8,(uint *)&DAT_1800325dc),
     pFVar1 == (FARPROC)0x0)) {
    return 1;
  }
  IVar2 = (*pFVar1)();
  return IVar2;
}

// ============================================================================
// RVA 0x215b0 | 7 bytes | FlsAlloc (Ghidra: FlsAlloc)
// ============================================================================
DWORD __stdcall FlsAlloc(PFLS_CALLBACK_FUNCTION lpCallback)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001800215b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = FlsAlloc(lpCallback);
  return DVar1;
}

// ============================================================================
// RVA 0x215b8 | 7 bytes | FlsFree (Ghidra: FlsFree)
// ============================================================================
BOOL __stdcall FlsFree(DWORD dwFlsIndex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001800215b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FlsFree(dwFlsIndex);
  return BVar1;
}

// ============================================================================
// RVA 0x215c0 | 7 bytes | FlsGetValue (Ghidra: FlsGetValue)
// ============================================================================
PVOID __stdcall FlsGetValue(DWORD dwFlsIndex)

{
  PVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001800215c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = FlsGetValue(dwFlsIndex);
  return pvVar1;
}

// ============================================================================
// RVA 0x215c8 | 10 bytes | FUN_1800215c8 (Ghidra: FUN_1800215c8)
// ============================================================================
void FUN_1800215c8(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800215cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_180045018)();
  return;
}

// ============================================================================
// RVA 0x215d4 | 7 bytes | FlsSetValue (Ghidra: FlsSetValue)
// ============================================================================
BOOL __stdcall FlsSetValue(DWORD dwFlsIndex,PVOID lpFlsData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001800215d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FlsSetValue(dwFlsIndex,lpFlsData);
  return BVar1;
}

// ============================================================================
// RVA 0x215dc | 7 bytes | InitializeCriticalSectionEx (Ghidra: InitializeCriticalSectionEx)
// ============================================================================
BOOL __stdcall
InitializeCriticalSectionEx(LPCRITICAL_SECTION lpCriticalSection,DWORD dwSpinCount,DWORD Flags)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001800215dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = InitializeCriticalSectionEx(lpCriticalSection,dwSpinCount,Flags);
  return BVar1;
}

// ============================================================================
// RVA 0x215e4 | 242 bytes | FUN_1800215e4 (Ghidra: FUN_1800215e4)
// ============================================================================
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1800215e4(ushort *param_1,uint param_2,LPCWSTR param_3,uint param_4,LPWSTR param_5,
                  int param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  LCID Locale;
  FARPROC pFVar1;
  
  if (DAT_180045090 == (FARPROC)0xffffffffffffffff) {
LAB_18002168f:
    Locale = FUN_1800216d8(param_1,0);
    LCMapStringW(Locale,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    pFVar1 = DAT_180045090;
    if (DAT_180045090 == (FARPROC)0x0) {
      pFVar1 = FUN_1800212f8(0x12,"LCMapStringEx",(uint *)&DAT_180032608,(uint *)"LCMapStringEx");
      if (pFVar1 == (FARPROC)0x0) goto LAB_18002168f;
    }
    (*pFVar1)(param_1,(ulonglong)param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  return;
}

// ============================================================================
// RVA 0x216d8 | 98 bytes | FUN_1800216d8 (Ghidra: FUN_1800216d8)
// ============================================================================
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1800216d8(ushort *param_1,uint param_2)

{
  FARPROC pFVar1;
  
  if (DAT_1800450a0 == (FARPROC)0xffffffffffffffff) {
LAB_180021727:
    FUN_1800265e0(param_1);
  }
  else {
    pFVar1 = DAT_1800450a0;
    if (DAT_1800450a0 == (FARPROC)0x0) {
      pFVar1 = FUN_1800212f8(0x14,"LocaleNameToLCID",(uint *)&DAT_180032620,
                             (uint *)"LocaleNameToLCID");
      if (pFVar1 == (FARPROC)0x0) goto LAB_180021727;
    }
    (*pFVar1)(param_1,(ulonglong)param_2);
  }
  return;
}

// ============================================================================
// RVA 0x2173c | 80 bytes | FUN_18002173c (Ghidra: FUN_18002173c)
// ============================================================================
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

INT_PTR FUN_18002173c(uint param_1)

{
  FARPROC pFVar1;
  INT_PTR IVar2;
  
  if (DAT_1800450c0 == (FARPROC)0xffffffffffffffff) {
    return 0;
  }
  pFVar1 = DAT_1800450c0;
  if ((DAT_1800450c0 == (FARPROC)0x0) &&
     (pFVar1 = FUN_1800212f8(0x18,"RoInitialize",(uint *)&DAT_18003263c,(uint *)"RoInitialize"),
     pFVar1 == (FARPROC)0x0)) {
    return 0;
  }
  IVar2 = (*pFVar1)((ulonglong)param_1);
  return IVar2;
}

// ============================================================================
// RVA 0x2178c | 66 bytes | FUN_18002178c (Ghidra: FUN_18002178c)
// ============================================================================
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18002178c(void)

{
  FARPROC pFVar1;
  
  if (DAT_1800450c8 != (FARPROC)0xffffffffffffffff) {
    pFVar1 = DAT_1800450c8;
    if ((DAT_1800450c8 == (FARPROC)0x0) &&
       (pFVar1 = FUN_1800212f8(0x19,"RoUninitialize",(uint *)&DAT_180032650,(uint *)&DAT_180032654),
       pFVar1 == (FARPROC)0x0)) {
      return;
    }
    (*pFVar1)();
  }
  return;
}

// ============================================================================
// RVA 0x217d0 | 48 bytes | FUN_1800217d0 (Ghidra: FUN_1800217d0)
// ============================================================================
bool FUN_1800217d0(void)

{
  BOOL BVar1;
  DWORD local_res8 [8];
  
  local_res8[0] = 0;
  BVar1 = VirtualProtect(&DAT_180045000,0x100,2,local_res8);
  return BVar1 != 0;
}

// ============================================================================
// RVA 0x21800 | 66 bytes | FUN_180021800 (Ghidra: FUN_180021800)
// ============================================================================
bool FUN_180021800(void)

{
  FARPROC pFVar1;
  bool bVar2;
  
  if (DAT_180045018 == -1) {
    pFVar1 = (FARPROC)0x0;
  }
  else {
    bVar2 = DAT_180045018 == 0;
    if (!bVar2) goto LAB_18002183a;
    pFVar1 = FUN_1800212f8(3,"FlsGetValue2",(uint *)&DAT_1800325f0,(uint *)"FlsGetValue2");
  }
  bVar2 = pFVar1 == (FARPROC)0x0;
LAB_18002183a:
  return !bVar2;
}

// ============================================================================
// RVA 0x21844 | 65 bytes | __acrt_uninitialize_winapi_thunks (Ghidra: __acrt_uninitialize_winapi_thunks)
// ============================================================================
/* Library Function - Single Match
    __acrt_uninitialize_winapi_thunks
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined8 __acrt_uninitialize_winapi_thunks(char param_1)

{
  HMODULE hLibModule;
  undefined4 *in_RAX;
  undefined8 *puVar1;
  
  if (param_1 == '\0') {
    puVar1 = &DAT_180041030;
    do {
      hLibModule = (HMODULE)*puVar1;
      if (hLibModule != (HMODULE)0x0) {
        if (hLibModule != (HMODULE)0xffffffffffffffff) {
          FreeLibrary(hLibModule);
        }
        *puVar1 = 0;
      }
      puVar1 = puVar1 + 1;
      in_RAX = &DAT_1800410e8;
    } while (puVar1 != (undefined8 *)&DAT_1800410e8);
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}

// ============================================================================
// RVA 0x21888 | 63 bytes | FUN_180021888 (Ghidra: FUN_180021888)
// ============================================================================
void FUN_180021888(void)

{
  uint uVar1;
  int local_res8 [8];
  
  if (DAT_1800410e8 == 0) {
    local_res8[0] = 0;
    uVar1 = FUN_180022108();
    if ((char)uVar1 == '\0') {
      FUN_180021508(local_res8);
    }
    DAT_1800410e8 = (local_res8[0] == 1) + 1;
    LOCK();
    UNLOCK();
  }
  return;
}

// ============================================================================
// RVA 0x218c8 | 47 bytes | FUN_1800218c8 (Ghidra: FUN_1800218c8)
// ============================================================================
bool FUN_1800218c8(void)

{
  uint uVar1;
  int local_res8 [8];
  
  local_res8[0] = 0;
  uVar1 = FUN_180022108();
  if ((char)uVar1 == '\0') {
    FUN_1800214ac(local_res8);
  }
  return local_res8[0] != 1;
}

// ============================================================================
// RVA 0x21900 | 72 bytes | FUN_180021900 (Ghidra: FUN_180021900)
// ============================================================================
ulonglong FUN_180021900(undefined8 param_1,int *param_2,undefined8 param_3,int *param_4)

{
  byte bVar1;
  ulonglong uVar2;
  
  __acrt_lock(*param_2);
  bVar1 = (byte)DAT_18003f0c0 & 0x3f;
  uVar2 = DAT_180041100 ^ DAT_18003f0c0;
  __acrt_unlock(*param_4);
  return uVar2 >> bVar1 | uVar2 << 0x40 - bVar1;
}

// ============================================================================
// RVA 0x21948 | 46 bytes | __acrt_get_sigabrt_handler (Ghidra: __acrt_get_sigabrt_handler)
// ============================================================================
/* Library Function - Single Match
    __acrt_get_sigabrt_handler
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __acrt_get_sigabrt_handler(void)

{
  undefined1 local_res8 [8];
  int local_res10 [2];
  int local_res18 [4];
  
  local_res10[0] = 3;
  local_res18[0] = 3;
  FUN_180021900(local_res8,local_res18,local_res8,local_res10);
  return;
}

// ============================================================================
// RVA 0x21978 | 29 bytes | FUN_180021978 (Ghidra: FUN_180021978)
// ============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180021978(undefined8 param_1)

{
  _DAT_1800410f0 = param_1;
  _DAT_1800410f8 = param_1;
  DAT_180041100 = param_1;
  _DAT_180041108 = param_1;
  return;
}

// ============================================================================
// RVA 0x21998 | 604 bytes | FUN_180021998 (Ghidra: FUN_180021998)
// ============================================================================
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_180021998(uint param_1)

{
  bool bVar1;
  __acrt_ptd *p_Var2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  byte bVar6;
  longlong lVar7;
  code *pcVar8;
  ulonglong *puVar9;
  undefined4 local_res10;
  
  p_Var2 = (__acrt_ptd *)0x0;
  local_res10 = 0;
  bVar1 = true;
  if (param_1 == 2) {
LAB_1800219ef:
    if (param_1 == 2) {
      puVar9 = (ulonglong *)&DAT_1800410f0;
    }
    else if (param_1 == 6) {
LAB_180021a91:
      puVar9 = &DAT_180041100;
    }
    else if (param_1 == 0xf) {
      puVar9 = (ulonglong *)&DAT_180041108;
    }
    else if (param_1 == 0x15) {
      puVar9 = (ulonglong *)&DAT_1800410f8;
    }
    else {
      if (param_1 == 0x16) goto LAB_180021a91;
      puVar9 = (ulonglong *)0x0;
    }
  }
  else {
    if (param_1 != 4) {
      if (param_1 != 6) {
        if ((param_1 == 8) || (param_1 == 0xb)) goto LAB_180021a1f;
        if ((param_1 != 0xf) && ((param_1 != 0x15 && (param_1 != 0x16)))) goto LAB_180021a71;
      }
      goto LAB_1800219ef;
    }
LAB_180021a1f:
    p_Var2 = FUN_180020bc4();
    if (p_Var2 == (__acrt_ptd *)0x0) {
      return 0xffffffff;
    }
    lVar4 = *(longlong *)p_Var2;
    lVar3 = DAT_180030cc0 * 0x10 + lVar4;
    for (; lVar4 != lVar3; lVar4 = lVar4 + 0x10) {
      if (*(uint *)(lVar4 + 4) == param_1) goto LAB_180021a6c;
    }
    lVar4 = 0;
LAB_180021a6c:
    if (lVar4 == 0) {
LAB_180021a71:
      p_Var2 = FUN_18001ef2c();
      *(undefined4 *)p_Var2 = 0x16;
      FUN_18001ed84();
      return 0xffffffff;
    }
    puVar9 = (ulonglong *)(lVar4 + 8);
    bVar1 = false;
  }
  lVar4 = 0;
  if (bVar1) {
    __acrt_lock(3);
  }
  pcVar8 = (code *)*puVar9;
  if (bVar1) {
    bVar6 = (byte)DAT_18003f0c0 & 0x3f;
    pcVar8 = (code *)(((ulonglong)pcVar8 ^ DAT_18003f0c0) >> bVar6 |
                     ((ulonglong)pcVar8 ^ DAT_18003f0c0) << 0x40 - bVar6);
  }
  if (pcVar8 == (code *)0x1) goto LAB_180021b7a;
  if (pcVar8 == (code *)0x0) {
    if (bVar1) {
      __acrt_unlock(3);
    }
    FUN_18001ddd0(3);
    pcVar8 = (code *)swi(3);
    uVar5 = (*pcVar8)();
    return uVar5;
  }
  if ((param_1 < 0xc) && ((0x910U >> (param_1 & 0x1f) & 1) != 0)) {
    lVar4 = *(longlong *)(p_Var2 + 8);
    *(longlong *)(p_Var2 + 8) = 0;
    if (param_1 == 8) {
      lVar3 = FUN_180020b64();
      local_res10 = *(undefined4 *)(lVar3 + 0x10);
      lVar3 = FUN_180020b64();
      *(undefined4 *)(lVar3 + 0x10) = 0x8c;
      goto LAB_180021b32;
    }
  }
  else {
LAB_180021b32:
    if (param_1 == 8) {
      lVar3 = DAT_180030cc8 * 0x10 + *(longlong *)p_Var2;
      lVar7 = DAT_180030cd0 * 0x10 + lVar3;
      for (; lVar3 != lVar7; lVar3 = lVar3 + 0x10) {
        *(undefined8 *)(lVar3 + 8) = 0;
      }
      goto LAB_180021b7a;
    }
  }
  *puVar9 = DAT_18003f0c0;
LAB_180021b7a:
  if (bVar1) {
    __acrt_unlock(3);
  }
  if (pcVar8 != (code *)0x1) {
    if (param_1 == 8) {
      lVar3 = FUN_180020b64();
      (*pcVar8)(8,*(undefined4 *)(lVar3 + 0x10));
    }
    else {
      (*pcVar8)(param_1);
    }
    if (((param_1 < 0xc) && ((0x910U >> (param_1 & 0x1f) & 1) != 0)) &&
       (*(longlong *)(p_Var2 + 8) = lVar4, param_1 == 8)) {
      lVar4 = FUN_180020b64();
      *(undefined4 *)(lVar4 + 0x10) = local_res10;
    }
  }
  return 0;
}

// ============================================================================
// RVA 0x21bf4 | 178 bytes | FUN_180021bf4 (Ghidra: FUN_180021bf4)
// ============================================================================
int FUN_180021bf4(void)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  int local_18;
  
  local_18 = 0;
  __acrt_lock(8);
  for (iVar3 = 3; iVar3 != DAT_180040a48; iVar3 = iVar3 + 1) {
    lVar4 = (longlong)iVar3;
    lVar1 = *(longlong *)(DAT_180040a50 + lVar4 * 8);
    if (lVar1 != 0) {
      if (((*(uint *)(lVar1 + 0x14) >> 0xd & 1) != 0) &&
         (uVar2 = FUN_1800267ac(*(int **)(DAT_180040a50 + lVar4 * 8)), (int)uVar2 != -1)) {
        local_18 = local_18 + 1;
      }
      DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(DAT_180040a50 + lVar4 * 8) + 0x30));
      FUN_18001ef50(*(LPVOID *)(DAT_180040a50 + lVar4 * 8));
      *(undefined8 *)(DAT_180040a50 + lVar4 * 8) = 0;
    }
  }
  __acrt_unlock(8);
  return local_18;
}

// ============================================================================
// RVA 0x21ca8 | 156 bytes | FUN_180021ca8 (Ghidra: FUN_180021ca8)
// ============================================================================
void FUN_180021ca8(undefined8 param_1,longlong *param_2,undefined8 *param_3,longlong *param_4)

{
  uint uVar1;
  int iVar2;
  
  FUN_18001d87c(*param_2);
  if ((*(longlong *)*param_3 != 0) &&
     (uVar1 = *(uint *)(*(longlong *)*param_3 + 0x14), (uVar1 >> 0xd & 1) != 0)) {
    if (((((byte)uVar1 & 3) == 2) && ((uVar1 & 0xc0) != 0)) || ((uVar1 >> 0xb & 1) != 0)) {
      if ((*(char *)param_3[2] != '\0') || ((*(uint *)(*(longlong *)*param_3 + 0x14) >> 1 & 1) != 0)
         ) {
        iVar2 = FUN_180021f14(*(int **)*param_3);
        if (iVar2 == -1) {
          *(undefined4 *)param_3[3] = 0xffffffff;
        }
        else {
          *(int *)param_3[1] = *(int *)param_3[1] + 1;
        }
      }
    }
    else {
      *(int *)param_3[1] = *(int *)param_3[1] + 1;
    }
  }
  FUN_18001d888(*param_4);
  return;
}

// ============================================================================
// RVA 0x21d44 | 225 bytes | FUN_180021d44 (Ghidra: FUN_180021d44)
// ============================================================================
void FUN_180021d44(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  longlong *plVar1;
  uint uVar2;
  longlong *plVar3;
  undefined1 local_res10 [16];
  int *local_res20;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  longlong *local_40;
  longlong *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  local_res20 = param_4;
  __acrt_lock(*param_2);
  plVar1 = DAT_180040a50 + DAT_180040a48;
  for (plVar3 = DAT_180040a50; local_40 = plVar3, plVar3 != plVar1; plVar3 = plVar3 + 1) {
    local_58 = *plVar3;
    if ((local_58 != 0) && (uVar2 = *(uint *)(local_58 + 0x14), (uVar2 >> 0xd & 1) != 0)) {
      if (((((byte)uVar2 & 3) == 2) && ((uVar2 & 0xc0) != 0)) || ((uVar2 >> 0xb & 1) != 0)) {
        local_20 = param_3[2];
        local_28 = param_3[1];
        local_30 = *param_3;
        local_38 = &local_58;
        local_50 = local_58;
        local_48 = local_58;
        FUN_180021ca8(local_res10,&local_48,&local_38,&local_50);
      }
      else {
        *(int *)*param_3 = *(int *)*param_3 + 1;
      }
    }
  }
  __acrt_unlock(*param_4);
  return;
}

// ============================================================================
// RVA 0x21e28 | 93 bytes | common_flush_all (Ghidra: common_flush_all)
// ============================================================================
/* Library Function - Single Match
    int __cdecl common_flush_all(bool)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl common_flush_all(bool param_1)

{
  char local_res8 [8];
  undefined1 local_res10 [8];
  int local_res18 [2];
  int local_res20 [2];
  int local_28 [2];
  int *local_20;
  char *local_18;
  int *local_10;
  
  local_res20[0] = 0;
  local_20 = local_res20;
  local_res18[0] = 0;
  local_18 = local_res8;
  local_10 = local_res18;
  local_28[0] = 8;
  local_28[1] = 8;
  local_res8[0] = param_1;
  FUN_180021d44(local_res10,local_28 + 1,&local_20,local_28);
  if (local_res8[0] != '\0') {
    local_res18[0] = local_res20[0];
  }
  return local_res18[0];
}

// ============================================================================
// RVA 0x21e88 | 140 bytes | FUN_180021e88 (Ghidra: FUN_180021e88)
// ============================================================================
undefined8 FUN_180021e88(int *param_1,longlong *param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  
  if ((((byte)param_1[5] & 3) == 2) && ((param_1[5] & 0xc0U) != 0)) {
    uVar3 = *param_1 - param_1[2];
    param_1[4] = 0;
    pbVar1 = *(byte **)(param_1 + 2);
    *(byte **)param_1 = pbVar1;
    if (0 < (int)uVar3) {
      uVar2 = FUN_1800206a4((longlong)param_1);
      uVar2 = FUN_180027190(uVar2,pbVar1,uVar3,param_2);
      if (uVar3 != uVar2) {
        LOCK();
        param_1[5] = param_1[5] | 0x10;
        UNLOCK();
        return 0xffffffff;
      }
      if (((uint)param_1[5] >> 2 & 1) != 0) {
        LOCK();
        param_1[5] = param_1[5] & 0xfffffffd;
        UNLOCK();
      }
    }
  }
  return 0;
}

// ============================================================================
// RVA 0x21f14 | 210 bytes | FUN_180021f14 (Ghidra: FUN_180021f14)
// ============================================================================
int FUN_180021f14(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong local_48 [2];
  undefined1 local_38;
  undefined *local_30;
  undefined *puStack_28;
  char local_20;
  undefined4 local_1c;
  char local_18;
  undefined4 local_14;
  char local_10;
  
  local_48[0] = 0;
  local_20 = DAT_180040c14 == 0;
  local_38 = 0;
  local_18 = '\0';
  local_10 = '\0';
  if ((bool)local_20) {
    local_30 = PTR_PTR_18003f3a8;
    puStack_28 = PTR_DAT_18003f3b0;
  }
  if (param_1 == (int *)0x0) {
    iVar1 = common_flush_all(false);
    goto LAB_180021f99;
  }
  uVar2 = FUN_180021e88(param_1,local_48);
  if ((int)uVar2 == 0) {
    if (((uint)param_1[5] >> 0xb & 1) != 0) {
      iVar1 = FUN_1800206a4((longlong)param_1);
      iVar1 = _commit(iVar1);
      if (iVar1 != 0) goto LAB_180021f74;
    }
    iVar1 = 0;
  }
  else {
LAB_180021f74:
    iVar1 = -1;
  }
LAB_180021f99:
  if (local_20 == '\x02') {
    *(uint *)(local_48[0] + 0x3a8) = *(uint *)(local_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_18 != '\0') {
    lVar3 = FUN_18001a050(local_48);
    *(undefined4 *)(lVar3 + 0x20) = local_1c;
  }
  if (local_10 != '\0') {
    lVar3 = FUN_18001a050(local_48);
    *(undefined4 *)(lVar3 + 0x24) = local_14;
  }
  return iVar1;
}

// ============================================================================
// RVA 0x21fe8 | 7 bytes | common_flush_all (Ghidra: common_flush_all)
// ============================================================================
int __cdecl common_flush_all(bool param_1)

{
  int iVar1;
  
  iVar1 = common_flush_all(true);
  return iVar1;
}

// ============================================================================
// RVA 0x21ff0 | 66 bytes | __acrt_stdio_free_buffer_nolock (Ghidra: __acrt_stdio_free_buffer_nolock)
// ============================================================================
/* Library Function - Single Match
    __acrt_stdio_free_buffer_nolock
   
   Library: Visual Studio 2019 Release */

void __acrt_stdio_free_buffer_nolock(undefined8 *param_1)

{
  if (((*(uint *)((longlong)param_1 + 0x14) >> 0xd & 1) != 0) &&
     ((*(uint *)((longlong)param_1 + 0x14) >> 6 & 1) != 0)) {
    FUN_18001ef50((LPVOID)param_1[1]);
    LOCK();
    *(uint *)((longlong)param_1 + 0x14) = *(uint *)((longlong)param_1 + 0x14) & 0xfffffebf;
    UNLOCK();
    param_1[1] = 0;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 2) = 0;
  }
  return;
}

// ============================================================================
// RVA 0x22034 | 72 bytes | __acrt_initialize_locks (Ghidra: __acrt_initialize_locks)
// ============================================================================
/* Library Function - Single Match
    __acrt_initialize_locks
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

ulonglong __acrt_initialize_locks(void)

{
  BOOL BVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  uint uVar3;
  
  uVar2 = 0;
  do {
    BVar1 = InitializeCriticalSectionEx((LPCRITICAL_SECTION)(&DAT_180041110 + uVar2 * 0x28),4000,0);
    if (BVar1 == 0) {
      uVar2 = __acrt_uninitialize_locks();
      return uVar2 & 0xffffffffffffff00;
    }
    DAT_180041368 = DAT_180041368 + 1;
    uVar3 = (int)uVar2 + 1;
    uVar2 = (ulonglong)uVar3;
  } while (uVar3 < 0xf);
  return CONCAT71((int7)(CONCAT44(extraout_var,BVar1) >> 8),1);
}

// ============================================================================
// RVA 0x2207c | 25 bytes | __acrt_lock (Ghidra: __acrt_lock)
// ============================================================================
/* Library Function - Multiple Matches With Different Base Names
    __acrt_lock
    __acrt_unlock
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __acrt_lock(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018002208e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection(&DAT_180041110 + (longlong)param_1 * 0x28);
  return;
}

// ============================================================================
// RVA 0x22098 | 55 bytes | __acrt_uninitialize_locks (Ghidra: __acrt_uninitialize_locks)
// ============================================================================
/* Library Function - Single Match
    __acrt_uninitialize_locks
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined8 __acrt_uninitialize_locks(void)

{
  undefined8 in_RAX;
  undefined8 extraout_RAX;
  ulonglong uVar1;
  
  uVar1 = (ulonglong)DAT_180041368;
  while ((int)uVar1 != 0) {
    uVar1 = (ulonglong)((int)uVar1 - 1);
    DeleteCriticalSection((LPCRITICAL_SECTION)(&DAT_180041110 + uVar1 * 0x28));
    DAT_180041368 = DAT_180041368 - 1;
    in_RAX = extraout_RAX;
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}

// ============================================================================
// RVA 0x220d0 | 25 bytes | __acrt_unlock (Ghidra: __acrt_unlock)
// ============================================================================
/* Library Function - Single Match
    __acrt_unlock
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __acrt_unlock(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001800220e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(&DAT_180041110 + (longlong)param_1 * 0x28);
  return;
}

// ============================================================================
// RVA 0x220ec | 25 bytes | FUN_1800220ec (Ghidra: FUN_1800220ec)
// ============================================================================
ulonglong FUN_1800220ec(void)

{
  return (ulonglong)(uint3)((uint)*(undefined4 *)(*(longlong *)((longlong)Self + 0x60) + 0xbc) >> 8)
         & 0xffffffffffffff01;
}

// ============================================================================
// RVA 0x22108 | 24 bytes | FUN_180022108 (Ghidra: FUN_180022108)
// ============================================================================
uint FUN_180022108(void)

{
  return *(uint *)(*(longlong *)(*(longlong *)((longlong)Self + 0x60) + 0x20) + 8) >> 0x1f;
}

// ============================================================================
// RVA 0x22134 | 413 bytes | FUN_180022134 (Ghidra: FUN_180022134)
// ============================================================================
uint FUN_180022134(char *param_1,longlong param_2,undefined8 param_3,uint param_4)

{
  int iVar1;
  DWORD DVar2;
  LPVOID pvVar3;
  __acrt_ptd *p_Var4;
  uint uVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (param_1 == (char *)0x0) {
    if (*(char *)(param_2 + 0x28) != '\0') {
      FUN_18001ef50(*(LPVOID *)(param_2 + 0x10));
      *(undefined1 *)(param_2 + 0x28) = 0;
    }
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
  }
  else {
    if (*param_1 != '\0') {
      iVar1 = FUN_1800239e4(param_4,9);
      uVar6 = (ulonglong)iVar1;
      if (iVar1 != 0) {
        if (*(ulonglong *)(param_2 + 0x18) < uVar6) {
          if (*(char *)(param_2 + 0x28) != '\0') {
            FUN_18001ef50(*(LPVOID *)(param_2 + 0x10));
            *(undefined1 *)(param_2 + 0x28) = 0;
          }
          pvVar3 = _malloc_base(uVar6 * 2);
          *(LPVOID *)(param_2 + 0x10) = pvVar3;
          uVar5 = ~-(uint)(pvVar3 != (LPVOID)0x0) & 0xc;
          if (pvVar3 != (LPVOID)0x0) {
            uVar5 = 0;
          }
          *(bool *)(param_2 + 0x28) = pvVar3 != (LPVOID)0x0;
          *(ulonglong *)(param_2 + 0x18) = -(ulonglong)(pvVar3 != (LPVOID)0x0) & uVar6;
          if (uVar5 != 0) {
            return uVar5;
          }
        }
        iVar1 = FUN_1800239e4(param_4,9);
        if ((longlong)iVar1 != 0) {
          *(longlong *)(param_2 + 0x20) = (longlong)iVar1 + -1;
          return 0;
        }
      }
      DVar2 = GetLastError();
      FUN_18001eebc(DVar2);
      p_Var4 = FUN_18001ef2c();
      return *(uint *)p_Var4;
    }
    if (*(longlong *)(param_2 + 0x18) == 0) {
      if (*(char *)(param_2 + 0x28) != '\0') {
        FUN_18001ef50(*(LPVOID *)(param_2 + 0x10));
        *(undefined1 *)(param_2 + 0x28) = 0;
      }
      pvVar3 = _malloc_base(2);
      *(LPVOID *)(param_2 + 0x10) = pvVar3;
      uVar5 = ~-(uint)(pvVar3 != (LPVOID)0x0) & 0xc;
      bVar7 = pvVar3 != (LPVOID)0x0;
      if (bVar7) {
        uVar5 = 0;
      }
      *(bool *)(param_2 + 0x28) = bVar7;
      *(ulonglong *)(param_2 + 0x18) = (ulonglong)bVar7;
      if (uVar5 != 0) {
        return uVar5;
      }
    }
    **(undefined2 **)(param_2 + 0x10) = 0;
  }
  *(undefined8 *)(param_2 + 0x20) = 0;
  return 0;
}

// ============================================================================
// RVA 0x222d4 | 428 bytes | FUN_1800222d4 (Ghidra: FUN_1800222d4)
// ============================================================================
uint FUN_1800222d4(short *param_1,longlong param_2,undefined8 param_3,uint param_4)

{
  int iVar1;
  DWORD DVar2;
  LPVOID pvVar3;
  __acrt_ptd *p_Var4;
  uint uVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (param_1 == (short *)0x0) {
    if (*(char *)(param_2 + 0x28) != '\0') {
      FUN_18001ef50(*(LPVOID *)(param_2 + 0x10));
      *(undefined1 *)(param_2 + 0x28) = 0;
    }
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
  }
  else {
    if (*param_1 != 0) {
      iVar1 = FUN_180023a74(param_4,0,param_1,0xffffffff);
      uVar6 = (ulonglong)iVar1;
      if (iVar1 != 0) {
        if (*(ulonglong *)(param_2 + 0x18) < uVar6) {
          if (*(char *)(param_2 + 0x28) != '\0') {
            FUN_18001ef50(*(LPVOID *)(param_2 + 0x10));
            *(undefined1 *)(param_2 + 0x28) = 0;
          }
          pvVar3 = _malloc_base(uVar6);
          *(LPVOID *)(param_2 + 0x10) = pvVar3;
          uVar5 = ~-(uint)(pvVar3 != (LPVOID)0x0) & 0xc;
          if (pvVar3 != (LPVOID)0x0) {
            uVar5 = 0;
          }
          *(bool *)(param_2 + 0x28) = pvVar3 != (LPVOID)0x0;
          *(ulonglong *)(param_2 + 0x18) = -(ulonglong)(pvVar3 != (LPVOID)0x0) & uVar6;
          if (uVar5 != 0) {
            return uVar5;
          }
        }
        iVar1 = FUN_180023a74(param_4,0,param_1,0xffffffff);
        if ((longlong)iVar1 != 0) {
          *(longlong *)(param_2 + 0x20) = (longlong)iVar1 + -1;
          return 0;
        }
      }
      DVar2 = GetLastError();
      FUN_18001eebc(DVar2);
      p_Var4 = FUN_18001ef2c();
      return *(uint *)p_Var4;
    }
    if (*(longlong *)(param_2 + 0x18) == 0) {
      if (*(char *)(param_2 + 0x28) != '\0') {
        FUN_18001ef50(*(LPVOID *)(param_2 + 0x10));
        *(undefined1 *)(param_2 + 0x28) = 0;
      }
      pvVar3 = _malloc_base(1);
      *(LPVOID *)(param_2 + 0x10) = pvVar3;
      uVar5 = ~-(uint)(pvVar3 != (LPVOID)0x0) & 0xc;
      bVar7 = pvVar3 != (LPVOID)0x0;
      if (bVar7) {
        uVar5 = 0;
      }
      *(bool *)(param_2 + 0x28) = bVar7;
      *(ulonglong *)(param_2 + 0x18) = (ulonglong)bVar7;
      if (uVar5 != 0) {
        return uVar5;
      }
    }
    **(undefined1 **)(param_2 + 0x10) = 0;
  }
  *(undefined8 *)(param_2 + 0x20) = 0;
  return 0;
}

// ============================================================================
// RVA 0x22480 | 569 bytes | FUN_180022480 (Ghidra: FUN_180022480)
// ============================================================================
ulonglong FUN_180022480(undefined8 *param_1,undefined8 *param_2)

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
  longlong local_res10;
  ulonglong local_res18;
  char *local_res20;
  longlong *local_58;
  longlong *plStack_50;
  undefined8 local_48;
  
  if (param_2 == (undefined8 *)0x0) {
    p_Var2 = FUN_18001ef2c();
    *(undefined4 *)p_Var2 = 0x16;
    FUN_18001ed84();
    uVar11 = 0x16;
  }
  else {
    *param_2 = 0;
    pbVar3 = (byte *)*param_1;
    local_58 = (longlong *)0x0;
    plStack_50 = (longlong *)0x0;
    local_48 = 0;
    while (plVar8 = plStack_50, plVar9 = local_58, pbVar3 != (byte *)0x0) {
      local_res10 = CONCAT53(local_res10._3_5_,0x3f2a);
      pbVar3 = FUN_180027ae0(pbVar3,(byte *)&local_res10);
      if (pbVar3 == (byte *)0x0) {
        uVar7 = FUN_1800226bc((longlong)*param_1,0,0,(longlong *)&local_58);
        plVar9 = local_58;
        uVar11 = uVar7 & 0xffffffff;
        if ((int)uVar7 != 0) {
          plVar8 = local_58;
          if (local_58 != plStack_50) {
            do {
              FUN_18001ef50((LPVOID)*plVar8);
              plVar8 = plVar8 + 1;
            } while (plVar8 != plStack_50);
          }
          goto LAB_1800225cf;
        }
      }
      else {
        uVar7 = FUN_180022840((uchar *)*param_1,pbVar3,(longlong *)&local_58);
        plVar9 = local_58;
        uVar11 = uVar7 & 0xffffffff;
        if ((int)uVar7 != 0) {
          plVar8 = local_58;
          if (local_58 != plStack_50) {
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
    local_res18 = 0;
    uVar11 = ((longlong)plStack_50 - (longlong)local_58 >> 3) + 1;
    plVar4 = local_58;
    if (local_58 != plStack_50) {
      do {
        lVar6 = -1;
        do {
          lVar6 = lVar6 + 1;
        } while (*(char *)(*plVar4 + lVar6) != '\0');
        plVar4 = plVar4 + 1;
        uVar7 = uVar7 + 1 + lVar6;
      } while (plVar4 != plStack_50);
      local_res18 = uVar7;
    }
    pvVar5 = __acrt_allocate_buffer_for_argv(uVar11,local_res18,1);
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
      local_res20 = pcVar10;
      if (plVar9 != plVar8) {
        local_res10 = (longlong)pvVar5 - (longlong)plVar9;
        plVar4 = plVar9;
        do {
          lVar6 = -1;
          do {
            lVar12 = lVar6;
            lVar6 = lVar12 + 1;
          } while (*(char *)(*plVar4 + lVar6) != '\0');
          lVar12 = lVar12 + 2;
          iVar1 = FUN_18001d010(pcVar10,(longlong)(local_res20 + (local_res18 - (longlong)pcVar10)),
                                *plVar4,lVar12);
          if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          *(char **)(local_res10 + (longlong)plVar4) = pcVar10;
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
// RVA 0x226bc | 387 bytes | FUN_1800226bc (Ghidra: FUN_1800226bc)
// ============================================================================
undefined8 FUN_1800226bc(longlong param_1,longlong param_2,ulonglong param_3,longlong *param_4)

{
  int iVar1;
  char *pcVar2;
  LPVOID pvVar3;
  longlong lVar5;
  longlong lVar4;
  ulonglong uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  
  uVar7 = 0;
  lVar4 = -1;
  do {
    lVar5 = lVar4;
    lVar4 = lVar5 + 1;
  } while (*(char *)(param_1 + lVar4) != '\0');
  uVar6 = lVar5 + 2;
  if (~param_3 < uVar6) {
    return 0xc;
  }
  uVar8 = param_3 + 1 + uVar6;
  pcVar2 = _calloc_base(uVar8,1);
  if (((param_3 != 0) && (iVar1 = FUN_18001d010(pcVar2,uVar8,param_2,param_3), iVar1 != 0)) ||
     (iVar1 = FUN_18001d010(pcVar2 + param_3,uVar8 - param_3,param_1,uVar6), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (param_4[1] == param_4[2]) {
    if (*param_4 == 0) {
      pvVar3 = _calloc_base(4,8);
      *param_4 = (longlong)pvVar3;
      FUN_18001ef50((LPVOID)0x0);
      lVar4 = *param_4;
      if (lVar4 != 0) {
        param_4[1] = lVar4;
        param_4[2] = lVar4 + 0x20;
        goto LAB_180022812;
      }
    }
    else {
      uVar6 = param_4[2] - *param_4 >> 3;
      if (uVar6 < 0x8000000000000000) {
        pvVar3 = _recalloc_base((LPVOID)*param_4,uVar6 * 2,8);
        if (pvVar3 != (LPVOID)0x0) {
          *param_4 = (longlong)pvVar3;
          param_4[1] = (longlong)((longlong)pvVar3 + uVar6 * 8);
          param_4[2] = (longlong)((longlong)pvVar3 + uVar6 * 0x10);
          FUN_18001ef50((LPVOID)0x0);
          goto LAB_180022812;
        }
        FUN_18001ef50((LPVOID)0x0);
      }
    }
    uVar7 = 0xc;
    FUN_18001ef50(pcVar2);
  }
  else {
LAB_180022812:
    *(char **)param_4[1] = pcVar2;
    param_4[1] = param_4[1] + 8;
  }
  FUN_18001ef50((LPVOID)0x0);
  return uVar7;
}

// ============================================================================
// RVA 0x22840 | 862 bytes | FUN_180022840 (Ghidra: FUN_180022840)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180022840(uchar *param_1,uchar *param_2,longlong *param_3)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  BOOL BVar4;
  ulonglong uVar5;
  HANDLE hFindFile;
  INT_PTR IVar6;
  LPCWSTR lpFileName;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  byte bVar10;
  undefined1 auStackY_378 [32];
  undefined1 local_348 [8];
  ulonglong local_340;
  undefined8 local_338;
  undefined8 local_330;
  LPCWSTR local_328;
  undefined8 local_320;
  undefined8 local_318;
  char local_310;
  longlong local_308;
  longlong local_300;
  char local_2f0;
  longlong local_2e8;
  longlong local_2e0;
  char local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  char *local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  char local_2a0;
  _WIN32_FIND_DATAW local_298;
  ulonglong local_48;
  
  local_48 = DAT_18003f0c0 ^ (ulonglong)auStackY_378;
  while ((param_2 != param_1 &&
         ((0x2d < (byte)(*param_2 - 0x2f) ||
          ((0x200000000801U >> ((longlong)(char)(*param_2 - 0x2f) & 0x3fU) & 1) == 0))))) {
    param_2 = (uchar *)FUN_180027e98(param_1,param_2);
  }
  if ((*param_2 == ':') && (param_2 != param_1 + 1)) {
    uVar5 = FUN_1800226bc((longlong)param_1,0,0,param_3);
  }
  else {
    bVar10 = *param_2 - 0x2f;
    if ((0x2d < bVar10) ||
       (bVar1 = 1, (0x200000000801U >> ((longlong)(char)bVar10 & 0x3fU) & 1) == 0)) {
      bVar1 = 0;
    }
    uVar5 = -(ulonglong)bVar1 & (ulonglong)(param_2 + (1 - (longlong)param_1));
    local_340 = uVar5;
    FUN_18002a8d0((undefined1 (*) [32])&local_298,0,0x250);
    local_338 = 0;
    local_330 = 0;
    local_328 = (LPCWSTR)0x0;
    local_320 = 0;
    local_318 = 0;
    local_310 = '\0';
    FUN_18001ccc0(&local_308,(longlong *)0x0);
    if (*(int *)(local_300 + 0xc) == 0xfde9) {
      if (local_2f0 != '\0') {
        *(uint *)(local_308 + 0x3a8) = *(uint *)(local_308 + 0x3a8) & 0xfffffffd;
      }
      uVar3 = 0xfde9;
    }
    else {
      IVar6 = FUN_180021564();
      if ((int)IVar6 == 0) {
        if (local_2f0 != '\0') {
          *(uint *)(local_308 + 0x3a8) = *(uint *)(local_308 + 0x3a8) & 0xfffffffd;
        }
        uVar3 = 1;
      }
      else {
        if (local_2f0 != '\0') {
          *(uint *)(local_308 + 0x3a8) = *(uint *)(local_308 + 0x3a8) & 0xfffffffd;
        }
        uVar3 = 0;
      }
    }
    uVar3 = FUN_180022134((char *)param_1,(longlong)&local_338,local_348,uVar3);
    lpFileName = local_328;
    if (uVar3 != 0) {
      lpFileName = (LPCWSTR)0x0;
    }
    hFindFile = FindFirstFileExW(lpFileName,FindExInfoStandard,&local_298,FindExSearchNameMatch,
                                 (LPVOID)0x0,0);
    if (hFindFile == (HANDLE)0xffffffffffffffff) {
      uVar5 = FUN_1800226bc((longlong)param_1,0,0,param_3);
      uVar5 = uVar5 & 0xffffffff;
      if (local_310 != '\0') {
        FUN_18001ef50(local_328);
      }
    }
    else {
      lVar9 = param_3[1] - *param_3 >> 3;
      do {
        uVar3 = 0;
        local_2c8 = 0;
        local_2c0 = 0;
        local_2b8 = (char *)0x0;
        local_2b0 = 0;
        local_2a8 = 0;
        local_2a0 = '\0';
        FUN_18001ccc0(&local_2e8,(longlong *)0x0);
        if (*(int *)(local_2e0 + 0xc) == 0xfde9) {
          if (local_2d0 != '\0') {
            *(uint *)(local_2e8 + 0x3a8) = *(uint *)(local_2e8 + 0x3a8) & 0xfffffffd;
          }
          uVar3 = 0xfde9;
        }
        else {
          IVar6 = FUN_180021564();
          if ((int)IVar6 == 0) {
            if (local_2d0 != '\0') {
              *(uint *)(local_2e8 + 0x3a8) = *(uint *)(local_2e8 + 0x3a8) & 0xfffffffd;
            }
            uVar3 = 1;
          }
          else if (local_2d0 != '\0') {
            *(uint *)(local_2e8 + 0x3a8) = *(uint *)(local_2e8 + 0x3a8) & 0xfffffffd;
          }
        }
        uVar3 = FUN_1800222d4(local_298.cFileName,(longlong)&local_2c8,local_348,uVar3);
        pcVar2 = local_2b8;
        pcVar7 = local_2b8;
        if (uVar3 != 0) {
          pcVar7 = (char *)0x0;
        }
        if ((*pcVar7 == '.') && ((pcVar7[1] == '\0' || ((pcVar7[1] == '.' && (pcVar7[2] == '\0')))))
           ) {
          if (local_2a0 != '\0') {
            FUN_18001ef50(local_2b8);
          }
        }
        else {
          uVar5 = FUN_1800226bc((longlong)pcVar7,(longlong)param_1,uVar5,param_3);
          if ((int)uVar5 != 0) {
            if (local_2a0 != '\0') {
              FUN_18001ef50(pcVar2);
            }
            FindClose(hFindFile);
            if (local_310 != '\0') {
              FUN_18001ef50(local_328);
            }
            return uVar5 & 0xffffffff;
          }
          if (local_2a0 != (char)uVar5) {
            FUN_18001ef50(pcVar2);
          }
          uVar5 = local_340;
        }
        BVar4 = FindNextFileW(hFindFile,&local_298);
      } while (BVar4 != 0);
      lVar8 = param_3[1] - *param_3 >> 3;
      if (lVar9 != lVar8) {
        FUN_1800276a0((undefined1 *)(*param_3 + lVar9 * 8),lVar8 - lVar9,8,&LAB_180022120);
      }
      FindClose(hFindFile);
      if (local_310 != '\0') {
        FUN_18001ef50(local_328);
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}

