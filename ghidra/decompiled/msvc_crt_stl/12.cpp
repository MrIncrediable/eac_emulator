// msvc_crt_stl — part 12 of 15
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x25c80 | 20 bytes | fegetround (Ghidra: fegetround)
// ============================================================================
/* Library Function - Single Match
    fegetround
   
   Library: Visual Studio 2019 Release */

void fegetround(void)

{
  uint uVar1;
  
  uVar1 = FUN_180028be0();
  FUN_180028bd0(uVar1);
  return;
}

// ============================================================================
// RVA 0x25c94 | 162 bytes | FUN_180025c94 (Ghidra: FUN_180025c94)
// ============================================================================
undefined8 FUN_180025c94(byte *param_1,uint param_2,undefined8 *param_3,longlong param_4)

{
  byte bVar1;
  undefined8 uVar2;
  byte bVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (param_1 != (byte *)0x0) {
    if (param_2 != 0) {
      if ((param_2 & 0xffffff80) == 0) {
        *param_1 = (byte)param_2;
        return 1;
      }
      if ((param_2 & 0xfffff800) == 0) {
        lVar4 = 1;
        bVar3 = 0xc0;
      }
      else if ((param_2 & 0xffff0000) == 0) {
        if (param_2 - 0xd800 < 0x800) {
LAB_180025d2b:
          uVar2 = FUN_180025d40(param_3,param_4);
          return uVar2;
        }
        lVar4 = 2;
        bVar3 = 0xe0;
      }
      else {
        if (((param_2 & 0xffe00000) != 0) || (0x10ffff < param_2)) goto LAB_180025d2b;
        lVar4 = 3;
        bVar3 = 0xf0;
      }
      lVar5 = lVar4;
      do {
        bVar1 = (byte)param_2;
        param_2 = param_2 >> 6;
        param_1[lVar5] = bVar1 & 0x3f | 0x80;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
      *param_1 = bVar3 | (byte)param_2;
      uVar2 = FUN_180025d38(lVar4 + 1,param_3);
      return uVar2;
    }
    *param_1 = 0;
  }
  *param_3 = 0;
  return 1;
}

// ============================================================================
// RVA 0x25d38 | 8 bytes | FUN_180025d38 (Ghidra: FUN_180025d38)
// ============================================================================
undefined8 FUN_180025d38(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = 0;
  return param_1;
}

// ============================================================================
// RVA 0x25d40 | 20 bytes | FUN_180025d40 (Ghidra: FUN_180025d40)
// ============================================================================
undefined8 FUN_180025d40(undefined8 *param_1,longlong param_2)

{
  *param_1 = 0;
  *(undefined1 *)(param_2 + 0x30) = 1;
  *(undefined4 *)(param_2 + 0x2c) = 0x2a;
  return 0xffffffffffffffff;
}

// ============================================================================
// RVA 0x25d54 | 95 bytes | FUN_180025d54 (Ghidra: FUN_180025d54)
// ============================================================================
byte FUN_180025d54(uint param_1)

{
  __acrt_ptd *p_Var1;
  
  if (param_1 == 0xfffffffe) {
    p_Var1 = FUN_18001ef2c();
    *(undefined4 *)p_Var1 = 9;
  }
  else {
    if ((-1 < (int)param_1) && (param_1 < DAT_180041020)) {
      return *(byte *)((&DAT_180040c20)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x38 +
                      (ulonglong)(param_1 & 0x3f) * 0x48) & 0x40;
    }
    p_Var1 = FUN_18001ef2c();
    *(undefined4 *)p_Var1 = 9;
    FUN_18001ed84();
  }
  return 0;
}

// ============================================================================
// RVA 0x25db4 | 266 bytes | __acrt_locale_free_monetary (Ghidra: __acrt_locale_free_monetary)
// ============================================================================
/* Library Function - Single Match
    __acrt_locale_free_monetary
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __acrt_locale_free_monetary(longlong param_1)

{
  if (param_1 != 0) {
    if (*(undefined **)(param_1 + 0x18) != PTR_DAT_18003f928) {
      FUN_18001ef50(*(undefined **)(param_1 + 0x18));
    }
    if (*(undefined **)(param_1 + 0x20) != PTR_DAT_18003f930) {
      FUN_18001ef50(*(undefined **)(param_1 + 0x20));
    }
    if (*(undefined **)(param_1 + 0x28) != PTR_DAT_18003f938) {
      FUN_18001ef50(*(undefined **)(param_1 + 0x28));
    }
    if (*(undefined **)(param_1 + 0x30) != PTR_DAT_18003f940) {
      FUN_18001ef50(*(undefined **)(param_1 + 0x30));
    }
    if (*(undefined **)(param_1 + 0x38) != PTR_DAT_18003f948) {
      FUN_18001ef50(*(undefined **)(param_1 + 0x38));
    }
    if (*(undefined **)(param_1 + 0x40) != PTR_DAT_18003f950) {
      FUN_18001ef50(*(undefined **)(param_1 + 0x40));
    }
    if (*(undefined **)(param_1 + 0x48) != PTR_DAT_18003f958) {
      FUN_18001ef50(*(undefined **)(param_1 + 0x48));
    }
    if (*(undefined **)(param_1 + 0x68) != PTR_DAT_18003f978) {
      FUN_18001ef50(*(undefined **)(param_1 + 0x68));
    }
    if (*(undefined **)(param_1 + 0x70) != PTR_DAT_18003f980) {
      FUN_18001ef50(*(undefined **)(param_1 + 0x70));
    }
    if (*(undefined **)(param_1 + 0x78) != PTR_DAT_18003f988) {
      FUN_18001ef50(*(undefined **)(param_1 + 0x78));
    }
    if (*(undefined **)(param_1 + 0x80) != PTR_DAT_18003f990) {
      FUN_18001ef50(*(undefined **)(param_1 + 0x80));
    }
    if (*(undefined **)(param_1 + 0x88) != PTR_DAT_18003f998) {
      FUN_18001ef50(*(undefined **)(param_1 + 0x88));
    }
    if (*(undefined **)(param_1 + 0x90) != PTR_DAT_18003f9a0) {
      FUN_18001ef50(*(undefined **)(param_1 + 0x90));
    }
  }
  return;
}

// ============================================================================
// RVA 0x25ec0 | 108 bytes | __acrt_locale_free_numeric (Ghidra: __acrt_locale_free_numeric)
// ============================================================================
/* Library Function - Single Match
    __acrt_locale_free_numeric
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __acrt_locale_free_numeric(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
    if ((undefined *)*param_1 != PTR_DAT_18003f910) {
      FUN_18001ef50((undefined *)*param_1);
    }
    if ((undefined *)param_1[1] != PTR_DAT_18003f918) {
      FUN_18001ef50((undefined *)param_1[1]);
    }
    if ((undefined *)param_1[2] != PTR_DAT_18003f920) {
      FUN_18001ef50((undefined *)param_1[2]);
    }
    if ((undefined *)param_1[0xb] != PTR_DAT_18003f968) {
      FUN_18001ef50((undefined *)param_1[0xb]);
    }
    if ((undefined *)param_1[0xc] != PTR_DAT_18003f970) {
      FUN_18001ef50((undefined *)param_1[0xc]);
    }
  }
  return;
}

// ============================================================================
// RVA 0x25f2c | 50 bytes | FUN_180025f2c (Ghidra: FUN_180025f2c)
// ============================================================================
void FUN_180025f2c(undefined8 *param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + param_2;
  for (; param_1 != puVar1; param_1 = param_1 + 1) {
    FUN_18001ef50((LPVOID)*param_1);
  }
  return;
}

// ============================================================================
// RVA 0x25f60 | 264 bytes | __acrt_locale_free_time (Ghidra: __acrt_locale_free_time)
// ============================================================================
/* Library Function - Single Match
    __acrt_locale_free_time
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __acrt_locale_free_time(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    FUN_180025f2c(param_1,7);
    FUN_180025f2c(param_1 + 7,7);
    FUN_180025f2c(param_1 + 0xe,0xc);
    FUN_180025f2c(param_1 + 0x1a,0xc);
    FUN_180025f2c(param_1 + 0x26,2);
    FUN_18001ef50((LPVOID)param_1[0x28]);
    FUN_18001ef50((LPVOID)param_1[0x29]);
    FUN_18001ef50((LPVOID)param_1[0x2a]);
    FUN_180025f2c(param_1 + 0x2c,7);
    FUN_180025f2c(param_1 + 0x33,7);
    FUN_180025f2c(param_1 + 0x3a,0xc);
    FUN_180025f2c(param_1 + 0x46,0xc);
    FUN_180025f2c(param_1 + 0x52,2);
    FUN_18001ef50((LPVOID)param_1[0x54]);
    FUN_18001ef50((LPVOID)param_1[0x55]);
    FUN_18001ef50((LPVOID)param_1[0x56]);
    FUN_18001ef50((LPVOID)param_1[0x57]);
  }
  return;
}

// ============================================================================
// RVA 0x26070 | 52 bytes | wcsncmp (Ghidra: wcsncmp)
// ============================================================================
/* Library Function - Single Match
    wcsncmp
   
   Library: Visual Studio 2005 Release */

int __cdecl wcsncmp(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount)

{
  if (_MaxCount == 0) {
    return 0;
  }
  for (; ((_MaxCount = _MaxCount - 1, _MaxCount != 0 && (*_Str1 != L'\0')) && (*_Str1 == *_Str2));
      _Str1 = _Str1 + 1) {
    _Str2 = _Str2 + 1;
  }
  return (uint)(ushort)*_Str1 - (uint)(ushort)*_Str2;
}

// ============================================================================
// RVA 0x260a4 | 399 bytes | FUN_1800260a4 (Ghidra: FUN_1800260a4)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

BOOL FUN_1800260a4(longlong *param_1,DWORD param_2,undefined8 param_3,undefined8 param_4,
                  LPWORD param_5,uint param_6,int param_7)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  undefined1 (*lpSrcStr) [32];
  undefined1 *puVar7;
  undefined1 *puVar8;
  BOOL BVar9;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_58 [2];
  longlong local_50;
  longlong local_48;
  char local_38;
  ulonglong local_30;
  
  local_30 = DAT_18003f0c0 ^ (ulonglong)local_58;
  FUN_18001ccc0(&local_50,param_1);
  if (param_6 == 0) {
    param_6 = *(uint *)(local_48 + 0xc);
  }
  local_60 = 0;
  local_68 = 0;
  iVar3 = FUN_1800239e4(param_6,(ulonglong)((-(uint)(param_7 != 0) & 8) + 1));
  puVar8 = auStack_88;
  if (iVar3 == 0) {
    BVar9 = 0;
    puVar8 = auStack_88;
    goto LAB_1800261fa;
  }
  uVar1 = (longlong)iVar3 * 2;
  uVar6 = -(ulonglong)(uVar1 < uVar1 + 0x10) & uVar1 + 0x10;
  if (uVar6 == 0) {
    lpSrcStr = (undefined1 (*) [32])0x0;
LAB_1800261e2:
    BVar9 = 0;
    if (lpSrcStr == (undefined1 (*) [32])0x0) goto LAB_1800261fa;
  }
  else {
    if (uVar6 < 0x401) {
      uVar4 = uVar6 + 0xf;
      if (uVar4 <= uVar6) {
        uVar4 = 0xffffffffffffff0;
      }
      lVar2 = -(uVar4 & 0xfffffffffffffff0);
      puVar8 = auStack_88 + lVar2;
      puVar7 = auStack_88 + lVar2;
      puVar5 = (undefined4 *)((longlong)local_58 + lVar2);
      lpSrcStr = (undefined1 (*) [32])0x0;
      if (puVar5 == (undefined4 *)0x0) goto LAB_1800261e2;
      *puVar5 = 0xcccc;
LAB_180026190:
      lpSrcStr = (undefined1 (*) [32])(puVar5 + 4);
      puVar8 = puVar7;
    }
    else {
      puVar5 = _malloc_base(uVar6);
      puVar8 = auStack_88;
      puVar7 = auStack_88;
      lpSrcStr = (undefined1 (*) [32])0x0;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0xdddd;
        goto LAB_180026190;
      }
    }
    if (lpSrcStr == (undefined1 (*) [32])0x0) goto LAB_1800261e2;
    *(undefined8 *)(puVar8 + -8) = 0x1800261a6;
    FUN_18002a8d0(lpSrcStr,0,uVar1);
    *(int *)(puVar8 + 0x28) = iVar3;
    *(undefined1 (**) [32])(puVar8 + 0x20) = lpSrcStr;
    *(undefined8 *)(puVar8 + -8) = 0x1800261c2;
    iVar3 = FUN_1800239e4(param_6,1);
    if (iVar3 == 0) goto LAB_1800261e2;
    *(undefined8 *)(puVar8 + -8) = 0x1800261dc;
    BVar9 = GetStringTypeW(param_2,(LPCWSTR)lpSrcStr,iVar3,param_5);
  }
  if (*(int *)(lpSrcStr[-1] + 0x10) == 0xdddd) {
    *(undefined8 *)(puVar8 + -8) = 0x1800261fa;
    FUN_18001ef50(lpSrcStr[-1] + 0x10);
  }
LAB_1800261fa:
  if (local_38 != '\0') {
    *(uint *)(local_50 + 0x3a8) = *(uint *)(local_50 + 0x3a8) & 0xfffffffd;
  }
  *(undefined8 *)(puVar8 + -8) = 0x180026219;
  return BVar9;
}

// ============================================================================
// RVA 0x26234 | 165 bytes | __acrt_lowio_create_handle_array (Ghidra: __acrt_lowio_create_handle_array)
// ============================================================================
/* Library Function - Single Match
    __acrt_lowio_create_handle_array
   
   Library: Visual Studio 2019 Release */

undefined8 * __acrt_lowio_create_handle_array(void)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  
  puVar3 = _calloc_base(0x40,0x48);
  puVar5 = (undefined8 *)0x0;
  if (puVar3 != (undefined8 *)0x0) {
    if (puVar3 != puVar3 + 0x240) {
      puVar5 = puVar3 + 6;
      do {
        InitializeCriticalSectionEx((LPCRITICAL_SECTION)(puVar5 + -6),4000,0);
        puVar5[-1] = 0xffffffffffffffff;
        puVar4 = (undefined1 *)((longlong)puVar5 + 0xe);
        *(byte *)((longlong)puVar5 + 0xd) = *(byte *)((longlong)puVar5 + 0xd) & 0xf8;
        uVar2 = 0;
        *puVar5 = 0;
        *(undefined4 *)(puVar5 + 1) = 0xa0a0000;
        *(undefined1 *)((longlong)puVar5 + 0xc) = 10;
        do {
          *puVar4 = 0;
          uVar2 = uVar2 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar2 < 5);
        puVar1 = puVar5 + 3;
        puVar5 = puVar5 + 9;
      } while (puVar1 != puVar3 + 0x240);
    }
    puVar5 = puVar3;
  }
  FUN_18001ef50((LPVOID)0x0);
  return puVar5;
}

// ============================================================================
// RVA 0x262dc | 80 bytes | __acrt_lowio_destroy_handle_array (Ghidra: __acrt_lowio_destroy_handle_array)
// ============================================================================
/* Library Function - Single Match
    __acrt_lowio_destroy_handle_array
   
   Library: Visual Studio 2019 Release */

void __acrt_lowio_destroy_handle_array(LPCRITICAL_SECTION param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (param_1 != (LPCRITICAL_SECTION)0x0) {
    for (lpCriticalSection = param_1;
        lpCriticalSection != (LPCRITICAL_SECTION)&param_1[0x73].LockCount;
        lpCriticalSection = (LPCRITICAL_SECTION)&lpCriticalSection[1].SpinCount) {
      DeleteCriticalSection(lpCriticalSection);
    }
    FUN_18001ef50(param_1);
  }
  return;
}

// ============================================================================
// RVA 0x2632c | 168 bytes | __acrt_lowio_ensure_fh_exists (Ghidra: __acrt_lowio_ensure_fh_exists)
// ============================================================================
/* Library Function - Single Match
    __acrt_lowio_ensure_fh_exists
   
   Library: Visual Studio 2019 Release */

undefined4 __acrt_lowio_ensure_fh_exists(uint param_1)

{
  int iVar1;
  __acrt_ptd *p_Var2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined4 uVar5;
  
  if (param_1 < 0x2000) {
    uVar5 = 0;
    __acrt_lock(7);
    lVar4 = 0;
    iVar1 = DAT_180041020;
    while (iVar1 <= (int)param_1) {
      if ((&DAT_180040c20)[lVar4] == 0) {
        puVar3 = __acrt_lowio_create_handle_array();
        (&DAT_180040c20)[lVar4] = puVar3;
        if (puVar3 == (undefined8 *)0x0) {
          uVar5 = 0xc;
          break;
        }
        iVar1 = DAT_180041020 + 0x40;
        DAT_180041020 = iVar1;
      }
      lVar4 = lVar4 + 1;
    }
    __acrt_unlock(7);
  }
  else {
    p_Var2 = FUN_18001ef2c();
    *(undefined4 *)p_Var2 = 9;
    FUN_18001ed84();
    uVar5 = 9;
  }
  return uVar5;
}

// ============================================================================
// RVA 0x263d4 | 39 bytes | FUN_1800263d4 (Ghidra: FUN_1800263d4)
// ============================================================================
void FUN_1800263d4(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001800263f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection
            ((&DAT_180040c20)[(longlong)(int)param_1 >> 6] + (ulonglong)(param_1 & 0x3f) * 0x48);
  return;
}

// ============================================================================
// RVA 0x263fc | 39 bytes | FUN_1800263fc (Ghidra: FUN_1800263fc)
// ============================================================================
void FUN_1800263fc(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018002641c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection
            ((&DAT_180040c20)[(longlong)(int)param_1 >> 6] + (ulonglong)(param_1 & 0x3f) * 0x48);
  return;
}

// ============================================================================
// RVA 0x26424 | 186 bytes | FUN_180026424 (Ghidra: FUN_180026424)
// ============================================================================
undefined8 FUN_180026424(uint param_1)

{
  int iVar1;
  ulonglong uVar2;
  __acrt_ptd *p_Var3;
  DWORD nStdHandle;
  
  if ((-1 < (int)param_1) && (param_1 < DAT_180041020)) {
    uVar2 = (ulonglong)(param_1 & 0x3f);
    if (((*(byte *)((&DAT_180040c20)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x38 + uVar2 * 0x48)
         & 1) != 0) &&
       (*(longlong *)
         ((&DAT_180040c20)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x28 + uVar2 * 0x48) != -1)) {
      iVar1 = FUN_180028ec4();
      if (iVar1 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1800264a4;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_1800264a4:
      *(undefined8 *)
       ((&DAT_180040c20)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x28 + uVar2 * 0x48) =
           0xffffffffffffffff;
      return 0;
    }
  }
  p_Var3 = FUN_18001ef2c();
  *(undefined4 *)p_Var3 = 9;
  p_Var3 = FUN_18001ef08();
  *(undefined4 *)p_Var3 = 0;
  return 0xffffffff;
}

// ============================================================================
// RVA 0x264e0 | 117 bytes | FUN_1800264e0 (Ghidra: FUN_1800264e0)
// ============================================================================
undefined8 FUN_1800264e0(uint param_1)

{
  __acrt_ptd *p_Var1;
  
  if (param_1 == 0xfffffffe) {
    p_Var1 = FUN_18001ef08();
    *(undefined4 *)p_Var1 = 0;
    p_Var1 = FUN_18001ef2c();
    *(undefined4 *)p_Var1 = 9;
  }
  else {
    if ((-1 < (int)param_1) && (param_1 < DAT_180041020)) {
      if ((*(byte *)((&DAT_180040c20)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x38 +
                    (ulonglong)(param_1 & 0x3f) * 0x48) & 1) != 0) {
        return *(undefined8 *)
                ((&DAT_180040c20)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x28 +
                (ulonglong)(param_1 & 0x3f) * 0x48);
      }
    }
    p_Var1 = FUN_18001ef08();
    *(undefined4 *)p_Var1 = 0;
    p_Var1 = FUN_18001ef2c();
    *(undefined4 *)p_Var1 = 9;
    FUN_18001ed84();
  }
  return 0xffffffffffffffff;
}

// ============================================================================
// RVA 0x26558 | 135 bytes | __acrt_LCMapStringW (Ghidra: __acrt_LCMapStringW)
// ============================================================================
/* Library Function - Single Match
    __acrt_LCMapStringW
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __acrt_LCMapStringW(ushort *param_1,uint param_2,undefined1 (*param_3) [32],uint param_4,
                        LPWSTR param_5,int param_6)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  
  uVar3 = param_4;
  if (0 < (int)param_4) {
    uVar2 = FUN_180017b70(param_3,(longlong)(int)param_4);
    uVar1 = (uint)uVar2;
    uVar3 = uVar1 + 1;
    if ((int)param_4 <= (int)uVar1) {
      uVar3 = uVar1;
    }
  }
  FUN_1800215e4(param_1,param_2,(LPCWSTR)param_3,uVar3,param_5,param_6,0,0,0);
  return;
}

// ============================================================================
// RVA 0x265e0 | 167 bytes | FUN_1800265e0 (Ghidra: FUN_1800265e0)
// ============================================================================
undefined4 FUN_1800265e0(ushort *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != (ushort *)0x0) {
    iVar4 = 0;
    iVar5 = 0xe3;
    do {
      iVar2 = (iVar5 + iVar4) / 2;
      iVar3 = FUN_18001d590(param_1,(ushort *)(&PTR_DAT_180034b90)[(longlong)iVar2 * 2],0x55);
      if (iVar3 == 0) {
        iVar5 = *(int *)(&DAT_180034b98 + (longlong)iVar2 * 0x10);
        if (iVar5 < 0) {
          return 0;
        }
        if ((ulonglong)(longlong)iVar5 < 0xe4) {
          return *(undefined4 *)(&DAT_180033130 + (longlong)iVar5 * 0x10);
        }
        return 0;
      }
      iVar1 = iVar2 + -1;
      if (-1 < iVar3) {
        iVar4 = iVar2 + 1;
        iVar1 = iVar5;
      }
      iVar5 = iVar1;
    } while (iVar4 <= iVar5);
  }
  return 0;
}

// ============================================================================
// RVA 0x26688 | 122 bytes | FUN_180026688 (Ghidra: FUN_180026688)
// ============================================================================
ulonglong FUN_180026688(int *param_1,longlong *param_2)

{
  ulonglong uVar1;
  
  if (param_1 == (int *)0x0) {
    *(undefined1 *)(param_2 + 6) = 1;
    *(undefined4 *)((longlong)param_2 + 0x2c) = 0x16;
    FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_2);
  }
  else {
    if (((uint)param_1[5] >> 0xc & 1) == 0) {
      FUN_18001d87c((longlong)param_1);
      uVar1 = FUN_180026704(param_1,param_2);
      FUN_18001d888((longlong)param_1);
      return uVar1 & 0xffffffff;
    }
    FUN_1800290d8((undefined8 *)param_1);
  }
  return 0xffffffff;
}

// ============================================================================
// RVA 0x26704 | 165 bytes | FUN_180026704 (Ghidra: FUN_180026704)
// ============================================================================
ulonglong FUN_180026704(int *param_1,longlong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (param_1 == (int *)0x0) {
    *(undefined1 *)(param_2 + 6) = 1;
    *(undefined4 *)((longlong)param_2 + 0x2c) = 0x16;
    FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_2);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0xffffffff;
    if (((uint)param_1[5] >> 0xd & 1) != 0) {
      uVar2 = FUN_180021e88(param_1,param_2);
      uVar2 = uVar2 & 0xffffffff;
      __acrt_stdio_free_buffer_nolock((undefined8 *)param_1);
      uVar1 = FUN_1800206a4((longlong)param_1);
      uVar3 = FUN_180028f44(uVar1,param_2);
      if ((int)uVar3 < 0) {
        uVar2 = 0xffffffff;
      }
      else if (*(LPVOID *)(param_1 + 10) != (LPVOID)0x0) {
        FUN_18001ef50(*(LPVOID *)(param_1 + 10));
        param_1[10] = 0;
        param_1[0xb] = 0;
      }
    }
    FUN_1800290d8((undefined8 *)param_1);
  }
  return uVar2;
}

// ============================================================================
// RVA 0x267ac | 152 bytes | FUN_1800267ac (Ghidra: FUN_1800267ac)
// ============================================================================
ulonglong FUN_1800267ac(int *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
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
  uVar1 = FUN_180026688(param_1,local_48);
  if (local_20 == '\x02') {
    *(uint *)(local_48[0] + 0x3a8) = *(uint *)(local_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_18 != '\0') {
    lVar2 = FUN_18001a050(local_48);
    *(undefined4 *)(lVar2 + 0x20) = local_1c;
  }
  if (local_10 != '\0') {
    lVar2 = FUN_18001a050(local_48);
    *(undefined4 *)(lVar2 + 0x24) = local_14;
  }
  return uVar1 & 0xffffffff;
}

// ============================================================================
// RVA 0x26844 | 139 bytes | FUN_180026844 (Ghidra: FUN_180026844)
// ============================================================================
undefined8 FUN_180026844(undefined8 param_1,uint *param_2,undefined8 *param_3,uint *param_4)

{
  uint uVar1;
  BOOL BVar2;
  DWORD DVar3;
  HANDLE hFile;
  __acrt_ptd *p_Var4;
  undefined8 uVar5;
  
  FUN_1800263d4(*param_2);
  uVar1 = *(uint *)*param_3;
  if ((*(byte *)((&DAT_180040c20)[(longlong)(int)uVar1 >> 6] + 0x38 +
                (ulonglong)(uVar1 & 0x3f) * 0x48) & 1) != 0) {
    hFile = (HANDLE)FUN_1800264e0(uVar1);
    BVar2 = FlushFileBuffers(hFile);
    uVar5 = 0;
    if (BVar2 != 0) goto LAB_1800268bb;
    DVar3 = GetLastError();
    p_Var4 = FUN_18001ef08();
    *(DWORD *)p_Var4 = DVar3;
  }
  p_Var4 = FUN_18001ef2c();
  *(undefined4 *)p_Var4 = 9;
  uVar5 = 0xffffffff;
LAB_1800268bb:
  FUN_1800263fc(*param_4);
  return uVar5;
}

// ============================================================================
// RVA 0x268d0 | 145 bytes | _commit (Ghidra: _commit)
// ============================================================================
/* Library Function - Single Match
    _commit
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl _commit(int _FileHandle)

{
  __acrt_ptd *p_Var1;
  undefined8 uVar2;
  int local_res8 [2];
  undefined1 local_res10 [8];
  uint local_res18 [2];
  uint local_res20 [2];
  int *local_18 [3];
  
  local_res8[0] = _FileHandle;
  if (_FileHandle == -2) {
    p_Var1 = FUN_18001ef2c();
    *(undefined4 *)p_Var1 = 9;
  }
  else {
    if (((-1 < _FileHandle) && ((uint)_FileHandle < DAT_180041020)) &&
       ((*(byte *)((&DAT_180040c20)[(longlong)_FileHandle >> 6] + 0x38 +
                  (ulonglong)(_FileHandle & 0x3f) * 0x48) & 1) != 0)) {
      local_18[0] = local_res8;
      local_res18[0] = _FileHandle;
      local_res20[0] = _FileHandle;
      uVar2 = FUN_180026844(local_res10,local_res20,local_18,local_res18);
      return (int)uVar2;
    }
    p_Var1 = FUN_18001ef2c();
    *(undefined4 *)p_Var1 = 9;
    FUN_18001ed84();
  }
  return -1;
}

// ============================================================================
// RVA 0x26964 | 1171 bytes | FUN_180026964 (Ghidra: FUN_180026964)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

DWORD * FUN_180026964(DWORD *param_1,uint param_2,byte *param_3,ulonglong param_4,longlong *param_5)

{
  char cVar1;
  byte bVar2;
  HANDLE hFile;
  uint uVar3;
  BOOL BVar4;
  ulonglong uVar5;
  char *pcVar6;
  int iVar7;
  DWORD DVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  int iVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  undefined1 auStackY_108 [32];
  undefined2 local_c8 [2];
  ushort local_c4 [2];
  DWORD local_c0 [2];
  byte *local_b8;
  longlong *local_b0;
  uint local_a8 [2];
  UINT local_a0;
  int local_9c;
  byte *local_98;
  longlong local_90;
  uint local_88 [2];
  undefined8 *local_80;
  byte *local_78;
  HANDLE local_70;
  longlong local_68;
  undefined8 local_60;
  undefined8 local_58;
  byte local_50;
  byte local_4f;
  undefined1 local_48 [8];
  ulonglong local_40;
  
  local_60 = 0xfffffffffffffffe;
  local_40 = DAT_18003f0c0 ^ (ulonglong)auStackY_108;
  local_b0 = param_5;
  lVar14 = (longlong)(int)param_2 >> 6;
  uVar5 = (ulonglong)(param_2 & 0x3f);
  local_70 = *(HANDLE *)((&DAT_180040c20)[lVar14] + 0x28 + uVar5 * 0x48);
  local_b8 = param_3 + (param_4 & 0xffffffff);
  local_98 = param_3;
  local_90 = lVar14;
  local_a0 = GetConsoleOutputCP();
  iVar11 = 0;
  if ((char)local_b0[5] == '\0') {
    FUN_18001bf40(local_b0);
  }
  local_9c = *(int *)(local_b0[3] + 0xc);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 + (param_4 & 0xffffffff) <= local_98) {
    return param_1;
  }
  DVar8 = 0;
  local_68 = lVar14;
  do {
    local_c8[0] = CONCAT11(local_c8[0]._1_1_,*param_3);
    local_c4[0] = 0;
    local_c4[1] = 0;
    uVar3 = 1;
    if (local_9c == 0xfde9) {
      iVar7 = 0;
      lVar15 = 0;
      pcVar6 = (char *)(uVar5 * 0x48 + 0x3e + (&DAT_180040c20)[local_68]);
      do {
        if (*pcVar6 == '\0') break;
        iVar7 = iVar7 + 1;
        lVar15 = lVar15 + 1;
        pcVar6 = pcVar6 + 1;
      } while (lVar15 < 5);
      if (lVar15 < 1) {
        cVar1 = (&DAT_18003f9b0)[*param_3];
        iVar7 = cVar1 + 1;
        lVar14 = (longlong)local_b8 - (longlong)param_3;
        if (lVar14 < iVar7) {
          if (0 < lVar14) {
            lVar15 = 0;
            do {
              *(byte *)(lVar15 + uVar5 * 0x48 + 0x3e + (&DAT_180040c20)[local_90]) = param_3[lVar15]
              ;
              iVar11 = iVar11 + 1;
              lVar15 = lVar15 + 1;
            } while (iVar11 < lVar14);
          }
          param_1[1] = param_1[1] + (int)lVar14;
          return param_1;
        }
        local_a8[0] = 0;
        local_a8[1] = 0;
        uVar3 = (iVar7 == 4) + 1;
        local_78 = param_3;
        lVar14 = FUN_1800204ec(local_c4,&local_78,(ulonglong)uVar3,local_a8,(longlong)local_b0);
        if (lVar14 == -1) {
          return param_1;
        }
        pbVar10 = param_3 + cVar1;
        lVar14 = local_90;
      }
      else {
        cVar1 = (&DAT_18003f9b0)[*(byte *)((&DAT_180040c20)[lVar14] + 0x3e + uVar5 * 0x48)];
        iVar7 = (cVar1 + 1) - iVar7;
        local_a8[0] = iVar7;
        lVar12 = (longlong)local_b8 - (longlong)param_3;
        uVar13 = (ulonglong)iVar7;
        if (lVar12 < (longlong)uVar13) {
          if (0 < lVar12) {
            lVar16 = lVar15;
            do {
              *(byte *)(lVar16 + uVar5 * 0x48 + 0x3e + (&DAT_180040c20)[lVar14]) =
                   param_3[lVar16 - lVar15];
              iVar11 = iVar11 + 1;
              lVar16 = lVar16 + 1;
            } while (iVar11 < lVar12);
          }
          param_1[1] = param_1[1] + (int)lVar12;
          return param_1;
        }
        lVar12 = 0;
        puVar9 = (undefined1 *)(uVar5 * 0x48 + 0x3e + (&DAT_180040c20)[local_68]);
        do {
          local_48[lVar12 + -0x10] = *puVar9;
          lVar12 = lVar12 + 1;
          puVar9 = puVar9 + 1;
        } while (lVar12 < lVar15);
        if (0 < (longlong)uVar13) {
          FUN_18002a220((undefined8 *)(local_48 + lVar15 + -0x10),(undefined8 *)param_3,uVar13);
        }
        lVar12 = 0;
        do {
          *(undefined1 *)(lVar12 + uVar5 * 0x48 + 0x3e + (&DAT_180040c20)[lVar14]) = 0;
          lVar12 = lVar12 + 1;
        } while (lVar12 < lVar15);
        local_88[0] = 0;
        local_88[1] = 0;
        local_80 = &local_58;
        uVar3 = (cVar1 + 1 == 4) + 1;
        lVar15 = FUN_1800204ec(local_c4,&local_80,(ulonglong)uVar3,local_88,(longlong)local_b0);
        if (lVar15 == -1) {
          return param_1;
        }
        pbVar10 = param_3 + (int)(local_a8[0] - 1);
      }
    }
    else {
      lVar15 = (&DAT_180040c20)[lVar14];
      bVar2 = *(byte *)(lVar15 + 0x3d + uVar5 * 0x48);
      if ((bVar2 & 4) == 0) {
        if (*(short *)(*(longlong *)local_b0[3] + (ulonglong)*param_3 * 2) < 0) {
          pbVar10 = param_3 + 1;
          if (local_b8 <= pbVar10) {
            *(byte *)(lVar15 + 0x3e + uVar5 * 0x48) = *param_3;
            pbVar10 = (byte *)((&DAT_180040c20)[lVar14] + 0x3d + uVar5 * 0x48);
            *pbVar10 = *pbVar10 | 4;
            param_1[1] = DVar8 + 1;
            return param_1;
          }
          iVar7 = FUN_180020090(local_c4,param_3,2,local_b0);
          if (iVar7 == -1) {
            return param_1;
          }
          goto LAB_180026c6c;
        }
        uVar13 = 1;
        pbVar10 = param_3;
      }
      else {
        local_50 = *(byte *)(lVar15 + 0x3e + uVar5 * 0x48);
        local_4f = *param_3;
        *(byte *)(lVar15 + 0x3d + uVar5 * 0x48) = bVar2 & 0xfb;
        uVar13 = 2;
        pbVar10 = &local_50;
      }
      iVar7 = FUN_180020090(local_c4,pbVar10,uVar13,local_b0);
      pbVar10 = param_3;
      if (iVar7 == -1) {
        return param_1;
      }
    }
LAB_180026c6c:
    param_3 = pbVar10 + 1;
    uVar3 = FUN_180023a74(local_a0,0,local_c4,uVar3);
    hFile = local_70;
    if (uVar3 == 0) {
      return param_1;
    }
    local_c0[0] = 0;
    BVar4 = WriteFile(local_70,local_48,uVar3,local_c0,(LPOVERLAPPED)0x0);
    if (BVar4 == 0) {
LAB_180026dc5:
      DVar8 = GetLastError();
      *param_1 = DVar8;
      return param_1;
    }
    DVar8 = (param_1[2] - (int)local_98) + (int)param_3;
    param_1[1] = DVar8;
    if (local_c0[0] < uVar3) {
      return param_1;
    }
    if ((char)local_c8[0] == '\n') {
      local_c8[0] = 0xd;
      BVar4 = WriteFile(hFile,local_c8,1,local_c0,(LPOVERLAPPED)0x0);
      if (BVar4 == 0) goto LAB_180026dc5;
      if (local_c0[0] == 0) {
        return param_1;
      }
      param_1[2] = param_1[2] + 1;
      param_1[1] = param_1[1] + 1;
      DVar8 = param_1[1];
    }
    if (local_b8 <= param_3) {
      return param_1;
    }
  } while( true );
}

// ============================================================================
// RVA 0x26df8 | 263 bytes | FUN_180026df8 (Ghidra: FUN_180026df8)
// ============================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

DWORD * FUN_180026df8(DWORD *param_1,uint param_2,char *param_3,ulonglong param_4)

{
  char cVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD DVar3;
  uint nNumberOfBytesToWrite;
  char *pcVar4;
  char *pcVar5;
  undefined1 auStackY_1468 [32];
  DWORD local_1438 [4];
  char local_1428 [5120];
  ulonglong local_28;
  undefined8 local_20;
  
  local_20 = 0x180026e10;
  local_28 = DAT_18003f0c0 ^ (ulonglong)auStackY_1468;
  pcVar5 = param_3 + (param_4 & 0xffffffff);
  hFile = *(HANDLE *)
           ((&DAT_180040c20)[(longlong)(int)param_2 >> 6] + 0x28 +
           (ulonglong)(param_2 & 0x3f) * 0x48);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  do {
    if (pcVar5 <= param_3) {
      return param_1;
    }
    pcVar4 = local_1428;
    do {
      if (pcVar5 <= param_3) break;
      cVar1 = *param_3;
      param_3 = param_3 + 1;
      if (cVar1 == '\n') {
        param_1[2] = param_1[2] + 1;
        *pcVar4 = '\r';
        pcVar4 = pcVar4 + 1;
      }
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (pcVar4 < local_1428 + 0x13ff);
    local_1438[0] = 0;
    nNumberOfBytesToWrite = (int)pcVar4 - (int)local_1428;
    BVar2 = WriteFile(hFile,local_1428,nNumberOfBytesToWrite,local_1438,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      *param_1 = DVar3;
      return param_1;
    }
    param_1[1] = param_1[1] + local_1438[0];
    if (local_1438[0] < nNumberOfBytesToWrite) {
      return param_1;
    }
  } while( true );
}

// ============================================================================
// RVA 0x26f00 | 283 bytes | FUN_180026f00 (Ghidra: FUN_180026f00)
// ============================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

DWORD * FUN_180026f00(DWORD *param_1,uint param_2,short *param_3,ulonglong param_4)

{
  short sVar1;
  HANDLE hFile;
  uint nNumberOfBytesToWrite;
  BOOL BVar2;
  DWORD DVar3;
  short *psVar4;
  short *psVar5;
  undefined1 auStackY_1468 [32];
  DWORD local_1438 [4];
  short local_1428 [2560];
  ulonglong local_28;
  undefined8 local_20;
  
  local_20 = 0x180026f18;
  local_28 = DAT_18003f0c0 ^ (ulonglong)auStackY_1468;
  psVar5 = (short *)((param_4 & 0xffffffff) + (longlong)param_3);
  hFile = *(HANDLE *)
           ((&DAT_180040c20)[(longlong)(int)param_2 >> 6] + 0x28 +
           (ulonglong)(param_2 & 0x3f) * 0x48);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  do {
    if (psVar5 <= param_3) {
      return param_1;
    }
    psVar4 = local_1428;
    do {
      if (psVar5 <= param_3) break;
      sVar1 = *param_3;
      param_3 = param_3 + 1;
      if (sVar1 == 10) {
        param_1[2] = param_1[2] + 2;
        *psVar4 = 0xd;
        psVar4 = psVar4 + 1;
      }
      *psVar4 = sVar1;
      psVar4 = psVar4 + 1;
    } while (psVar4 < local_1428 + 0x9ff);
    local_1438[0] = 0;
    nNumberOfBytesToWrite = (int)((longlong)psVar4 - (longlong)local_1428 >> 1) * 2;
    BVar2 = WriteFile(hFile,local_1428,nNumberOfBytesToWrite,local_1438,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      *param_1 = DVar3;
      return param_1;
    }
    param_1[1] = param_1[1] + local_1438[0];
    if (local_1438[0] < nNumberOfBytesToWrite) {
      return param_1;
    }
  } while( true );
}

// ============================================================================
// RVA 0x2701c | 372 bytes | FUN_18002701c (Ghidra: FUN_18002701c)
// ============================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

DWORD * FUN_18002701c(DWORD *param_1,uint param_2,short *param_3,uint param_4)

{
  short sVar1;
  HANDLE hFile;
  uint uVar2;
  BOOL BVar3;
  DWORD DVar4;
  uint uVar5;
  ulonglong uVar6;
  short *psVar7;
  short *psVar8;
  undefined1 auStackY_1498 [32];
  DWORD local_1458 [4];
  short local_1448 [856];
  undefined1 local_d98 [3424];
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x180027038;
  local_38 = DAT_18003f0c0 ^ (ulonglong)auStackY_1498;
  hFile = *(HANDLE *)
           ((&DAT_180040c20)[(longlong)(int)param_2 >> 6] + 0x28 +
           (ulonglong)(param_2 & 0x3f) * 0x48);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  psVar7 = param_3;
  do {
    if ((short *)((ulonglong)param_4 + (longlong)param_3) <= psVar7) {
      return param_1;
    }
    psVar8 = local_1448;
    do {
      if ((short *)((ulonglong)param_4 + (longlong)param_3) <= psVar7) break;
      sVar1 = *psVar7;
      psVar7 = psVar7 + 1;
      if (sVar1 == 10) {
        *psVar8 = 0xd;
        psVar8 = psVar8 + 1;
      }
      *psVar8 = sVar1;
      psVar8 = psVar8 + 1;
    } while (psVar8 < local_1448 + 0x354);
    uVar2 = FUN_180023a74(0xfde9,0,local_1448,(int)((longlong)psVar8 - (longlong)local_1448 >> 1));
    if (uVar2 == 0) {
LAB_180027159:
      DVar4 = GetLastError();
      *param_1 = DVar4;
      return param_1;
    }
    uVar6 = 0;
    if (uVar2 != 0) {
      do {
        local_1458[0] = 0;
        BVar3 = WriteFile(hFile,local_d98 + uVar6,uVar2 - (int)uVar6,local_1458,(LPOVERLAPPED)0x0);
        if (BVar3 == 0) goto LAB_180027159;
        uVar5 = (int)uVar6 + local_1458[0];
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < uVar2);
    }
    param_1[1] = (int)psVar7 - (int)param_3;
  } while( true );
}

// ============================================================================
// RVA 0x27190 | 285 bytes | FUN_180027190 (Ghidra: FUN_180027190)
// ============================================================================
int FUN_180027190(uint param_1,byte *param_2,uint param_3,longlong *param_4)

{
  bool bVar1;
  int iVar2;
  
  if (param_1 == 0xfffffffe) {
    *(undefined1 *)(param_4 + 7) = 1;
    *(undefined4 *)((longlong)param_4 + 0x34) = 0;
    *(undefined1 *)(param_4 + 6) = 1;
    *(undefined4 *)((longlong)param_4 + 0x2c) = 9;
  }
  else {
    if (((int)param_1 < 0) || (DAT_180041020 <= param_1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      if ((*(byte *)((&DAT_180040c20)[(longlong)(int)param_1 >> 6] + 0x38 +
                    (ulonglong)(param_1 & 0x3f) * 0x48) & 1) != 0) {
        FUN_1800263d4(param_1);
        iVar2 = -1;
        if ((*(byte *)((&DAT_180040c20)[(longlong)(int)param_1 >> 6] + 0x38 +
                      (ulonglong)(param_1 & 0x3f) * 0x48) & 1) == 0) {
          *(undefined1 *)(param_4 + 6) = 1;
          *(undefined4 *)((longlong)param_4 + 0x2c) = 9;
          *(undefined1 *)(param_4 + 7) = 1;
          *(undefined4 *)((longlong)param_4 + 0x34) = 0;
        }
        else {
          iVar2 = FUN_1800272b0(param_1,param_2,param_3,param_4);
        }
        FUN_1800263fc(param_1);
        return iVar2;
      }
    }
    *(undefined1 *)(param_4 + 7) = 1;
    *(undefined4 *)((longlong)param_4 + 0x34) = 0;
    *(undefined1 *)(param_4 + 6) = 1;
    *(undefined4 *)((longlong)param_4 + 0x2c) = 9;
    FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_4);
  }
  return -1;
}

// ============================================================================
// RVA 0x272b0 | 815 bytes | FUN_1800272b0 (Ghidra: FUN_1800272b0)
// ============================================================================
int FUN_1800272b0(uint param_1,byte *param_2,uint param_3,longlong *param_4)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  BOOL BVar7;
  DWORD DVar8;
  int iVar9;
  ulonglong uVar10;
  undefined7 extraout_var;
  DWORD *pDVar11;
  DWORD DVar12;
  longlong lVar13;
  ulonglong uVar14;
  byte *pbVar15;
  undefined8 local_70;
  DWORD local_68;
  undefined8 local_60;
  DWORD local_50 [4];
  
  DVar12 = 0;
  uVar14 = (ulonglong)param_3;
  if (param_3 == 0) {
    return 0;
  }
  if (param_2 == (byte *)0x0) {
LAB_1800272e0:
    *(undefined1 *)(param_4 + 7) = 1;
    *(undefined4 *)((longlong)param_4 + 0x34) = 0;
    *(undefined1 *)(param_4 + 6) = 1;
    *(undefined4 *)((longlong)param_4 + 0x2c) = 0x16;
    FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_4);
    return -1;
  }
  uVar10 = (ulonglong)(param_1 & 0x3f);
  lVar13 = (longlong)(int)param_1 >> 6;
  cVar1 = *(char *)((&DAT_180040c20)[lVar13] + 0x39 + uVar10 * 0x48);
  if (((byte)(cVar1 - 1U) < 2) && ((~param_3 & 1) == 0)) goto LAB_1800272e0;
  if ((*(byte *)((&DAT_180040c20)[lVar13] + 0x38 + uVar10 * 0x48) & 0x20) != 0) {
    thunk_FUN_1800275e0(param_1,(LARGE_INTEGER)0x0,2,(longlong)param_4);
  }
  local_60 = 0;
  bVar4 = FUN_180025d54(param_1);
  if (((int)CONCAT71(extraout_var,bVar4) == 0) ||
     (-1 < *(char *)((&DAT_180040c20)[lVar13] + 0x38 + uVar10 * 0x48))) {
LAB_180027498:
    if (-1 < *(char *)((&DAT_180040c20)[lVar13] + 0x38 + (ulonglong)(param_1 & 0x3f) * 0x48)) {
      local_70 = 0;
      local_68 = 0;
      BVar7 = WriteFile(*(HANDLE *)
                         ((&DAT_180040c20)[lVar13] + 0x28 + (ulonglong)(param_1 & 0x3f) * 0x48),
                        param_2,param_3,(LPDWORD)((longlong)&local_70 + 4),(LPOVERLAPPED)0x0);
      DVar12 = local_68;
      uVar3 = local_70;
      if (BVar7 == 0) {
        DVar12 = GetLastError();
        local_70 = CONCAT44(local_70._4_4_,DVar12);
        DVar12 = local_68;
        uVar3 = local_70;
      }
      goto LAB_18002754d;
    }
    if (cVar1 == '\0') {
      pDVar11 = FUN_180026df8((DWORD *)&local_70,param_1,(char *)param_2,uVar14);
    }
    else if (cVar1 == '\x01') {
      pDVar11 = FUN_18002701c((DWORD *)&local_70,param_1,(short *)param_2,param_3);
    }
    else {
      uVar3 = local_60;
      if (cVar1 != '\x02') goto LAB_18002754d;
      pDVar11 = FUN_180026f00((DWORD *)&local_70,param_1,(short *)param_2,uVar14);
    }
  }
  else {
    if ((char)param_4[5] == '\0') {
      FUN_18001bf40(param_4);
    }
    if ((*(longlong *)(param_4[3] + 0x138) == 0) &&
       (*(char *)((&DAT_180040c20)[lVar13] + 0x39 + uVar10 * 0x48) == '\0')) goto LAB_180027498;
    local_50[0] = 0;
    BVar7 = GetConsoleMode(*(HANDLE *)((&DAT_180040c20)[lVar13] + 0x28 + uVar10 * 0x48),local_50);
    if (BVar7 == 0) goto LAB_180027498;
    if (cVar1 != '\0') {
      if ((cVar1 == '\x01') || (uVar3 = local_60, cVar1 == '\x02')) {
        local_70 = 0;
        uVar3 = local_70;
        if (param_2 < param_2 + uVar14) {
          local_70._4_4_ = 0;
          pbVar15 = param_2;
          iVar9 = local_70._4_4_;
          do {
            sVar6 = *(short *)pbVar15;
            sVar5 = FUN_1800290f4(sVar6);
            if (sVar5 != sVar6) {
LAB_180027460:
              DVar8 = GetLastError();
              local_70 = CONCAT44(local_70._4_4_,DVar8);
              uVar3 = local_70;
              break;
            }
            local_70 = CONCAT44(iVar9 + 2,(DWORD)local_70);
            iVar2 = iVar9 + 2;
            if (sVar6 == 10) {
              sVar6 = FUN_1800290f4(0xd);
              if (sVar6 != 0xd) goto LAB_180027460;
              local_70 = CONCAT44(iVar9 + 3,(DWORD)local_70);
              DVar12 = DVar12 + 1;
              iVar2 = iVar9 + 3;
            }
            iVar9 = iVar2;
            pbVar15 = pbVar15 + 2;
            uVar3 = local_70;
          } while (pbVar15 < param_2 + uVar14);
        }
      }
      goto LAB_18002754d;
    }
    pDVar11 = FUN_180026964((DWORD *)&local_70,param_1,param_2,uVar14,param_4);
  }
  DVar12 = pDVar11[2];
  uVar3 = *(undefined8 *)pDVar11;
LAB_18002754d:
  local_60 = uVar3;
  iVar9 = (int)((ulonglong)local_60 >> 0x20);
  if (iVar9 != 0) {
    return iVar9 - DVar12;
  }
  if ((uint)local_60 != 0) {
    if ((uint)local_60 == 5) {
      *(undefined1 *)(param_4 + 6) = 1;
      *(undefined4 *)((longlong)param_4 + 0x2c) = 9;
      *(undefined1 *)(param_4 + 7) = 1;
      *(undefined4 *)((longlong)param_4 + 0x34) = 5;
      return -1;
    }
    FUN_18001eee4((uint)local_60,(longlong)param_4);
    return -1;
  }
  if (((*(byte *)((&DAT_180040c20)[lVar13] + 0x38 + (ulonglong)(param_1 & 0x3f) * 0x48) & 0x40) == 0
      ) || (*param_2 != 0x1a)) {
    *(undefined4 *)((longlong)param_4 + 0x34) = 0;
    *(undefined1 *)(param_4 + 6) = 1;
    *(undefined4 *)((longlong)param_4 + 0x2c) = 0x1c;
    *(undefined1 *)(param_4 + 7) = 1;
    return -1;
  }
  return 0;
}

// ============================================================================
// RVA 0x275e0 | 175 bytes | FUN_1800275e0 (Ghidra: FUN_1800275e0)
// ============================================================================
longlong FUN_1800275e0(uint param_1,LARGE_INTEGER param_2,DWORD param_3,longlong param_4)

{
  byte *pbVar1;
  BOOL BVar2;
  DWORD DVar3;
  HANDLE hFile;
  LARGE_INTEGER local_18 [2];
  
  hFile = (HANDLE)FUN_1800264e0(param_1);
  if (hFile == (HANDLE)0xffffffffffffffff) {
    *(undefined1 *)(param_4 + 0x30) = 1;
    *(undefined4 *)(param_4 + 0x2c) = 9;
  }
  else {
    local_18[0].QuadPart = 0;
    BVar2 = SetFilePointerEx(hFile,param_2,local_18,param_3);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      FUN_18001eee4(DVar3,param_4);
    }
    else if (local_18[0].QuadPart != -1) {
      pbVar1 = (byte *)((&DAT_180040c20)[(longlong)(int)param_1 >> 6] + 0x38 +
                       (ulonglong)(param_1 & 0x3f) * 0x48);
      *pbVar1 = *pbVar1 & 0xfd;
      return local_18[0].QuadPart;
    }
  }
  return -1;
}

// ============================================================================
// RVA 0x27690 | 5 bytes | thunk_FUN_1800275e0 (Ghidra: thunk_FUN_1800275e0)
// ============================================================================
longlong thunk_FUN_1800275e0(uint param_1,LARGE_INTEGER param_2,DWORD param_3,longlong param_4)

{
  byte *pbVar1;
  BOOL BVar2;
  DWORD DVar3;
  HANDLE hFile;
  LARGE_INTEGER aLStack_18 [2];
  
  hFile = (HANDLE)FUN_1800264e0(param_1);
  if (hFile == (HANDLE)0xffffffffffffffff) {
    *(undefined1 *)(param_4 + 0x30) = 1;
    *(undefined4 *)(param_4 + 0x2c) = 9;
  }
  else {
    aLStack_18[0].QuadPart = 0;
    BVar2 = SetFilePointerEx(hFile,param_2,aLStack_18,param_3);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      FUN_18001eee4(DVar3,param_4);
    }
    else if (aLStack_18[0].QuadPart != -1) {
      pbVar1 = (byte *)((&DAT_180040c20)[(longlong)(int)param_1 >> 6] + 0x38 +
                       (ulonglong)(param_1 & 0x3f) * 0x48);
      *pbVar1 = *pbVar1 & 0xfd;
      return aLStack_18[0].QuadPart;
    }
  }
  return -1;
}

// ============================================================================
// RVA 0x276a0 | 916 bytes | FUN_1800276a0 (Ghidra: FUN_1800276a0)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1800276a0(undefined1 *param_1,ulonglong param_2,ulonglong param_3,undefined *param_4)

{
  undefined1 uVar1;
  int iVar2;
  __acrt_ptd *p_Var3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  undefined1 auStack_468 [32];
  longlong local_448;
  undefined8 local_438 [62];
  undefined8 local_248 [62];
  ulonglong local_58;
  
  local_58 = DAT_18003f0c0 ^ (ulonglong)auStack_468;
  if ((((param_1 == (undefined1 *)0x0) && (param_2 != 0)) || (param_3 == 0)) ||
     (param_4 == (undefined *)0x0)) {
    p_Var3 = FUN_18001ef2c();
    *(undefined4 *)p_Var3 = 0x16;
    FUN_18001ed84();
  }
  else {
    FUN_180029134();
    FUN_18002a8d0((undefined1 (*) [32])local_438,0,0x1f0);
    FUN_18002a8d0((undefined1 (*) [32])local_248,0,0x1f0);
    if (1 < param_2) {
      local_448 = 0;
      puVar10 = param_1 + (param_2 - 1) * param_3;
LAB_180027760:
      uVar9 = (ulonglong)((longlong)puVar10 - (longlong)param_1) / param_3 + 1;
      if (8 < uVar9) {
        lVar5 = (uVar9 >> 1) * param_3;
        puVar4 = param_1 + lVar5;
        iVar2 = (*(code *)param_4)(param_1,puVar4);
        if (0 < iVar2) {
          puVar6 = puVar4;
          uVar9 = param_3;
          if (param_1 != puVar4) {
            do {
              uVar1 = puVar6[-lVar5];
              puVar6[-lVar5] = *puVar6;
              *puVar6 = uVar1;
              uVar9 = uVar9 - 1;
              puVar6 = puVar6 + 1;
            } while (uVar9 != 0);
          }
        }
        iVar2 = (*(code *)param_4)(param_1,puVar10);
        if ((0 < iVar2) && (param_1 != puVar10)) {
          puVar6 = puVar10;
          uVar9 = param_3;
          do {
            uVar1 = puVar6[(longlong)param_1 - (longlong)puVar10];
            puVar6[(longlong)param_1 - (longlong)puVar10] = *puVar6;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        iVar2 = (*(code *)param_4)(puVar4);
        if ((0 < iVar2) && (puVar4 != puVar10)) {
          puVar6 = puVar10;
          uVar9 = param_3;
          do {
            uVar1 = puVar6[(longlong)puVar4 - (longlong)puVar10];
            puVar6[(longlong)puVar4 - (longlong)puVar10] = *puVar6;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        puVar6 = param_1;
        puVar8 = puVar10;
        do {
          if (puVar6 < puVar4) {
            do {
              puVar6 = puVar6 + param_3;
              if (puVar4 <= puVar6) goto LAB_1800278f0;
              iVar2 = (*(code *)param_4)(puVar6);
            } while (iVar2 < 1);
          }
          else {
LAB_1800278f0:
            do {
              puVar6 = puVar6 + param_3;
              if (puVar10 < puVar6) break;
              iVar2 = (*(code *)param_4)(puVar6);
            } while (iVar2 < 1);
          }
          do {
            puVar7 = puVar8;
            puVar8 = puVar7 + -param_3;
            if (puVar8 <= puVar4) break;
            iVar2 = (*(code *)param_4)(puVar8);
          } while (0 < iVar2);
          if (puVar8 < puVar6) goto LAB_18002795a;
          if (puVar8 != puVar6) {
            puVar7 = puVar8;
            uVar9 = param_3;
            do {
              uVar1 = puVar7[(longlong)puVar6 - (longlong)puVar8];
              puVar7[(longlong)puVar6 - (longlong)puVar8] = *puVar7;
              *puVar7 = uVar1;
              puVar7 = puVar7 + 1;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          puVar7 = puVar6;
          if (puVar4 != puVar8) {
            puVar7 = puVar4;
          }
          puVar4 = puVar7;
        } while( true );
      }
      puVar6 = param_1;
      puVar4 = param_1;
      if (param_1 < puVar10) {
        do {
          while( true ) {
            puVar8 = puVar6;
            puVar4 = puVar4 + param_3;
            if (puVar10 < puVar4) break;
            iVar2 = (*(code *)param_4)(puVar4,puVar8);
            puVar6 = puVar4;
            if (iVar2 < 1) {
              puVar6 = puVar8;
            }
          }
          if (puVar8 != puVar10) {
            puVar4 = puVar10;
            uVar9 = param_3;
            do {
              uVar1 = puVar4[(longlong)puVar8 - (longlong)puVar10];
              puVar4[(longlong)puVar8 - (longlong)puVar10] = *puVar4;
              *puVar4 = uVar1;
              puVar4 = puVar4 + 1;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          puVar10 = puVar10 + -param_3;
          puVar6 = param_1;
          puVar4 = param_1;
        } while (param_1 < puVar10);
      }
      goto LAB_1800277e3;
    }
  }
  return;
LAB_18002795a:
  if (puVar4 < puVar7) {
    do {
      puVar7 = puVar7 + -param_3;
      if (puVar7 <= puVar4) goto LAB_180027977;
      iVar2 = (*(code *)param_4)(puVar7);
    } while (iVar2 == 0);
  }
  else {
LAB_180027977:
    do {
      puVar7 = puVar7 + -param_3;
      if (puVar7 <= param_1) break;
      iVar2 = (*(code *)param_4)(puVar7);
    } while (iVar2 == 0);
  }
  if ((longlong)puVar7 - (longlong)param_1 < (longlong)puVar10 - (longlong)puVar6) {
    if (puVar6 < puVar10) {
      local_438[local_448] = puVar6;
      local_248[local_448] = puVar10;
      local_448 = local_448 + 1;
    }
    if (param_1 < puVar7) {
      puVar10 = puVar7;
      goto LAB_180027760;
    }
  }
  else {
    if (param_1 < puVar7) {
      local_438[local_448] = param_1;
      local_248[local_448] = puVar7;
      local_448 = local_448 + 1;
    }
    if (puVar6 < puVar10) {
      param_1 = puVar6;
      goto LAB_180027760;
    }
  }
LAB_1800277e3:
  local_448 = local_448 + -1;
  if (local_448 < 0) {
    return;
  }
  param_1 = (undefined1 *)local_438[local_448];
  puVar10 = (undefined1 *)local_248[local_448];
  goto LAB_180027760;
}

// ============================================================================
// RVA 0x27a40 | 154 bytes | FUN_180027a40 (Ghidra: FUN_180027a40)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

byte * FUN_180027a40(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte local_38 [56];
  
  bVar2 = *param_2;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  local_38[6] = 0;
  local_38[7] = 0;
  local_38[8] = 0;
  local_38[9] = 0;
  local_38[10] = 0;
  local_38[0xb] = 0;
  local_38[0xc] = 0;
  local_38[0xd] = 0;
  local_38[0xe] = 0;
  local_38[0xf] = 0;
  local_38[0x10] = 0;
  local_38[0x11] = 0;
  local_38[0x12] = 0;
  local_38[0x13] = 0;
  local_38[0x14] = 0;
  local_38[0x15] = 0;
  local_38[0x16] = 0;
  local_38[0x17] = 0;
  local_38[0x18] = 0;
  local_38[0x19] = 0;
  local_38[0x1a] = 0;
  local_38[0x1b] = 0;
  local_38[0x1c] = 0;
  local_38[0x1d] = 0;
  local_38[0x1e] = 0;
  local_38[0x1f] = 0;
  while (bVar2 != 0) {
    local_38[(longlong)(int)(uint)bVar2 >> 3] =
         local_38[(longlong)(int)(uint)bVar2 >> 3] | '\x01' << (bVar2 & 7);
    pbVar1 = param_2 + 1;
    param_2 = param_2 + 1;
    bVar2 = *pbVar1;
  }
  bVar2 = *param_1;
  while( true ) {
    if (bVar2 == 0) {
      return (byte *)0x0;
    }
    if ((local_38[bVar2 >> 3] >> (bVar2 & 7) & 1) != 0) break;
    bVar2 = param_1[1];
    param_1 = param_1 + 1;
  }
  return param_1;
}

// ============================================================================
// RVA 0x27ae0 | 762 bytes | FUN_180027ae0 (Ghidra: FUN_180027ae0)
// ============================================================================
/* WARNING: Removing unreachable block (ram,0x000180027d7c) */
/* WARNING: Removing unreachable block (ram,0x000180027d75) */
/* WARNING: Removing unreachable block (ram,0x000180027d6e) */
/* WARNING: Removing unreachable block (ram,0x000180027d67) */
/* WARNING: Removing unreachable block (ram,0x000180027d60) */
/* WARNING: Removing unreachable block (ram,0x000180027d59) */
/* WARNING: Removing unreachable block (ram,0x000180027d52) */
/* WARNING: Removing unreachable block (ram,0x000180027d4b) */
/* WARNING: Removing unreachable block (ram,0x000180027d44) */
/* WARNING: Removing unreachable block (ram,0x000180027d3d) */
/* WARNING: Removing unreachable block (ram,0x000180027d36) */
/* WARNING: Removing unreachable block (ram,0x000180027d2f) */
/* WARNING: Removing unreachable block (ram,0x000180027d28) */
/* WARNING: Removing unreachable block (ram,0x000180027d21) */
/* WARNING: Removing unreachable block (ram,0x000180027d1a) */
/* WARNING: Removing unreachable block (ram,0x000180027bdd) */
/* WARNING: Removing unreachable block (ram,0x000180027bec) */
/* WARNING: Removing unreachable block (ram,0x000180027bfb) */
/* WARNING: Removing unreachable block (ram,0x000180027c0a) */
/* WARNING: Removing unreachable block (ram,0x000180027c19) */
/* WARNING: Removing unreachable block (ram,0x000180027c25) */
/* WARNING: Removing unreachable block (ram,0x000180027c31) */
/* WARNING: Removing unreachable block (ram,0x000180027c3d) */
/* WARNING: Removing unreachable block (ram,0x000180027c49) */
/* WARNING: Removing unreachable block (ram,0x000180027c55) */
/* WARNING: Removing unreachable block (ram,0x000180027c61) */
/* WARNING: Removing unreachable block (ram,0x000180027c6d) */
/* WARNING: Removing unreachable block (ram,0x000180027c79) */
/* WARNING: Removing unreachable block (ram,0x000180027c85) */
/* WARNING: Removing unreachable block (ram,0x000180027c91) */

byte * FUN_180027ae0(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  byte *pbVar19;
  undefined1 (*pauVar20) [16];
  ulonglong uVar21;
  undefined1 auVar22 [16];
  longlong lVar25;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  
  uVar21 = (ulonglong)((uint)param_2 & 0xf);
  pauVar20 = (undefined1 (*) [16])(param_2 + -uVar21);
  auVar33 = *pauVar20;
  switch(uVar21) {
  case 1:
    auVar33 = auVar33 >> 8;
    break;
  case 2:
    auVar33 = auVar33 >> 0x10;
    break;
  case 3:
    auVar33 = auVar33 >> 0x18;
    break;
  case 4:
    auVar33 = auVar33 >> 0x20;
    break;
  case 5:
    auVar33 = auVar33 >> 0x28;
    break;
  case 6:
    auVar33 = auVar33 >> 0x30;
    break;
  case 7:
    auVar33 = auVar33 >> 0x38;
    break;
  case 8:
    auVar33 = auVar33 >> 0x40;
    break;
  case 9:
    auVar33 = auVar33 >> 0x48;
    break;
  case 10:
    auVar33 = auVar33 >> 0x50;
    break;
  case 0xb:
    auVar33 = auVar33 >> 0x58;
    break;
  case 0xc:
    auVar33 = auVar33 >> 0x60;
    break;
  case 0xd:
    auVar33 = auVar33 >> 0x68;
    break;
  case 0xe:
    auVar33 = auVar33 >> 0x70;
    break;
  case 0xf:
    auVar33 = auVar33 >> 0x78;
  }
  auVar22[0] = -(auVar33[0] == '\0');
  auVar22[1] = -(auVar33[1] == '\0');
  auVar22[2] = -(auVar33[2] == '\0');
  auVar22[3] = -(auVar33[3] == '\0');
  auVar22[4] = -(auVar33[4] == '\0');
  auVar22[5] = -(auVar33[5] == '\0');
  auVar22[6] = -(auVar33[6] == '\0');
  auVar22[7] = -(auVar33[7] == '\0');
  auVar22[8] = -(auVar33[8] == '\0');
  auVar22[9] = -(auVar33[9] == '\0');
  auVar22[10] = -(auVar33[10] == '\0');
  auVar22[0xb] = -(auVar33[0xb] == '\0');
  auVar22[0xc] = -(auVar33[0xc] == '\0');
  auVar22[0xd] = -(auVar33[0xd] == '\0');
  auVar22[0xe] = -(auVar33[0xe] == '\0');
  auVar22[0xf] = -(auVar33[0xf] == '\0');
  uVar3 = (ushort)(SUB161(auVar22 >> 7,0) & 1) | (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
          (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
          (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
          (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
          (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
          (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
          (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe | (ushort)(auVar22[0xf] >> 7) << 0xf;
  if (uVar3 == 0) {
    if (uVar21 == 0) {
      if ((*pauVar20)[1] != '\0') {
        pbVar19 = FUN_180027a40(param_1,param_2);
        return pbVar19;
      }
      goto LAB_180027d89;
    }
  }
  else {
    uVar2 = 0;
    if (uVar3 != 0) {
      for (; (uVar3 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
      }
    }
    lVar25 = auVar33._8_8_;
    switch(-uVar2) {
    case 0:
      auVar33 = ZEXT816(0);
      break;
    case 0xfffffff1:
      auVar26._0_8_ = auVar33._0_8_ << 8;
      auVar26._8_8_ = lVar25 << 8 | auVar33._0_8_ >> 0x38;
      auVar33 = auVar26 >> 8;
      break;
    case 0xfffffff2:
      auVar27._0_8_ = auVar33._0_8_ << 0x10;
      auVar27._8_8_ = lVar25 << 0x10 | auVar33._0_8_ >> 0x30;
      auVar33 = auVar27 >> 0x10;
      break;
    case 0xfffffff3:
      auVar28._0_8_ = auVar33._0_8_ << 0x18;
      auVar28._8_8_ = lVar25 << 0x18 | auVar33._0_8_ >> 0x28;
      auVar33 = auVar28 >> 0x18;
      break;
    case 0xfffffff4:
      auVar29._0_8_ = auVar33._0_8_ << 0x20;
      auVar29._8_8_ = lVar25 << 0x20 | auVar33._0_8_ >> 0x20;
      auVar33 = auVar29 >> 0x20;
      break;
    case 0xfffffff5:
      auVar30._0_8_ = auVar33._0_8_ << 0x28;
      auVar30._8_8_ = lVar25 << 0x28 | auVar33._0_8_ >> 0x18;
      auVar33 = auVar30 >> 0x28;
      break;
    case 0xfffffff6:
      auVar31._0_8_ = auVar33._0_8_ << 0x30;
      auVar31._8_8_ = lVar25 << 0x30 | auVar33._0_8_ >> 0x10;
      auVar33 = auVar31 >> 0x30;
      break;
    case 0xfffffff7:
      auVar32._0_8_ = auVar33._0_8_ << 0x38;
      auVar32._8_8_ = lVar25 << 0x38 | auVar33._0_8_ >> 8;
      auVar33 = auVar32 >> 0x38;
      break;
    case 0xfffffff8:
      auVar33._8_8_ = 0;
      break;
    case 0xfffffff9:
      auVar4._8_8_ = 0;
      auVar4._0_8_ = auVar33._0_8_ << 8;
      auVar33 = (auVar4 << 0x40) >> 0x48;
      break;
    case 0xfffffffa:
      auVar5._8_8_ = 0;
      auVar5._0_8_ = auVar33._0_8_ << 0x10;
      auVar33 = (auVar5 << 0x40) >> 0x50;
      break;
    case 0xfffffffb:
      auVar6._8_8_ = 0;
      auVar6._0_8_ = auVar33._0_8_ << 0x18;
      auVar33 = (auVar6 << 0x40) >> 0x58;
      break;
    case 0xfffffffc:
      auVar7._8_8_ = 0;
      auVar7._0_8_ = auVar33._0_8_ << 0x20;
      auVar33 = (auVar7 << 0x40) >> 0x60;
      break;
    case 0xfffffffd:
      auVar8._8_8_ = 0;
      auVar8._0_8_ = auVar33._0_8_ << 0x28;
      auVar33 = (auVar8 << 0x40) >> 0x68;
      break;
    case 0xfffffffe:
      auVar9._8_8_ = 0;
      auVar9._0_8_ = auVar33._0_8_ << 0x30;
      auVar33 = (auVar9 << 0x40) >> 0x70;
      break;
    case 0xffffffff:
      auVar10._8_8_ = 0;
      auVar10._0_8_ = auVar33._0_8_ << 0x38;
      auVar33 = (auVar10 << 0x40) >> 0x78;
    }
    if (uVar21 == 0 || (ulonglong)uVar2 < 0x10 - uVar21) goto LAB_180027d89;
  }
  auVar34 = pauVar20[1];
  auVar23[0] = -(auVar34[0] == '\0');
  auVar23[1] = -(auVar34[1] == '\0');
  auVar23[2] = -(auVar34[2] == '\0');
  auVar23[3] = -(auVar34[3] == '\0');
  auVar23[4] = -(auVar34[4] == '\0');
  auVar23[5] = -(auVar34[5] == '\0');
  auVar23[6] = -(auVar34[6] == '\0');
  lVar25 = auVar34._8_8_;
  auVar23[7] = -(auVar34[7] == '\0');
  auVar23[8] = -(auVar34[8] == '\0');
  auVar23[9] = -(auVar34[9] == '\0');
  auVar23[10] = -(auVar34[10] == '\0');
  auVar23[0xb] = -(auVar34[0xb] == '\0');
  auVar23[0xc] = -(auVar34[0xc] == '\0');
  auVar23[0xd] = -(auVar34[0xd] == '\0');
  auVar23[0xe] = -(auVar34[0xe] == '\0');
  auVar23[0xf] = -(auVar34[0xf] == '\0');
  uVar3 = (ushort)(SUB161(auVar23 >> 7,0) & 1) | (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
          (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
          (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
          (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
          (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
          (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
          (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe | (ushort)(auVar23[0xf] >> 7) << 0xf;
  if (uVar3 != 0) {
    uVar2 = 0;
    if (uVar3 != 0) {
      for (; (uVar3 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
      }
    }
    if ((uVar2 - uVar21) + 0x10 < 0x11) {
      uVar21 = auVar34._0_8_;
      switch(-uVar2) {
      case 0:
        auVar34 = ZEXT816(0);
        break;
      case 0xfffffff1:
        auVar34._0_8_ = uVar21 << 8;
        auVar34._8_8_ = lVar25 << 8 | uVar21 >> 0x38;
        break;
      case 0xfffffff2:
        auVar34._0_8_ = uVar21 << 0x10;
        auVar34._8_8_ = lVar25 << 0x10 | uVar21 >> 0x30;
        break;
      case 0xfffffff3:
        auVar34._0_8_ = uVar21 << 0x18;
        auVar34._8_8_ = lVar25 << 0x18 | uVar21 >> 0x28;
        break;
      case 0xfffffff4:
        auVar34._0_8_ = uVar21 << 0x20;
        auVar34._8_8_ = lVar25 << 0x20 | uVar21 >> 0x20;
        break;
      case 0xfffffff5:
        auVar34._0_8_ = uVar21 << 0x28;
        auVar34._8_8_ = lVar25 << 0x28 | uVar21 >> 0x18;
        break;
      case 0xfffffff6:
        auVar34._0_8_ = uVar21 << 0x30;
        auVar34._8_8_ = lVar25 << 0x30 | uVar21 >> 0x10;
        break;
      case 0xfffffff7:
        auVar34._0_8_ = uVar21 << 0x38;
        auVar34._8_8_ = lVar25 << 0x38 | uVar21 >> 8;
        break;
      case 0xfffffff8:
        auVar11._8_8_ = 0;
        auVar11._0_8_ = uVar21;
        auVar34 = auVar11 << 0x40;
        break;
      case 0xfffffff9:
        auVar12._8_8_ = 0;
        auVar12._0_8_ = uVar21 << 8;
        auVar34 = auVar12 << 0x40;
        break;
      case 0xfffffffa:
        auVar13._8_8_ = 0;
        auVar13._0_8_ = uVar21 << 0x10;
        auVar34 = auVar13 << 0x40;
        break;
      case 0xfffffffb:
        auVar14._8_8_ = 0;
        auVar14._0_8_ = uVar21 << 0x18;
        auVar34 = auVar14 << 0x40;
        break;
      case 0xfffffffc:
        auVar15._8_8_ = 0;
        auVar15._0_8_ = uVar21 << 0x20;
        auVar34 = auVar15 << 0x40;
        break;
      case 0xfffffffd:
        auVar16._8_8_ = 0;
        auVar16._0_8_ = uVar21 << 0x28;
        auVar34 = auVar16 << 0x40;
        break;
      case 0xfffffffe:
        auVar17._8_8_ = 0;
        auVar17._0_8_ = uVar21 << 0x30;
        auVar34 = auVar17 << 0x40;
        break;
      case 0xffffffff:
        auVar18._8_8_ = 0;
        auVar18._0_8_ = uVar21 << 0x38;
        auVar34 = auVar18 << 0x40;
      }
      auVar33 = auVar33 | auVar34;
LAB_180027d89:
      bVar1 = *param_1;
      while( true ) {
        if (bVar1 == 0) {
          return (byte *)0x0;
        }
        auVar24[0] = -(bVar1 == auVar33[0]);
        auVar24[1] = -(bVar1 == auVar33[1]);
        auVar24[2] = -(bVar1 == auVar33[2]);
        auVar24[3] = -(bVar1 == auVar33[3]);
        auVar24[4] = -(bVar1 == auVar33[4]);
        auVar24[5] = -(bVar1 == auVar33[5]);
        auVar24[6] = -(bVar1 == auVar33[6]);
        auVar24[7] = -(bVar1 == auVar33[7]);
        auVar24[8] = -(bVar1 == auVar33[8]);
        auVar24[9] = -(bVar1 == auVar33[9]);
        auVar24[10] = -(bVar1 == auVar33[10]);
        auVar24[0xb] = -(bVar1 == auVar33[0xb]);
        auVar24[0xc] = -(bVar1 == auVar33[0xc]);
        auVar24[0xd] = -(bVar1 == auVar33[0xd]);
        auVar24[0xe] = -(bVar1 == auVar33[0xe]);
        auVar24[0xf] = -(bVar1 == auVar33[0xf]);
        if ((((((((((((((((SUB161(auVar24 >> 7,0) & 1) != 0 || (SUB161(auVar24 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar24 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar24 >> 0x1f,0) & 1) != 0) || (SUB161(auVar24 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar24 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar24 >> 0x37,0) & 1) != 0) || (SUB161(auVar24 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar24 >> 0x47,0) & 1) != 0) || (SUB161(auVar24 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar24 >> 0x57,0) & 1) != 0) || (SUB161(auVar24 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar24 >> 0x67,0) & 1) != 0) || (SUB161(auVar24 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar24 >> 0x77,0) & 1) != 0) || auVar24[0xf] < '\0') break;
        bVar1 = param_1[1];
        param_1 = param_1 + 1;
      }
      return param_1;
    }
  }
  pbVar19 = FUN_180027a40(param_1,param_2);
  return pbVar19;
}

// ============================================================================
// RVA 0x27e98 | 8 bytes | FUN_180027e98 (Ghidra: FUN_180027e98)
// ============================================================================
void FUN_180027e98(uchar *param_1,uchar *param_2)

{
  _mbsdec_l(param_1,param_2,(_locale_t)0x0);
  return;
}

// ============================================================================
// RVA 0x27ea0 | 148 bytes | _mbsdec_l (Ghidra: _mbsdec_l)
// ============================================================================
/* Library Function - Single Match
    _mbsdec_l
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

uchar * __cdecl _mbsdec_l(uchar *_Start,uchar *_Pos,_locale_t _Locale)

{
  __acrt_ptd *p_Var1;
  byte *pbVar2;
  longlong local_28 [2];
  longlong local_18;
  char local_10;
  
  if ((_Start == (uchar *)0x0) || (_Pos == (uchar *)0x0)) {
    p_Var1 = FUN_18001ef2c();
    *(undefined4 *)p_Var1 = 0x16;
    FUN_18001ed84();
  }
  else if (_Start < _Pos) {
    FUN_18001ccc0(local_28,(longlong *)_Locale);
    pbVar2 = _Pos + -1;
    if (*(int *)(local_18 + 8) != 0) {
      do {
        pbVar2 = pbVar2 + -1;
        if (pbVar2 < _Start) break;
      } while ((*(byte *)((ulonglong)*pbVar2 + 0x19 + local_18) & 4) != 0);
      pbVar2 = _Pos + (-1 - (ulonglong)((int)_Pos - (int)pbVar2 & 1));
    }
    if (local_10 != '\0') {
      *(uint *)(local_28[0] + 0x3a8) = *(uint *)(local_28[0] + 0x3a8) & 0xfffffffd;
    }
    return pbVar2;
  }
  return (uchar *)0x0;
}

// ============================================================================
// RVA 0x27f34 | 817 bytes | FUN_180027f34 (Ghidra: FUN_180027f34)
// ============================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180027f34(longlong *param_1,ushort *param_2,uint param_3,char *param_4,int param_5,
                       undefined8 param_6,int param_7,uint param_8,int param_9)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  LPCWSTR pWVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_38 [2];
  ulonglong local_30;
  
  local_30 = DAT_18003f0c0 ^ (ulonglong)local_38;
  if (0 < param_5) {
    __strncnt(param_4,(longlong)param_5);
  }
  if (param_8 == 0) {
    param_8 = *(uint *)(*param_1 + 0xc);
  }
  local_60 = 0;
  local_68 = 0;
  uVar5 = FUN_1800239e4(param_8,(ulonglong)((-(uint)(param_9 != 0) & 8) + 1));
  puVar11 = auStack_88;
  uVar3 = (uint)uVar5;
  puVar12 = auStack_88;
  if (uVar3 == 0) goto LAB_18002823f;
  uVar5 = (longlong)(int)uVar3 * 2 + 0x10;
  uVar5 = -(ulonglong)((ulonglong)((longlong)(int)uVar3 * 2) < uVar5) & uVar5;
  if (uVar5 == 0) {
    pWVar8 = (LPCWSTR)0x0;
LAB_180028225:
    uVar5 = 0;
    if (pWVar8 != (LPCWSTR)0x0) goto LAB_18002822c;
  }
  else {
    if (uVar5 < 0x401) {
      uVar7 = uVar5 + 0xf;
      if (uVar7 <= uVar5) {
        uVar7 = 0xffffffffffffff0;
      }
      lVar1 = -(uVar7 & 0xfffffffffffffff0);
      puVar11 = auStack_88 + lVar1;
      puVar9 = auStack_88 + lVar1;
      puVar13 = (undefined4 *)((longlong)local_38 + lVar1);
      pWVar8 = (LPCWSTR)0x0;
      if (puVar13 == (undefined4 *)0x0) goto LAB_180028225;
      *puVar13 = 0xcccc;
LAB_180028040:
      pWVar8 = (LPCWSTR)(puVar13 + 4);
      puVar11 = puVar9;
    }
    else {
      puVar13 = _malloc_base(uVar5);
      puVar11 = auStack_88;
      puVar9 = auStack_88;
      pWVar8 = (LPCWSTR)0x0;
      if (puVar13 != (undefined4 *)0x0) {
        *puVar13 = 0xdddd;
        goto LAB_180028040;
      }
    }
    if (pWVar8 == (LPCWSTR)0x0) goto LAB_180028225;
    *(uint *)(puVar11 + 0x28) = uVar3;
    *(LPCWSTR *)(puVar11 + 0x20) = pWVar8;
    *(undefined8 *)(puVar11 + -8) = 0x18002806a;
    iVar2 = FUN_1800239e4(param_8,1);
    if (iVar2 == 0) goto LAB_180028225;
    *(undefined8 *)(puVar11 + 0x40) = 0;
    *(undefined8 *)(puVar11 + 0x38) = 0;
    *(undefined8 *)(puVar11 + 0x30) = 0;
    *(undefined4 *)(puVar11 + 0x28) = 0;
    *(undefined8 *)(puVar11 + 0x20) = 0;
    *(undefined8 *)(puVar11 + -8) = 0x18002809d;
    iVar2 = FUN_1800215e4(param_2,param_3,pWVar8,uVar3,*(LPWSTR *)(puVar11 + 0x20),
                          *(int *)(puVar11 + 0x28),*(undefined8 *)(puVar11 + 0x30),
                          *(undefined8 *)(puVar11 + 0x38),*(undefined8 *)(puVar11 + 0x40));
    uVar5 = (ulonglong)iVar2;
    if (iVar2 == 0) goto LAB_180028225;
    if ((param_3 & 0x400) == 0) {
      uVar7 = uVar5 * 2 + 0x10;
      uVar7 = -(ulonglong)(uVar5 * 2 < uVar7) & uVar7;
      if (uVar7 == 0) {
        puVar13 = (undefined4 *)0x0;
        goto LAB_180028208;
      }
      if (uVar7 < 0x401) {
        uVar5 = uVar7 + 0xf;
        if (uVar5 <= uVar7) {
          uVar5 = 0xffffffffffffff0;
        }
        *(undefined8 *)(puVar11 + -8) = 0x180028140;
        lVar1 = -(uVar5 & 0xfffffffffffffff0);
        puVar10 = puVar11 + lVar1;
        puVar6 = (undefined4 *)(puVar11 + lVar1 + 0x50);
        puVar11 = puVar11 + lVar1;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0xcccc;
          puVar11 = puVar10;
LAB_18002816e:
          puVar13 = puVar6 + 4;
          goto LAB_180028172;
        }
      }
      else {
        *(undefined8 *)(puVar11 + -8) = 0x18002815e;
        puVar6 = _malloc_base(uVar7);
        puVar13 = (undefined4 *)0x0;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0xdddd;
          goto LAB_18002816e;
        }
LAB_180028172:
        if (puVar13 != (undefined4 *)0x0) {
          *(undefined8 *)(puVar11 + 0x40) = 0;
          *(undefined8 *)(puVar11 + 0x38) = 0;
          *(undefined8 *)(puVar11 + 0x30) = 0;
          *(int *)(puVar11 + 0x28) = iVar2;
          *(undefined4 **)(puVar11 + 0x20) = puVar13;
          *(undefined8 *)(puVar11 + -8) = 0x1800281a4;
          iVar4 = FUN_1800215e4(param_2,param_3,pWVar8,uVar3,*(LPWSTR *)(puVar11 + 0x20),
                                *(int *)(puVar11 + 0x28),*(undefined8 *)(puVar11 + 0x30),
                                *(undefined8 *)(puVar11 + 0x38),*(undefined8 *)(puVar11 + 0x40));
          if (iVar4 != 0) {
            *(undefined8 *)(puVar11 + 0x38) = 0;
            *(undefined8 *)(puVar11 + 0x30) = 0;
            if (param_7 == 0) {
              *(undefined4 *)(puVar11 + 0x28) = 0;
              *(undefined8 *)(puVar11 + 0x20) = 0;
              *(undefined8 *)(puVar11 + -8) = 0x1800281d2;
              uVar3 = FUN_180023a74(param_8,0,puVar13,iVar2);
              if (uVar3 == 0) goto LAB_180028208;
            }
            else {
              *(int *)(puVar11 + 0x28) = param_7;
              *(undefined8 *)(puVar11 + 0x20) = param_6;
              *(undefined8 *)(puVar11 + -8) = 0x1800281ec;
              uVar3 = FUN_180023a74(param_8,0,puVar13,iVar2);
              if (uVar3 == 0) goto LAB_18002820d;
            }
            uVar5 = (ulonglong)uVar3;
            if (puVar13[-4] == 0xdddd) {
              *(undefined8 *)(puVar11 + -8) = 0x180028203;
              FUN_18001ef50(puVar13 + -4);
            }
            goto LAB_18002822c;
          }
LAB_180028208:
          if (puVar13 != (undefined4 *)0x0) {
LAB_18002820d:
            if (puVar13[-4] == 0xdddd) {
              *(undefined8 *)(puVar11 + -8) = 0x18002821e;
              FUN_18001ef50(puVar13 + -4);
            }
          }
        }
      }
      uVar5 = 0;
    }
    else if (param_7 != 0) {
      if (iVar2 <= param_7) {
        *(undefined8 *)(puVar11 + 0x40) = 0;
        *(undefined8 *)(puVar11 + 0x38) = 0;
        *(undefined8 *)(puVar11 + 0x30) = 0;
        *(int *)(puVar11 + 0x28) = param_7;
        *(undefined8 *)(puVar11 + 0x20) = param_6;
        *(undefined8 *)(puVar11 + -8) = 0x1800280f5;
        uVar3 = FUN_1800215e4(param_2,param_3,pWVar8,uVar3,*(LPWSTR *)(puVar11 + 0x20),
                              *(int *)(puVar11 + 0x28),*(undefined8 *)(puVar11 + 0x30),
                              *(undefined8 *)(puVar11 + 0x38),*(undefined8 *)(puVar11 + 0x40));
        uVar5 = (ulonglong)uVar3;
        if (uVar3 != 0) goto LAB_18002822c;
      }
      goto LAB_180028225;
    }
LAB_18002822c:
    if (*(int *)(pWVar8 + -8) == 0xdddd) {
      *(undefined8 *)(puVar11 + -8) = 0x18002823d;
      FUN_18001ef50(pWVar8 + -8);
    }
  }
  uVar5 = uVar5 & 0xffffffff;
  puVar12 = puVar11;
LAB_18002823f:
  *(undefined8 *)(puVar12 + -8) = 0x18002824b;
  return uVar5;
}

// ============================================================================
// RVA 0x28268 | 150 bytes | __acrt_LCMapStringA (Ghidra: __acrt_LCMapStringA)
// ============================================================================
/* Library Function - Single Match
    __acrt_LCMapStringA
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __acrt_LCMapStringA(longlong *param_1,ushort *param_2,uint param_3,char *param_4,int param_5,
                        undefined8 param_6,int param_7,uint param_8,int param_9)

{
  longlong local_28;
  longlong local_20 [2];
  char local_10;
  
  FUN_18001ccc0(&local_28,param_1);
  FUN_180027f34(local_20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if (local_10 != '\0') {
    *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
  }
  return;
}

