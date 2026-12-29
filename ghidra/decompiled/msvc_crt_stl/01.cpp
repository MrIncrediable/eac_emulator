// msvc_crt_stl — part 1 of 15
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x10ed0 | 77 bytes | FUN_180010ed0 (Ghidra: FUN_180010ed0)
// ============================================================================
undefined8 * FUN_180010ed0(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1800126c0((longlong *)(param_2 + 8),param_1 + 1);
  *param_1 = std::_System_error::vftable;
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  param_1[3] = *(undefined8 *)(param_2 + 0x18);
  param_1[4] = uVar1;
  return param_1;
}

// ============================================================================
// RVA 0x10f20 | 60 bytes | FUN_180010f20 (Ghidra: FUN_180010f20)
// ============================================================================
undefined8 * FUN_180010f20(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1800126c0((longlong *)(param_2 + 8),param_1 + 1);
  *param_1 = std::runtime_error::vftable;
  return param_1;
}

// ============================================================================
// RVA 0x10f60 | 87 bytes | FUN_180010f60 (Ghidra: FUN_180010f60)
// ============================================================================
undefined8 * FUN_180010f60(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1800126c0((longlong *)(param_2 + 8),param_1 + 1);
  *param_1 = std::_System_error::vftable;
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  uVar2 = *(undefined8 *)(param_2 + 0x20);
  *param_1 = std::system_error::vftable;
  param_1[3] = uVar1;
  param_1[4] = uVar2;
  return param_1;
}

// ============================================================================
// RVA 0x10fc0 | 323 bytes | FUN_180010fc0 (Ghidra: FUN_180010fc0)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 ***
FUN_180010fc0(undefined8 ***param_1,undefined4 param_2,undefined8 param_3,undefined8 *param_4)

{
  code *pcVar1;
  undefined8 ***pppuVar2;
  ulonglong uVar3;
  LPVOID pvVar4;
  undefined1 auStack_68 [32];
  undefined8 ***local_48;
  undefined8 local_40;
  LPVOID local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_18003f0c0 ^ (ulonglong)auStack_68;
  local_38 = (LPVOID)0x0;
  uStack_30 = 0;
  local_28 = 0;
  local_20 = 0;
  uVar3 = 0xffffffffffffffff;
  do {
    uVar3 = uVar3 + 1;
  } while (*(char *)((longlong)param_4 + uVar3) != '\0');
  local_48 = param_1;
  FUN_18000fc60(&local_38,param_4,uVar3);
  local_48 = (undefined8 ***)CONCAT44(local_48._4_4_,param_2);
  local_40 = param_3;
  FUN_180010ce0(param_1,&local_48,&local_38);
  if (0xf < local_20) {
    if (DAT_180037f38 != '\0') {
      _guard_check_icall();
    }
    if (local_20 + 1 < 0x1000) {
      pvVar4 = local_38;
    }
    else {
      pvVar4 = *(LPVOID *)((longlong)local_38 + -8);
      if (0x1f < (ulonglong)((longlong)local_38 + (-8 - (longlong)pvVar4))) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        pppuVar2 = (undefined8 ***)(*pcVar1)();
        return pppuVar2;
      }
    }
    thunk_FUN_180011b00(pvVar4);
  }
  *param_1 = (undefined8 **)std::system_error::vftable;
  return param_1;
}

// ============================================================================
// RVA 0x11110 | 33 bytes | FUN_180011110 (Ghidra: FUN_180011110)
// ============================================================================
LPVOID FUN_180011110(LPVOID param_1,ulonglong param_2)

{
  if ((param_2 & 1) != 0) {
    thunk_FUN_180011b00(param_1);
  }
  return param_1;
}

// ============================================================================
// RVA 0x11140 | 66 bytes | FUN_180011140 (Ghidra: FUN_180011140)
// ============================================================================
undefined8 * FUN_180011140(undefined8 *param_1,uint param_2)

{
  *param_1 = std::exception::vftable;
  FUN_180012760(param_1 + 1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_180011b00(param_1);
  }
  return param_1;
}

// ============================================================================
// RVA 0x11190 | 70 bytes | FUN_180011190 (Ghidra: FUN_180011190)
// ============================================================================
void FUN_180011190(int param_1)

{
  undefined **ppuVar1;
  undefined8 **local_38 [6];
  
  ppuVar1 = FUN_180011260();
  FUN_180010fc0(local_38,*(undefined4 *)(&DAT_18002ebd0 + (longlong)param_1 * 4),ppuVar1,
                (undefined8 *)(&PTR_s_device_or_resource_busy_18002eb98)[param_1]);
                    /* WARNING: Subroutine does not return */
  FUN_1800127a0((longlong *)local_38,&DAT_18003d888);
}

// ============================================================================
// RVA 0x111e0 | 11 bytes | FUN_1800111e0 (Ghidra: FUN_1800111e0)
// ============================================================================
undefined4 * FUN_1800111e0(undefined8 param_1,undefined4 *param_2,undefined4 param_3)

{
  *param_2 = param_3;
  *(undefined8 *)(param_2 + 2) = param_1;
  return param_2;
}

// ============================================================================
// RVA 0x111f0 | 25 bytes | FUN_1800111f0 (Ghidra: FUN_1800111f0)
// ============================================================================
longlong FUN_1800111f0(longlong param_1,int *param_2,int param_3)

{
  uint7 uVar1;
  
  uVar1 = (uint7)((ulonglong)*(longlong *)(param_2 + 2) >> 8);
  if ((*(longlong *)(param_1 + 8) == *(longlong *)(*(longlong *)(param_2 + 2) + 8)) &&
     (*param_2 == param_3)) {
    return CONCAT71(uVar1,1);
  }
  return (ulonglong)uVar1 << 8;
}

// ============================================================================
// RVA 0x11210 | 70 bytes | FUN_180011210 (Ghidra: FUN_180011210)
// ============================================================================
undefined8 FUN_180011210(longlong *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  uint7 uVar2;
  undefined1 local_18 [16];
  
  piVar1 = (int *)(*(code *)PTR__guard_dispatch_icall_18002c3e0)(param_1,local_18,param_2);
  uVar2 = (uint7)((ulonglong)piVar1 >> 8);
  if ((*(longlong *)(*(longlong *)(piVar1 + 2) + 8) == *(longlong *)(*(longlong *)(param_3 + 2) + 8)
      ) && (*piVar1 == *param_3)) {
    return CONCAT71(uVar2,1);
  }
  return (ulonglong)uVar2 << 8;
}

// ============================================================================
// RVA 0x11260 | 8 bytes | FUN_180011260 (Ghidra: FUN_180011260)
// ============================================================================
undefined ** FUN_180011260(void)

{
  return &PTR_vftable_18003f000;
}

// ============================================================================
// RVA 0x11270 | 78 bytes | FUN_180011270 (Ghidra: FUN_180011270)
// ============================================================================
undefined8 * FUN_180011270(undefined8 param_1,undefined8 *param_2,int param_3)

{
  char *pcVar1;
  ulonglong uVar2;
  
  pcVar1 = FUN_1800116b0(param_3);
  uVar2 = 0xffffffffffffffff;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  do {
    uVar2 = uVar2 + 1;
  } while (pcVar1[uVar2] != '\0');
  FUN_18000fc60(param_2,(undefined8 *)pcVar1,uVar2);
  return param_2;
}

// ============================================================================
// RVA 0x112c0 | 8 bytes | FUN_1800112c0 (Ghidra: FUN_1800112c0)
// ============================================================================
char * FUN_1800112c0(void)

{
  return "generic";
}

// ============================================================================
// RVA 0x112d0 | 9 bytes | FUN_1800112d0 (Ghidra: FUN_1800112d0)
// ============================================================================
void FUN_1800112d0(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}

// ============================================================================
// RVA 0x112e0 | 33 bytes | FUN_1800112e0 (Ghidra: FUN_1800112e0)
// ============================================================================
undefined8 * FUN_1800112e0(undefined8 *param_1)

{
  param_1[2] = 0;
  param_1[1] = "bad allocation";
  *param_1 = std::bad_alloc::vftable;
  return param_1;
}

// ============================================================================
// RVA 0x11310 | 60 bytes | FUN_180011310 (Ghidra: FUN_180011310)
// ============================================================================
undefined8 * FUN_180011310(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1800126c0((longlong *)(param_2 + 8),param_1 + 1);
  *param_1 = std::length_error::vftable;
  return param_1;
}

// ============================================================================
// RVA 0x11350 | 71 bytes | FUN_180011350 (Ghidra: FUN_180011350)
// ============================================================================
undefined8 * FUN_180011350(undefined8 *param_1,longlong param_2)

{
  longlong local_18;
  undefined1 local_10;
  
  local_10 = 1;
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  local_18 = param_2;
  FUN_1800126c0(&local_18,param_1 + 1);
  *param_1 = std::length_error::vftable;
  return param_1;
}

// ============================================================================
// RVA 0x113a0 | 60 bytes | FUN_1800113a0 (Ghidra: FUN_1800113a0)
// ============================================================================
undefined8 * FUN_1800113a0(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1800126c0((longlong *)(param_2 + 8),param_1 + 1);
  *param_1 = std::logic_error::vftable;
  return param_1;
}

// ============================================================================
// RVA 0x113e0 | 60 bytes | FUN_1800113e0 (Ghidra: FUN_1800113e0)
// ============================================================================
undefined8 * FUN_1800113e0(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1800126c0((longlong *)(param_2 + 8),param_1 + 1);
  *param_1 = std::out_of_range::vftable;
  return param_1;
}

// ============================================================================
// RVA 0x11420 | 71 bytes | FUN_180011420 (Ghidra: FUN_180011420)
// ============================================================================
undefined8 * FUN_180011420(undefined8 *param_1,longlong param_2)

{
  longlong local_18;
  undefined1 local_10;
  
  local_10 = 1;
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  local_18 = param_2;
  FUN_1800126c0(&local_18,param_1 + 1);
  *param_1 = std::out_of_range::vftable;
  return param_1;
}

// ============================================================================
// RVA 0x11470 | 34 bytes | FUN_180011470 (Ghidra: FUN_180011470)
// ============================================================================
void FUN_180011470(longlong param_1)

{
  longlong local_28 [5];
  
  FUN_180011350(local_28,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_1800127a0(local_28,&DAT_18003d980);
}

// ============================================================================
// RVA 0x114a0 | 34 bytes | FUN_1800114a0 (Ghidra: FUN_1800114a0)
// ============================================================================
void FUN_1800114a0(longlong param_1)

{
  longlong local_28 [5];
  
  FUN_180011420(local_28,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_1800127a0(local_28,&DAT_18003d9e8);
}

// ============================================================================
// RVA 0x114d0 | 139 bytes | FUN_1800114d0 (Ghidra: FUN_1800114d0)
// ============================================================================
undefined8 FUN_1800114d0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  DWORD DVar3;
  
  DVar3 = GetCurrentThreadId();
  if ((*param_1 & 0xfffffeff) == 1) {
    if (param_1[0x12] != DVar3) {
      AcquireSRWLockExclusive((PSRWLOCK)(param_1 + 4));
      param_1[0x12] = DVar3;
    }
    param_1[0x13] = param_1[0x13] + 1;
    return 0;
  }
  if (param_1[0x12] != DVar3) {
    AcquireSRWLockExclusive((PSRWLOCK)(param_1 + 4));
  }
  uVar2 = param_1[0x13];
  uVar1 = uVar2 + 1;
  param_1[0x13] = uVar1;
  if ((int)uVar1 < 2) {
    param_1[0x12] = DVar3;
  }
  else if ((*param_1 & 0x100) == 0) {
    param_1[0x13] = uVar2;
    return 3;
  }
  return 0;
}

// ============================================================================
// RVA 0x11560 | 33 bytes | FUN_180011560 (Ghidra: FUN_180011560)
// ============================================================================
undefined8 FUN_180011560(longlong param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x4c);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
    ReleaseSRWLockExclusive((PSRWLOCK)(param_1 + 0x10));
  }
  return 0;
}

// ============================================================================
// RVA 0x11590 | 226 bytes | FUN_180011590 (Ghidra: FUN_180011590)
// ============================================================================
void FUN_180011590(void)

{
  DWORD DVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  
  DVar1 = GetCurrentThreadId();
  uVar2 = FUN_1800114d0((uint *)&DAT_18003f010);
  if ((int)uVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_180011190(5);
  }
  if (DAT_18003f05c == 0x7fffffff) {
    DAT_18003f05c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_180011190(6);
  }
  puVar5 = &DAT_1800405d0;
  do {
    iVar4 = *(int *)(puVar5 + 800);
    if (iVar4 != 0) {
      iVar6 = 0;
      do {
        if (0x13 < iVar6) break;
        lVar3 = (longlong)iVar6;
        if ((*(longlong *)(puVar5 + lVar3 * 0x28 + 0x10) != 0) &&
           (*(DWORD *)(puVar5 + lVar3 * 0x28 + 8) == DVar1)) {
          if (*(undefined4 **)(puVar5 + lVar3 * 0x28 + 0x20) != (undefined4 *)0x0) {
            **(undefined4 **)(puVar5 + lVar3 * 0x28 + 0x20) = 1;
          }
          FUN_1800116e0(*(longlong *)(puVar5 + lVar3 * 0x28 + 0x18));
          FUN_180011560(*(longlong *)(puVar5 + lVar3 * 0x28 + 0x10));
          *(undefined8 *)(puVar5 + lVar3 * 0x28 + 0x10) = 0;
          *(int *)(puVar5 + 800) = *(int *)(puVar5 + 800) + -1;
          iVar4 = *(int *)(puVar5 + 800);
        }
        iVar6 = iVar6 + 1;
      } while (iVar4 != 0);
    }
    puVar5 = *(undefined **)(puVar5 + 0x328);
    if (puVar5 == (undefined *)0x0) {
      FUN_180011560(0x18003f010);
      return;
    }
  } while( true );
}

// ============================================================================
// RVA 0x11680 | 32 bytes | FUN_180011680 (Ghidra: FUN_180011680)
// ============================================================================
undefined4 FUN_180011680(undefined8 *param_1)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  BVar1 = CloseHandle((HANDLE)*param_1);
  uVar2 = 4;
  if (BVar1 != 0) {
    uVar2 = 0;
  }
  return uVar2;
}

// ============================================================================
// RVA 0x116a0 | 7 bytes | GetCurrentThreadId (Ghidra: GetCurrentThreadId)
// ============================================================================
DWORD __stdcall GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001800116a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}

// ============================================================================
// RVA 0x116b0 | 42 bytes | FUN_1800116b0 (Ghidra: FUN_1800116b0)
// ============================================================================
char * FUN_1800116b0(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_18002f4f0;
  do {
    if (*piVar1 == param_1) {
      return *(char **)(piVar1 + 2);
    }
    piVar1 = piVar1 + 4;
  } while (piVar1 != (int *)"unknown error");
  return "unknown error";
}

// ============================================================================
// RVA 0x116e0 | 21 bytes | FUN_1800116e0 (Ghidra: FUN_1800116e0)
// ============================================================================
undefined8 FUN_1800116e0(longlong param_1)

{
  WakeAllConditionVariable((PCONDITION_VARIABLE)(param_1 + 8));
  return 0;
}

// ============================================================================
// RVA 0x11700 | 67 bytes | FUN_180011700 (Ghidra: FUN_180011700)
// ============================================================================
void FUN_180011700(ulonglong param_1)

{
  code *pcVar1;
  bool bVar2;
  LPVOID pvVar3;
  undefined7 extraout_var;
  
  pvVar3 = _malloc_base(param_1);
  while( true ) {
    if (pvVar3 != (LPVOID)0x0) {
      return;
    }
    bVar2 = FUN_18001d8c0(param_1);
    if ((int)CONCAT71(extraout_var,bVar2) == 0) break;
    pvVar3 = _malloc_base(param_1);
  }
  if (param_1 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_180001250();
  }
  FUN_180012430();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ============================================================================
// RVA 0x11750 | 71 bytes | FUN_180011750 (Ghidra: FUN_180011750)
// ============================================================================
ulonglong FUN_180011750(void)

{
  ulonglong uVar1;
  bool bVar2;
  undefined7 extraout_var;
  ulonglong uVar3;
  
  bVar2 = FUN_180012460();
  uVar3 = CONCAT71(extraout_var,bVar2);
  if ((int)uVar3 != 0) {
    uVar1 = *(ulonglong *)((longlong)Self + 8);
    uVar3 = 0;
    LOCK();
    bVar2 = DAT_180040908 == 0;
    if (bVar2) {
      DAT_180040908 = uVar1;
    }
    else {
      uVar3 = DAT_180040908;
    }
    UNLOCK();
    while (!bVar2) {
      if (uVar1 == uVar3) {
        return CONCAT71((int7)(uVar3 >> 8),1);
      }
      uVar3 = 0;
      LOCK();
      bVar2 = DAT_180040908 == 0;
      if (bVar2) {
        DAT_180040908 = uVar1;
      }
      else {
        uVar3 = DAT_180040908;
      }
      UNLOCK();
    }
  }
  return uVar3 & 0xffffffffffffff00;
}

// ============================================================================
// RVA 0x117a0 | 60 bytes | FUN_1800117a0 (Ghidra: FUN_1800117a0)
// ============================================================================
undefined8 FUN_1800117a0(void)

{
  bool bVar1;
  int iVar2;
  undefined7 extraout_var;
  undefined8 uVar3;
  undefined4 extraout_var_00;
  
  bVar1 = FUN_180012460();
  if ((int)CONCAT71(extraout_var,bVar1) != 0) {
    uVar3 = FUN_180012110();
    return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  uVar3 = FUN_180012450();
  iVar2 = FUN_18001e004((int)uVar3);
  if (iVar2 == 0) {
    uVar3 = thunk_FUN_18001e184();
    return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  return CONCAT44(extraout_var_00,iVar2) & 0xffffffffffffff00;
}

// ============================================================================
// RVA 0x117e0 | 117 bytes | FUN_1800117e0 (Ghidra: FUN_1800117e0)
// ============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1800117e0(void)

{
  bool bVar1;
  ulonglong in_RAX;
  undefined7 extraout_var;
  
  if (DAT_180040911 == '\0') {
    bVar1 = FUN_180012460();
    in_RAX = CONCAT71(extraout_var,bVar1);
    if ((int)in_RAX == 0) {
      _DAT_180040928 = 0xffffffffffffffff;
      DAT_180040918._0_4_ = 0xffffffff;
      DAT_180040918._4_4_ = 0xffffffff;
      uRam0000000180040920 = 0xffffffff;
      uRam0000000180040924 = 0xffffffff;
      _DAT_180040940 = 0xffffffffffffffff;
      _DAT_180040930 = 0xffffffff;
      uRam0000000180040934 = 0xffffffff;
      uRam0000000180040938 = 0xffffffff;
      uRam000000018004093c = 0xffffffff;
    }
    else {
      in_RAX = _initialize_onexit_table(&DAT_180040918);
      if ((int)in_RAX != 0) {
LAB_180011816:
        return in_RAX & 0xffffffffffffff00;
      }
      in_RAX = _initialize_onexit_table((longlong *)&DAT_180040930);
      if ((int)in_RAX != 0) goto LAB_180011816;
    }
    DAT_180040911 = '\x01';
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}

// ============================================================================
// RVA 0x11860 | 41 bytes | FUN_180011860 (Ghidra: FUN_180011860)
// ============================================================================
undefined1 FUN_180011860(void)

{
  bool bVar1;
  
  bVar1 = FUN_180013950();
  if (bVar1) {
    bVar1 = FUN_18001e91c();
    if (bVar1) {
      return 1;
    }
    FUN_180013970();
  }
  return 0;
}

// ============================================================================
// RVA 0x11890 | 21 bytes | FUN_180011890 (Ghidra: FUN_180011890)
// ============================================================================
undefined1 FUN_180011890(void)

{
  FUN_18001e930();
  FUN_180013970();
  return 1;
}

// ============================================================================
// RVA 0x118b0 | 73 bytes | FUN_1800118b0 (Ghidra: FUN_1800118b0)
// ============================================================================
void FUN_1800118b0(undefined8 param_1,int param_2,undefined8 param_3,undefined *param_4,int param_5,
                  undefined8 param_6)

{
  bool bVar1;
  undefined7 extraout_var;
  
  bVar1 = FUN_180012460();
  if (((int)CONCAT71(extraout_var,bVar1) == 0) && (param_2 == 1)) {
    (*(code *)PTR__guard_dispatch_icall_18002c3e0)(param_1,0,param_3);
  }
  FUN_18001d9c8(param_5,param_6);
  return;
}

// ============================================================================
// RVA 0x11900 | 52 bytes | FUN_180011900 (Ghidra: FUN_180011900)
// ============================================================================
void FUN_180011900(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  bVar1 = FUN_180012460();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_18001e724(&DAT_180040918);
    return;
  }
  iVar2 = FUN_18001dddc();
  if (iVar2 == 0) {
    FUN_18001ddc0();
    return;
  }
  return;
}

// ============================================================================
// RVA 0x11940 | 20 bytes | FUN_180011940 (Ghidra: FUN_180011940)
// ============================================================================
void FUN_180011940(void)

{
  FUN_18001e978();
  FUN_1800139a0();
  return;
}

// ============================================================================
// RVA 0x11960 | 59 bytes | FUN_180011960 (Ghidra: FUN_180011960)
// ============================================================================
ulonglong FUN_180011960(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_var_00;
  undefined8 uVar2;
  uint7 extraout_var;
  ulonglong uVar3;
  
  if (param_1 == 0) {
    DAT_180040910 = 1;
  }
  FUN_180012110();
  uVar1 = FUN_180013920();
  uVar3 = CONCAT44(extraout_var_00,uVar1);
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_18001e908();
    if ((char)uVar2 != '\0') {
      return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
    }
    FUN_180013980('\0');
    uVar3 = (ulonglong)extraout_var << 8;
  }
  return uVar3 & 0xffffffffffffff00;
}

// ============================================================================
// RVA 0x119a0 | 176 bytes | FUN_1800119a0 (Ghidra: FUN_1800119a0)
// ============================================================================
ulonglong FUN_1800119a0(longlong param_1)

{
  ulonglong uVar1;
  uint7 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (IMAGE_DOS_HEADER_180000000.e_magic == (char  [2])0x5a4d) {
    if (*(int *)((longlong)(int)IMAGE_DOS_HEADER_180000000.e_lfanew + 0x180000000) == 0x4550) {
      uVar1 = CONCAT71(0x5a,*(short *)((longlong)IMAGE_DOS_HEADER_180000000.e_res_4_ +
                                      (longlong)(int)IMAGE_DOS_HEADER_180000000.e_lfanew + -4) ==
                            0x20b);
    }
    else {
      uVar1 = 0x5a00;
    }
  }
  else {
    uVar1 = 0x5a00;
  }
  if ((char)uVar1 != '\0') {
    lVar3 = (longlong)(int)IMAGE_DOS_HEADER_180000000.e_lfanew;
    lVar4 = (ulonglong)*(ushort *)((longlong)IMAGE_DOS_HEADER_180000000.e_res_4_ + lVar3 + -8) +
            lVar3 + 0x180000018;
    uVar1 = (ulonglong)*(ushort *)(IMAGE_DOS_HEADER_180000000.e_magic + lVar3 + 6);
    lVar3 = lVar4 + uVar1 * 0x28;
    for (; lVar4 != lVar3; lVar4 = lVar4 + 0x28) {
      if (((ulonglong)*(uint *)(lVar4 + 0xc) <= param_1 - 0x180000000U) &&
         (uVar1 = (ulonglong)(*(int *)(lVar4 + 8) + *(uint *)(lVar4 + 0xc)),
         param_1 - 0x180000000U < uVar1)) goto LAB_180011a34;
    }
    lVar4 = 0;
LAB_180011a34:
    if (lVar4 == 0) {
      uVar1 = uVar1 & 0xffffffffffffff00;
    }
    else {
      uVar2 = (uint7)(uVar1 >> 8);
      if (*(int *)(lVar4 + 0x24) < 0) {
        uVar1 = (ulonglong)uVar2 << 8;
      }
      else {
        uVar1 = CONCAT71(uVar2,1);
      }
    }
  }
  return uVar1;
}

