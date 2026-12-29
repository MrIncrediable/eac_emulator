// msvc_crt_stl — part 2 of 15
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x11a60 | 37 bytes | FUN_180011a60 (Ghidra: FUN_180011a60)
// ============================================================================
undefined8 FUN_180011a60(char param_1)

{
  undefined8 uVar1;
  bool bVar2;
  undefined7 extraout_var;
  undefined8 uVar3;
  
  bVar2 = FUN_180012460();
  uVar1 = DAT_180040908;
  uVar3 = CONCAT71(extraout_var,bVar2);
  if (((int)uVar3 != 0) && (param_1 == '\0')) {
    LOCK();
    DAT_180040908 = 0;
    UNLOCK();
    uVar3 = uVar1;
  }
  return uVar3;
}

// ============================================================================
// RVA 0x11a90 | 43 bytes | FUN_180011a90 (Ghidra: FUN_180011a90)
// ============================================================================
undefined8 FUN_180011a90(bool param_1,char param_2)

{
  longlong in_RAX;
  uint7 extraout_var;
  
  if ((DAT_180040910 == '\0') || (param_2 == '\0')) {
    FUN_18001e940(param_1);
    FUN_180013980(param_1);
    in_RAX = (ulonglong)extraout_var << 8;
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}

// ============================================================================
// RVA 0x11ac0 | 64 bytes | FUN_180011ac0 (Ghidra: FUN_180011ac0)
// ============================================================================
int FUN_180011ac0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  if (DAT_180040918 == -1) {
    iVar1 = FUN_18001e714(param_1);
  }
  else {
    iVar1 = _register_onexit_function(&DAT_180040918,param_1);
  }
  lVar2 = 0;
  if (iVar1 == 0) {
    lVar2 = param_1;
  }
  return (lVar2 != 0) - 1;
}

// ============================================================================
// RVA 0x11b00 | 5 bytes | FUN_180011b00 (Ghidra: FUN_180011b00)
// ============================================================================
void FUN_180011b00(LPVOID param_1)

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
// RVA 0x11b10 | 5 bytes | thunk_FUN_180011b00 (Ghidra: thunk_FUN_180011b00)
// ============================================================================
void thunk_FUN_180011b00(LPVOID param_1)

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
// RVA 0x11b20 | 43 bytes | FUN_180011b20 (Ghidra: FUN_180011b20)
// ============================================================================
undefined8 * FUN_180011b20(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = type_info::vftable;
  if ((param_2 & 1) != 0) {
    thunk_FUN_180011b00(param_1);
  }
  return param_1;
}

// ============================================================================
// RVA 0x11b50 | 86 bytes | FUN_180011b50 (Ghidra: FUN_180011b50)
// ============================================================================
ulonglong FUN_180011b50(undefined8 param_1,int param_2,longlong param_3)

{
  byte bVar1;
  ulonglong uVar2;
  
  if (param_2 == 0) {
    uVar2 = FUN_180011cc0(param_3 != 0);
    return uVar2;
  }
  if (param_2 == 1) {
    uVar2 = FUN_180011bb0(param_1,param_3);
    return uVar2;
  }
  if (param_2 == 2) {
    bVar1 = FUN_180011860();
    return (ulonglong)bVar1;
  }
  if (param_2 == 3) {
    bVar1 = FUN_180011890();
    return (ulonglong)bVar1;
  }
  return 1;
}

// ============================================================================
// RVA 0x11bb0 | 261 bytes | FUN_180011bb0 (Ghidra: FUN_180011bb0)
// ============================================================================
undefined8 FUN_180011bb0(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  
  uVar3 = FUN_180011960(0);
  if ((char)uVar3 != '\0') {
    uVar3 = FUN_180011750();
    bVar2 = true;
    if (DAT_180040900 != 0) {
      FUN_180012480(7);
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return uVar3;
    }
    DAT_180040900 = 1;
    uVar4 = FUN_1800117e0();
    if ((char)uVar4 != '\0') {
      FUN_1800125b0();
      FUN_180012550();
      FUN_180012580();
      uVar4 = FUN_18001e9c0((undefined8 *)&DAT_18002c480,(undefined8 *)&DAT_18002c4a0);
      if ((int)uVar4 == 0) {
        uVar4 = FUN_1800117a0();
        if ((char)uVar4 != '\0') {
          FUN_18001e988((undefined8 *)&DAT_18002c408,(undefined8 *)&DAT_18002c478);
          DAT_180040900 = 2;
          bVar2 = false;
        }
      }
    }
    FUN_180011a60((char)uVar3);
    if (!bVar2) {
      plVar5 = (longlong *)FUN_1800125a0();
      if (*plVar5 != 0) {
        uVar6 = FUN_1800119a0((longlong)plVar5);
        if ((char)uVar6 != '\0') {
          (*(code *)PTR__guard_dispatch_icall_18002c3e0)(param_1,2,param_2);
        }
      }
      DAT_180040948 = DAT_180040948 + 1;
      return 1;
    }
  }
  return 0;
}

// ============================================================================
// RVA 0x11cc0 | 143 bytes | FUN_180011cc0 (Ghidra: FUN_180011cc0)
// ============================================================================
ulonglong FUN_180011cc0(bool param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  if (DAT_180040948 < 1) {
    return 0;
  }
  DAT_180040948 = DAT_180040948 + -1;
  uVar2 = FUN_180011750();
  if (DAT_180040900 == 2) {
    FUN_180011900();
    FUN_180012560();
    FUN_180012600();
    DAT_180040900 = 0;
    FUN_180011a60((char)uVar2);
    uVar3 = FUN_180011a90(param_1,'\0');
    FUN_180011940();
    return uVar3 & 0xff;
  }
  FUN_180012480(7);
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return uVar3;
}

// ============================================================================
// RVA 0x11ed0 | 8 bytes | FUN_180011ed0 (Ghidra: FUN_180011ed0)
// ============================================================================
void FUN_180011ed0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ============================================================================
// RVA 0x11ee0 | 29 bytes | FUN_180011ee0 (Ghidra: FUN_180011ee0)
// ============================================================================
undefined8 FUN_180011ee0(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  FUN_180011f00(param_2,param_4,*(uint **)(param_4 + 0x38));
  return 1;
}

// ============================================================================
// RVA 0x11f00 | 419 bytes | FUN_180011f00 (Ghidra: FUN_180011f00)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180011f00(byte *param_1,longlong param_2,uint *param_3)

{
  code *pcVar1;
  byte bVar2;
  longlong lVar3;
  ulonglong uVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  
  pbVar7 = (byte *)(*(longlong *)(param_2 + 8) +
                   (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 8));
  bVar5 = pbVar7[3];
  if (2 < (*pbVar7 & 7)) {
    uVar8 = bVar5 & 0x1f;
    if ((bVar5 & 0x1f) != 0) {
      if ((*pbVar7 & 0x40) == 0) {
        lVar3 = (ulonglong)uVar8 + 4;
      }
      else {
        lVar3 = (ulonglong)uVar8 * 2 + 5;
      }
      pbVar7 = pbVar7 + lVar3;
      uVar6 = (uint)(bVar5 >> 5);
      if (bVar5 >> 5 != 0) {
        do {
          bVar2 = *pbVar7 >> 3;
          if (bVar2 == 0) {
            pbVar7 = pbVar7 + 3;
          }
          else if ((*pbVar7 & 2) == 0) {
            pbVar7 = pbVar7 + (ulonglong)bVar2 + 6;
          }
          else {
            pbVar7 = pbVar7 + (ulonglong)bVar2 * 2 + 7;
          }
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      uVar6 = 0;
      if ((bVar5 & 0x1f) != 0) {
        do {
          bVar5 = *pbVar7;
          if (bVar5 < 4) {
LAB_180012026:
            if (bVar5 == 0) break;
            if (0x20 < bVar5) goto switchD_180012044_caseD_4;
          }
          else {
            bVar2 = bVar5 & 0xf;
            if (((byte)((bVar5 & 0xf) - 8) < 3) || (bVar2 = bVar5 & 7, (byte)((bVar5 & 7) - 4) < 4))
            {
              bVar5 = bVar2;
              goto LAB_180012026;
            }
            if ((bVar5 & 0x3f) != 0x20) goto switchD_180012044_caseD_4;
            bVar5 = 0x20;
          }
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
          switch(*(undefined1 *)((longlong)&UINT_1800120b8 + (ulonglong)bVar5)) {
          case 0:
            lVar3 = 2;
            break;
          case 1:
            lVar3 = 5;
            break;
          case 2:
            lVar3 = 3;
            break;
          case 3:
            lVar3 = 1;
            break;
          case 4:
switchD_180012044_caseD_4:
            FUN_180011ed0();
            pcVar1 = (code *)swi(3);
            uVar4 = (*pcVar1)();
            return uVar4;
          case 5:
            uVar8 = FUN_1800204a4((undefined2 *)(ulonglong)*param_3,param_1,0x180000000,
                                  (uint *)&DAT_180040be0,(ulonglong)uVar8);
            uVar4 = (ulonglong)uVar8;
            if ((int)uVar8 < 0) {
              uVar4 = 0xffffffff;
            }
            return uVar4;
          }
          pbVar7 = pbVar7 + lVar3;
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar8);
      }
    }
  }
  return (longlong)(int)(*param_3 & 0xfffffff8);
}

// ============================================================================
// RVA 0x120f0 | 30 bytes | __security_check_cookie (Ghidra: __security_check_cookie)
// ============================================================================
/* WARNING: This is an inlined function */

void __cdecl __security_check_cookie(uintptr_t _StackCookie)

{
  if ((_StackCookie == DAT_18003f0c0) && ((short)(_StackCookie >> 0x30) == 0)) {
    return;
  }
  FUN_180011ed0();
  return;
}

// ============================================================================
// RVA 0x12110 | 685 bytes | FUN_180012110 (Ghidra: FUN_180012110)
// ============================================================================
/* WARNING: Removing unreachable block (ram,0x00018001221b) */
/* WARNING: Removing unreachable block (ram,0x00018001220b) */
/* WARNING: Removing unreachable block (ram,0x0001800121fa) */
/* WARNING: Removing unreachable block (ram,0x0001800121d2) */
/* WARNING: Removing unreachable block (ram,0x00018001214e) */
/* WARNING: Removing unreachable block (ram,0x00018001212a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180012110(void)

{
  int *piVar1;
  uint *puVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  byte bVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong in_XCR0;
  
  FUN_180012650();
  piVar1 = (int *)cpuid_basic_info(0);
  iVar4 = *piVar1;
  puVar2 = (uint *)cpuid_Version_info(1);
  uVar5 = puVar2[3];
  if ((piVar1[2] == 0x49656e69 && piVar1[3] == 0x6c65746e) && piVar1[1] == 0x756e6547) {
    uVar8 = *puVar2 & 0xfff3ff0;
    DAT_18003f078 = 0x8000;
    DAT_18003f080 = 0xffffffffffffffff;
    if ((((uVar8 == 0x106c0) || (uVar8 == 0x20660)) || (uVar8 == 0x20670)) ||
       ((uVar8 - 0x30650 < 0x21 &&
        ((0x100010001U >> ((ulonglong)(uVar8 - 0x30650) & 0x3f) & 1) != 0)))) {
      DAT_18004094c = DAT_18004094c | 1;
    }
  }
  uVar12 = 0;
  uVar8 = 0;
  uVar10 = 0;
  if (iVar4 < 7) {
    uVar11 = 0;
    uVar13 = 0;
  }
  else {
    piVar1 = (int *)cpuid_Extended_Feature_Enumeration_info(7);
    uVar11 = piVar1[1];
    uVar13 = piVar1[2];
    if ((uVar11 >> 9 & 1) != 0) {
      DAT_18004094c = DAT_18004094c | 2;
    }
    if (0 < *piVar1) {
      lVar3 = cpuid_Extended_Feature_Enumeration_info(7);
      uVar12 = *(uint *)(lVar3 + 8);
    }
    if (0x23 < iVar4) {
      lVar3 = cpuid(0x24);
      uVar8 = *(uint *)(lVar3 + 4);
      if (0x28 < iVar4) {
        lVar3 = cpuid(0x29);
        uVar10 = *(uint *)(lVar3 + 4);
      }
    }
  }
  DAT_18003f070 = 1;
  DAT_18003f074 = 2;
  DAT_18003f088 = 0xfffffffffffffffe;
  if ((uVar5 >> 0x14 & 1) != 0) {
    DAT_18003f070 = 2;
    DAT_18003f074 = 6;
    DAT_18003f088 = 0xffffffffffffffee;
  }
  if ((uVar5 >> 0x1b & 1) == 0) {
    return 0;
  }
  uVar6 = xinuse(0);
  uVar9 = in_XCR0 & uVar6 & 0xffffffff;
  uVar6 = DAT_18003f088;
  if (((uVar5 >> 0x1c & 1) == 0) || (bVar7 = (byte)uVar9, (bVar7 & 6) != 6)) goto LAB_18001238b;
  DAT_18003f070 = 3;
  uVar5 = DAT_18003f074 | 8;
  if ((uVar11 & 0x20) == 0) {
LAB_180012330:
    DAT_18003f088 = uVar6;
    DAT_18003f074 = uVar5;
    uVar5 = DAT_18003f074;
    uVar6 = DAT_18003f088;
  }
  else {
    DAT_18003f070 = 5;
    uVar5 = DAT_18003f074 | 0x28;
    uVar6 = DAT_18003f088 & 0xfffffffffffffffd;
    if ((uVar11 & 0xd0030000) == 0xd0030000) {
      if ((bVar7 & 0xe0) != 0xe0) goto LAB_180012330;
      DAT_18003f074 = DAT_18003f074 | 0x68;
      DAT_18003f070 = 6;
      uVar5 = DAT_18003f074;
      uVar6 = DAT_18003f088 & 0xffffffffffffffd9;
    }
  }
  DAT_18003f088 = uVar6;
  DAT_18003f074 = uVar5;
  if ((uVar13 >> 0x17 & 1) != 0) {
    DAT_18003f088 = DAT_18003f088 & 0xfffffffffeffffff;
  }
  uVar6 = DAT_18003f088;
  if (((uVar12 >> 0x13 & 1) != 0) && ((bVar7 & 0xe0) == 0xe0)) {
    _DAT_180040950 = uVar8 & 0xff;
    uVar6 = DAT_18003f088 & 0xfffffffffeffffd0;
    if (1 < _DAT_180040950) {
      uVar6 = DAT_18003f088 & 0xfffffffffeffff90;
    }
  }
LAB_18001238b:
  DAT_18003f088 = uVar6;
  if ((((uVar12 >> 0x15 & 1) != 0) && ((uVar10 & 1) != 0)) && ((uVar9 >> 0x13 & 1) != 0)) {
    DAT_18003f088 = DAT_18003f088 & 0xffffffffffffff7f;
  }
  return 0;
}

// ============================================================================
// RVA 0x123c0 | 104 bytes | FUN_1800123c0 (Ghidra: FUN_1800123c0)
// ============================================================================
undefined8 FUN_1800123c0(int *param_1,longlong param_2,ULONG_PTR param_3,ulonglong *param_4)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar1 = param_4[7];
  FUN_180011f00(param_2,(longlong)param_4,(uint *)(uVar1 + 4));
  if ((*(uint *)(uVar1 + 4) & ((*(byte *)(param_1 + 1) & 0x66) != 0) + 1) == 0) {
    return 1;
  }
  uVar2 = FUN_180013860(param_1,param_2,param_3,param_4);
  return uVar2;
}

// ============================================================================
// RVA 0x12430 | 31 bytes | FUN_180012430 (Ghidra: FUN_180012430)
// ============================================================================
void FUN_180012430(void)

{
  longlong local_28 [5];
  
  FUN_1800112e0(local_28);
                    /* WARNING: Subroutine does not return */
  FUN_1800127a0(local_28,&DAT_18003d920);
}

// ============================================================================
// RVA 0x12450 | 6 bytes | FUN_180012450 (Ghidra: FUN_180012450)
// ============================================================================
undefined8 FUN_180012450(void)

{
  return 1;
}

// ============================================================================
// RVA 0x12460 | 12 bytes | FUN_180012460 (Ghidra: FUN_180012460)
// ============================================================================
bool FUN_180012460(void)

{
  return DAT_180041ef0 != 0;
}

// ============================================================================
// RVA 0x12470 | 11 bytes | FUN_180012470 (Ghidra: FUN_180012470)
// ============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180012470(void)

{
  _DAT_180040954 = 0;
  return;
}

// ============================================================================
// RVA 0x12480 | 5 bytes | FUN_180012480 (Ghidra: FUN_180012480)
// ============================================================================
void FUN_180012480(undefined4 param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(param_1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ============================================================================
// RVA 0x12550 | 14 bytes | FUN_180012550 (Ghidra: FUN_180012550)
// ============================================================================
void FUN_180012550(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180012557. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeSListHead(&DAT_180040960);
  return;
}

// ============================================================================
// RVA 0x12560 | 12 bytes | FUN_180012560 (Ghidra: FUN_180012560)
// ============================================================================
void FUN_180012560(void)

{
  FUN_180013d60((PSLIST_HEADER)&DAT_180040960);
  return;
}

// ============================================================================
// RVA 0x12570 | 8 bytes | FUN_180012570 (Ghidra: FUN_180012570)
// ============================================================================
undefined * FUN_180012570(void)

{
  return &DAT_180040970;
}

// ============================================================================
// RVA 0x12580 | 27 bytes | FUN_180012580 (Ghidra: FUN_180012580)
// ============================================================================
void FUN_180012580(void)

{
  ulonglong *puVar1;
  
  puVar1 = (ulonglong *)FUN_1800010d0();
  *puVar1 = *puVar1 | 0x24;
  puVar1 = (ulonglong *)FUN_180012570();
  *puVar1 = *puVar1 | 2;
  return;
}

// ============================================================================
// RVA 0x125a0 | 8 bytes | FUN_1800125a0 (Ghidra: FUN_1800125a0)
// ============================================================================
undefined * FUN_1800125a0(void)

{
  return &DAT_180041ee8;
}

// ============================================================================
// RVA 0x125b0 | 66 bytes | FUN_1800125b0 (Ghidra: FUN_1800125b0)
// ============================================================================
/* WARNING: Removing unreachable block (ram,0x0001800125d0) */
/* WARNING: Removing unreachable block (ram,0x0001800125d8) */
/* WARNING: Removing unreachable block (ram,0x0001800125de) */

void FUN_1800125b0(void)

{
  return;
}

// ============================================================================
// RVA 0x12600 | 66 bytes | FUN_180012600 (Ghidra: FUN_180012600)
// ============================================================================
/* WARNING: Removing unreachable block (ram,0x000180012620) */
/* WARNING: Removing unreachable block (ram,0x000180012628) */
/* WARNING: Removing unreachable block (ram,0x00018001262e) */

void FUN_180012600(void)

{
  return;
}

// ============================================================================
// RVA 0x12650 | 100 bytes | FUN_180012650 (Ghidra: FUN_180012650)
// ============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180012650(void)

{
  BOOL BVar1;
  byte bVar2;
  DWORD ProcessorFeature;
  
  _DAT_180040978 = 0;
  ProcessorFeature = 0;
  _DAT_180040980 = 0;
  do {
    BVar1 = IsProcessorFeaturePresent(ProcessorFeature);
    bVar2 = (byte)ProcessorFeature;
    _DAT_180040978 = _DAT_180040978 | (ulonglong)(BVar1 != 0) << (bVar2 & 0x3f);
    BVar1 = IsProcessorFeaturePresent(ProcessorFeature + 0x40);
    ProcessorFeature = ProcessorFeature + 1;
    _DAT_180040980 = _DAT_180040980 | (ulonglong)(BVar1 != 0) << (bVar2 & 0x3f);
  } while (ProcessorFeature < 0x40);
  return;
}

// ============================================================================
// RVA 0x126c0 | 149 bytes | FUN_1800126c0 (Ghidra: FUN_1800126c0)
// ============================================================================
void FUN_1800126c0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  char *pcVar3;
  
  if (((char)param_1[1] == '\0') || (*param_1 == 0)) {
    *param_2 = *param_1;
    *(undefined1 *)(param_2 + 1) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar2 = lVar1;
    lVar1 = lVar2 + 1;
  } while (*(char *)(*param_1 + 1 + lVar2) != '\0');
  pcVar3 = _malloc_base(lVar2 + 2U);
  if (pcVar3 != (char *)0x0) {
    FUN_18001d380(pcVar3,lVar2 + 2U,*param_1);
    *param_2 = (longlong)pcVar3;
    *(undefined1 *)(param_2 + 1) = 1;
  }
  thunk_FUN_18001ef50((LPVOID)0x0);
  return;
}

// ============================================================================
// RVA 0x12760 | 57 bytes | FUN_180012760 (Ghidra: FUN_180012760)
// ============================================================================
void FUN_180012760(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) == '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = 0;
    return;
  }
  thunk_FUN_18001ef50((LPVOID)*param_1);
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}

// ============================================================================
// RVA 0x127a0 | 178 bytes | FUN_1800127a0 (Ghidra: FUN_1800127a0)
// ============================================================================
void FUN_1800127a0(longlong *param_1,byte *param_2)

{
  ULONG_PTR UVar1;
  PVOID local_38;
  ULONG_PTR local_30;
  longlong *local_28;
  byte *local_20;
  PVOID local_18;
  
  UVar1 = 0x19930520;
  if (param_2 == (byte *)0x0) {
    local_38 = (PVOID)0x0;
  }
  else {
    if ((*param_2 & 0x10) != 0) {
      param_2 = *(byte **)(*(longlong *)(*param_1 + -8) + 0x30);
      (*(code *)PTR__guard_dispatch_icall_18002c3e0)();
    }
    local_38 = (PVOID)0x0;
    if (param_2 != (byte *)0x0) {
      local_38 = RtlPcToFileHeader(param_2,&local_38);
      if (((*param_2 & 8) != 0) || (local_38 == (PVOID)0x0)) {
        UVar1 = 0x1994000;
      }
    }
  }
  local_30 = UVar1;
  local_28 = param_1;
  local_20 = param_2;
  local_18 = local_38;
  RaiseException(0xe06d7363,1,4,&local_30);
  return;
}

// ============================================================================
// RVA 0x12860 | 213 bytes | FUN_180012860 (Ghidra: FUN_180012860)
// ============================================================================
/* WARNING: Removing unreachable block (ram,0x0001800128ea) */
/* WARNING: Removing unreachable block (ram,0x0001800128f0) */

undefined1 (*) [16] FUN_180012860(undefined1 (*param_1) [16],ushort param_2)

{
  undefined1 *puVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  char cVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  bool bVar7;
  bool bVar8;
  
  pauVar2 = param_1;
  if (DAT_18003f070 < 2) {
    do {
      puVar1 = *pauVar2;
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 2);
    } while (*(short *)puVar1 != 0);
    do {
      pauVar3 = pauVar2 + -1;
      pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xe);
      if (pauVar2 == param_1) {
        pauVar6 = (undefined1 (*) [16])0x0;
        if (*(ushort *)(*pauVar3 + 0xe) == param_2) {
          pauVar6 = pauVar2;
        }
        return pauVar6;
      }
    } while (*(ushort *)(*pauVar3 + 0xe) != param_2);
    return pauVar2;
  }
  pauVar2 = (undefined1 (*) [16])0x0;
  pauVar3 = param_1;
  if (((int)param_1 + 1U & 0xe) != 0) {
    do {
      if (*(ushort *)*pauVar3 == param_2) {
        pauVar2 = pauVar3;
      }
      if (*(ushort *)*pauVar3 == 0) {
        return pauVar2;
      }
      param_1 = (undefined1 (*) [16])(*pauVar3 + 2);
      cVar4 = (char)pauVar3;
      pauVar3 = param_1;
    } while ((cVar4 + 3U & 0xe) != 0);
  }
  bVar7 = param_2 != 0;
  if (param_2 == 0) {
    iVar5 = pcmpistri(ZEXT416(0xffff0001),*param_1,0x15);
    return (undefined1 (*) [16])(*param_1 + (longlong)iVar5 * 2);
  }
  bVar8 = false;
  while( true ) {
    iVar5 = pcmpistri(ZEXT216(param_2),*param_1,0x41);
    if (bVar7) {
      pauVar2 = (undefined1 (*) [16])(*param_1 + (longlong)iVar5 * 2);
      pcmpistri(ZEXT216(param_2),*param_1,0x41);
    }
    if (bVar8) break;
    bVar7 = (undefined1 (*) [16])0xffffffffffffffef < param_1;
    param_1 = param_1 + 1;
    bVar8 = param_1 == (undefined1 (*) [16])0x0;
  }
  return pauVar2;
}

// ============================================================================
// RVA 0x12940 | 320 bytes | FUN_180012940 (Ghidra: FUN_180012940)
// ============================================================================
undefined1 (*) [16] FUN_180012940(undefined1 (*param_1) [16],byte param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  bool bVar6;
  bool bVar7;
  char cVar8;
  char cVar13;
  char cVar14;
  char cVar15;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 in_XMM1 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  if (param_2 == 0) {
    pcVar3 = (char *)((ulonglong)param_1 & 0xfffffffffffffff0);
    auVar16[0] = -(*pcVar3 == '\0');
    auVar16[1] = -(pcVar3[1] == '\0');
    auVar16[2] = -(pcVar3[2] == '\0');
    auVar16[3] = -(pcVar3[3] == '\0');
    auVar16[4] = -(pcVar3[4] == '\0');
    auVar16[5] = -(pcVar3[5] == '\0');
    auVar16[6] = -(pcVar3[6] == '\0');
    auVar16[7] = -(pcVar3[7] == '\0');
    auVar16[8] = -(pcVar3[8] == '\0');
    auVar16[9] = -(pcVar3[9] == '\0');
    auVar16[10] = -(pcVar3[10] == '\0');
    auVar16[0xb] = -(pcVar3[0xb] == '\0');
    auVar16[0xc] = -(pcVar3[0xc] == '\0');
    auVar16[0xd] = -(pcVar3[0xd] == '\0');
    auVar16[0xe] = -(pcVar3[0xe] == '\0');
    auVar16[0xf] = -(pcVar3[0xf] == '\0');
    uVar4 = (uint)(ushort)((ushort)(SUB161(auVar16 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar16 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar16 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar16 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar16 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar16 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar16 >> 0x37,0) & 1) << 6 |
                           (ushort)(SUB161(auVar16 >> 0x3f,0) & 1) << 7 |
                           (ushort)(SUB161(auVar16 >> 0x47,0) & 1) << 8 |
                           (ushort)(SUB161(auVar16 >> 0x4f,0) & 1) << 9 |
                           (ushort)(SUB161(auVar16 >> 0x57,0) & 1) << 10 |
                           (ushort)(SUB161(auVar16 >> 0x5f,0) & 1) << 0xb |
                           (ushort)(SUB161(auVar16 >> 0x67,0) & 1) << 0xc |
                           (ushort)(SUB161(auVar16 >> 0x6f,0) & 1) << 0xd |
                           (ushort)(SUB161(auVar16 >> 0x77,0) & 1) << 0xe |
                          (ushort)(auVar16[0xf] >> 7) << 0xf) & -1 << ((byte)param_1 & 0xf);
    while (uVar4 == 0) {
      auVar9[0] = -(pcVar3[0x10] == '\0');
      auVar9[1] = -(pcVar3[0x11] == '\0');
      auVar9[2] = -(pcVar3[0x12] == '\0');
      auVar9[3] = -(pcVar3[0x13] == '\0');
      auVar9[4] = -(pcVar3[0x14] == '\0');
      auVar9[5] = -(pcVar3[0x15] == '\0');
      auVar9[6] = -(pcVar3[0x16] == '\0');
      auVar9[7] = -(pcVar3[0x17] == '\0');
      auVar9[8] = -(pcVar3[0x18] == '\0');
      auVar9[9] = -(pcVar3[0x19] == '\0');
      auVar9[10] = -(pcVar3[0x1a] == '\0');
      auVar9[0xb] = -(pcVar3[0x1b] == '\0');
      auVar9[0xc] = -(pcVar3[0x1c] == '\0');
      auVar9[0xd] = -(pcVar3[0x1d] == '\0');
      auVar9[0xe] = -(pcVar3[0x1e] == '\0');
      auVar9[0xf] = -(pcVar3[0x1f] == '\0');
      pcVar3 = pcVar3 + 0x10;
      uVar4 = (uint)(ushort)((ushort)(SUB161(auVar9 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar9 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar9 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar9 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar9 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar9 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar9 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar9 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar9 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar9 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar9 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar9 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar9 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe |
                            (ushort)(auVar9[0xf] >> 7) << 0xf);
    }
    uVar1 = 0;
    if (uVar4 != 0) {
      for (; (uVar4 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
      }
    }
    return (undefined1 (*) [16])(pcVar3 + uVar1);
  }
  pauVar5 = (undefined1 (*) [16])0x0;
  if (DAT_18003f070 < 2) {
    pcVar3 = (char *)((ulonglong)param_1 & 0xfffffffffffffff0);
    uVar1 = -1 << ((byte)param_1 & 0xf);
    auVar16 = pshuflw(in_XMM1,ZEXT216(CONCAT11(param_2,param_2)),0);
    auVar10[0] = -(*pcVar3 == '\0');
    auVar10[1] = -(pcVar3[1] == '\0');
    auVar10[2] = -(pcVar3[2] == '\0');
    auVar10[3] = -(pcVar3[3] == '\0');
    auVar10[4] = -(pcVar3[4] == '\0');
    auVar10[5] = -(pcVar3[5] == '\0');
    auVar10[6] = -(pcVar3[6] == '\0');
    auVar10[7] = -(pcVar3[7] == '\0');
    auVar10[8] = -(pcVar3[8] == '\0');
    auVar10[9] = -(pcVar3[9] == '\0');
    auVar10[10] = -(pcVar3[10] == '\0');
    auVar10[0xb] = -(pcVar3[0xb] == '\0');
    auVar10[0xc] = -(pcVar3[0xc] == '\0');
    auVar10[0xd] = -(pcVar3[0xd] == '\0');
    auVar10[0xe] = -(pcVar3[0xe] == '\0');
    auVar10[0xf] = -(pcVar3[0xf] == '\0');
    cVar8 = auVar16[0];
    auVar11[0] = -(cVar8 == *pcVar3);
    cVar13 = auVar16[1];
    auVar11[1] = -(cVar13 == pcVar3[1]);
    cVar14 = auVar16[2];
    auVar11[2] = -(cVar14 == pcVar3[2]);
    cVar15 = auVar16[3];
    auVar11[3] = -(cVar15 == pcVar3[3]);
    auVar11[4] = -(cVar8 == pcVar3[4]);
    auVar11[5] = -(cVar13 == pcVar3[5]);
    auVar11[6] = -(cVar14 == pcVar3[6]);
    auVar11[7] = -(cVar15 == pcVar3[7]);
    auVar11[8] = -(cVar8 == pcVar3[8]);
    auVar11[9] = -(cVar13 == pcVar3[9]);
    auVar11[10] = -(cVar14 == pcVar3[10]);
    auVar11[0xb] = -(cVar15 == pcVar3[0xb]);
    auVar11[0xc] = -(cVar8 == pcVar3[0xc]);
    auVar11[0xd] = -(cVar13 == pcVar3[0xd]);
    auVar11[0xe] = -(cVar14 == pcVar3[0xe]);
    auVar11[0xf] = -(cVar15 == pcVar3[0xf]);
    uVar4 = (ushort)((ushort)(SUB161(auVar11 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar11[0xf] >> 7) << 0xf) & uVar1;
    uVar1 = (ushort)((ushort)(SUB161(auVar10 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar10 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar10 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar10 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar10 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar10 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar10 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar10 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar10 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar10 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar10 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar10 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar10 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar10 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar10 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar10[0xf] >> 7) << 0xf) & uVar1;
    while (uVar1 == 0) {
      uVar1 = 0x1f;
      if (uVar4 != 0) {
        for (; uVar4 >> uVar1 == 0; uVar1 = uVar1 - 1) {
        }
      }
      auVar17[0] = -(pcVar3[0x10] == '\0');
      auVar17[1] = -(pcVar3[0x11] == '\0');
      auVar17[2] = -(pcVar3[0x12] == '\0');
      auVar17[3] = -(pcVar3[0x13] == '\0');
      auVar17[4] = -(pcVar3[0x14] == '\0');
      auVar17[5] = -(pcVar3[0x15] == '\0');
      auVar17[6] = -(pcVar3[0x16] == '\0');
      auVar17[7] = -(pcVar3[0x17] == '\0');
      auVar17[8] = -(pcVar3[0x18] == '\0');
      auVar17[9] = -(pcVar3[0x19] == '\0');
      auVar17[10] = -(pcVar3[0x1a] == '\0');
      auVar17[0xb] = -(pcVar3[0x1b] == '\0');
      auVar17[0xc] = -(pcVar3[0x1c] == '\0');
      auVar17[0xd] = -(pcVar3[0x1d] == '\0');
      auVar17[0xe] = -(pcVar3[0x1e] == '\0');
      auVar17[0xf] = -(pcVar3[0x1f] == '\0');
      auVar12[0] = -(cVar8 == pcVar3[0x10]);
      auVar12[1] = -(cVar13 == pcVar3[0x11]);
      auVar12[2] = -(cVar14 == pcVar3[0x12]);
      auVar12[3] = -(cVar15 == pcVar3[0x13]);
      auVar12[4] = -(cVar8 == pcVar3[0x14]);
      auVar12[5] = -(cVar13 == pcVar3[0x15]);
      auVar12[6] = -(cVar14 == pcVar3[0x16]);
      auVar12[7] = -(cVar15 == pcVar3[0x17]);
      auVar12[8] = -(cVar8 == pcVar3[0x18]);
      auVar12[9] = -(cVar13 == pcVar3[0x19]);
      auVar12[10] = -(cVar14 == pcVar3[0x1a]);
      auVar12[0xb] = -(cVar15 == pcVar3[0x1b]);
      auVar12[0xc] = -(cVar8 == pcVar3[0x1c]);
      auVar12[0xd] = -(cVar13 == pcVar3[0x1d]);
      auVar12[0xe] = -(cVar14 == pcVar3[0x1e]);
      auVar12[0xf] = -(cVar15 == pcVar3[0x1f]);
      bVar7 = uVar4 != 0;
      uVar4 = (uint)(ushort)((ushort)(SUB161(auVar12 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar12 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar12 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar12 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar12 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar12 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar12 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar12 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar12 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar12 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar12 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe |
                            (ushort)(auVar12[0xf] >> 7) << 0xf);
      if (bVar7) {
        pauVar5 = (undefined1 (*) [16])(pcVar3 + uVar1);
      }
      pcVar3 = pcVar3 + 0x10;
      uVar1 = (uint)(ushort)((ushort)(SUB161(auVar17 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe |
                            (ushort)(auVar17[0xf] >> 7) << 0xf);
    }
    uVar4 = uVar4 & (-uVar1 & uVar1) - 1;
    uVar1 = 0x1f;
    if (uVar4 != 0) {
      for (; uVar4 >> uVar1 == 0; uVar1 = uVar1 - 1) {
      }
    }
    if (uVar4 != 0) {
      pauVar5 = (undefined1 (*) [16])(pcVar3 + uVar1);
    }
  }
  else {
    for (; bVar7 = ((ulonglong)param_1 & 0xf) == 0, !bVar7;
        param_1 = (undefined1 (*) [16])(*param_1 + 1)) {
      if ((*param_1)[0] == param_2) {
        pauVar5 = param_1;
      }
      if ((*param_1)[0] == 0) {
        return pauVar5;
      }
    }
    bVar6 = false;
    while( true ) {
      iVar2 = pcmpistri(ZEXT116(param_2),*param_1,0x40);
      if (bVar6) {
        pauVar5 = (undefined1 (*) [16])(*param_1 + iVar2);
        bVar7 = pauVar5 == (undefined1 (*) [16])0x0;
        pcmpistri(ZEXT116(param_2),*param_1,0x40);
      }
      if (bVar7) break;
      bVar6 = (undefined1 (*) [16])0xffffffffffffffef < param_1;
      param_1 = param_1 + 1;
      bVar7 = param_1 == (undefined1 (*) [16])0x0;
    }
  }
  return pauVar5;
}

// ============================================================================
// RVA 0x12a80 | 80 bytes | FUN_180012a80 (Ghidra: FUN_180012a80)
// ============================================================================
undefined8 FUN_180012a80(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 *local_28;
  undefined8 local_20;
  
  local_28 = param_1;
  local_20 = param_3;
  FUN_180013e20();
  (*(code *)PTR__guard_dispatch_icall_18002c3e0)(*param_1,&local_28);
  return 0;
}

// ============================================================================
// RVA 0x12ad0 | 80 bytes | FUN_180012ad0 (Ghidra: FUN_180012ad0)
// ============================================================================
undefined8 FUN_180012ad0(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 *local_28;
  undefined8 local_20;
  
  local_28 = param_1;
  local_20 = param_3;
  FUN_180013e20();
  (*(code *)PTR__guard_dispatch_icall_18002c3e0)(*param_1,&local_28);
  return 0;
}

// ============================================================================
// RVA 0x12b20 | 290 bytes | FUN_180012b20 (Ghidra: FUN_180012b20)
// ============================================================================
longlong FUN_180012b20(byte *param_1,byte *param_2,longlong param_3,int param_4,char param_5)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  int *piVar9;
  byte *pbVar10;
  
  pbVar10 = param_1 + 1;
  bVar1 = *param_1;
  *param_2 = bVar1;
  if ((bVar1 & 4) != 0) {
    bVar2 = *pbVar10;
    pbVar10 = pbVar10 + -(longlong)(char)(&DAT_18002fb08)[bVar2 & 0xf];
    *(uint *)(param_2 + 4) = *(uint *)(pbVar10 + -4) >> ((&DAT_18002fb18)[bVar2 & 0xf] & 0x1f);
  }
  if ((bVar1 & 8) != 0) {
    uVar3 = *(undefined4 *)pbVar10;
    pbVar10 = pbVar10 + 4;
    *(undefined4 *)(param_2 + 8) = uVar3;
  }
  if ((bVar1 & 0x10) != 0) {
    uVar3 = *(undefined4 *)pbVar10;
    pbVar10 = pbVar10 + 4;
    *(undefined4 *)(param_2 + 0xc) = uVar3;
  }
  if ((param_5 == '\0') && ((bVar1 & 2) != 0)) {
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    iVar4 = *(int *)pbVar10;
    if (iVar4 == 0) {
      pcVar5 = (code *)swi(0x29);
      (*pcVar5)(7);
      pcVar5 = (code *)swi(3);
      lVar7 = (*pcVar5)();
      return lVar7;
    }
    uVar8 = *(byte *)(param_3 + iVar4) & 0xf;
    piVar9 = (int *)((param_3 + iVar4) - (longlong)(char)(&DAT_18002fb08)[uVar8]);
    uVar6 = 0;
    uVar8 = (uint)piVar9[-1] >> ((&DAT_18002fb18)[uVar8] & 0x1f);
    if (uVar8 != 0) {
      do {
        if (*piVar9 == param_4) {
          *(int *)(param_2 + 0x10) = piVar9[1];
          break;
        }
        piVar9 = piVar9 + 2;
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar8);
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)pbVar10;
  }
  pbVar10 = pbVar10 + 4;
  if ((*param_2 & 1) != 0) {
    bVar1 = *pbVar10;
    pbVar10 = pbVar10 + -(longlong)(char)(&DAT_18002fb08)[bVar1 & 0xf];
    *(uint *)(param_2 + 0x14) = *(uint *)(pbVar10 + -4) >> ((&DAT_18002fb18)[bVar1 & 0xf] & 0x1f);
  }
  return (longlong)pbVar10 - (longlong)param_1;
}

// ============================================================================
// RVA 0x12c50 | 89 bytes | FUN_180012c50 (Ghidra: FUN_180012c50)
// ============================================================================
undefined8 FUN_180012c50(ulonglong *param_1,longlong param_2)

{
  int iVar1;
  undefined4 extraout_var;
  PVOID pvVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  
  iVar1 = FUN_180014180(param_2,param_1);
  lVar3 = CONCAT44(extraout_var,iVar1);
  uVar5 = *(uint *)(param_2 + 0xc);
  uVar6 = (ulonglong)uVar5;
  do {
    if (uVar5 == 0) {
      lVar4 = 0;
      break;
    }
    uVar5 = (int)uVar6 - 1;
    uVar6 = (ulonglong)uVar5;
    pvVar2 = FUN_180013e20();
    lVar3 = (longlong)*(int *)(param_2 + 0x10);
    lVar4 = *(longlong *)((longlong)pvVar2 + 0x60) + uVar6 * 0x14 + lVar3;
  } while ((iVar1 <= *(int *)(lVar4 + 4)) || (*(int *)(lVar4 + 8) < iVar1));
  return CONCAT71((int7)((ulonglong)lVar3 >> 8),lVar4 != 0);
}

// ============================================================================
// RVA 0x12cb0 | 6 bytes | FUN_180012cb0 (Ghidra: FUN_180012cb0)
// ============================================================================
byte FUN_180012cb0(undefined8 param_1,byte *param_2)

{
  return *param_2 & 1;
}

// ============================================================================
// RVA 0x12cc0 | 312 bytes | FUN_180012cc0 (Ghidra: FUN_180012cc0)
// ============================================================================
void FUN_180012cc0(longlong *param_1,ulonglong *param_2,longlong param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  PRUNTIME_FUNCTION p_Var4;
  ulonglong uVar5;
  PVOID pvVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  longlong lVar11;
  longlong local_res8;
  ulonglong local_res18;
  
  uVar8 = *(uint *)(param_3 + 0xc);
  uVar9 = (ulonglong)uVar8;
  iVar2 = FUN_180014180(param_3,param_2);
  local_res8 = *param_1;
  while (uVar8 != 0) {
    uVar8 = (int)uVar9 - 1;
    uVar9 = (ulonglong)uVar8;
    uVar5 = param_2[1];
    lVar7 = (longlong)*(int *)(param_3 + 0x10) + uVar9 * 0x14;
    if ((*(int *)(lVar7 + 4 + uVar5) < iVar2) && (iVar2 <= *(int *)(lVar7 + 8 + uVar5))) {
      p_Var4 = RtlLookupFunctionEntry(*param_2,&local_res18,(PUNWIND_HISTORY_TABLE)0x0);
      lVar11 = (longlong)*(int *)(lVar7 + 0x10 + uVar5) + local_res18;
      uVar1 = *(uint *)(lVar7 + 0xc + uVar5);
      uVar5 = 0;
      if (uVar1 != 0) {
        do {
          if ((longlong)*(int *)(lVar11 + 0xc + uVar5 * 0x14) == (ulonglong)p_Var4->BeginAddress) {
            local_res8 = *(longlong *)((longlong)*(int *)(lVar11 + 0x10 + uVar5 * 0x14) + *param_1);
            goto LAB_180012d7d;
          }
          uVar3 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar3;
        } while (uVar3 < uVar1);
      }
    }
  }
LAB_180012d7d:
  iVar2 = FUN_180014180(param_3,param_2);
  uVar8 = *(uint *)(param_3 + 0xc);
  uVar9 = (ulonglong)uVar8;
  do {
    if (uVar8 == 0) goto LAB_180012dd3;
    uVar8 = (int)uVar9 - 1;
    uVar9 = (ulonglong)uVar8;
    pvVar6 = FUN_180013e20();
    lVar7 = *(longlong *)((longlong)pvVar6 + 0x60) + uVar9 * 0x14 +
            (longlong)*(int *)(param_3 + 0x10);
    iVar10 = *(int *)(lVar7 + 4);
  } while ((iVar2 <= iVar10) || (*(int *)(lVar7 + 8) < iVar2));
  if (lVar7 == 0) {
LAB_180012dd3:
    iVar10 = -1;
  }
  FUN_180016a60(&local_res8,param_2,param_3,iVar10);
  return;
}

// ============================================================================
// RVA 0x12e00 | 52 bytes | FUN_180012e00 (Ghidra: FUN_180012e00)
// ============================================================================
void FUN_180012e00(longlong *param_1,ulonglong *param_2,byte *param_3)

{
  longlong local_res8 [4];
  
  local_res8[0] = *param_1;
  if ((*param_3 & 1) != 0) {
    local_res8[0] = *(longlong *)((ulonglong)*(uint *)(param_3 + 0x14) + local_res8[0]);
  }
  FUN_180016c10(local_res8,param_2,(longlong)param_3,-1);
  return;
}

