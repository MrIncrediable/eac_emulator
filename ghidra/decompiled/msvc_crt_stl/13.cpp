// msvc_crt_stl — part 13 of 15
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x28300 | 20 bytes | FUN_180028300 (Ghidra: FUN_180028300)
// ============================================================================
uint FUN_180028300(void)

{
  undefined8 uVar1;
  
  uVar1 = __acrt_initialize_multibyte();
  return (uint)uVar1 & 0xff ^ 1;
}

// ============================================================================
// RVA 0x28320 | 57 bytes | _msize_base (Ghidra: _msize_base)
// ============================================================================
/* Library Function - Single Match
    _msize_base
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined8 _msize_base(longlong param_1)

{
  __acrt_ptd *p_Var1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    p_Var1 = FUN_18001ef2c();
    *(undefined4 *)p_Var1 = 0x16;
    FUN_18001ed84();
    return 0xffffffffffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000180028352. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = HeapSize(DAT_1800413c0,0,param_1);
  return uVar2;
}

// ============================================================================
// RVA 0x28370 | 122 bytes | _realloc_base (Ghidra: _realloc_base)
// ============================================================================
/* Library Function - Single Match
    _realloc_base
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

LPVOID _realloc_base(LPVOID param_1,ulonglong param_2)

{
  bool bVar1;
  int iVar2;
  LPVOID pvVar3;
  __acrt_ptd *p_Var4;
  undefined7 extraout_var;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar3 = _malloc_base(param_2);
  }
  else {
    if (param_2 == 0) {
      FUN_18001ef50(param_1);
    }
    else {
      if (param_2 < 0xffffffffffffffe1) {
        do {
          pvVar3 = HeapReAlloc(DAT_1800413c0,0,param_1,param_2);
          if (pvVar3 != (LPVOID)0x0) {
            return pvVar3;
          }
          iVar2 = FUN_180023eb0();
        } while ((iVar2 != 0) &&
                (bVar1 = FUN_18001d8c0(param_2), (int)CONCAT71(extraout_var,bVar1) != 0));
      }
      p_Var4 = FUN_18001ef2c();
      *(undefined4 *)p_Var4 = 0xc;
    }
    pvVar3 = (LPVOID)0x0;
  }
  return pvVar3;
}

// ============================================================================
// RVA 0x283f0 | 111 bytes | FUN_1800283f0 (Ghidra: FUN_1800283f0)
// ============================================================================
undefined8 FUN_1800283f0(uint *param_1,uint param_2,uint param_3)

{
  __acrt_ptd *p_Var1;
  uint uVar2;
  
  uVar2 = param_3 & 0xfff7ffff;
  if ((param_2 & uVar2 & 0xfcf0fce0) != 0) {
    if (param_1 != (uint *)0x0) {
      uVar2 = thunk_FUN_1800291f0(0,0);
      *param_1 = uVar2;
    }
    p_Var1 = FUN_18001ef2c();
    *(undefined4 *)p_Var1 = 0x16;
    FUN_18001ed84();
    return 0x16;
  }
  if (param_1 == (uint *)0x0) {
    thunk_FUN_1800291f0(param_2,uVar2);
    return 0;
  }
  uVar2 = thunk_FUN_1800291f0(param_2,uVar2);
  *param_1 = uVar2;
  return 0;
}

// ============================================================================
// RVA 0x28460 | 32 bytes | FUN_180028460 (Ghidra: FUN_180028460)
// ============================================================================
undefined8 FUN_180028460(uint *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_180028be0();
  *param_1 = uVar1;
  uVar1 = FUN_180028cc0();
  param_1[1] = uVar1;
  return 0;
}

// ============================================================================
// RVA 0x28480 | 97 bytes | FUN_180028480 (Ghidra: FUN_180028480)
// ============================================================================
bool FUN_180028480(uint *param_1)

{
  undefined8 uVar1;
  uint local_res8 [2];
  
  FUN_180028d20(*param_1);
  FUN_180028e50(param_1[1]);
  local_res8[0] = 0;
  local_res8[1] = 0;
  uVar1 = FUN_180028460(local_res8);
  if (((int)uVar1 == 0) && (*param_1 == local_res8[0])) {
    return param_1[1] != local_res8[1];
  }
  return true;
}

// ============================================================================
// RVA 0x284f0 | 81 bytes | FUN_1800284f0 (Ghidra: FUN_1800284f0)
// ============================================================================
undefined8 FUN_1800284f0(ulonglong *param_1)

{
  ulonglong uVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined7 extraout_var;
  ulonglong local_res10 [3];
  
  local_res10[0] = 0;
  uVar3 = FUN_180028460((uint *)local_res10);
  uVar1 = local_res10[0];
  if ((int)uVar3 == 0) {
    local_res10[0] = local_res10[0] | 0x1f;
    *param_1 = uVar1;
    bVar2 = FUN_180028480((uint *)local_res10);
    if ((int)CONCAT71(extraout_var,bVar2) == 0) {
      FUN_180029170();
      return 0;
    }
  }
  return 1;
}

// ============================================================================
// RVA 0x28550 | 195 bytes | FUN_180028550 (Ghidra: FUN_180028550)
// ============================================================================
double FUN_180028550(void)

{
  double dVar1;
  double dVar2;
  ulonglong uVar3;
  double dVar4;
  undefined1 in_XMM0 [16];
  undefined1 auVar5 [16];
  
  dVar4 = in_XMM0._0_8_;
  if (1 < DAT_18003f070) {
    auVar5 = roundsd(in_XMM0,in_XMM0,10);
    return auVar5._0_8_;
  }
  dVar1 = ABS(dVar4);
  uVar3 = (ulonglong)dVar1 >> 0x34;
  dVar2 = dVar4;
  if (uVar3 < 0x433) {
    if (uVar3 < 0x3ff) {
      if (dVar1 != 0.0) {
        if (dVar4 != dVar1) {
          return -0.0;
        }
        return DAT_180036450;
      }
    }
    else {
      dVar2 = (double)(~((1L << (0x33U - (char)uVar3 & 0x3f)) - 1U) & (ulonglong)dVar4);
      if ((dVar4 == dVar1) && (dVar2 != dVar4)) {
        dVar2 = dVar2 + DAT_180036450;
      }
    }
  }
  else if (0x7ff0000000000000 < (ulonglong)dVar1) {
    dVar4 = (double)FUN_1800296e0((ulonglong)dVar4);
    return dVar4;
  }
  return dVar2;
}

// ============================================================================
// RVA 0x28620 | 1386 bytes | FUN_180028620 (Ghidra: FUN_180028620)
// ============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double FUN_180028620(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulonglong uVar7;
  ulonglong uVar8;
  double dVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 in_ZMM0 [64];
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 auVar15 [16];
  double dVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  double dVar20;
  
  dVar9 = in_ZMM0._0_8_;
  auVar10 = in_ZMM0._0_16_;
  if (DAT_1800413e0 == 0) {
    if ((double)((ulonglong)dVar9 & (ulonglong)DAT_180036470) == DAT_180036470) {
      if (dVar9 == DAT_180036470) {
        return dVar9;
      }
      if (dVar9 != DAT_180036460) {
        return (double)((ulonglong)dVar9 | _DAT_180036490);
      }
    }
    else {
      dVar20 = (double)(int)(((ulonglong)dVar9 >> 0x34) - _DAT_1800364a0);
      if (0.0 < dVar9) {
        dVar13 = (double)((ulonglong)dVar9 & (ulonglong)DAT_1800364c0);
        dVar12 = dVar9;
        if (dVar20 == DAT_1800365e0) {
          dVar20 = (double)((ulonglong)dVar13 | (ulonglong)DAT_180036550) - DAT_180036550;
          dVar12 = (double)((ulonglong)dVar20 & (ulonglong)DAT_1800364c0);
          dVar20 = (double)(int)((uint)((ulonglong)dVar20 >> 0x34) - _DAT_1800365f0);
          dVar13 = dVar12;
        }
        uVar7 = ((ulonglong)dVar12 & _DAT_1800364d0) + ((ulonglong)dVar12 & _DAT_1800364e0) * 2;
        if ((double)((ulonglong)(dVar9 - DAT_180036550) & _DAT_180036640) < DAT_180036600) {
          dVar9 = dVar9 - DAT_180036550;
          dVar20 = dVar9 / (DAT_180036540 + dVar9);
          dVar12 = dVar20 + dVar20;
          dVar13 = dVar12 * dVar12;
          dVar14 = dVar13 * dVar12;
          dVar16 = (double)((ulonglong)dVar9 & (ulonglong)DAT_180036690);
          dVar9 = (((DAT_180036660 * dVar13 + DAT_180036650) * dVar14 +
                   (DAT_180036680 * dVar13 + DAT_180036670) * dVar14 * dVar14 * dVar12) -
                  dVar9 * dVar20) + (dVar9 - dVar16);
          return dVar16 * DAT_180036510 + dVar9 * DAT_180036510 + dVar9 * DAT_180036500 +
                 dVar16 * DAT_180036500;
        }
        uVar8 = uVar7 >> 0x2c;
        dVar12 = ((double)(uVar7 | (ulonglong)DAT_180036560) -
                 (double)((ulonglong)dVar13 | (ulonglong)DAT_180036560)) *
                 *(double *)(&DAT_180037710 + uVar8 * 8);
        dVar9 = dVar12 * dVar12;
        return *(double *)(&DAT_1800366f0 + uVar8 * 8) + DAT_180036520 * dVar20 +
               *(double *)(&DAT_180036f00 + uVar8 * 8) +
               (DAT_180036530 * dVar20 -
               ((DAT_1800365a0 * dVar12 + _DAT_180036590) * dVar9 + dVar12 +
               ((DAT_1800365d0 * dVar12 + DAT_1800365c0) * dVar12 + DAT_1800365b0) * dVar9 * dVar9)
               * DAT_1800364f0);
      }
      if (dVar9 == 0.0) {
        dVar9 = (double)FUN_1800297d0(dVar9,DAT_180036460,DAT_1800366a0);
        return dVar9;
      }
    }
    dVar9 = (double)FUN_1800297d0(dVar9,DAT_180036480,DAT_1800366a4);
    return dVar9;
  }
  auVar17 = vpsrlq_avx(auVar10,0x34);
  auVar1._8_8_ = _UNK_1800364a8;
  auVar1._0_8_ = _DAT_1800364a0;
  auVar17 = vpsubq_avx(auVar17,auVar1);
  auVar17 = vcvtdq2pd_avx(auVar17);
  dVar20 = auVar17._0_8_;
  auVar17._8_8_ = _UNK_180036478;
  auVar17._0_8_ = DAT_180036470;
  auVar17 = vpand_avx(auVar10,auVar17);
  if (auVar17._0_8_ == DAT_180036470) {
    if (dVar9 != DAT_180036470) {
      if (dVar9 == DAT_180036460) goto LAB_180028b70;
      dVar9 = (double)FUN_1800297d0(dVar9,(ulonglong)dVar9 | _DAT_180036490,DAT_1800366a8);
    }
    return dVar9;
  }
  if (0.0 < dVar9) {
    auVar17 = vpand_avx(auVar10,_DAT_1800364c0);
    if (dVar20 == DAT_1800365e0) {
      auVar10._8_8_ = _UNK_180036558;
      auVar10._0_8_ = DAT_180036550;
      auVar10 = vpor_avx(auVar17,auVar10);
      auVar15._8_8_ = 0;
      auVar15._0_8_ = auVar10._0_8_ - DAT_180036550;
      auVar17 = vpsrlq_avx(auVar15,0x34);
      auVar10 = vpand_avx(auVar15,_DAT_1800364c0);
      auVar18._4_12_ = _UNK_1800365f4;
      auVar18._0_4_ = _DAT_1800365f0;
      auVar17 = vpsubd_avx(auVar17,auVar18);
      auVar17 = vcvtdq2pd_avx(auVar17);
      dVar20 = auVar17._0_8_;
      auVar17 = auVar10;
    }
    auVar2._8_8_ = _UNK_1800364d8;
    auVar2._0_8_ = _DAT_1800364d0;
    auVar1 = vpand_avx(auVar10,auVar2);
    auVar3._8_8_ = _UNK_1800364e8;
    auVar3._0_8_ = _DAT_1800364e0;
    auVar18 = vpand_avx(auVar10,auVar3);
    auVar18 = vpsllq_avx(auVar18,1);
    auVar1 = vpaddq_avx(auVar18,auVar1);
    auVar19._8_8_ = 0;
    auVar19._0_8_ = dVar9 - DAT_180036550;
    auVar6._8_8_ = _UNK_180036648;
    auVar6._0_8_ = _DAT_180036640;
    auVar18 = vpand_avx(auVar19,auVar6);
    if (auVar18._0_8_ < DAT_180036600) {
      dVar13 = auVar10._0_8_ - DAT_180036550;
      dVar14 = dVar13 / (DAT_180036540 + dVar13);
      dVar9 = dVar14 + dVar14;
      dVar20 = dVar9 * dVar9;
      dVar12 = dVar20 * dVar9;
      auVar11._8_8_ = 0;
      auVar11._0_8_ = dVar13;
      auVar10 = vpand_avx(auVar11,_DAT_180036690);
      dVar16 = auVar10._0_8_;
      dVar9 = (((dVar20 * DAT_180036660 + DAT_180036650) * dVar12 +
               (dVar20 * DAT_180036680 + DAT_180036670) * dVar12 * dVar12 * dVar9) - dVar13 * dVar14
              ) + (dVar13 - dVar16);
      return dVar16 * DAT_180036510 + dVar9 * DAT_180036510 + dVar9 * DAT_180036500 +
             dVar16 * DAT_180036500;
    }
    uVar7 = auVar1._0_8_ >> 0x2c;
    auVar4._8_8_ = _UNK_180036568;
    auVar4._0_8_ = DAT_180036560;
    auVar10 = vpor_avx(auVar17,auVar4);
    auVar5._8_8_ = _UNK_180036568;
    auVar5._0_8_ = DAT_180036560;
    auVar17 = vpor_avx(auVar1,auVar5);
    dVar9 = (auVar17._0_8_ - auVar10._0_8_) * *(double *)(&DAT_180037710 + uVar7 * 8);
    dVar12 = dVar9 * dVar9;
    return dVar20 * DAT_180036520 + *(double *)(&DAT_1800366f0 + uVar7 * 8) +
           *(double *)(&DAT_180036f00 + uVar7 * 8) +
           (dVar20 * DAT_180036530 -
           ((dVar9 * (dVar9 * DAT_1800365d0 + DAT_1800365c0) + DAT_1800365b0) * dVar12 * dVar12 +
           (dVar9 * DAT_1800365a0 + DAT_180036560) * dVar12 + dVar9) * DAT_1800364f0);
  }
  if (dVar9 == 0.0) {
    dVar9 = (double)FUN_1800297d0(dVar9,DAT_180036460,DAT_1800366a0);
    return dVar9;
  }
LAB_180028b70:
  dVar9 = (double)FUN_1800297d0(dVar9,DAT_180036480,DAT_1800366a4);
  return dVar9;
}

// ============================================================================
// RVA 0x28bd0 | 9 bytes | FUN_180028bd0 (Ghidra: FUN_180028bd0)
// ============================================================================
uint FUN_180028bd0(uint param_1)

{
  return param_1 & 0x300;
}

// ============================================================================
// RVA 0x28be0 | 216 bytes | FUN_180028be0 (Ghidra: FUN_180028be0)
// ============================================================================
uint FUN_180028be0(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = (ushort)MXCSR & 0x8040;
  if (uVar1 == 0x8000) {
    uVar4 = 0xc00;
  }
  else if (uVar1 == 0x40) {
    uVar4 = 0x800;
  }
  else {
    uVar4 = 0;
    if (uVar1 == 0x8040) {
      uVar4 = 0x400;
    }
  }
  uVar2 = MXCSR & 0x6000;
  if (uVar2 == 0) {
    uVar3 = 0;
  }
  else if (uVar2 == 0x2000) {
    uVar3 = 0x100;
  }
  else if (uVar2 == 0x4000) {
    uVar3 = 0x200;
  }
  else {
    uVar3 = 0x300;
    if (uVar2 != 0x6000) {
      uVar3 = 0;
    }
  }
  uVar4 = ((((MXCSR >> 2 & 0x400 | MXCSR & 0x800) >> 2 | MXCSR & 0x400) >> 2 | MXCSR & 0x200) >> 3 |
          MXCSR & 0x180) >> 3 | uVar4 | uVar3;
  return (uVar3 | uVar4 * 4) << 0x16 | uVar4;
}

// ============================================================================
// RVA 0x28cc0 | 85 bytes | FUN_180028cc0 (Ghidra: FUN_180028cc0)
// ============================================================================
uint FUN_180028cc0(void)

{
  uint uVar1;
  
  uVar1 = (((MXCSR & 0x3f) >> 2 & 8 | MXCSR & 0x10) >> 2 | MXCSR & 8) >> 1 |
          ((MXCSR & 2) << 3 | MXCSR & 4) * 2 | (MXCSR & 1) << 4;
  return uVar1 << 0x18 | uVar1;
}

// ============================================================================
// RVA 0x28d20 | 304 bytes | FUN_180028d20 (Ghidra: FUN_180028d20)
// ============================================================================
void FUN_180028d20(uint param_1)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  
  uVar5 = param_1 >> 0x18;
  uVar2 = param_1 >> 0x16 & 0x300;
  uVar4 = param_1 & 0xc00;
  uVar7 = 0x400;
  uVar11 = 0x800;
  if (uVar4 == 0x400) {
    uVar9 = 0x8040;
  }
  else if (uVar4 == 0x800) {
    uVar9 = 0x40;
  }
  else if (uVar4 == 0xc00) {
    uVar9 = 0x8000;
  }
  else {
    uVar9 = 0;
  }
  uVar6 = 0x100;
  uVar10 = 0x200;
  if (uVar2 != 0) {
    if (uVar2 == 0x100) {
      uVar8 = 0x2000;
      goto LAB_180028dbf;
    }
    if (uVar2 == 0x200) {
      uVar8 = 0x4000;
      goto LAB_180028dbf;
    }
    if (uVar2 == 0x300) {
      uVar8 = 0x6000;
      goto LAB_180028dbf;
    }
  }
  uVar8 = 0;
LAB_180028dbf:
  if ((uVar5 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x1000;
  }
  if ((uVar5 & 2) == 0) {
    uVar11 = 0;
  }
  if ((uVar5 & 4) == 0) {
    uVar7 = 0;
  }
  if ((uVar5 & 8) == 0) {
    uVar10 = 0;
  }
  if ((uVar5 & 0x10) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80;
  }
  if ((uVar5 & 0x20) == 0) {
    uVar6 = 0;
  }
  MXCSR = MXCSR & 0xffff003f |
          (uint)(ushort)(uVar8 | uVar3 | uVar11 | uVar7 | uVar10 | uVar1 | uVar6 | uVar9);
  return;
}

// ============================================================================
// RVA 0x28e50 | 115 bytes | FUN_180028e50 (Ghidra: FUN_180028e50)
// ============================================================================
void FUN_180028e50(uint param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = param_1 >> 0x18;
  bVar3 = ((uVar2 & 0x3f) >> 4 & 1) != 0;
  uVar1 = (uint)bVar3;
  MXCSR = MXCSR & 0xffffffc0 |
          -(uint)((uVar2 & 1) != 0) & 0x20 | -(uint)((uVar2 & 2) != 0) & 0x10 |
          -(uint)((uVar2 & 4) != 0) & 8 | -(uint)((uVar2 & 8) != 0) & 4 | uVar1 |
          (uVar1 - bVar3) - (uint)((uVar2 & 0x20) != 0) & 2;
  return;
}

// ============================================================================
// RVA 0x28ec4 | 7 bytes | FUN_180028ec4 (Ghidra: FUN_180028ec4)
// ============================================================================
undefined4 FUN_180028ec4(void)

{
  return DAT_1800413dc;
}

// ============================================================================
// RVA 0x28ecc | 119 bytes | FUN_180028ecc (Ghidra: FUN_180028ecc)
// ============================================================================
ulonglong FUN_180028ecc(undefined8 param_1,uint *param_2,undefined8 *param_3,uint *param_4)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  FUN_1800263d4(*param_2);
  uVar1 = *(uint *)*param_3;
  lVar2 = param_3[1];
  if ((*(byte *)((&DAT_180040c20)[(longlong)(int)uVar1 >> 6] + 0x38 +
                (ulonglong)(uVar1 & 0x3f) * 0x48) & 1) == 0) {
    *(undefined1 *)(lVar2 + 0x30) = 1;
    *(undefined4 *)(lVar2 + 0x2c) = 9;
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_180029008(uVar1,lVar2);
    uVar3 = uVar3 & 0xffffffff;
  }
  FUN_1800263fc(*param_4);
  return uVar3;
}

// ============================================================================
// RVA 0x28f44 | 193 bytes | FUN_180028f44 (Ghidra: FUN_180028f44)
// ============================================================================
ulonglong FUN_180028f44(uint param_1,longlong *param_2)

{
  ulonglong uVar1;
  uint local_res8 [4];
  undefined1 local_res18 [8];
  uint local_res20 [2];
  uint local_28 [2];
  uint *local_20;
  longlong *local_18;
  
  if (param_1 == 0xfffffffe) {
    *(undefined1 *)(param_2 + 7) = 1;
    *(undefined4 *)((longlong)param_2 + 0x34) = 0;
    *(undefined1 *)(param_2 + 6) = 1;
    *(undefined4 *)((longlong)param_2 + 0x2c) = 9;
  }
  else {
    local_res8[0] = param_1;
    if (((-1 < (int)param_1) && (param_1 < DAT_180041020)) &&
       ((*(byte *)((&DAT_180040c20)[(longlong)(int)param_1 >> 6] + 0x38 +
                  (ulonglong)(param_1 & 0x3f) * 0x48) & 1) != 0)) {
      local_20 = local_res8;
      local_res20[0] = param_1;
      local_28[0] = param_1;
      local_18 = param_2;
      uVar1 = FUN_180028ecc(local_res18,local_28,&local_20,local_res20);
      return uVar1;
    }
    *(undefined1 *)(param_2 + 7) = 1;
    *(undefined4 *)((longlong)param_2 + 0x34) = 0;
    *(undefined1 *)(param_2 + 6) = 1;
    *(undefined4 *)((longlong)param_2 + 0x2c) = 9;
    FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_2);
  }
  return 0xffffffff;
}

// ============================================================================
// RVA 0x29008 | 205 bytes | FUN_180029008 (Ghidra: FUN_180029008)
// ============================================================================
undefined8 FUN_180029008(uint param_1,longlong param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  longlong lVar3;
  longlong lVar4;
  HANDLE hObject;
  undefined8 uVar5;
  
  lVar3 = FUN_1800264e0(param_1);
  if (lVar3 != -1) {
    if (((param_1 == 1) && ((*(byte *)(DAT_180040c20 + 200) & 1) != 0)) ||
       ((param_1 == 2 && ((*(byte *)(DAT_180040c20 + 0x80) & 1) != 0)))) {
      lVar3 = FUN_1800264e0(2);
      lVar4 = FUN_1800264e0(1);
      if (lVar4 == lVar3) goto LAB_18002902a;
    }
    hObject = (HANDLE)FUN_1800264e0(param_1);
    BVar1 = CloseHandle(hObject);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      goto LAB_180029088;
    }
  }
LAB_18002902a:
  DVar2 = 0;
LAB_180029088:
  FUN_180026424(param_1);
  *(undefined1 *)
   ((&DAT_180040c20)[(longlong)(int)param_1 >> 6] + 0x38 + (ulonglong)(param_1 & 0x3f) * 0x48) = 0;
  if (DVar2 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_18001eee4(DVar2,param_2);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

// ============================================================================
// RVA 0x290d8 | 28 bytes | FUN_1800290d8 (Ghidra: FUN_1800290d8)
// ============================================================================
undefined4 FUN_1800290d8(undefined8 *param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 3) = 0xffffffff;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  param_1[5] = 0;
  LOCK();
  uVar1 = *(undefined4 *)((longlong)param_1 + 0x14);
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  UNLOCK();
  return uVar1;
}

// ============================================================================
// RVA 0x290f4 | 64 bytes | FUN_1800290f4 (Ghidra: FUN_1800290f4)
// ============================================================================
undefined2 FUN_1800290f4(undefined2 param_1)

{
  bool bVar1;
  BOOL BVar2;
  undefined7 extraout_var;
  undefined2 local_res8 [4];
  DWORD local_res10 [6];
  
  local_res8[0] = param_1;
  bVar1 = __dcrt_lowio_ensure_console_output_initialized();
  if ((int)CONCAT71(extraout_var,bVar1) != 0) {
    local_res10[0] = 0;
    BVar2 = __dcrt_write_console(local_res8,1,local_res10);
    if (BVar2 != 0) {
      return local_res8[0];
    }
  }
  return 0xffff;
}

// ============================================================================
// RVA 0x29134 | 21 bytes | FUN_180029134 (Ghidra: FUN_180029134)
// ============================================================================
void FUN_180029134(void)

{
  (*(code *)PTR__guard_check_icall_18002c3d0)();
  return;
}

// ============================================================================
// RVA 0x29150 | 21 bytes | __strncnt (Ghidra: __strncnt)
// ============================================================================
/* Library Function - Single Match
    __strncnt
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

size_t __cdecl __strncnt(char *_String,size_t _Cnt)

{
  char cVar1;
  size_t sVar2;
  
  sVar2 = 0;
  cVar1 = *_String;
  while ((cVar1 != '\0' && (sVar2 != _Cnt))) {
    sVar2 = sVar2 + 1;
    cVar1 = _String[sVar2];
  }
  return sVar2;
}

// ============================================================================
// RVA 0x29170 | 100 bytes | FUN_180029170 (Ghidra: FUN_180029170)
// ============================================================================
uint FUN_180029170(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = FUN_1800299c0();
  if ((uVar1 & 0x3f) == 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = (uVar1 & 1) << 4;
    uVar2 = uVar3 | 8;
    if ((uVar1 & 4) == 0) {
      uVar2 = uVar3;
    }
    uVar3 = uVar2 | 4;
    if ((uVar1 & 8) == 0) {
      uVar3 = uVar2;
    }
    uVar4 = uVar3 | 2;
    if ((uVar1 & 0x10) == 0) {
      uVar4 = uVar3;
    }
    uVar2 = uVar4 | 1;
    if ((uVar1 & 0x20) == 0) {
      uVar2 = uVar4;
    }
    if ((uVar1 & 2) != 0) {
      return uVar2 | 0x80000;
    }
  }
  return uVar2;
}

// ============================================================================
// RVA 0x291e0 | 5 bytes | thunk_FUN_1800291f0 (Ghidra: thunk_FUN_1800291f0)
// ============================================================================
uint thunk_FUN_1800291f0(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = FUN_180029a60();
  uVar4 = uVar1 >> 3 & 0x10;
  uVar2 = uVar4 | 8;
  if ((uVar1 >> 9 & 1) == 0) {
    uVar2 = uVar4;
  }
  uVar4 = uVar2 | 4;
  if ((uVar1 >> 10 & 1) == 0) {
    uVar4 = uVar2;
  }
  uVar2 = uVar4 | 2;
  if ((uVar1 >> 0xb & 1) == 0) {
    uVar2 = uVar4;
  }
  uVar4 = uVar2 | 1;
  if ((uVar1 >> 0xc & 1) == 0) {
    uVar4 = uVar2;
  }
  uVar2 = uVar4 | 0x80000;
  if ((uVar1 >> 8 & 1) == 0) {
    uVar2 = uVar4;
  }
  uVar4 = uVar1 & 0x6000;
  if (uVar4 != 0) {
    if (uVar4 == 0x2000) {
      uVar2 = uVar2 | 0x100;
    }
    else if (uVar4 == 0x4000) {
      uVar2 = uVar2 | 0x200;
    }
    else if (uVar4 == 0x6000) {
      uVar2 = uVar2 | 0x300;
    }
  }
  uVar1 = uVar1 & 0x8040;
  if (uVar1 == 0x40) {
    uVar2 = uVar2 | 0x2000000;
  }
  else if (uVar1 == 0x8000) {
    uVar2 = uVar2 | 0x3000000;
  }
  else if (uVar1 == 0x8040) {
    uVar2 = uVar2 | 0x1000000;
  }
  uVar1 = ~(param_2 & 0x308031f) & uVar2 | param_1 & param_2 & 0x308031f;
  if (uVar1 != uVar2) {
    uVar4 = (uVar1 & 0x10) << 3;
    uVar2 = uVar4 | 0x200;
    if ((uVar1 & 8) == 0) {
      uVar2 = uVar4;
    }
    uVar4 = uVar2 | 0x400;
    if ((uVar1 & 4) == 0) {
      uVar4 = uVar2;
    }
    uVar2 = uVar4 | 0x800;
    if ((uVar1 & 2) == 0) {
      uVar2 = uVar4;
    }
    uVar4 = uVar2 | 0x1000;
    if ((uVar1 & 1) == 0) {
      uVar4 = uVar2;
    }
    uVar3 = uVar4 | 0x100;
    if ((uVar1 >> 0x13 & 1) == 0) {
      uVar3 = uVar4;
    }
    uVar2 = uVar1 & 0x300;
    if (uVar2 != 0) {
      if (uVar2 == 0x100) {
        uVar3 = uVar3 | 0x2000;
      }
      else if (uVar2 == 0x200) {
        uVar3 = uVar3 | 0x4000;
      }
      else if (uVar2 == 0x300) {
        uVar3 = uVar3 | 0x6000;
      }
    }
    uVar1 = uVar1 & 0x3000000;
    if (uVar1 == 0x1000000) {
      uVar3 = uVar3 | 0x8040;
    }
    else if (uVar1 == 0x2000000) {
      uVar3 = uVar3 | 0x40;
    }
    else if (uVar1 == 0x3000000) {
      uVar3 = uVar3 | 0x8000;
    }
    if ((DAT_18003fab0 == '\0') || ((uVar3 & 0x40) == 0)) {
      uVar3 = uVar3 & 0xffffffbf;
      FUN_180029a70(uVar3);
    }
    else {
      FUN_180029a70(uVar3);
    }
    uVar1 = uVar3 >> 3 & 0x10;
    uVar2 = uVar1 | 8;
    if ((uVar3 >> 9 & 1) == 0) {
      uVar2 = uVar1;
    }
    uVar1 = uVar2 | 4;
    if ((uVar3 >> 10 & 1) == 0) {
      uVar1 = uVar2;
    }
    uVar2 = uVar1 | 2;
    if ((uVar3 >> 0xb & 1) == 0) {
      uVar2 = uVar1;
    }
    uVar1 = uVar2 | 1;
    if ((uVar3 >> 0xc & 1) == 0) {
      uVar1 = uVar2;
    }
    uVar2 = uVar1 | 0x80000;
    if ((uVar3 >> 8 & 1) == 0) {
      uVar2 = uVar1;
    }
    uVar1 = uVar3 & 0x6000;
    if (uVar1 != 0) {
      if (uVar1 == 0x2000) {
        uVar2 = uVar2 | 0x100;
      }
      else if (uVar1 == 0x4000) {
        uVar2 = uVar2 | 0x200;
      }
      else if (uVar1 == 0x6000) {
        uVar2 = uVar2 | 0x300;
      }
    }
    uVar3 = uVar3 & 0x8040;
    if (uVar3 == 0x40) {
      uVar2 = uVar2 | 0x2000000;
    }
    else {
      if (uVar3 == 0x8000) {
        return uVar2 | 0x3000000;
      }
      if (uVar3 == 0x8040) {
        return uVar2 | 0x1000000;
      }
    }
  }
  return uVar2;
}

// ============================================================================
// RVA 0x291f0 | 634 bytes | FUN_1800291f0 (Ghidra: FUN_1800291f0)
// ============================================================================
uint FUN_1800291f0(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = FUN_180029a60();
  uVar4 = uVar1 >> 3 & 0x10;
  uVar2 = uVar4 | 8;
  if ((uVar1 >> 9 & 1) == 0) {
    uVar2 = uVar4;
  }
  uVar4 = uVar2 | 4;
  if ((uVar1 >> 10 & 1) == 0) {
    uVar4 = uVar2;
  }
  uVar2 = uVar4 | 2;
  if ((uVar1 >> 0xb & 1) == 0) {
    uVar2 = uVar4;
  }
  uVar4 = uVar2 | 1;
  if ((uVar1 >> 0xc & 1) == 0) {
    uVar4 = uVar2;
  }
  uVar2 = uVar4 | 0x80000;
  if ((uVar1 >> 8 & 1) == 0) {
    uVar2 = uVar4;
  }
  uVar4 = uVar1 & 0x6000;
  if (uVar4 != 0) {
    if (uVar4 == 0x2000) {
      uVar2 = uVar2 | 0x100;
    }
    else if (uVar4 == 0x4000) {
      uVar2 = uVar2 | 0x200;
    }
    else if (uVar4 == 0x6000) {
      uVar2 = uVar2 | 0x300;
    }
  }
  uVar1 = uVar1 & 0x8040;
  if (uVar1 == 0x40) {
    uVar2 = uVar2 | 0x2000000;
  }
  else if (uVar1 == 0x8000) {
    uVar2 = uVar2 | 0x3000000;
  }
  else if (uVar1 == 0x8040) {
    uVar2 = uVar2 | 0x1000000;
  }
  uVar1 = ~(param_2 & 0x308031f) & uVar2 | param_1 & param_2 & 0x308031f;
  if (uVar1 != uVar2) {
    uVar4 = (uVar1 & 0x10) << 3;
    uVar2 = uVar4 | 0x200;
    if ((uVar1 & 8) == 0) {
      uVar2 = uVar4;
    }
    uVar4 = uVar2 | 0x400;
    if ((uVar1 & 4) == 0) {
      uVar4 = uVar2;
    }
    uVar2 = uVar4 | 0x800;
    if ((uVar1 & 2) == 0) {
      uVar2 = uVar4;
    }
    uVar4 = uVar2 | 0x1000;
    if ((uVar1 & 1) == 0) {
      uVar4 = uVar2;
    }
    uVar3 = uVar4 | 0x100;
    if ((uVar1 >> 0x13 & 1) == 0) {
      uVar3 = uVar4;
    }
    uVar2 = uVar1 & 0x300;
    if (uVar2 != 0) {
      if (uVar2 == 0x100) {
        uVar3 = uVar3 | 0x2000;
      }
      else if (uVar2 == 0x200) {
        uVar3 = uVar3 | 0x4000;
      }
      else if (uVar2 == 0x300) {
        uVar3 = uVar3 | 0x6000;
      }
    }
    uVar1 = uVar1 & 0x3000000;
    if (uVar1 == 0x1000000) {
      uVar3 = uVar3 | 0x8040;
    }
    else if (uVar1 == 0x2000000) {
      uVar3 = uVar3 | 0x40;
    }
    else if (uVar1 == 0x3000000) {
      uVar3 = uVar3 | 0x8000;
    }
    if ((DAT_18003fab0 == '\0') || ((uVar3 & 0x40) == 0)) {
      uVar3 = uVar3 & 0xffffffbf;
      FUN_180029a70(uVar3);
    }
    else {
      FUN_180029a70(uVar3);
    }
    uVar1 = uVar3 >> 3 & 0x10;
    uVar2 = uVar1 | 8;
    if ((uVar3 >> 9 & 1) == 0) {
      uVar2 = uVar1;
    }
    uVar1 = uVar2 | 4;
    if ((uVar3 >> 10 & 1) == 0) {
      uVar1 = uVar2;
    }
    uVar2 = uVar1 | 2;
    if ((uVar3 >> 0xb & 1) == 0) {
      uVar2 = uVar1;
    }
    uVar1 = uVar2 | 1;
    if ((uVar3 >> 0xc & 1) == 0) {
      uVar1 = uVar2;
    }
    uVar2 = uVar1 | 0x80000;
    if ((uVar3 >> 8 & 1) == 0) {
      uVar2 = uVar1;
    }
    uVar1 = uVar3 & 0x6000;
    if (uVar1 != 0) {
      if (uVar1 == 0x2000) {
        uVar2 = uVar2 | 0x100;
      }
      else if (uVar1 == 0x4000) {
        uVar2 = uVar2 | 0x200;
      }
      else if (uVar1 == 0x6000) {
        uVar2 = uVar2 | 0x300;
      }
    }
    uVar3 = uVar3 & 0x8040;
    if (uVar3 == 0x40) {
      uVar2 = uVar2 | 0x2000000;
    }
    else {
      if (uVar3 == 0x8000) {
        return uVar2 | 0x3000000;
      }
      if (uVar3 == 0x8040) {
        return uVar2 | 0x1000000;
      }
    }
  }
  return uVar2;
}

// ============================================================================
// RVA 0x29490 | 257 bytes | FUN_180029490 (Ghidra: FUN_180029490)
// ============================================================================
uint FUN_180029490(uint param_1,ulonglong *param_2)

{
  uint uVar1;
  undefined4 extraout_var;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  uVar2 = param_1 & 0x1f;
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_180029a60();
    *param_2 = CONCAT44(extraout_var,uVar1);
    if (((param_1 & 8) == 0) || (-1 < (char)uVar1)) {
      if (((param_1 & 4) == 0) || ((uVar1 & 0x200) == 0)) {
        if (((param_1 & 1) == 0) || ((uVar1 & 0x400) == 0)) {
          if (((param_1 & 2) != 0) && ((uVar1 & 0x800) != 0)) {
            uVar2 = param_1 & 0x1d;
            uVar3 = (ulonglong)(param_1 & 0x10);
          }
        }
        else {
          uVar3 = 8;
          uVar2 = param_1 & 0x1e;
        }
      }
      else {
        uVar3 = 4;
        uVar2 = param_1 & 0x1b;
      }
    }
    else {
      uVar3 = 1;
      uVar2 = param_1 & 0x17;
    }
    if (((param_1 & 0x10) != 0) && ((uVar1 & 0x1000) != 0)) {
      uVar3 = uVar3 | 0x20;
      uVar2 = uVar2 & 0xffffffef;
    }
    if (uVar2 != 0) {
      FUN_1800299e0(0x1f80,0xffc0);
    }
    if ((uVar3 != 0) && ((uVar3 & ~CONCAT44(extraout_var,uVar1)) != 0)) {
      if (uVar2 == 0) {
        FUN_180029a70(uVar1 | (uint)uVar3);
      }
      else {
        FUN_180029a80((uint)uVar3);
      }
    }
  }
  return uVar2;
}

// ============================================================================
// RVA 0x295a0 | 307 bytes | FUN_1800295a0 (Ghidra: FUN_1800295a0)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1800295a0(undefined8 param_1,int param_2,undefined8 param_3,int param_4,uint param_5,
             undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStackY_128 [32];
  undefined8 local_f8;
  ulonglong local_f0;
  int local_e8 [2];
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  uint local_b8 [12];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_18003f0c0 ^ (ulonglong)auStackY_128;
  local_f0 = 0;
  local_f8 = param_3;
  uVar1 = FUN_180029490(param_5,&local_f0);
  uVar3 = param_8;
  if (uVar1 != 0) {
    local_b8[0] = 0;
    local_b8[1] = 0;
    local_b8[2] = 0;
    local_b8[3] = 0;
    local_b8[4] = 0;
    local_b8[5] = 0;
    local_b8[6] = 0;
    local_b8[7] = 0;
    local_b8[8] = 0;
    local_b8[9] = 0;
    local_b8[10] = 0;
    local_b8[0xb] = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    if (param_9 == 2) {
      local_88 = param_8;
      local_78 = 3;
    }
    FUN_180029ab0(local_b8,&local_f0,(ulonglong)param_5,param_2,(uint *)&param_7,(uint *)&local_f8);
  }
  uVar2 = FUN_180023e50();
  if (((char)uVar2 == '\0') || (param_4 == 0)) {
    FUN_180029df0(param_4);
    uVar4 = (undefined4)local_f8;
    uVar5 = (undefined4)((ulonglong)local_f8 >> 0x20);
  }
  else {
    local_d8 = param_7;
    local_c8 = local_f8;
    local_e8[1] = 0;
    local_d0 = uVar3;
    local_e8[0] = param_4;
    local_e0 = param_1;
    uVar3 = FUN_180023e80(local_e8);
    if ((int)uVar3 == 0) {
      FUN_180029df0(param_4);
    }
    uVar4 = (undefined4)local_c8;
    uVar5 = (undefined4)((ulonglong)local_c8 >> 0x20);
  }
  return CONCAT44(uVar5,uVar4);
}

// ============================================================================
// RVA 0x296e0 | 19 bytes | FUN_1800296e0 (Ghidra: FUN_1800296e0)
// ============================================================================
ulonglong FUN_1800296e0(ulonglong param_1)

{
  return param_1 | 0x8000000000000;
}

// ============================================================================
// RVA 0x29710 | 178 bytes | FUN_180029710 (Ghidra: FUN_180029710)
// ============================================================================
/* WARNING: Removing unreachable block (ram,0x000180029790) */
/* WARNING: Removing unreachable block (ram,0x000180029782) */
/* WARNING: Removing unreachable block (ram,0x000180029727) */

undefined8 FUN_180029710(void)

{
  longlong lVar1;
  int *piVar2;
  undefined8 uVar3;
  byte in_XCR0;
  
  DAT_1800413e0 = 0;
  DAT_1800413e4 = 0;
  lVar1 = cpuid_Version_info(1);
  if ((*(uint *)(lVar1 + 0xc) & 0x18001000) == 0x18001000) {
    uVar3 = xinuse(0);
    if ((in_XCR0 & (byte)uVar3 & 6) == 6) {
      DAT_1800413e0 = 1;
      DAT_1800413e4 = 1;
    }
    else {
      DAT_1800413e0 = 0;
    }
  }
  if ((DAT_1800413e0 != 0) && (piVar2 = (int *)cpuid_basic_info(0), 6 < *piVar2)) {
    lVar1 = cpuid_Extended_Feature_Enumeration_info(7);
    if ((*(uint *)(lVar1 + 4) & 0x20) != 0) {
      DAT_1800413e4 = 3;
      DAT_1800413e0 = 3;
      return 0;
    }
  }
  return 0;
}

// ============================================================================
// RVA 0x297d0 | 32 bytes | FUN_1800297d0 (Ghidra: FUN_1800297d0)
// ============================================================================
void FUN_1800297d0(undefined8 param_1,undefined8 param_2,int param_3)

{
  FUN_1800297f0(param_1,param_2,param_3,0x1b,"log10");
  return;
}

// ============================================================================
// RVA 0x297f0 | 153 bytes | FUN_1800297f0 (Ghidra: FUN_1800297f0)
// ============================================================================
undefined8
FUN_1800297f0(undefined8 param_1,undefined8 param_2,int param_3,int param_4,undefined8 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 in_stack_ffffffffffffffc4;
  
  if (param_3 == 1) {
    iVar1 = 2;
    uVar3 = 0x22;
    uVar2 = 4;
  }
  else {
    if (param_3 != 2) {
      return param_2;
    }
    uVar3 = 0x21;
    uVar2 = 8;
    iVar1 = 1;
  }
  FUN_1800295a0(param_5,param_4,param_2,iVar1,uVar2,CONCAT44(in_stack_ffffffffffffffc4,uVar3),
                param_1,0,1);
  return param_2;
}

// ============================================================================
// RVA 0x2988c | 82 bytes | __dcrt_lowio_ensure_console_output_initialized (Ghidra: __dcrt_lowio_ensure_console_output_initialized)
// ============================================================================
/* Library Function - Single Match
    __dcrt_lowio_ensure_console_output_initialized
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

bool __dcrt_lowio_ensure_console_output_initialized(void)

{
  if (DAT_18003fac0 == (HANDLE)0xfffffffffffffffe) {
    DAT_18003fac0 = CreateFileW(L"CONOUT$",0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  }
  return DAT_18003fac0 != (HANDLE)0xffffffffffffffff;
}

// ============================================================================
// RVA 0x298e0 | 28 bytes | FUN_1800298e0 (Ghidra: FUN_1800298e0)
// ============================================================================
void FUN_1800298e0(void)

{
  if (DAT_18003fac0 < (HANDLE)0xfffffffffffffffe) {
    CloseHandle(DAT_18003fac0);
  }
  return;
}

// ============================================================================
// RVA 0x298fc | 190 bytes | __dcrt_write_console (Ghidra: __dcrt_write_console)
// ============================================================================
/* Library Function - Single Match
    __dcrt_write_console
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

BOOL __dcrt_write_console(void *param_1,DWORD param_2,LPDWORD param_3)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = WriteConsoleW(DAT_18003fac0,param_1,param_2,param_3,(LPVOID)0x0);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    if (DVar2 == 6) {
      if (DAT_18003fac0 < (HANDLE)0xfffffffffffffffe) {
        CloseHandle(DAT_18003fac0);
      }
      DAT_18003fac0 =
           CreateFileW(L"CONOUT$",0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
      BVar1 = WriteConsoleW(DAT_18003fac0,param_1,param_2,param_3,(LPVOID)0x0);
    }
  }
  return BVar1;
}

// ============================================================================
// RVA 0x299c0 | 29 bytes | FUN_1800299c0 (Ghidra: FUN_1800299c0)
// ============================================================================
uint FUN_1800299c0(void)

{
  uint uVar1;
  
  uVar1 = MXCSR;
  MXCSR = MXCSR & 0xffffffc0;
  return uVar1 & 0x3f;
}

// ============================================================================
// RVA 0x299e0 | 90 bytes | FUN_1800299e0 (Ghidra: FUN_1800299e0)
// ============================================================================
uint FUN_1800299e0(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = MXCSR;
  MXCSR = (~param_2 | 0xffff807f) & MXCSR | param_1 & param_2;
  if ((DAT_18003fac8 == '\0') || ((MXCSR & 0x40) == 0)) {
    MXCSR = MXCSR & 0xffffffbf;
    return uVar1;
  }
  return uVar1;
}

// ============================================================================
// RVA 0x29a60 | 10 bytes | FUN_180029a60 (Ghidra: FUN_180029a60)
// ============================================================================
undefined4 FUN_180029a60(void)

{
  return MXCSR;
}

// ============================================================================
// RVA 0x29a70 | 10 bytes | FUN_180029a70 (Ghidra: FUN_180029a70)
// ============================================================================
void FUN_180029a70(undefined4 param_1)

{
  MXCSR = param_1;
  return;
}

// ============================================================================
// RVA 0x29a80 | 29 bytes | FUN_180029a80 (Ghidra: FUN_180029a80)
// ============================================================================
void FUN_180029a80(uint param_1)

{
  if ((param_1 & 0x3f) != 0) {
    MXCSR = MXCSR | param_1 & 0x3f;
  }
  return;
}

// ============================================================================
// RVA 0x29aa0 | 13 bytes | FUN_180029aa0 (Ghidra: FUN_180029aa0)
// ============================================================================
uint FUN_180029aa0(void)

{
  return MXCSR & 0x3f;
}

