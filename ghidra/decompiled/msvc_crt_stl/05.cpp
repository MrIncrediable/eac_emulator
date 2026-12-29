// msvc_crt_stl — part 5 of 15
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x17720 | 56 bytes | FUN_180017720 (Ghidra: FUN_180017720)
// ============================================================================
void FUN_180017720(longlong param_1)

{
  code *pcVar1;
  
  if ((code *)PTR__guard_check_icall_18002c3d0 != _guard_check_icall) {
    if ((*(ulonglong *)(param_1 + 0x98) < *(ulonglong *)((longlong)Self + 0x10)) ||
       (*(ulonglong *)((longlong)Self + 8) < *(ulonglong *)(param_1 + 0x98))) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(0xd);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}

// ============================================================================
// RVA 0x177a0 | 64 bytes | _CallSettingFrame (Ghidra: _CallSettingFrame)
// ============================================================================
/* Library Function - Single Match
    _CallSettingFrame
   
   Library: Visual Studio */

void _CallSettingFrame(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_1800176e0();
  (*pcVar1)();
  FUN_180017710();
  FUN_1800176e0();
  return;
}

// ============================================================================
// RVA 0x177e0 | 42 bytes | FUN_1800177e0 (Ghidra: FUN_1800177e0)
// ============================================================================
void FUN_1800177e0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_1800176e0();
  (*pcVar1)();
  FUN_180017710();
  return;
}

// ============================================================================
// RVA 0x17810 | 38 bytes | FUN_180017810 (Ghidra: FUN_180017810)
// ============================================================================
void FUN_180017810(void)

{
  FUN_1800176e0();
  return;
}

// ============================================================================
// RVA 0x17840 | 71 bytes | _CallSettingFrameEncoded (Ghidra: _CallSettingFrameEncoded)
// ============================================================================
/* Library Function - Single Match
    _CallSettingFrameEncoded
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void _CallSettingFrameEncoded(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_1800176e0();
  (*pcVar1)(param_3);
  FUN_180017710();
  FUN_1800176e0();
  return;
}

// ============================================================================
// RVA 0x17890 | 385 bytes | FUN_180017890 (Ghidra: FUN_180017890)
// ============================================================================
ulonglong FUN_180017890(undefined1 (*param_1) [32],ulonglong param_2)

{
  undefined1 auVar1 [32];
  undefined1 (*pauVar2) [32];
  ulonglong uVar3;
  undefined1 (*pauVar4) [32];
  ulonglong uVar5;
  undefined1 auVar6 [16];
  
  if (4 < DAT_18003f070) {
    uVar3 = (ulonglong)((uint)param_1 & 0x1f);
    uVar5 = 0;
    if (uVar3 != 0) {
      uVar5 = 0x20 - uVar3;
    }
    if (param_2 < uVar5) {
      uVar5 = param_2;
    }
    for (pauVar2 = param_1;
        (pauVar2 != (undefined1 (*) [32])(*param_1 + uVar5) && ((*pauVar2)[0] != '\0'));
        pauVar2 = (undefined1 (*) [32])(*pauVar2 + 1)) {
    }
    uVar3 = (longlong)pauVar2 - (longlong)param_1;
    if (uVar3 == uVar5) {
      pauVar4 = (undefined1 (*) [32])
                ((longlong)pauVar2 +
                ((param_2 - uVar5) - (ulonglong)((uint)(param_2 - uVar5) & 0x1f)));
      while ((pauVar2 != pauVar4 &&
             (auVar1 = vpcmpeqb_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),*pauVar2),
             (((((((((((((((((((((((((((((((SUB321(auVar1 >> 7,0) & 1) == 0 &&
                                          (SUB321(auVar1 >> 0xf,0) & 1) == 0) &&
                                         (SUB321(auVar1 >> 0x17,0) & 1) == 0) &&
                                        (SUB321(auVar1 >> 0x1f,0) & 1) == 0) &&
                                       (SUB321(auVar1 >> 0x27,0) & 1) == 0) &&
                                      (SUB321(auVar1 >> 0x2f,0) & 1) == 0) &&
                                     (SUB321(auVar1 >> 0x37,0) & 1) == 0) &&
                                    (SUB321(auVar1 >> 0x3f,0) & 1) == 0) &&
                                   (SUB321(auVar1 >> 0x47,0) & 1) == 0) &&
                                  (SUB321(auVar1 >> 0x4f,0) & 1) == 0) &&
                                 (SUB321(auVar1 >> 0x57,0) & 1) == 0) &&
                                (SUB321(auVar1 >> 0x5f,0) & 1) == 0) &&
                               (SUB321(auVar1 >> 0x67,0) & 1) == 0) &&
                              (SUB321(auVar1 >> 0x6f,0) & 1) == 0) &&
                             (SUB321(auVar1 >> 0x77,0) & 1) == 0) &&
                            SUB321(auVar1 >> 0x7f,0) == '\0') && (SUB321(auVar1 >> 0x87,0) & 1) == 0
                           ) && (SUB321(auVar1 >> 0x8f,0) & 1) == 0) &&
                         (SUB321(auVar1 >> 0x97,0) & 1) == 0) && (SUB321(auVar1 >> 0x9f,0) & 1) == 0
                        ) && (SUB321(auVar1 >> 0xa7,0) & 1) == 0) &&
                      (SUB321(auVar1 >> 0xaf,0) & 1) == 0) && (SUB321(auVar1 >> 0xb7,0) & 1) == 0)
                    && SUB321(auVar1 >> 0xbf,0) == '\0') && (SUB321(auVar1 >> 199,0) & 1) == 0) &&
                  (SUB321(auVar1 >> 0xcf,0) & 1) == 0) && (SUB321(auVar1 >> 0xd7,0) & 1) == 0) &&
                (SUB321(auVar1 >> 0xdf,0) & 1) == 0) && (SUB321(auVar1 >> 0xe7,0) & 1) == 0) &&
              (SUB321(auVar1 >> 0xef,0) & 1) == 0) && (SUB321(auVar1 >> 0xf7,0) & 1) == 0) &&
             -1 < auVar1[0x1f]))) {
        pauVar2 = pauVar2 + 1;
      }
      for (; (pauVar2 != (undefined1 (*) [32])(*param_1 + param_2) && ((*pauVar2)[0] != '\0'));
          pauVar2 = (undefined1 (*) [32])(*pauVar2 + 1)) {
      }
      uVar3 = (longlong)pauVar2 - (longlong)param_1;
    }
    return uVar3;
  }
  pauVar2 = param_1;
  if (DAT_18003f070 < 1) {
    for (; (pauVar2 != (undefined1 (*) [32])(*param_1 + param_2) && ((*pauVar2)[0] != '\0'));
        pauVar2 = (undefined1 (*) [32])(*pauVar2 + 1)) {
    }
  }
  else {
    uVar3 = (ulonglong)((uint)param_1 & 0xf);
    uVar5 = 0;
    if (uVar3 != 0) {
      uVar5 = 0x10 - uVar3;
    }
    if (param_2 < uVar5) {
      uVar5 = param_2;
    }
    for (; (pauVar2 != (undefined1 (*) [32])(*param_1 + uVar5) && ((*pauVar2)[0] != '\0'));
        pauVar2 = (undefined1 (*) [32])(*pauVar2 + 1)) {
    }
    if ((longlong)pauVar2 - (longlong)param_1 != uVar5) {
      return (longlong)pauVar2 - (longlong)param_1;
    }
    pauVar4 = (undefined1 (*) [32])
              ((longlong)pauVar2 + ((param_2 - uVar5) - (ulonglong)((uint)(param_2 - uVar5) & 0xf)))
    ;
    while ((pauVar2 != pauVar4 &&
           (auVar6[0] = -((*pauVar2)[0] == '\0'), auVar6[1] = -((*pauVar2)[1] == '\0'),
           auVar6[2] = -((*pauVar2)[2] == '\0'), auVar6[3] = -((*pauVar2)[3] == '\0'),
           auVar6[4] = -((*pauVar2)[4] == '\0'), auVar6[5] = -((*pauVar2)[5] == '\0'),
           auVar6[6] = -((*pauVar2)[6] == '\0'), auVar6[7] = -((*pauVar2)[7] == '\0'),
           auVar6[8] = -((*pauVar2)[8] == '\0'), auVar6[9] = -((*pauVar2)[9] == '\0'),
           auVar6[10] = -((*pauVar2)[10] == '\0'), auVar6[0xb] = -((*pauVar2)[0xb] == '\0'),
           auVar6[0xc] = -((*pauVar2)[0xc] == '\0'), auVar6[0xd] = -((*pauVar2)[0xd] == '\0'),
           auVar6[0xe] = -((*pauVar2)[0xe] == '\0'), auVar6[0xf] = -((*pauVar2)[0xf] == '\0'),
           (((((((((((((((SUB161(auVar6 >> 7,0) & 1) == 0 && (SUB161(auVar6 >> 0xf,0) & 1) == 0) &&
                       (SUB161(auVar6 >> 0x17,0) & 1) == 0) && (SUB161(auVar6 >> 0x1f,0) & 1) == 0)
                     && (SUB161(auVar6 >> 0x27,0) & 1) == 0) && (SUB161(auVar6 >> 0x2f,0) & 1) == 0)
                   && (SUB161(auVar6 >> 0x37,0) & 1) == 0) && (SUB161(auVar6 >> 0x3f,0) & 1) == 0)
                 && (SUB161(auVar6 >> 0x47,0) & 1) == 0) && (SUB161(auVar6 >> 0x4f,0) & 1) == 0) &&
               (SUB161(auVar6 >> 0x57,0) & 1) == 0) && (SUB161(auVar6 >> 0x5f,0) & 1) == 0) &&
             (SUB161(auVar6 >> 0x67,0) & 1) == 0) && (SUB161(auVar6 >> 0x6f,0) & 1) == 0) &&
           (SUB161(auVar6 >> 0x77,0) & 1) == 0) && -1 < auVar6[0xf]))) {
      pauVar2 = (undefined1 (*) [32])(*pauVar2 + 0x10);
    }
    if (pauVar2 != (undefined1 (*) [32])(*param_1 + param_2)) {
      while ((*pauVar2)[0] != '\0') {
        pauVar2 = (undefined1 (*) [32])(*pauVar2 + 1);
        if (pauVar2 == (undefined1 (*) [32])(*param_1 + param_2)) {
          return (longlong)pauVar2 - (longlong)param_1;
        }
      }
    }
  }
  return (longlong)pauVar2 - (longlong)param_1;
}

// ============================================================================
// RVA 0x17a20 | 328 bytes | FUN_180017a20 (Ghidra: FUN_180017a20)
// ============================================================================
ulonglong FUN_180017a20(undefined1 (*param_1) [32])

{
  undefined1 auVar1 [32];
  undefined1 (*pauVar2) [32];
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  
  if (DAT_18003f070 < 5) {
    pauVar2 = param_1;
    if (DAT_18003f070 < 1) {
      for (; *(short *)*pauVar2 != 0; pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2)) {
      }
    }
    else if (((ulonglong)param_1 & 1) == 0) {
      uVar3 = (ulonglong)((uint)param_1 & 0xf);
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = 0x10 - uVar3;
      }
      for (; (pauVar2 != (undefined1 (*) [32])(*param_1 + (uVar4 >> 1) * 2) &&
             (*(short *)*pauVar2 != 0)); pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2)) {
      }
      uVar3 = (longlong)pauVar2 - (longlong)param_1 >> 1;
      if (uVar3 != uVar4 >> 1) {
        return uVar3;
      }
      pauVar2 = (undefined1 (*) [32])(*param_1 + uVar3 * 2);
      while( true ) {
        auVar5._0_2_ = -(ushort)(*(short *)*pauVar2 == 0);
        auVar5._2_2_ = -(ushort)(*(short *)(*pauVar2 + 2) == 0);
        auVar5._4_2_ = -(ushort)(*(short *)(*pauVar2 + 4) == 0);
        auVar5._6_2_ = -(ushort)(*(short *)(*pauVar2 + 6) == 0);
        auVar5._8_2_ = -(ushort)(*(short *)(*pauVar2 + 8) == 0);
        auVar5._10_2_ = -(ushort)(*(short *)(*pauVar2 + 10) == 0);
        auVar5._12_2_ = -(ushort)(*(short *)(*pauVar2 + 0xc) == 0);
        auVar5._14_2_ = -(ushort)(*(short *)(*pauVar2 + 0xe) == 0);
        if ((((((((((((((((SUB161(auVar5 >> 7,0) & 1) != 0 || (SUB161(auVar5 >> 0xf,0) & 1) != 0) ||
                        (SUB161(auVar5 >> 0x17,0) & 1) != 0) || (SUB161(auVar5 >> 0x1f,0) & 1) != 0)
                      || (SUB161(auVar5 >> 0x27,0) & 1) != 0) || (SUB161(auVar5 >> 0x2f,0) & 1) != 0
                     ) || (SUB161(auVar5 >> 0x37,0) & 1) != 0) ||
                   (SUB161(auVar5 >> 0x3f,0) & 1) != 0) || (SUB161(auVar5 >> 0x47,0) & 1) != 0) ||
                 (SUB161(auVar5 >> 0x4f,0) & 1) != 0) || (SUB161(auVar5 >> 0x57,0) & 1) != 0) ||
               (SUB161(auVar5 >> 0x5f,0) & 1) != 0) || (SUB161(auVar5 >> 0x67,0) & 1) != 0) ||
             (SUB161(auVar5 >> 0x6f,0) & 1) != 0) || (auVar5._14_2_ >> 7 & 1) != 0) ||
            (auVar5._14_2_ & 0x8000) != 0) break;
        pauVar2 = (undefined1 (*) [32])(*pauVar2 + 0x10);
      }
      for (; *(short *)*pauVar2 != 0; pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2)) {
      }
    }
    else {
      for (; *(short *)*pauVar2 != 0; pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2)) {
      }
    }
    return (longlong)pauVar2 - (longlong)param_1 >> 1;
  }
  pauVar2 = param_1;
  if (((ulonglong)param_1 & 1) == 0) {
    uVar3 = (ulonglong)((uint)param_1 & 0x1f);
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = 0x20 - uVar3;
    }
    for (; (pauVar2 != (undefined1 (*) [32])(*param_1 + (uVar4 >> 1) * 2) &&
           (*(short *)*pauVar2 != 0)); pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2)) {
    }
    uVar3 = (longlong)pauVar2 - (longlong)param_1 >> 1;
    if (uVar3 != uVar4 >> 1) {
      return uVar3;
    }
    pauVar2 = (undefined1 (*) [32])(*param_1 + uVar3 * 2);
    while (auVar1 = vpcmpeqw_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),*pauVar2),
          (((((((((((((((((((((((((((((((SUB321(auVar1 >> 7,0) & 1) == 0 &&
                                       (SUB321(auVar1 >> 0xf,0) & 1) == 0) &&
                                      (SUB321(auVar1 >> 0x17,0) & 1) == 0) &&
                                     (SUB321(auVar1 >> 0x1f,0) & 1) == 0) &&
                                    (SUB321(auVar1 >> 0x27,0) & 1) == 0) &&
                                   (SUB321(auVar1 >> 0x2f,0) & 1) == 0) &&
                                  (SUB321(auVar1 >> 0x37,0) & 1) == 0) &&
                                 (SUB321(auVar1 >> 0x3f,0) & 1) == 0) &&
                                (SUB321(auVar1 >> 0x47,0) & 1) == 0) &&
                               (SUB321(auVar1 >> 0x4f,0) & 1) == 0) &&
                              (SUB321(auVar1 >> 0x57,0) & 1) == 0) &&
                             (SUB321(auVar1 >> 0x5f,0) & 1) == 0) &&
                            (SUB321(auVar1 >> 0x67,0) & 1) == 0) &&
                           (SUB321(auVar1 >> 0x6f,0) & 1) == 0) &&
                          (SUB321(auVar1 >> 0x77,0) & 1) == 0) && SUB321(auVar1 >> 0x7f,0) == '\0')
                        && (SUB321(auVar1 >> 0x87,0) & 1) == 0) &&
                       (SUB321(auVar1 >> 0x8f,0) & 1) == 0) && (SUB321(auVar1 >> 0x97,0) & 1) == 0)
                     && (SUB321(auVar1 >> 0x9f,0) & 1) == 0) && (SUB321(auVar1 >> 0xa7,0) & 1) == 0)
                   && (SUB321(auVar1 >> 0xaf,0) & 1) == 0) && (SUB321(auVar1 >> 0xb7,0) & 1) == 0)
                 && SUB321(auVar1 >> 0xbf,0) == '\0') && (SUB321(auVar1 >> 199,0) & 1) == 0) &&
               (SUB321(auVar1 >> 0xcf,0) & 1) == 0) && (SUB321(auVar1 >> 0xd7,0) & 1) == 0) &&
             (SUB321(auVar1 >> 0xdf,0) & 1) == 0) && (SUB321(auVar1 >> 0xe7,0) & 1) == 0) &&
           (SUB321(auVar1 >> 0xef,0) & 1) == 0) && (SUB321(auVar1 >> 0xf7,0) & 1) == 0) &&
          -1 < auVar1[0x1f]) {
      pauVar2 = pauVar2 + 1;
    }
    for (; *(short *)*pauVar2 != 0; pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2)) {
    }
  }
  else {
    for (; *(short *)*pauVar2 != 0; pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2)) {
    }
  }
  return (longlong)pauVar2 - (longlong)param_1 >> 1;
}

// ============================================================================
// RVA 0x17b70 | 518 bytes | FUN_180017b70 (Ghidra: FUN_180017b70)
// ============================================================================
ulonglong FUN_180017b70(undefined1 (*param_1) [32],ulonglong param_2)

{
  undefined1 auVar1 [32];
  undefined1 (*pauVar2) [32];
  ulonglong uVar3;
  ulonglong uVar4;
  short *psVar5;
  undefined1 auVar6 [16];
  
  if (4 < DAT_18003f070) {
    if (((ulonglong)param_1 & 1) == 0) {
      uVar3 = (ulonglong)((uint)param_1 & 0x1f);
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = 0x20 - uVar3;
      }
      uVar3 = uVar4 >> 1;
      if (param_2 < uVar4 >> 1) {
        uVar3 = param_2;
      }
      for (pauVar2 = param_1;
          (pauVar2 != (undefined1 (*) [32])(*param_1 + uVar3 * 2) && (*(short *)*pauVar2 != 0));
          pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2)) {
      }
      uVar4 = (longlong)pauVar2 - (longlong)param_1 >> 1;
      if (uVar4 != uVar3) {
        return uVar4;
      }
      pauVar2 = (undefined1 (*) [32])(*param_1 + uVar4 * 2);
      while ((pauVar2 !=
              (undefined1 (*) [32])
              ((longlong)param_1 +
              (((param_2 - uVar3) - (ulonglong)((uint)(param_2 - uVar3) & 0x1f)) + uVar4) * 2) &&
             (auVar1 = vpcmpeqw_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),*pauVar2),
             (((((((((((((((((((((((((((((((SUB321(auVar1 >> 7,0) & 1) == 0 &&
                                          (SUB321(auVar1 >> 0xf,0) & 1) == 0) &&
                                         (SUB321(auVar1 >> 0x17,0) & 1) == 0) &&
                                        (SUB321(auVar1 >> 0x1f,0) & 1) == 0) &&
                                       (SUB321(auVar1 >> 0x27,0) & 1) == 0) &&
                                      (SUB321(auVar1 >> 0x2f,0) & 1) == 0) &&
                                     (SUB321(auVar1 >> 0x37,0) & 1) == 0) &&
                                    (SUB321(auVar1 >> 0x3f,0) & 1) == 0) &&
                                   (SUB321(auVar1 >> 0x47,0) & 1) == 0) &&
                                  (SUB321(auVar1 >> 0x4f,0) & 1) == 0) &&
                                 (SUB321(auVar1 >> 0x57,0) & 1) == 0) &&
                                (SUB321(auVar1 >> 0x5f,0) & 1) == 0) &&
                               (SUB321(auVar1 >> 0x67,0) & 1) == 0) &&
                              (SUB321(auVar1 >> 0x6f,0) & 1) == 0) &&
                             (SUB321(auVar1 >> 0x77,0) & 1) == 0) &&
                            SUB321(auVar1 >> 0x7f,0) == '\0') && (SUB321(auVar1 >> 0x87,0) & 1) == 0
                           ) && (SUB321(auVar1 >> 0x8f,0) & 1) == 0) &&
                         (SUB321(auVar1 >> 0x97,0) & 1) == 0) && (SUB321(auVar1 >> 0x9f,0) & 1) == 0
                        ) && (SUB321(auVar1 >> 0xa7,0) & 1) == 0) &&
                      (SUB321(auVar1 >> 0xaf,0) & 1) == 0) && (SUB321(auVar1 >> 0xb7,0) & 1) == 0)
                    && SUB321(auVar1 >> 0xbf,0) == '\0') && (SUB321(auVar1 >> 199,0) & 1) == 0) &&
                  (SUB321(auVar1 >> 0xcf,0) & 1) == 0) && (SUB321(auVar1 >> 0xd7,0) & 1) == 0) &&
                (SUB321(auVar1 >> 0xdf,0) & 1) == 0) && (SUB321(auVar1 >> 0xe7,0) & 1) == 0) &&
              (SUB321(auVar1 >> 0xef,0) & 1) == 0) && (SUB321(auVar1 >> 0xf7,0) & 1) == 0) &&
             -1 < auVar1[0x1f]))) {
        pauVar2 = pauVar2 + 1;
      }
      for (; (pauVar2 != (undefined1 (*) [32])(*param_1 + param_2 * 2) && (*(short *)*pauVar2 != 0))
          ; pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2)) {
      }
    }
    else {
      pauVar2 = param_1;
      if (param_1 != (undefined1 (*) [32])(*param_1 + param_2 * 2)) {
        while (*(short *)*pauVar2 != 0) {
          pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2);
          if (pauVar2 == (undefined1 (*) [32])(*param_1 + param_2 * 2)) {
            return (longlong)pauVar2 - (longlong)param_1 >> 1;
          }
        }
      }
    }
    return (longlong)pauVar2 - (longlong)param_1 >> 1;
  }
  pauVar2 = param_1;
  if (DAT_18003f070 < 1) {
    for (; (pauVar2 != (undefined1 (*) [32])(*param_1 + param_2 * 2) && (*(short *)*pauVar2 != 0));
        pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2)) {
    }
  }
  else {
    if (((ulonglong)param_1 & 1) == 0) {
      uVar3 = (ulonglong)((uint)param_1 & 0xf);
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = 0x10 - uVar3;
      }
      uVar3 = uVar4 >> 1;
      if (param_2 < uVar4 >> 1) {
        uVar3 = param_2;
      }
      for (; (pauVar2 != (undefined1 (*) [32])(*param_1 + uVar3 * 2) && (*(short *)*pauVar2 != 0));
          pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2)) {
      }
      uVar4 = (longlong)pauVar2 - (longlong)param_1 >> 1;
      if (uVar4 != uVar3) {
        return uVar4;
      }
      for (psVar5 = (short *)(*param_1 + uVar4 * 2);
          psVar5 != (short *)((longlong)param_1 +
                             (((param_2 - uVar3) - (ulonglong)((uint)(param_2 - uVar3) & 0xf)) +
                             uVar4) * 2); psVar5 = psVar5 + 8) {
        auVar6._0_2_ = -(ushort)(*psVar5 == 0);
        auVar6._2_2_ = -(ushort)(psVar5[1] == 0);
        auVar6._4_2_ = -(ushort)(psVar5[2] == 0);
        auVar6._6_2_ = -(ushort)(psVar5[3] == 0);
        auVar6._8_2_ = -(ushort)(psVar5[4] == 0);
        auVar6._10_2_ = -(ushort)(psVar5[5] == 0);
        auVar6._12_2_ = -(ushort)(psVar5[6] == 0);
        auVar6._14_2_ = -(ushort)(psVar5[7] == 0);
        if ((((((((((((((((SUB161(auVar6 >> 7,0) & 1) != 0 || (SUB161(auVar6 >> 0xf,0) & 1) != 0) ||
                        (SUB161(auVar6 >> 0x17,0) & 1) != 0) || (SUB161(auVar6 >> 0x1f,0) & 1) != 0)
                      || (SUB161(auVar6 >> 0x27,0) & 1) != 0) || (SUB161(auVar6 >> 0x2f,0) & 1) != 0
                     ) || (SUB161(auVar6 >> 0x37,0) & 1) != 0) ||
                   (SUB161(auVar6 >> 0x3f,0) & 1) != 0) || (SUB161(auVar6 >> 0x47,0) & 1) != 0) ||
                 (SUB161(auVar6 >> 0x4f,0) & 1) != 0) || (SUB161(auVar6 >> 0x57,0) & 1) != 0) ||
               (SUB161(auVar6 >> 0x5f,0) & 1) != 0) || (SUB161(auVar6 >> 0x67,0) & 1) != 0) ||
             (SUB161(auVar6 >> 0x6f,0) & 1) != 0) || (auVar6._14_2_ >> 7 & 1) != 0) ||
            (auVar6._14_2_ & 0x8000) != 0) break;
      }
      for (; (psVar5 != (short *)(*param_1 + param_2 * 2) && (*psVar5 != 0)); psVar5 = psVar5 + 1) {
      }
      return (longlong)psVar5 - (longlong)param_1 >> 1;
    }
    if (param_1 != (undefined1 (*) [32])(*param_1 + param_2 * 2)) {
      while (*(short *)*pauVar2 != 0) {
        pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2);
        if (pauVar2 == (undefined1 (*) [32])(*param_1 + param_2 * 2)) {
          return (longlong)pauVar2 - (longlong)param_1 >> 1;
        }
      }
    }
  }
  return (longlong)pauVar2 - (longlong)param_1 >> 1;
}

// ============================================================================
// RVA 0x17d78 | 431 bytes | FUN_180017d78 (Ghidra: FUN_180017d78)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180017d78(ulonglong param_1,undefined1 *param_2,ulonglong param_3,longlong param_4,
                       longlong *param_5,undefined8 param_6)

{
  int iVar1;
  ulonglong uVar2;
  undefined1 auStackY_508 [32];
  undefined1 *local_4d8;
  ulonglong local_4d0;
  ulonglong local_4c8;
  undefined1 local_4c0;
  undefined4 local_4bf;
  undefined2 local_4bb;
  undefined1 local_4b9;
  ulonglong local_4b8;
  longlong *local_4b0;
  longlong local_4a8;
  undefined8 local_4a0;
  undefined4 local_498;
  undefined1 local_494;
  undefined8 local_490;
  undefined4 local_488;
  undefined2 local_480;
  undefined4 local_470;
  undefined1 local_46c;
  undefined8 local_68;
  LPVOID pvStack_60;
  undefined1 **local_58;
  undefined4 local_50;
  ulonglong local_48;
  
  local_48 = DAT_18003f0c0 ^ (ulonglong)auStackY_508;
  if ((param_4 == 0) || ((param_3 != 0 && (param_2 == (undefined1 *)0x0)))) {
    *(undefined1 *)(param_5 + 6) = 1;
    *(undefined4 *)((longlong)param_5 + 0x2c) = 0x16;
    FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_5);
    return 0xffffffff;
  }
  local_4bf = 0;
  local_4bb = 0;
  local_4b9 = 0;
  local_4c8 = 0;
  if (((param_1 & 2) != 0) || (local_4c0 = 0, param_2 == (undefined1 *)0x0)) {
    local_4c0 = 1;
  }
  local_4b0 = param_5;
  local_58 = &local_4d8;
  local_498 = 0;
  local_4a0 = param_6;
  local_494 = 0;
  local_490 = 0;
  local_488 = 0;
  local_480 = 0;
  local_470 = 0;
  local_46c = 0;
  local_68 = 0;
  pvStack_60 = (LPVOID)0x0;
  local_50 = 0;
  local_4d8 = param_2;
  local_4d0 = param_3;
  local_4b8 = param_1;
  local_4a8 = param_4;
  iVar1 = FUN_18001a1d8(&local_4b8);
  uVar2 = (ulonglong)iVar1;
  if (param_2 == (undefined1 *)0x0) goto LAB_180017edd;
  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) == 0) {
      if (param_3 == 0) goto LAB_180017ea2;
      if (local_4c8 == param_3) {
        uVar2 = 0xfffffffe;
LAB_180017f20:
        param_2[param_3 - 1] = 0;
        goto LAB_180017edd;
      }
    }
    else {
      if (param_3 == 0) goto LAB_180017edd;
      if (iVar1 < 0) {
        *param_2 = 0;
        goto LAB_180017edd;
      }
      if (local_4c8 == param_3) goto LAB_180017f20;
    }
LAB_180017ed9:
    param_2[local_4c8] = 0;
  }
  else {
    if ((param_3 != 0) || (iVar1 == 0)) {
      if (local_4c8 != param_3) goto LAB_180017ed9;
      if ((iVar1 < 0) || (uVar2 <= param_3)) goto LAB_180017edd;
    }
LAB_180017ea2:
    uVar2 = 0xffffffff;
  }
LAB_180017edd:
  FUN_18001ef50(pvStack_60);
  return uVar2 & 0xffffffff;
}

// ============================================================================
// RVA 0x17f28 | 438 bytes | FUN_180017f28 (Ghidra: FUN_180017f28)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180017f28(ulonglong param_1,undefined2 *param_2,ulonglong param_3,longlong param_4,
                       longlong *param_5,undefined8 param_6)

{
  int iVar1;
  ulonglong uVar2;
  undefined1 auStackY_508 [32];
  undefined2 *local_4d8;
  ulonglong local_4d0;
  ulonglong local_4c8;
  undefined1 local_4c0;
  undefined4 local_4bf;
  undefined2 local_4bb;
  undefined1 local_4b9;
  ulonglong local_4b8;
  longlong *local_4b0;
  longlong local_4a8;
  undefined8 local_4a0;
  undefined4 local_498;
  undefined1 local_494;
  undefined8 local_490;
  undefined4 local_488;
  undefined1 local_480;
  undefined2 local_47e;
  undefined4 local_470;
  undefined1 local_46c;
  undefined8 local_68;
  LPVOID pvStack_60;
  undefined2 **local_58;
  undefined4 local_50;
  ulonglong local_48;
  
  local_48 = DAT_18003f0c0 ^ (ulonglong)auStackY_508;
  if ((param_4 == 0) || ((param_3 != 0 && (param_2 == (undefined2 *)0x0)))) {
    *(undefined1 *)(param_5 + 6) = 1;
    *(undefined4 *)((longlong)param_5 + 0x2c) = 0x16;
    FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_5);
    return 0xffffffff;
  }
  local_4bf = 0;
  local_4bb = 0;
  local_4b9 = 0;
  local_4c8 = 0;
  if (((param_1 & 2) != 0) || (local_4c0 = 0, param_2 == (undefined2 *)0x0)) {
    local_4c0 = 1;
  }
  local_4b0 = param_5;
  local_58 = &local_4d8;
  local_498 = 0;
  local_4a0 = param_6;
  local_494 = 0;
  local_490 = 0;
  local_488 = 0;
  local_480 = 0;
  local_47e = 0;
  local_470 = 0;
  local_46c = 0;
  local_68 = 0;
  pvStack_60 = (LPVOID)0x0;
  local_50 = 0;
  local_4d8 = param_2;
  local_4d0 = param_3;
  local_4b8 = param_1;
  local_4a8 = param_4;
  iVar1 = FUN_18001a540(&local_4b8,param_2,param_3,param_4);
  uVar2 = (ulonglong)iVar1;
  if (param_2 == (undefined2 *)0x0) goto LAB_180018093;
  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) == 0) {
      if (param_3 == 0) goto LAB_180018056;
      if (local_4c8 == param_3) {
        uVar2 = 0xfffffffe;
LAB_1800180d6:
        param_2[param_3 - 1] = 0;
        goto LAB_180018093;
      }
    }
    else {
      if (param_3 == 0) goto LAB_180018093;
      if (iVar1 < 0) {
        *param_2 = 0;
        goto LAB_180018093;
      }
      if (local_4c8 == param_3) goto LAB_1800180d6;
    }
LAB_18001808e:
    param_2[local_4c8] = 0;
  }
  else {
    if ((param_3 != 0) || (iVar1 == 0)) {
      if (local_4c8 != param_3) goto LAB_18001808e;
      if ((iVar1 < 0) || (uVar2 <= param_3)) goto LAB_180018093;
    }
LAB_180018056:
    uVar2 = 0xffffffff;
  }
LAB_180018093:
  FUN_18001ef50(pvStack_60);
  return uVar2 & 0xffffffff;
}

// ============================================================================
// RVA 0x180e0 | 168 bytes | FUN_1800180e0 (Ghidra: FUN_1800180e0)
// ============================================================================
bool FUN_1800180e0(longlong param_1,ulonglong param_2,longlong param_3)

{
  ulonglong uVar1;
  LPVOID pvVar2;
  bool bVar3;
  
  if (param_2 < 0x8000000000000000) {
    uVar1 = param_2 * 2;
    if (((*(longlong *)(param_1 + 0x408) == 0) && (uVar1 < 0x401)) ||
       (uVar1 <= *(ulonglong *)(param_1 + 0x400))) {
      bVar3 = true;
    }
    else {
      pvVar2 = _malloc_base(uVar1);
      bVar3 = pvVar2 != (LPVOID)0x0;
      if (bVar3) {
        FUN_18001ef50(*(LPVOID *)(param_1 + 0x408));
        *(LPVOID *)(param_1 + 0x408) = pvVar2;
        *(ulonglong *)(param_1 + 0x400) = uVar1;
      }
      FUN_18001ef50((LPVOID)0x0);
    }
  }
  else {
    *(undefined1 *)(param_3 + 0x30) = 1;
    bVar3 = false;
    *(undefined4 *)(param_3 + 0x2c) = 0xc;
  }
  return bVar3;
}

// ============================================================================
// RVA 0x18188 | 172 bytes | FUN_180018188 (Ghidra: FUN_180018188)
// ============================================================================
bool FUN_180018188(longlong param_1,ulonglong param_2,longlong param_3)

{
  ulonglong uVar1;
  LPVOID pvVar2;
  bool bVar3;
  
  if (param_2 < 0x4000000000000000) {
    uVar1 = param_2 * 4;
    if (((*(longlong *)(param_1 + 0x408) == 0) && (uVar1 < 0x401)) ||
       (uVar1 <= *(ulonglong *)(param_1 + 0x400))) {
      bVar3 = true;
    }
    else {
      pvVar2 = _malloc_base(uVar1);
      bVar3 = pvVar2 != (LPVOID)0x0;
      if (bVar3) {
        FUN_18001ef50(*(LPVOID *)(param_1 + 0x408));
        *(LPVOID *)(param_1 + 0x408) = pvVar2;
        *(ulonglong *)(param_1 + 0x400) = uVar1;
      }
      FUN_18001ef50((LPVOID)0x0);
    }
  }
  else {
    *(undefined1 *)(param_3 + 0x30) = 1;
    bVar3 = false;
    *(undefined4 *)(param_3 + 0x2c) = 0xc;
  }
  return bVar3;
}

// ============================================================================
// RVA 0x18234 | 62 bytes | is_wide_character_specifier<wchar_t> (Ghidra: is_wide_character_specifier<wchar_t>)
// ============================================================================
/* Library Function - Single Match
    bool __cdecl __crt_stdio_output::is_wide_character_specifier<wchar_t>(unsigned
   __int64,wchar_t,enum __crt_stdio_output::length_modifier)
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

bool __cdecl
__crt_stdio_output::is_wide_character_specifier<wchar_t>
          (__uint64 param_1,wchar_t param_2,length_modifier param_3)

{
  bool bVar1;
  
  if (param_3 == 2) {
    bVar1 = false;
  }
  else {
    if (((param_3 == 3) || (param_3 == 0xc)) || (param_3 == 0xd)) {
      return true;
    }
    bVar1 = (param_1 & 4) != 0;
    if ((param_2 + L'ﾝ' & 0xffefU) != 0) {
      return (param_1 & 4) == 0;
    }
  }
  return bVar1;
}

// ============================================================================
// RVA 0x18274 | 692 bytes | FUN_180018274 (Ghidra: FUN_180018274)
// ============================================================================
uint FUN_180018274(longlong *param_1,longlong *param_2,uint param_3,byte param_4)

{
  char cVar1;
  char *pcVar2;
  longlong *plVar3;
  ulonglong uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  __acrt_ptd *p_Var8;
  ulonglong uVar9;
  byte bVar10;
  uint uVar11;
  char *pcVar12;
  char cVar13;
  uint uVar14;
  
  pcVar2 = (char *)*param_2;
  uVar4 = (ulonglong)param_3;
  if (pcVar2 == (char *)0x0) {
    p_Var8 = FUN_18001ef2c();
    *(undefined4 *)p_Var8 = 0x16;
    FUN_18001ed84();
LAB_1800182e5:
    if ((longlong *)param_2[1] != (longlong *)0x0) {
      *(longlong *)param_2[1] = *param_2;
    }
    return 0;
  }
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    *(undefined1 *)(param_1 + 6) = 1;
    *(undefined4 *)((longlong)param_1 + 0x2c) = 0x16;
    FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_1);
    goto LAB_1800182e5;
  }
  cVar13 = *pcVar2;
  pcVar12 = pcVar2 + 1;
  *param_2 = (longlong)pcVar12;
  bVar10 = param_4 | 2;
  if ((cVar13 == '-') || (bVar10 = param_4, cVar13 == '+')) {
    param_4 = bVar10;
    cVar13 = *pcVar12;
    pcVar12 = pcVar2 + 2;
    *param_2 = (longlong)pcVar12;
  }
  uVar9 = uVar4;
  if ((param_3 & 0xffffffef) == 0) {
    if ((byte)(cVar13 - 0x30U) < 10) {
      iVar6 = cVar13 + -0x30;
LAB_18001836b:
      if (iVar6 != 0) goto LAB_1800183b9;
      cVar1 = *pcVar12;
      *param_2 = (longlong)(pcVar12 + 1);
      if ((cVar1 + 0xa8U & 0xdf) != 0) {
        *param_2 = (longlong)pcVar12;
        uVar9 = 8;
        if (param_3 != 0) {
          uVar9 = uVar4;
        }
        if ((cVar1 != '\0') && (*pcVar12 != cVar1)) {
          p_Var8 = FUN_18001ef2c();
          *(undefined4 *)p_Var8 = 0x16;
          FUN_18001ed84();
        }
        goto LAB_1800183c5;
      }
      cVar13 = pcVar12[1];
      *param_2 = (longlong)(pcVar12 + 2);
      uVar9 = 0x10;
    }
    else {
      if ((byte)(cVar13 + 0x9fU) < 0x1a) {
        iVar6 = cVar13 + -0x57;
        goto LAB_18001836b;
      }
      if ((byte)(cVar13 + 0xbfU) < 0x1a) {
        iVar6 = cVar13 + -0x37;
        goto LAB_18001836b;
      }
LAB_1800183b9:
      uVar9 = 10;
    }
    if (param_3 != 0) {
      uVar9 = uVar4;
    }
  }
LAB_1800183c5:
  pcVar12 = (char *)*param_2;
  uVar14 = 0;
  while( true ) {
    if ((byte)(cVar13 - 0x30U) < 10) {
      uVar11 = (int)cVar13 - 0x30;
    }
    else if ((byte)(cVar13 + 0x9fU) < 0x1a) {
      uVar11 = (int)cVar13 - 0x57;
    }
    else if ((byte)(cVar13 + 0xbfU) < 0x1a) {
      uVar11 = (int)cVar13 - 0x37;
    }
    else {
      uVar11 = 0xffffffff;
    }
    if ((uint)uVar9 <= uVar11) break;
    cVar13 = *pcVar12;
    uVar7 = uVar14 * (uint)uVar9;
    uVar11 = uVar7 + uVar11;
    param_4 = param_4 | (uVar11 < uVar7 || (uint)(0xffffffff / uVar9) < uVar14) << 2 | 8U;
    pcVar12 = pcVar12 + 1;
    *param_2 = (longlong)pcVar12;
    uVar14 = uVar11;
  }
  *param_2 = (longlong)(pcVar12 + -1);
  if ((cVar13 != '\0') && (pcVar12[-1] != cVar13)) {
    p_Var8 = FUN_18001ef2c();
    *(undefined4 *)p_Var8 = 0x16;
    FUN_18001ed84();
  }
  if ((param_4 & 8) == 0) {
    *param_2 = (longlong)pcVar2;
    if ((undefined8 *)param_2[1] == (undefined8 *)0x0) {
      return 0;
    }
    *(undefined8 *)param_2[1] = pcVar2;
    return 0;
  }
  if ((param_4 & 4) == 0) {
    if ((param_4 & 1) == 0) {
      if ((param_4 & 2) == 0) goto LAB_1800184f9;
LAB_1800184f6:
      uVar14 = -uVar14;
      goto LAB_1800184f9;
    }
    if ((param_4 & 2) == 0) {
      if (uVar14 < 0x80000000) goto LAB_1800184f9;
    }
    else if (uVar14 < 0x80000001) goto LAB_1800184f6;
    bVar10 = 1;
    bVar5 = param_4;
  }
  else {
    bVar10 = param_4;
    bVar5 = 1;
  }
  *(undefined1 *)(param_1 + 6) = 1;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0x22;
  if ((bVar5 & bVar10) != 0) {
    plVar3 = (longlong *)param_2[1];
    if ((param_4 & 2) == 0) {
      if (plVar3 != (longlong *)0x0) {
        *plVar3 = *param_2;
      }
      return 0x7fffffff;
    }
    if (plVar3 != (longlong *)0x0) {
      *plVar3 = *param_2;
    }
    return 0x80000000;
  }
  uVar14 = 0xffffffff;
LAB_1800184f9:
  if ((longlong *)param_2[1] != (longlong *)0x0) {
    *(longlong *)param_2[1] = *param_2;
  }
  return uVar14;
}

// ============================================================================
// RVA 0x18528 | 1898 bytes | FUN_180018528 (Ghidra: FUN_180018528)
// ============================================================================
uint FUN_180018528(longlong *param_1,longlong *param_2,uint param_3,uint param_4)

{
  short sVar1;
  ushort *puVar2;
  short *psVar3;
  ushort *puVar4;
  longlong *plVar5;
  int iVar6;
  __acrt_ptd *p_Var7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  int local_a8;
  int local_a0;
  int local_98;
  int local_90;
  int local_88;
  int local_80;
  int local_78;
  int local_70;
  int local_68;
  int local_60;
  
  puVar2 = (ushort *)*param_2;
  if (puVar2 == (ushort *)0x0) {
    p_Var7 = FUN_18001ef2c();
    *(undefined4 *)p_Var7 = 0x16;
    FUN_18001ed84();
LAB_1800185a1:
    if ((longlong *)param_2[1] != (longlong *)0x0) {
      *(longlong *)param_2[1] = *param_2;
    }
    return 0;
  }
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    *(undefined1 *)(param_1 + 6) = 1;
    *(undefined4 *)((longlong)param_1 + 0x2c) = 0x16;
    FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_1);
    goto LAB_1800185a1;
  }
  uVar10 = *puVar2;
  *param_2 = (longlong)(puVar2 + 1);
  uVar11 = param_4 & 0xff | 2;
  if (uVar10 != 0x2d) {
    uVar11 = param_4 & 0xff;
  }
  if ((uVar10 - 0x2b & 0xfffd) == 0) {
    uVar10 = puVar2[1];
    *param_2 = (longlong)(puVar2 + 2);
  }
  local_a8 = 0xae6;
  iVar6 = 0x30;
  local_a0 = 0xb66;
  local_98 = 0xc66;
  local_90 = 0xce6;
  local_88 = 0xd66;
  local_80 = 0xe50;
  local_78 = 0xed0;
  local_70 = 0xf20;
  local_68 = 0x1040;
  local_60 = 0x17e0;
  if ((param_3 & 0xffffffef) != 0) goto LAB_180018965;
  if (uVar10 < 0x30) goto LAB_1800188b6;
  if (uVar10 < 0x3a) {
LAB_1800186fb:
    iVar6 = (uint)uVar10 - iVar6;
LAB_1800188b1:
    if (iVar6 == -1) goto LAB_1800188b6;
LAB_1800188dc:
    if (iVar6 != 0) goto LAB_180018956;
    psVar3 = (short *)*param_2;
    sVar1 = *psVar3;
    *param_2 = (longlong)(psVar3 + 1);
    if ((sVar1 - 0x58U & 0xffdf) != 0) {
      *param_2 = (longlong)psVar3;
      uVar8 = 8;
      if (param_3 != 0) {
        uVar8 = param_3;
      }
      param_3 = uVar8;
      if ((sVar1 != 0) && (*psVar3 != sVar1)) {
        p_Var7 = FUN_18001ef2c();
        *(undefined4 *)p_Var7 = 0x16;
        FUN_18001ed84();
      }
      goto LAB_180018965;
    }
    uVar10 = psVar3[1];
    *param_2 = (longlong)(psVar3 + 2);
    uVar8 = 0x10;
  }
  else {
    if (uVar10 < 0xff10) {
      if (0x65f < uVar10) {
        if (uVar10 < 0x66a) {
          iVar6 = uVar10 - 0x660;
          goto LAB_1800188b1;
        }
        if (0x6ef < uVar10) {
          if (uVar10 < 0x6fa) {
            iVar6 = uVar10 - 0x6f0;
            goto LAB_1800188b1;
          }
          if (0x965 < uVar10) {
            if (uVar10 < 0x970) {
              iVar6 = uVar10 - 0x966;
              goto LAB_1800188b1;
            }
            if (0x9e5 < uVar10) {
              if (uVar10 < 0x9f0) {
                iVar6 = uVar10 - 0x9e6;
                goto LAB_1800188b1;
              }
              if (0xa65 < uVar10) {
                if (uVar10 < 0xa70) {
                  iVar6 = uVar10 - 0xa66;
                  goto LAB_1800188b1;
                }
                iVar6 = 0xae6;
                if ((0xae5 < uVar10) &&
                   ((uVar10 < 0xaf0 ||
                    ((iVar6 = 0xb66, 0xb65 < uVar10 &&
                     ((uVar10 < 0xb70 ||
                      ((iVar6 = 0xc66, 0xc65 < uVar10 &&
                       ((uVar10 < 0xc70 ||
                        ((iVar6 = 0xce6, 0xce5 < uVar10 &&
                         ((uVar10 < 0xcf0 ||
                          ((iVar6 = 0xd66, 0xd65 < uVar10 &&
                           ((uVar10 < 0xd70 ||
                            ((iVar6 = 0xe50, 0xe4f < uVar10 &&
                             ((uVar10 < 0xe5a ||
                              ((iVar6 = 0xed0, 0xecf < uVar10 &&
                               ((uVar10 < 0xeda ||
                                ((iVar6 = 0xf20, 0xf1f < uVar10 &&
                                 ((uVar10 < 0xf2a ||
                                  ((iVar6 = 0x1040, 0x103f < uVar10 &&
                                   ((uVar10 < 0x104a ||
                                    ((iVar6 = 0x17e0, 0x17df < uVar10 &&
                                     ((uVar10 < 0x17ea ||
                                      (iVar6 = 0x1810, (ushort)(uVar10 + 0xe7f0) < 10)))))))))))))))
                               ))))))))))))))))))))))))) goto LAB_1800186fb;
              }
            }
          }
        }
      }
    }
    else if (uVar10 < 0xff1a) {
      iVar6 = uVar10 - 0xff10;
      goto LAB_1800188b1;
    }
LAB_1800188b6:
    uVar8 = (uint)uVar10;
    if ((uVar10 - 0x41 < 0x1a) || (uVar10 - 0x61 < 0x1a)) {
      if (uVar10 - 0x61 < 0x1a) {
        uVar8 = uVar10 - 0x20;
      }
      iVar6 = uVar8 - 0x37;
      goto LAB_1800188dc;
    }
LAB_180018956:
    uVar8 = 10;
  }
  if (param_3 != 0) {
    uVar8 = param_3;
  }
  param_3 = uVar8;
LAB_180018965:
  uVar8 = 0;
  do {
    if (uVar10 < 0x30) goto LAB_180018b32;
    if (uVar10 < 0x3a) {
      uVar9 = uVar10 - 0x30;
LAB_180018b2d:
      if (uVar9 == 0xffffffff) goto LAB_180018b32;
    }
    else {
      if (uVar10 < 0xff10) {
        if (0x65f < uVar10) {
          if (uVar10 < 0x66a) {
            uVar9 = uVar10 - 0x660;
            goto LAB_180018b2d;
          }
          if (0x6ef < uVar10) {
            if (uVar10 < 0x6fa) {
              uVar9 = uVar10 - 0x6f0;
              goto LAB_180018b2d;
            }
            if (0x965 < uVar10) {
              iVar6 = 0x966;
              if (uVar10 < 0x970) {
LAB_1800189f9:
                uVar9 = (uint)uVar10 - iVar6;
                goto LAB_180018b2d;
              }
              if (0x9e5 < uVar10) {
                iVar6 = 0x9e6;
                if (uVar10 < 0x9f0) goto LAB_1800189f9;
                if (0xa65 < uVar10) {
                  iVar6 = 0xa66;
                  if (uVar10 < 0xa70) goto LAB_1800189f9;
                  if (0xae5 < uVar10) {
                    iVar6 = local_a8;
                    if (uVar10 < 0xaf0) goto LAB_1800189f9;
                    if (0xb65 < uVar10) {
                      iVar6 = local_a0;
                      if (uVar10 < 0xb70) goto LAB_1800189f9;
                      if (0xc65 < uVar10) {
                        iVar6 = local_98;
                        if (uVar10 < 0xc70) goto LAB_1800189f9;
                        if (0xce5 < uVar10) {
                          iVar6 = local_90;
                          if (uVar10 < 0xcf0) goto LAB_1800189f9;
                          if (0xd65 < uVar10) {
                            iVar6 = local_88;
                            if (uVar10 < 0xd70) goto LAB_1800189f9;
                            if (0xe4f < uVar10) {
                              iVar6 = local_80;
                              if (uVar10 < 0xe5a) goto LAB_1800189f9;
                              if (0xecf < uVar10) {
                                iVar6 = local_78;
                                if (uVar10 < 0xeda) goto LAB_1800189f9;
                                if (0xf1f < uVar10) {
                                  iVar6 = local_70;
                                  if (uVar10 < 0xf2a) goto LAB_1800189f9;
                                  if (0x103f < uVar10) {
                                    iVar6 = local_68;
                                    if (uVar10 < 0x104a) goto LAB_1800189f9;
                                    if (0x17df < uVar10) {
                                      iVar6 = local_60;
                                      if (uVar10 < 0x17ea) goto LAB_1800189f9;
                                      if ((ushort)(uVar10 + 0xe7f0) < 10) {
                                        uVar9 = uVar10 - 0x1810;
                                        goto LAB_180018b2d;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else if (uVar10 < 0xff1a) {
        uVar9 = uVar10 - 0xff10;
        goto LAB_180018b2d;
      }
LAB_180018b32:
      uVar9 = (uint)uVar10;
      if (((uVar10 < 0x41) || (0x5a < uVar10)) && ((uVar9 < 0x61 || (0x7a < uVar10)))) {
        uVar9 = 0xffffffff;
      }
      else {
        if ((ushort)(uVar10 - 0x61) < 0x1a) {
          uVar9 = uVar9 - 0x20;
        }
        uVar9 = uVar9 - 0x37;
      }
    }
    puVar4 = (ushort *)*param_2;
    if (param_3 <= uVar9) break;
    uVar10 = *puVar4;
    uVar9 = uVar8 * param_3 + uVar9;
    *param_2 = (longlong)(puVar4 + 1);
    uVar11 = uVar11 | (uint)(uVar9 < uVar8 * param_3 ||
                            (uint)(0xffffffff / (ulonglong)param_3) < uVar8) << 2 | 8;
    uVar8 = uVar9;
  } while( true );
  *param_2 = (longlong)(puVar4 + -1);
  if ((uVar10 != 0) && (puVar4[-1] != uVar10)) {
    p_Var7 = FUN_18001ef2c();
    *(undefined4 *)p_Var7 = 0x16;
    FUN_18001ed84();
  }
  if ((uVar11 & 8) == 0) {
    *param_2 = (longlong)puVar2;
    if ((undefined8 *)param_2[1] == (undefined8 *)0x0) {
      return 0;
    }
    *(undefined8 *)param_2[1] = puVar2;
    return 0;
  }
  if ((uVar11 & 4) == 0) {
    if ((uVar11 & 1) == 0) {
      if ((uVar11 & 2) == 0) goto LAB_180018c2f;
LAB_180018c4e:
      uVar8 = -uVar8;
      goto LAB_180018c2f;
    }
    if ((uVar11 & 2) == 0) {
      if (uVar8 < 0x80000000) goto LAB_180018c2f;
    }
    else if (uVar8 < 0x80000001) goto LAB_180018c4e;
  }
  *(undefined1 *)(param_1 + 6) = 1;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0x22;
  if ((uVar11 & 1) != 0) {
    plVar5 = (longlong *)param_2[1];
    if ((uVar11 & 2) != 0) {
      if (plVar5 != (longlong *)0x0) {
        *plVar5 = *param_2;
      }
      return 0x80000000;
    }
    if (plVar5 == (longlong *)0x0) {
      return 0x7fffffff;
    }
    *plVar5 = *param_2;
    return 0x7fffffff;
  }
  uVar8 = 0xffffffff;
LAB_180018c2f:
  if ((longlong *)param_2[1] != (longlong *)0x0) {
    *(longlong *)param_2[1] = *param_2;
  }
  return uVar8;
}

// ============================================================================
// RVA 0x18c94 | 515 bytes | FUN_180018c94 (Ghidra: FUN_180018c94)
// ============================================================================
ulonglong FUN_180018c94(longlong param_1)

{
  ulonglong *puVar1;
  ushort *puVar2;
  byte *pbVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 < 6) {
    if (iVar9 != 5) {
      if (iVar9 != 0) {
        if (iVar9 == 1) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 1;
          pbVar3 = *(byte **)(param_1 + 0x18);
          *(byte **)(param_1 + 0x18) = pbVar3 + 8;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*pbVar3;
          }
          else {
            uVar7 = (ulonglong)(char)*pbVar3;
          }
          goto LAB_180018d12;
        }
        iVar9 = iVar9 + -2;
        if (iVar9 == 0) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 2;
          puVar2 = *(ushort **)(param_1 + 0x18);
          *(ushort **)(param_1 + 0x18) = puVar2 + 4;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*puVar2;
          }
          else {
            uVar7 = (ulonglong)(short)*puVar2;
          }
          goto LAB_180018d12;
        }
        goto LAB_180018ce2;
      }
LAB_180018de7:
      uVar6 = *(uint *)(param_1 + 0x28);
      lVar8 = 4;
      puVar4 = *(uint **)(param_1 + 0x18);
      *(uint **)(param_1 + 0x18) = puVar4 + 2;
      if ((uVar6 >> 4 & 1) == 0) {
        uVar7 = (ulonglong)*puVar4;
      }
      else {
        uVar7 = (ulonglong)(int)*puVar4;
      }
      goto LAB_180018d12;
    }
  }
  else if (((iVar9 != 6) && (iVar9 != 7)) && (iVar9 = iVar9 + -9, iVar9 != 0)) {
LAB_180018ce2:
    if (iVar9 == 1) goto LAB_180018de7;
    if (iVar9 != 2) {
      lVar8 = *(longlong *)(param_1 + 8);
      *(undefined1 *)(lVar8 + 0x30) = 1;
      *(undefined4 *)(lVar8 + 0x2c) = 0x16;
      uVar7 = FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,
                            *(longlong **)(param_1 + 8));
      return uVar7 & 0xffffffffffffff00;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x28);
  lVar8 = 8;
  puVar1 = *(ulonglong **)(param_1 + 0x18);
  *(ulonglong **)(param_1 + 0x18) = puVar1 + 1;
  uVar7 = *puVar1;
LAB_180018d12:
  if (((uVar6 >> 4 & 1) != 0) && ((longlong)uVar7 < 0)) {
    uVar7 = -uVar7;
    uVar6 = uVar6 | 0x40;
    *(uint *)(param_1 + 0x28) = uVar6;
  }
  if (*(int *)(param_1 + 0x30) < 0) {
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else {
    *(uint *)(param_1 + 0x28) = uVar6 & 0xfffffff7;
    FUN_1800180e0(param_1 + 0x50,(longlong)*(int *)(param_1 + 0x30),*(longlong *)(param_1 + 8));
  }
  if (uVar7 == 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffdf;
  }
  *(undefined1 *)(param_1 + 0x4c) = 0;
  if (lVar8 == 8) {
    FUN_180019c48(param_1,uVar7);
  }
  else {
    FUN_1800198c4(param_1,(uint)uVar7);
  }
  uVar6 = *(uint *)(param_1 + 0x28) >> 7;
  pcVar5 = (char *)(ulonglong)uVar6;
  if (((uVar6 & 1) != 0) &&
     ((*(int *)(param_1 + 0x48) == 0 || (pcVar5 = *(char **)(param_1 + 0x40), *pcVar5 != '0')))) {
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -1;
    **(undefined1 **)(param_1 + 0x40) = 0x30;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  }
  return CONCAT71((int7)((ulonglong)pcVar5 >> 8),1);
}

// ============================================================================
// RVA 0x18e98 | 521 bytes | FUN_180018e98 (Ghidra: FUN_180018e98)
// ============================================================================
ulonglong FUN_180018e98(longlong param_1)

{
  ulonglong *puVar1;
  ushort *puVar2;
  byte *pbVar3;
  uint *puVar4;
  short *psVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 < 6) {
    if (iVar9 != 5) {
      if (iVar9 != 0) {
        if (iVar9 == 1) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 1;
          pbVar3 = *(byte **)(param_1 + 0x18);
          *(byte **)(param_1 + 0x18) = pbVar3 + 8;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*pbVar3;
          }
          else {
            uVar7 = (ulonglong)(char)*pbVar3;
          }
          goto LAB_180018f16;
        }
        iVar9 = iVar9 + -2;
        if (iVar9 == 0) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 2;
          puVar2 = *(ushort **)(param_1 + 0x18);
          *(ushort **)(param_1 + 0x18) = puVar2 + 4;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*puVar2;
          }
          else {
            uVar7 = (ulonglong)(short)*puVar2;
          }
          goto LAB_180018f16;
        }
        goto LAB_180018ee6;
      }
LAB_180018feb:
      uVar6 = *(uint *)(param_1 + 0x28);
      lVar8 = 4;
      puVar4 = *(uint **)(param_1 + 0x18);
      *(uint **)(param_1 + 0x18) = puVar4 + 2;
      if ((uVar6 >> 4 & 1) == 0) {
        uVar7 = (ulonglong)*puVar4;
      }
      else {
        uVar7 = (ulonglong)(int)*puVar4;
      }
      goto LAB_180018f16;
    }
  }
  else if (((iVar9 != 6) && (iVar9 != 7)) && (iVar9 = iVar9 + -9, iVar9 != 0)) {
LAB_180018ee6:
    if (iVar9 == 1) goto LAB_180018feb;
    if (iVar9 != 2) {
      lVar8 = *(longlong *)(param_1 + 8);
      *(undefined1 *)(lVar8 + 0x30) = 1;
      *(undefined4 *)(lVar8 + 0x2c) = 0x16;
      uVar7 = FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,
                            *(longlong **)(param_1 + 8));
      return uVar7 & 0xffffffffffffff00;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x28);
  lVar8 = 8;
  puVar1 = *(ulonglong **)(param_1 + 0x18);
  *(ulonglong **)(param_1 + 0x18) = puVar1 + 1;
  uVar7 = *puVar1;
LAB_180018f16:
  if (((uVar6 >> 4 & 1) != 0) && ((longlong)uVar7 < 0)) {
    uVar7 = -uVar7;
    uVar6 = uVar6 | 0x40;
    *(uint *)(param_1 + 0x28) = uVar6;
  }
  if (*(int *)(param_1 + 0x30) < 0) {
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else {
    *(uint *)(param_1 + 0x28) = uVar6 & 0xfffffff7;
    FUN_180018188(param_1 + 0x50,(longlong)*(int *)(param_1 + 0x30),*(longlong *)(param_1 + 8));
  }
  if (uVar7 == 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffdf;
  }
  *(undefined1 *)(param_1 + 0x4c) = 1;
  if (lVar8 == 8) {
    FUN_180019cb8(param_1,uVar7);
  }
  else {
    FUN_180019934(param_1,(uint)uVar7);
  }
  uVar6 = *(uint *)(param_1 + 0x28) >> 7;
  psVar5 = (short *)(ulonglong)uVar6;
  if (((uVar6 & 1) != 0) &&
     ((*(int *)(param_1 + 0x48) == 0 || (psVar5 = *(short **)(param_1 + 0x40), *psVar5 != 0x30)))) {
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    **(undefined2 **)(param_1 + 0x40) = 0x30;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  }
  return CONCAT71((int7)((ulonglong)psVar5 >> 8),1);
}

// ============================================================================
// RVA 0x190a4 | 515 bytes | FUN_1800190a4 (Ghidra: FUN_1800190a4)
// ============================================================================
ulonglong FUN_1800190a4(longlong param_1,byte param_2)

{
  ulonglong *puVar1;
  ushort *puVar2;
  byte *pbVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 < 6) {
    if (iVar9 != 5) {
      if (iVar9 != 0) {
        if (iVar9 == 1) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 1;
          pbVar3 = *(byte **)(param_1 + 0x18);
          *(byte **)(param_1 + 0x18) = pbVar3 + 8;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*pbVar3;
          }
          else {
            uVar7 = (ulonglong)(char)*pbVar3;
          }
          goto LAB_180019122;
        }
        iVar9 = iVar9 + -2;
        if (iVar9 == 0) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 2;
          puVar2 = *(ushort **)(param_1 + 0x18);
          *(ushort **)(param_1 + 0x18) = puVar2 + 4;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*puVar2;
          }
          else {
            uVar7 = (ulonglong)(short)*puVar2;
          }
          goto LAB_180019122;
        }
        goto LAB_1800190f2;
      }
LAB_1800191f7:
      uVar6 = *(uint *)(param_1 + 0x28);
      lVar8 = 4;
      puVar4 = *(uint **)(param_1 + 0x18);
      *(uint **)(param_1 + 0x18) = puVar4 + 2;
      if ((uVar6 >> 4 & 1) == 0) {
        uVar7 = (ulonglong)*puVar4;
      }
      else {
        uVar7 = (ulonglong)(int)*puVar4;
      }
      goto LAB_180019122;
    }
  }
  else if (((iVar9 != 6) && (iVar9 != 7)) && (iVar9 = iVar9 + -9, iVar9 != 0)) {
LAB_1800190f2:
    if (iVar9 == 1) goto LAB_1800191f7;
    if (iVar9 != 2) {
      lVar8 = *(longlong *)(param_1 + 8);
      *(undefined1 *)(lVar8 + 0x30) = 1;
      *(undefined4 *)(lVar8 + 0x2c) = 0x16;
      uVar7 = FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,
                            *(longlong **)(param_1 + 8));
      return uVar7 & 0xffffffffffffff00;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x28);
  lVar8 = 8;
  puVar1 = *(ulonglong **)(param_1 + 0x18);
  *(ulonglong **)(param_1 + 0x18) = puVar1 + 1;
  uVar7 = *puVar1;
LAB_180019122:
  if (((uVar6 >> 4 & 1) != 0) && ((longlong)uVar7 < 0)) {
    uVar7 = -uVar7;
    uVar6 = uVar6 | 0x40;
    *(uint *)(param_1 + 0x28) = uVar6;
  }
  if (*(int *)(param_1 + 0x30) < 0) {
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else {
    *(uint *)(param_1 + 0x28) = uVar6 & 0xfffffff7;
    FUN_1800180e0(param_1 + 0x50,(longlong)*(int *)(param_1 + 0x30),*(longlong *)(param_1 + 8));
  }
  if (uVar7 == 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffdf;
  }
  *(undefined1 *)(param_1 + 0x4c) = 0;
  if (lVar8 == 8) {
    FUN_180019d40(param_1,uVar7,param_2);
  }
  else {
    FUN_1800199b8(param_1,(uint)uVar7,param_2);
  }
  uVar6 = *(uint *)(param_1 + 0x28) >> 7;
  pcVar5 = (char *)(ulonglong)uVar6;
  if (((uVar6 & 1) != 0) &&
     ((*(int *)(param_1 + 0x48) == 0 || (pcVar5 = *(char **)(param_1 + 0x40), *pcVar5 != '0')))) {
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -1;
    **(undefined1 **)(param_1 + 0x40) = 0x30;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  }
  return CONCAT71((int7)((ulonglong)pcVar5 >> 8),1);
}

// ============================================================================
// RVA 0x192a8 | 521 bytes | FUN_1800192a8 (Ghidra: FUN_1800192a8)
// ============================================================================
ulonglong FUN_1800192a8(longlong param_1,byte param_2)

{
  ulonglong *puVar1;
  ushort *puVar2;
  byte *pbVar3;
  uint *puVar4;
  short *psVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 < 6) {
    if (iVar9 != 5) {
      if (iVar9 != 0) {
        if (iVar9 == 1) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 1;
          pbVar3 = *(byte **)(param_1 + 0x18);
          *(byte **)(param_1 + 0x18) = pbVar3 + 8;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*pbVar3;
          }
          else {
            uVar7 = (ulonglong)(char)*pbVar3;
          }
          goto LAB_180019326;
        }
        iVar9 = iVar9 + -2;
        if (iVar9 == 0) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 2;
          puVar2 = *(ushort **)(param_1 + 0x18);
          *(ushort **)(param_1 + 0x18) = puVar2 + 4;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*puVar2;
          }
          else {
            uVar7 = (ulonglong)(short)*puVar2;
          }
          goto LAB_180019326;
        }
        goto LAB_1800192f6;
      }
LAB_1800193fb:
      uVar6 = *(uint *)(param_1 + 0x28);
      lVar8 = 4;
      puVar4 = *(uint **)(param_1 + 0x18);
      *(uint **)(param_1 + 0x18) = puVar4 + 2;
      if ((uVar6 >> 4 & 1) == 0) {
        uVar7 = (ulonglong)*puVar4;
      }
      else {
        uVar7 = (ulonglong)(int)*puVar4;
      }
      goto LAB_180019326;
    }
  }
  else if (((iVar9 != 6) && (iVar9 != 7)) && (iVar9 = iVar9 + -9, iVar9 != 0)) {
LAB_1800192f6:
    if (iVar9 == 1) goto LAB_1800193fb;
    if (iVar9 != 2) {
      lVar8 = *(longlong *)(param_1 + 8);
      *(undefined1 *)(lVar8 + 0x30) = 1;
      *(undefined4 *)(lVar8 + 0x2c) = 0x16;
      uVar7 = FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,
                            *(longlong **)(param_1 + 8));
      return uVar7 & 0xffffffffffffff00;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x28);
  lVar8 = 8;
  puVar1 = *(ulonglong **)(param_1 + 0x18);
  *(ulonglong **)(param_1 + 0x18) = puVar1 + 1;
  uVar7 = *puVar1;
LAB_180019326:
  if (((uVar6 >> 4 & 1) != 0) && ((longlong)uVar7 < 0)) {
    uVar7 = -uVar7;
    uVar6 = uVar6 | 0x40;
    *(uint *)(param_1 + 0x28) = uVar6;
  }
  if (*(int *)(param_1 + 0x30) < 0) {
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else {
    *(uint *)(param_1 + 0x28) = uVar6 & 0xfffffff7;
    FUN_180018188(param_1 + 0x50,(longlong)*(int *)(param_1 + 0x30),*(longlong *)(param_1 + 8));
  }
  if (uVar7 == 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffdf;
  }
  *(undefined1 *)(param_1 + 0x4c) = 1;
  if (lVar8 == 8) {
    FUN_180019df0(param_1,uVar7,param_2);
  }
  else {
    FUN_180019a64(param_1,(uint)uVar7,param_2);
  }
  uVar6 = *(uint *)(param_1 + 0x28) >> 7;
  psVar5 = (short *)(ulonglong)uVar6;
  if (((uVar6 & 1) != 0) &&
     ((*(int *)(param_1 + 0x48) == 0 || (psVar5 = *(short **)(param_1 + 0x40), *psVar5 != 0x30)))) {
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    **(undefined2 **)(param_1 + 0x40) = 0x30;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  }
  return CONCAT71((int7)((ulonglong)psVar5 >> 8),1);
}

// ============================================================================
// RVA 0x194b4 | 515 bytes | FUN_1800194b4 (Ghidra: FUN_1800194b4)
// ============================================================================
ulonglong FUN_1800194b4(longlong param_1,byte param_2)

{
  ulonglong *puVar1;
  ushort *puVar2;
  byte *pbVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 < 6) {
    if (iVar9 != 5) {
      if (iVar9 != 0) {
        if (iVar9 == 1) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 1;
          pbVar3 = *(byte **)(param_1 + 0x18);
          *(byte **)(param_1 + 0x18) = pbVar3 + 8;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*pbVar3;
          }
          else {
            uVar7 = (ulonglong)(char)*pbVar3;
          }
          goto LAB_180019532;
        }
        iVar9 = iVar9 + -2;
        if (iVar9 == 0) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 2;
          puVar2 = *(ushort **)(param_1 + 0x18);
          *(ushort **)(param_1 + 0x18) = puVar2 + 4;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*puVar2;
          }
          else {
            uVar7 = (ulonglong)(short)*puVar2;
          }
          goto LAB_180019532;
        }
        goto LAB_180019502;
      }
LAB_180019607:
      uVar6 = *(uint *)(param_1 + 0x28);
      lVar8 = 4;
      puVar4 = *(uint **)(param_1 + 0x18);
      *(uint **)(param_1 + 0x18) = puVar4 + 2;
      if ((uVar6 >> 4 & 1) == 0) {
        uVar7 = (ulonglong)*puVar4;
      }
      else {
        uVar7 = (ulonglong)(int)*puVar4;
      }
      goto LAB_180019532;
    }
  }
  else if (((iVar9 != 6) && (iVar9 != 7)) && (iVar9 = iVar9 + -9, iVar9 != 0)) {
LAB_180019502:
    if (iVar9 == 1) goto LAB_180019607;
    if (iVar9 != 2) {
      lVar8 = *(longlong *)(param_1 + 8);
      *(undefined1 *)(lVar8 + 0x30) = 1;
      *(undefined4 *)(lVar8 + 0x2c) = 0x16;
      uVar7 = FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,
                            *(longlong **)(param_1 + 8));
      return uVar7 & 0xffffffffffffff00;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x28);
  lVar8 = 8;
  puVar1 = *(ulonglong **)(param_1 + 0x18);
  *(ulonglong **)(param_1 + 0x18) = puVar1 + 1;
  uVar7 = *puVar1;
LAB_180019532:
  if (((uVar6 >> 4 & 1) != 0) && ((longlong)uVar7 < 0)) {
    uVar7 = -uVar7;
    uVar6 = uVar6 | 0x40;
    *(uint *)(param_1 + 0x28) = uVar6;
  }
  if (*(int *)(param_1 + 0x30) < 0) {
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else {
    *(uint *)(param_1 + 0x28) = uVar6 & 0xfffffff7;
    FUN_1800180e0(param_1 + 0x50,(longlong)*(int *)(param_1 + 0x30),*(longlong *)(param_1 + 8));
  }
  if (uVar7 == 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffdf;
  }
  *(undefined1 *)(param_1 + 0x4c) = 0;
  if (lVar8 == 8) {
    FUN_180019eb4(param_1,uVar7,param_2);
  }
  else {
    FUN_180019b24(param_1,(uint)uVar7,param_2);
  }
  uVar6 = *(uint *)(param_1 + 0x28) >> 7;
  pcVar5 = (char *)(ulonglong)uVar6;
  if (((uVar6 & 1) != 0) &&
     ((*(int *)(param_1 + 0x48) == 0 || (pcVar5 = *(char **)(param_1 + 0x40), *pcVar5 != '0')))) {
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -1;
    **(undefined1 **)(param_1 + 0x40) = 0x30;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  }
  return CONCAT71((int7)((ulonglong)pcVar5 >> 8),1);
}

// ============================================================================
// RVA 0x196b8 | 521 bytes | FUN_1800196b8 (Ghidra: FUN_1800196b8)
// ============================================================================
ulonglong FUN_1800196b8(longlong param_1,byte param_2)

{
  ulonglong *puVar1;
  ushort *puVar2;
  byte *pbVar3;
  uint *puVar4;
  short *psVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 < 6) {
    if (iVar9 != 5) {
      if (iVar9 != 0) {
        if (iVar9 == 1) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 1;
          pbVar3 = *(byte **)(param_1 + 0x18);
          *(byte **)(param_1 + 0x18) = pbVar3 + 8;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*pbVar3;
          }
          else {
            uVar7 = (ulonglong)(char)*pbVar3;
          }
          goto LAB_180019736;
        }
        iVar9 = iVar9 + -2;
        if (iVar9 == 0) {
          uVar6 = *(uint *)(param_1 + 0x28);
          lVar8 = 2;
          puVar2 = *(ushort **)(param_1 + 0x18);
          *(ushort **)(param_1 + 0x18) = puVar2 + 4;
          if ((uVar6 >> 4 & 1) == 0) {
            uVar7 = (ulonglong)*puVar2;
          }
          else {
            uVar7 = (ulonglong)(short)*puVar2;
          }
          goto LAB_180019736;
        }
        goto LAB_180019706;
      }
LAB_18001980b:
      uVar6 = *(uint *)(param_1 + 0x28);
      lVar8 = 4;
      puVar4 = *(uint **)(param_1 + 0x18);
      *(uint **)(param_1 + 0x18) = puVar4 + 2;
      if ((uVar6 >> 4 & 1) == 0) {
        uVar7 = (ulonglong)*puVar4;
      }
      else {
        uVar7 = (ulonglong)(int)*puVar4;
      }
      goto LAB_180019736;
    }
  }
  else if (((iVar9 != 6) && (iVar9 != 7)) && (iVar9 = iVar9 + -9, iVar9 != 0)) {
LAB_180019706:
    if (iVar9 == 1) goto LAB_18001980b;
    if (iVar9 != 2) {
      lVar8 = *(longlong *)(param_1 + 8);
      *(undefined1 *)(lVar8 + 0x30) = 1;
      *(undefined4 *)(lVar8 + 0x2c) = 0x16;
      uVar7 = FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,
                            *(longlong **)(param_1 + 8));
      return uVar7 & 0xffffffffffffff00;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x28);
  lVar8 = 8;
  puVar1 = *(ulonglong **)(param_1 + 0x18);
  *(ulonglong **)(param_1 + 0x18) = puVar1 + 1;
  uVar7 = *puVar1;
LAB_180019736:
  if (((uVar6 >> 4 & 1) != 0) && ((longlong)uVar7 < 0)) {
    uVar7 = -uVar7;
    uVar6 = uVar6 | 0x40;
    *(uint *)(param_1 + 0x28) = uVar6;
  }
  if (*(int *)(param_1 + 0x30) < 0) {
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else {
    *(uint *)(param_1 + 0x28) = uVar6 & 0xfffffff7;
    FUN_180018188(param_1 + 0x50,(longlong)*(int *)(param_1 + 0x30),*(longlong *)(param_1 + 8));
  }
  if (uVar7 == 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffdf;
  }
  *(undefined1 *)(param_1 + 0x4c) = 1;
  if (lVar8 == 8) {
    FUN_180019f38(param_1,uVar7,param_2);
  }
  else {
    FUN_180019ba8(param_1,(uint)uVar7,param_2);
  }
  uVar6 = *(uint *)(param_1 + 0x28) >> 7;
  psVar5 = (short *)(ulonglong)uVar6;
  if (((uVar6 & 1) != 0) &&
     ((*(int *)(param_1 + 0x48) == 0 || (psVar5 = *(short **)(param_1 + 0x40), *psVar5 != 0x30)))) {
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    **(undefined2 **)(param_1 + 0x40) = 0x30;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  }
  return CONCAT71((int7)((ulonglong)psVar5 >> 8),1);
}

// ============================================================================
// RVA 0x198c4 | 109 bytes | FUN_1800198c4 (Ghidra: FUN_1800198c4)
// ============================================================================
void FUN_1800198c4(longlong param_1,uint param_2)

{
  ulonglong uVar1;
  char *pcVar2;
  longlong lVar3;
  char *pcVar4;
  
  lVar3 = *(longlong *)(param_1 + 0x458);
  if (lVar3 == 0) {
    uVar1 = 0x200;
    lVar3 = param_1 + 0x50;
  }
  else {
    uVar1 = *(ulonglong *)(param_1 + 0x450) >> 1;
  }
  pcVar2 = (char *)(lVar3 + -1 + uVar1);
  *(char **)(param_1 + 0x40) = pcVar2;
  pcVar4 = pcVar2;
  for (; (0 < *(int *)(param_1 + 0x30) || (param_2 != 0)); param_2 = param_2 >> 3) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    *pcVar4 = ((byte)param_2 & 7) + 0x30;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -1;
    pcVar4 = *(char **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)pcVar2 - *(int *)(param_1 + 0x40);
  *(char **)(param_1 + 0x40) = pcVar4 + 1;
  return;
}

// ============================================================================
// RVA 0x19934 | 132 bytes | FUN_180019934 (Ghidra: FUN_180019934)
// ============================================================================
void FUN_180019934(longlong param_1,uint param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  short *psVar3;
  short *psVar4;
  
  lVar2 = *(longlong *)(param_1 + 0x458);
  if (lVar2 == 0) {
    uVar1 = 0x100;
    lVar2 = param_1 + 0x50;
  }
  else {
    uVar1 = *(ulonglong *)(param_1 + 0x450) >> 2;
  }
  psVar3 = (short *)(lVar2 + uVar1 * 2 + -2);
  *(short **)(param_1 + 0x40) = psVar3;
  psVar4 = psVar3;
  for (; (0 < *(int *)(param_1 + 0x30) || (param_2 != 0)); param_2 = param_2 >> 3) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    *psVar4 = ((ushort)param_2 & 7) + 0x30;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    psVar4 = *(short **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)((longlong)psVar3 - (longlong)psVar4 >> 1);
  *(short **)(param_1 + 0x40) = psVar4 + 1;
  return;
}

// ============================================================================
// RVA 0x199b8 | 170 bytes | FUN_1800199b8 (Ghidra: FUN_1800199b8)
// ============================================================================
void FUN_1800199b8(longlong param_1,uint param_2,byte param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  
  lVar2 = *(longlong *)(param_1 + 0x458);
  if (lVar2 == 0) {
    uVar1 = 0x200;
    lVar2 = param_1 + 0x50;
  }
  else {
    uVar1 = *(ulonglong *)(param_1 + 0x450) >> 1;
  }
  pcVar3 = (char *)(lVar2 + -1 + uVar1);
  *(char **)(param_1 + 0x40) = pcVar3;
  pcVar4 = pcVar3;
  while ((0 < *(int *)(param_1 + 0x30) || (param_2 != 0))) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    cVar5 = (char)param_2 + (char)((ulonglong)param_2 / 10) * -10 + '0';
    param_2 = (uint)((ulonglong)param_2 / 10);
    if ('9' < cVar5) {
      cVar5 = (param_3 ^ 1) * ' ' + '\a' + cVar5;
    }
    *pcVar4 = cVar5;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -1;
    pcVar4 = *(char **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)pcVar3 - *(int *)(param_1 + 0x40);
  *(char **)(param_1 + 0x40) = pcVar4 + 1;
  return;
}

// ============================================================================
// RVA 0x19a64 | 189 bytes | FUN_180019a64 (Ghidra: FUN_180019a64)
// ============================================================================
void FUN_180019a64(longlong param_1,uint param_2,byte param_3)

{
  short *psVar1;
  ulonglong uVar2;
  ushort uVar3;
  longlong lVar4;
  short *psVar5;
  
  lVar4 = *(longlong *)(param_1 + 0x458);
  if (lVar4 == 0) {
    uVar2 = 0x100;
    lVar4 = param_1 + 0x50;
  }
  else {
    uVar2 = *(ulonglong *)(param_1 + 0x450) >> 2;
  }
  psVar1 = (short *)(lVar4 + (uVar2 - 1) * 2);
  *(short **)(param_1 + 0x40) = psVar1;
  psVar5 = psVar1;
  while ((0 < *(int *)(param_1 + 0x30) || (param_2 != 0))) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    uVar3 = (short)param_2 + (short)((ulonglong)param_2 / 10) * -10 + 0x30;
    param_2 = (uint)((ulonglong)param_2 / 10);
    if (0x39 < uVar3) {
      uVar3 = (ushort)(char)((param_3 ^ 1) * ' ' + '\a' + (char)uVar3);
    }
    *psVar5 = (short)(char)uVar3;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    psVar5 = *(short **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)((longlong)psVar1 - (longlong)psVar5 >> 1);
  *(short **)(param_1 + 0x40) = psVar5 + 1;
  return;
}

// ============================================================================
// RVA 0x19b24 | 132 bytes | FUN_180019b24 (Ghidra: FUN_180019b24)
// ============================================================================
void FUN_180019b24(longlong param_1,uint param_2,byte param_3)

{
  byte bVar1;
  ulonglong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 0x458);
  if (lVar5 == 0) {
    uVar2 = 0x200;
    lVar5 = param_1 + 0x50;
  }
  else {
    uVar2 = *(ulonglong *)(param_1 + 0x450) >> 1;
  }
  pbVar3 = (byte *)(lVar5 + -1 + uVar2);
  *(byte **)(param_1 + 0x40) = pbVar3;
  pbVar4 = pbVar3;
  while ((0 < *(int *)(param_1 + 0x30) || (param_2 != 0))) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    bVar1 = (byte)param_2;
    param_2 = param_2 >> 4;
    bVar1 = (bVar1 & 0xf) + 0x30;
    if (0x39 < bVar1) {
      bVar1 = (param_3 ^ 1) * ' ' + '\a' + bVar1;
    }
    *pbVar4 = bVar1;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -1;
    pbVar4 = *(byte **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)pbVar3 - *(int *)(param_1 + 0x40);
  *(byte **)(param_1 + 0x40) = pbVar4 + 1;
  return;
}

// ============================================================================
// RVA 0x19ba8 | 160 bytes | FUN_180019ba8 (Ghidra: FUN_180019ba8)
// ============================================================================
void FUN_180019ba8(longlong param_1,uint param_2,byte param_3)

{
  ushort *puVar1;
  ulonglong uVar2;
  ushort uVar3;
  longlong lVar4;
  ushort *puVar5;
  
  lVar4 = *(longlong *)(param_1 + 0x458);
  if (lVar4 == 0) {
    uVar2 = 0x100;
    lVar4 = param_1 + 0x50;
  }
  else {
    uVar2 = *(ulonglong *)(param_1 + 0x450) >> 2;
  }
  puVar1 = (ushort *)(lVar4 + (uVar2 - 1) * 2);
  *(ushort **)(param_1 + 0x40) = puVar1;
  puVar5 = puVar1;
  while ((0 < *(int *)(param_1 + 0x30) || (param_2 != 0))) {
    uVar3 = (ushort)param_2;
    param_2 = param_2 >> 4;
    uVar3 = (uVar3 & 0xf) + 0x30;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    if (0x39 < uVar3) {
      uVar3 = (ushort)(byte)((param_3 ^ 1) * ' ' + '\a' + (char)uVar3);
    }
    *puVar5 = uVar3;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    puVar5 = *(ushort **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)((longlong)puVar1 - (longlong)puVar5 >> 1);
  *(ushort **)(param_1 + 0x40) = puVar5 + 1;
  return;
}

// ============================================================================
// RVA 0x19c48 | 109 bytes | FUN_180019c48 (Ghidra: FUN_180019c48)
// ============================================================================
void FUN_180019c48(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  char *pcVar2;
  longlong lVar3;
  char *pcVar4;
  
  lVar3 = *(longlong *)(param_1 + 0x458);
  if (lVar3 == 0) {
    uVar1 = 0x200;
    lVar3 = param_1 + 0x50;
  }
  else {
    uVar1 = *(ulonglong *)(param_1 + 0x450) >> 1;
  }
  pcVar2 = (char *)(lVar3 + -1 + uVar1);
  *(char **)(param_1 + 0x40) = pcVar2;
  pcVar4 = pcVar2;
  for (; (0 < *(int *)(param_1 + 0x30) || (param_2 != 0)); param_2 = param_2 >> 3) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    *pcVar4 = ((byte)param_2 & 7) + 0x30;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -1;
    pcVar4 = *(char **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)pcVar2 - *(int *)(param_1 + 0x40);
  *(char **)(param_1 + 0x40) = pcVar4 + 1;
  return;
}

// ============================================================================
// RVA 0x19cb8 | 134 bytes | FUN_180019cb8 (Ghidra: FUN_180019cb8)
// ============================================================================
void FUN_180019cb8(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  short *psVar3;
  short *psVar4;
  
  lVar2 = *(longlong *)(param_1 + 0x458);
  if (lVar2 == 0) {
    uVar1 = 0x100;
    lVar2 = param_1 + 0x50;
  }
  else {
    uVar1 = *(ulonglong *)(param_1 + 0x450) >> 2;
  }
  psVar3 = (short *)(lVar2 + uVar1 * 2 + -2);
  *(short **)(param_1 + 0x40) = psVar3;
  psVar4 = psVar3;
  for (; (0 < *(int *)(param_1 + 0x30) || (param_2 != 0)); param_2 = param_2 >> 3) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    *psVar4 = ((ushort)param_2 & 7) + 0x30;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    psVar4 = *(short **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)((longlong)psVar3 - (longlong)psVar4 >> 1);
  *(short **)(param_1 + 0x40) = psVar4 + 1;
  return;
}

// ============================================================================
// RVA 0x19d40 | 176 bytes | FUN_180019d40 (Ghidra: FUN_180019d40)
// ============================================================================
void FUN_180019d40(longlong param_1,ulonglong param_2,byte param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  
  lVar2 = *(longlong *)(param_1 + 0x458);
  if (lVar2 == 0) {
    uVar1 = 0x200;
    lVar2 = param_1 + 0x50;
  }
  else {
    uVar1 = *(ulonglong *)(param_1 + 0x450) >> 1;
  }
  pcVar3 = (char *)(lVar2 + -1 + uVar1);
  *(char **)(param_1 + 0x40) = pcVar3;
  pcVar4 = pcVar3;
  while ((0 < *(int *)(param_1 + 0x30) || (param_2 != 0))) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    cVar5 = (char)param_2 + (char)(param_2 / 10) * -10 + '0';
    if ('9' < cVar5) {
      cVar5 = (param_3 ^ 1) * ' ' + '\a' + cVar5;
    }
    *pcVar4 = cVar5;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -1;
    pcVar4 = *(char **)(param_1 + 0x40);
    param_2 = param_2 / 10;
  }
  *(int *)(param_1 + 0x48) = (int)pcVar3 - *(int *)(param_1 + 0x40);
  *(char **)(param_1 + 0x40) = pcVar4 + 1;
  return;
}

// ============================================================================
// RVA 0x19df0 | 195 bytes | FUN_180019df0 (Ghidra: FUN_180019df0)
// ============================================================================
void FUN_180019df0(longlong param_1,ulonglong param_2,byte param_3)

{
  short *psVar1;
  ulonglong uVar2;
  ushort uVar3;
  longlong lVar4;
  short *psVar5;
  
  lVar4 = *(longlong *)(param_1 + 0x458);
  if (lVar4 == 0) {
    uVar2 = 0x100;
    lVar4 = param_1 + 0x50;
  }
  else {
    uVar2 = *(ulonglong *)(param_1 + 0x450) >> 2;
  }
  psVar1 = (short *)(lVar4 + (uVar2 - 1) * 2);
  *(short **)(param_1 + 0x40) = psVar1;
  psVar5 = psVar1;
  while ((0 < *(int *)(param_1 + 0x30) || (param_2 != 0))) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    uVar3 = (short)param_2 + (short)(param_2 / 10) * -10 + 0x30;
    if (0x39 < uVar3) {
      uVar3 = (ushort)(char)((param_3 ^ 1) * ' ' + '\a' + (char)uVar3);
    }
    *psVar5 = (short)(char)uVar3;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    psVar5 = *(short **)(param_1 + 0x40);
    param_2 = param_2 / 10;
  }
  *(int *)(param_1 + 0x48) = (int)((longlong)psVar1 - (longlong)psVar5 >> 1);
  *(short **)(param_1 + 0x40) = psVar5 + 1;
  return;
}

// ============================================================================
// RVA 0x19eb4 | 132 bytes | FUN_180019eb4 (Ghidra: FUN_180019eb4)
// ============================================================================
void FUN_180019eb4(longlong param_1,ulonglong param_2,byte param_3)

{
  byte bVar1;
  ulonglong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 0x458);
  if (lVar5 == 0) {
    uVar2 = 0x200;
    lVar5 = param_1 + 0x50;
  }
  else {
    uVar2 = *(ulonglong *)(param_1 + 0x450) >> 1;
  }
  pbVar3 = (byte *)(lVar5 + -1 + uVar2);
  *(byte **)(param_1 + 0x40) = pbVar3;
  pbVar4 = pbVar3;
  while ((0 < *(int *)(param_1 + 0x30) || (param_2 != 0))) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    bVar1 = (byte)param_2;
    param_2 = param_2 >> 4;
    bVar1 = (bVar1 & 0xf) + 0x30;
    if (0x39 < bVar1) {
      bVar1 = (param_3 ^ 1) * ' ' + '\a' + bVar1;
    }
    *pbVar4 = bVar1;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -1;
    pbVar4 = *(byte **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)pbVar3 - *(int *)(param_1 + 0x40);
  *(byte **)(param_1 + 0x40) = pbVar4 + 1;
  return;
}

// ============================================================================
// RVA 0x19f38 | 160 bytes | FUN_180019f38 (Ghidra: FUN_180019f38)
// ============================================================================
void FUN_180019f38(longlong param_1,ulonglong param_2,byte param_3)

{
  ushort *puVar1;
  ulonglong uVar2;
  ushort uVar3;
  longlong lVar4;
  ushort *puVar5;
  
  lVar4 = *(longlong *)(param_1 + 0x458);
  if (lVar4 == 0) {
    uVar2 = 0x100;
    lVar4 = param_1 + 0x50;
  }
  else {
    uVar2 = *(ulonglong *)(param_1 + 0x450) >> 2;
  }
  puVar1 = (ushort *)(lVar4 + (uVar2 - 1) * 2);
  *(ushort **)(param_1 + 0x40) = puVar1;
  puVar5 = puVar1;
  while ((0 < *(int *)(param_1 + 0x30) || (param_2 != 0))) {
    uVar3 = (ushort)param_2;
    param_2 = param_2 >> 4;
    uVar3 = (uVar3 & 0xf) + 0x30;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    if (0x39 < uVar3) {
      uVar3 = (ushort)(byte)((param_3 ^ 1) * ' ' + '\a' + (char)uVar3);
    }
    *puVar5 = uVar3;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -2;
    puVar5 = *(ushort **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)((longlong)puVar1 - (longlong)puVar5 >> 1);
  *(ushort **)(param_1 + 0x40) = puVar5 + 1;
  return;
}

// ============================================================================
// RVA 0x19fd8 | 106 bytes | FUN_180019fd8 (Ghidra: FUN_180019fd8)
// ============================================================================
void FUN_180019fd8(char *param_1,longlong *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  longlong lVar4;
  
  cVar1 = *param_1;
  if (cVar1 != '\0') {
    do {
      if (cVar1 == *(char *)**(undefined8 **)(*param_2 + 0xf8)) break;
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    } while (cVar1 != '\0');
  }
  if (cVar1 != '\0') {
    do {
      param_1 = param_1 + 1;
      pcVar2 = param_1;
      if (*param_1 == '\0') break;
    } while ((*param_1 + 0xbbU & 0xdf) != 0);
    do {
      pcVar3 = pcVar2;
      pcVar2 = pcVar3 + -1;
    } while (*pcVar2 == '0');
    pcVar3 = pcVar3 + -2;
    if (*pcVar2 != *(char *)**(undefined8 **)(*param_2 + 0xf8)) {
      pcVar3 = pcVar2;
    }
    lVar4 = (longlong)param_1 - (longlong)pcVar3;
    do {
      cVar1 = pcVar3[lVar4];
      pcVar3 = pcVar3 + 1;
      *pcVar3 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}

// ============================================================================
// RVA 0x1a050 | 102 bytes | FUN_18001a050 (Ghidra: FUN_18001a050)
// ============================================================================
longlong FUN_18001a050(longlong *param_1)

{
  __acrt_ptd *p_Var1;
  longlong lVar2;
  DWORD local_res8 [2];
  
  if (*param_1 == 0) {
    local_res8[0] = GetLastError();
    if ((char)param_1[2] == '\0') {
      lVar2 = 0;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = 0;
    }
    else {
      lVar2 = param_1[1];
    }
    p_Var1 = FUN_180020c54(local_res8,lVar2);
    *param_1 = (longlong)p_Var1;
    SetLastError(local_res8[0]);
    if (p_Var1 == (__acrt_ptd *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  return *param_1;
}

// ============================================================================
// RVA 0x1a0b8 | 141 bytes | FUN_18001a0b8 (Ghidra: FUN_18001a0b8)
// ============================================================================
undefined1 FUN_18001a0b8(longlong param_1,uint *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined1 uVar4;
  ulonglong local_res8;
  ulonglong local_18;
  ulonglong *local_10;
  
  plVar1 = *(longlong **)(param_1 + 8);
  local_10 = &local_res8;
  local_res8 = *(longlong *)(param_1 + 0x10) - 1;
  uVar2 = *(undefined8 *)((longlong)plVar1 + 0x2c);
  local_18 = local_res8;
  uVar3 = FUN_180018274(plVar1,(longlong *)&local_18,10,1);
  *param_2 = uVar3;
  uVar4 = 0;
  if (((*(char *)(*(longlong *)(param_1 + 8) + 0x30) == '\0') ||
      (*(int *)(*(longlong *)(param_1 + 8) + 0x2c) != 0x22)) &&
     (*(ulonglong *)(param_1 + 0x10) <= local_res8)) {
    *(ulonglong *)(param_1 + 0x10) = local_res8;
    uVar4 = 1;
  }
  *(undefined8 *)((longlong)plVar1 + 0x2c) = uVar2;
  return uVar4;
}

// ============================================================================
// RVA 0x1a148 | 142 bytes | FUN_18001a148 (Ghidra: FUN_18001a148)
// ============================================================================
undefined1 FUN_18001a148(longlong param_1,uint *param_2,undefined8 param_3,undefined4 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined1 uVar4;
  ulonglong local_res8;
  ulonglong local_18;
  ulonglong *local_10;
  
  plVar1 = *(longlong **)(param_1 + 8);
  local_10 = &local_res8;
  local_res8 = *(longlong *)(param_1 + 0x10) - 2;
  uVar2 = *(undefined8 *)((longlong)plVar1 + 0x2c);
  local_18 = local_res8;
  uVar3 = FUN_180018528(plVar1,(longlong *)&local_18,10,CONCAT31((int3)((uint)param_4 >> 8),1));
  *param_2 = uVar3;
  uVar4 = 0;
  if (((*(char *)(*(longlong *)(param_1 + 8) + 0x30) == '\0') ||
      (*(int *)(*(longlong *)(param_1 + 8) + 0x2c) != 0x22)) &&
     (*(ulonglong *)(param_1 + 0x10) <= local_res8)) {
    *(ulonglong *)(param_1 + 0x10) = local_res8;
    uVar4 = 1;
  }
  *(undefined8 *)((longlong)plVar1 + 0x2c) = uVar2;
  return uVar4;
}

// ============================================================================
// RVA 0x1a1d8 | 871 bytes | FUN_18001a1d8 (Ghidra: FUN_18001a1d8)
// ============================================================================
undefined4 FUN_18001a1d8(ulonglong *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  byte bVar6;
  ulonglong *puVar7;
  longlong *plVar8;
  
  plVar8 = (longlong *)param_1[1];
  if (param_1[0x8c] == 0) {
    *(undefined1 *)(plVar8 + 6) = 1;
    *(undefined4 *)((longlong)plVar8 + 0x2c) = 0x16;
  }
  else {
    if (param_1[2] != 0) {
      iVar3 = (int)param_1[0x8d] + 1;
      *(int *)(param_1 + 0x8d) = iVar3;
joined_r0x00018001a25c:
      if (iVar3 == 2) {
        return (int)param_1[4];
      }
      *(undefined4 *)(param_1 + 9) = 0;
      *(undefined1 *)((longlong)param_1 + 0x24) = 0;
LAB_18001a4a2:
      do {
        while( true ) {
          while( true ) {
            while( true ) {
              cVar2 = *(char *)param_1[2];
              param_1[2] = (ulonglong)((char *)param_1[2] + 1);
              *(char *)((longlong)param_1 + 0x39) = cVar2;
              if ((cVar2 == '\0') || ((int)param_1[4] < 0)) goto LAB_18001a4ba;
              if ((byte)(cVar2 - 0x20U) < 0x5b) {
                bVar6 = (&DAT_180030a71)[(ulonglong)((int)cVar2 - 0x20U & 0x7f) * 2];
              }
              else {
                bVar6 = 0;
              }
              bVar6 = (&DAT_180030a70)
                      [(ulonglong)
                       ((uint)bVar6 * 9 + (uint)*(byte *)((longlong)param_1 + 0x24) & 0x7f) * 2];
              *(byte *)((longlong)param_1 + 0x24) = bVar6;
              if (7 < bVar6) goto LAB_18001a522;
              if (bVar6 != 0) break;
              plVar8 = (longlong *)param_1[1];
              *(undefined1 *)((longlong)param_1 + 0x4c) = 0;
              if ((char)plVar8[5] == '\0') {
                FUN_18001bf40(plVar8);
              }
              cVar2 = *(char *)((longlong)param_1 + 0x39);
              if ((-2 < cVar2) &&
                 ((*(ushort *)(*(longlong *)plVar8[3] + (longlong)cVar2 * 2) & 0x8000) != 0)) {
                uVar5 = param_1[0x8c];
                if (*(longlong *)(uVar5 + 0x10) == *(longlong *)(uVar5 + 8)) {
                  if (*(char *)(uVar5 + 0x18) == '\0') {
                    *(undefined4 *)(param_1 + 4) = 0xffffffff;
                  }
                  else {
                    *(int *)(param_1 + 4) = (int)param_1[4] + 1;
                  }
                }
                else {
                  *(int *)(param_1 + 4) = (int)param_1[4] + 1;
                  *(longlong *)(uVar5 + 0x10) = *(longlong *)(uVar5 + 0x10) + 1;
                  **(char **)param_1[0x8c] = cVar2;
                  *(longlong *)param_1[0x8c] = *(longlong *)param_1[0x8c] + 1;
                }
                cVar2 = *(char *)param_1[2];
                param_1[2] = (ulonglong)((char *)param_1[2] + 1);
                *(char *)((longlong)param_1 + 0x39) = cVar2;
                if (cVar2 == '\0') {
                  uVar5 = param_1[1];
                  *(undefined1 *)(uVar5 + 0x30) = 1;
                  *(undefined4 *)(uVar5 + 0x2c) = 0x16;
                  FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,
                                (longlong *)param_1[1]);
                  goto LAB_18001a522;
                }
              }
              uVar5 = param_1[0x8c];
              if (*(longlong *)(uVar5 + 0x10) == *(longlong *)(uVar5 + 8)) {
                if (*(char *)(uVar5 + 0x18) == '\0') {
                  *(undefined4 *)(param_1 + 4) = 0xffffffff;
                }
                else {
                  *(int *)(param_1 + 4) = (int)param_1[4] + 1;
                }
              }
              else {
                *(int *)(param_1 + 4) = (int)param_1[4] + 1;
                *(longlong *)(uVar5 + 0x10) = *(longlong *)(uVar5 + 0x10) + 1;
                **(char **)param_1[0x8c] = cVar2;
                *(longlong *)param_1[0x8c] = *(longlong *)param_1[0x8c] + 1;
              }
            }
            if (bVar6 != 1) break;
            param_1[5] = 0;
            *(undefined1 *)(param_1 + 7) = 0;
            *(undefined4 *)(param_1 + 6) = 0xffffffff;
            *(undefined4 *)((longlong)param_1 + 0x34) = 0;
            *(undefined1 *)((longlong)param_1 + 0x4c) = 0;
          }
          if (bVar6 != 2) break;
          if (cVar2 == ' ') {
            *(uint *)(param_1 + 5) = (uint)param_1[5] | 2;
          }
          else if (cVar2 == '#') {
            *(uint *)(param_1 + 5) = (uint)param_1[5] | 0x20;
          }
          else if (cVar2 == '+') {
            *(uint *)(param_1 + 5) = (uint)param_1[5] | 1;
          }
          else if (cVar2 == '-') {
            *(uint *)(param_1 + 5) = (uint)param_1[5] | 4;
          }
          else if (cVar2 == '0') {
            *(uint *)(param_1 + 5) = (uint)param_1[5] | 8;
          }
        }
        if (bVar6 == 3) {
          if (cVar2 != '*') {
            puVar7 = (ulonglong *)((longlong)param_1 + 0x2c);
            goto LAB_18001a311;
          }
          piVar1 = (int *)param_1[3];
          param_1[3] = (ulonglong)(piVar1 + 2);
          iVar3 = *piVar1;
          *(int *)((longlong)param_1 + 0x2c) = iVar3;
          if (iVar3 < 0) {
            *(uint *)(param_1 + 5) = (uint)param_1[5] | 4;
            *(int *)((longlong)param_1 + 0x2c) = -iVar3;
          }
LAB_18001a366:
          cVar2 = '\x01';
        }
        else {
          if (bVar6 == 4) {
            *(undefined4 *)(param_1 + 6) = 0;
            goto LAB_18001a4a2;
          }
          if (bVar6 == 5) {
            if (cVar2 == '*') {
              piVar1 = (int *)param_1[3];
              param_1[3] = (ulonglong)(piVar1 + 2);
              iVar3 = *piVar1;
              *(int *)(param_1 + 6) = iVar3;
              if (iVar3 < 0) {
                *(undefined4 *)(param_1 + 6) = 0xffffffff;
              }
              goto LAB_18001a366;
            }
            puVar7 = param_1 + 6;
LAB_18001a311:
            cVar2 = FUN_18001a0b8((longlong)param_1,(uint *)puVar7);
          }
          else if (bVar6 == 6) {
            uVar5 = FUN_18001a7fc(param_1);
            cVar2 = (char)uVar5;
          }
          else {
            if (bVar6 != 7) {
              return 0xffffffff;
            }
            uVar4 = FUN_18001ab34(param_1);
            cVar2 = (char)uVar4;
          }
        }
        if (cVar2 == '\0') {
          return 0xffffffff;
        }
      } while( true );
    }
    *(undefined1 *)(plVar8 + 6) = 1;
    *(undefined4 *)((longlong)plVar8 + 0x2c) = 0x16;
    plVar8 = (longlong *)param_1[1];
  }
LAB_18001a230:
  FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,plVar8);
  return 0xffffffff;
LAB_18001a4ba:
  if ((*(char *)((longlong)param_1 + 0x24) != '\0') && (*(char *)((longlong)param_1 + 0x24) != '\a')
     ) {
LAB_18001a522:
    uVar5 = param_1[1];
    *(undefined1 *)(uVar5 + 0x30) = 1;
    *(undefined4 *)(uVar5 + 0x2c) = 0x16;
    plVar8 = (longlong *)param_1[1];
    goto LAB_18001a230;
  }
  *(int *)(param_1 + 0x8d) = (int)param_1[0x8d] + 1;
  iVar3 = (int)param_1[0x8d];
  goto joined_r0x00018001a25c;
}

// ============================================================================
// RVA 0x1a540 | 698 bytes | FUN_18001a540 (Ghidra: FUN_18001a540)
// ============================================================================
undefined4 FUN_18001a540(__uint64 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  __uint64 _Var4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  byte bVar9;
  __uint64 *p_Var10;
  longlong *plVar11;
  
  plVar11 = (longlong *)param_1[1];
  if (param_1[0x8c] == 0) {
    *(undefined1 *)(plVar11 + 6) = 1;
    *(undefined4 *)((longlong)plVar11 + 0x2c) = 0x16;
  }
  else {
    if (param_1[2] != 0) {
      iVar6 = (int)param_1[0x8d] + 1;
      *(int *)(param_1 + 0x8d) = iVar6;
      do {
        if (iVar6 == 2) {
          return (int)param_1[4];
        }
        *(undefined4 *)(param_1 + 9) = 0;
        *(undefined1 *)((longlong)param_1 + 0x24) = 0;
LAB_18001a785:
        uVar1 = *(ushort *)param_1[2];
        param_1[2] = (__uint64)((ushort *)param_1[2] + 1);
        *(ushort *)((longlong)param_1 + 0x3a) = uVar1;
        if (uVar1 != 0) {
          uVar2 = (uint)param_1[4];
          if ((int)uVar2 < 0) goto LAB_18001a7a1;
          if ((ushort)(uVar1 - 0x20) < 0x5b) {
            bVar9 = (&DAT_180030a71)[(ulonglong)(uVar1 - 0x20 & 0x7f) * 2];
          }
          else {
            bVar9 = 0;
          }
          bVar9 = (&DAT_180030a70)
                  [(ulonglong)((uint)bVar9 * 9 + (uint)*(byte *)((longlong)param_1 + 0x24) & 0x7f) *
                   2];
          *(byte *)((longlong)param_1 + 0x24) = bVar9;
          if (7 < bVar9) goto LAB_18001a7dd;
          if (bVar9 == 0) {
            *(undefined1 *)((longlong)param_1 + 0x4c) = 1;
            _Var4 = param_1[0x8c];
            if (*(longlong *)(_Var4 + 0x10) == *(longlong *)(_Var4 + 8)) {
              if (*(char *)(_Var4 + 0x18) == '\0') {
                *(undefined4 *)(param_1 + 4) = 0xffffffff;
              }
              else {
                *(uint *)(param_1 + 4) = uVar2 + 1;
              }
            }
            else {
              *(uint *)(param_1 + 4) = uVar2 + 1;
              *(longlong *)(_Var4 + 0x10) = *(longlong *)(_Var4 + 0x10) + 1;
              **(ushort **)param_1[0x8c] = uVar1;
              *(longlong *)param_1[0x8c] = *(longlong *)param_1[0x8c] + 2;
            }
          }
          else {
            if (bVar9 != 1) {
              if (bVar9 == 2) {
                if (uVar1 == 0x20) {
                  *(uint *)(param_1 + 5) = (uint)param_1[5] | 2;
                }
                else if (uVar1 == 0x23) {
                  *(uint *)(param_1 + 5) = (uint)param_1[5] | 0x20;
                }
                else if (uVar1 == 0x2b) {
                  *(uint *)(param_1 + 5) = (uint)param_1[5] | 1;
                }
                else if (uVar1 == 0x2d) {
                  *(uint *)(param_1 + 5) = (uint)param_1[5] | 4;
                }
                else if (uVar1 == 0x30) {
                  *(uint *)(param_1 + 5) = (uint)param_1[5] | 8;
                }
                goto LAB_18001a785;
              }
              if (bVar9 == 3) {
                if (uVar1 == 0x2a) {
                  piVar3 = (int *)param_1[3];
                  param_1[3] = (__uint64)(piVar3 + 2);
                  iVar6 = *piVar3;
                  *(int *)((longlong)param_1 + 0x2c) = iVar6;
                  if (iVar6 < 0) {
                    *(uint *)(param_1 + 5) = (uint)param_1[5] | 4;
                    *(int *)((longlong)param_1 + 0x2c) = -iVar6;
                  }
LAB_18001a6dc:
                  cVar5 = '\x01';
                }
                else {
                  p_Var10 = (__uint64 *)((longlong)param_1 + 0x2c);
LAB_18001a686:
                  cVar5 = FUN_18001a148((longlong)param_1,(uint *)p_Var10,(ulonglong)uVar2,
                                        (int)param_4);
                }
              }
              else {
                if (bVar9 == 4) {
                  *(undefined4 *)(param_1 + 6) = 0;
                  goto LAB_18001a785;
                }
                if (bVar9 == 5) {
                  if (uVar1 == 0x2a) {
                    piVar3 = (int *)param_1[3];
                    param_1[3] = (__uint64)(piVar3 + 2);
                    iVar6 = *piVar3;
                    *(int *)(param_1 + 6) = iVar6;
                    if (iVar6 < 0) {
                      *(undefined4 *)(param_1 + 6) = 0xffffffff;
                    }
                    goto LAB_18001a6dc;
                  }
                  p_Var10 = param_1 + 6;
                  goto LAB_18001a686;
                }
                if (bVar9 == 6) {
                  uVar8 = FUN_18001a984(param_1);
                  cVar5 = (char)uVar8;
                }
                else {
                  if (bVar9 != 7) {
                    return 0xffffffff;
                  }
                  uVar7 = FUN_18001afa4(param_1);
                  cVar5 = (char)uVar7;
                }
              }
              if (cVar5 == '\0') {
                return 0xffffffff;
              }
              goto LAB_18001a785;
            }
            param_1[5] = 0;
            *(undefined1 *)(param_1 + 7) = 0;
            *(undefined4 *)(param_1 + 6) = 0xffffffff;
            *(undefined4 *)((longlong)param_1 + 0x34) = 0;
            *(undefined1 *)((longlong)param_1 + 0x4c) = 0;
          }
          goto LAB_18001a785;
        }
LAB_18001a7a1:
        if ((*(char *)((longlong)param_1 + 0x24) != '\0') &&
           (*(char *)((longlong)param_1 + 0x24) != '\a')) {
LAB_18001a7dd:
          _Var4 = param_1[1];
          *(undefined1 *)(_Var4 + 0x30) = 1;
          *(undefined4 *)(_Var4 + 0x2c) = 0x16;
          plVar11 = (longlong *)param_1[1];
          goto LAB_18001a598;
        }
        *(int *)(param_1 + 0x8d) = (int)param_1[0x8d] + 1;
        iVar6 = (int)param_1[0x8d];
      } while( true );
    }
    *(undefined1 *)(plVar11 + 6) = 1;
    *(undefined4 *)((longlong)plVar11 + 0x2c) = 0x16;
    plVar11 = (longlong *)param_1[1];
  }
LAB_18001a598:
  FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,plVar11);
  return 0xffffffff;
}

// ============================================================================
// RVA 0x1a7fc | 391 bytes | FUN_18001a7fc (Ghidra: FUN_18001a7fc)
// ============================================================================
ulonglong FUN_18001a7fc(ulonglong *param_1)

{
  char cVar1;
  char *pcVar2;
  byte bVar3;
  undefined8 in_RAX;
  undefined7 uVar6;
  ulonglong uVar4;
  char *pcVar5;
  
  cVar1 = *(char *)((longlong)param_1 + 0x39);
  uVar6 = (undefined7)((ulonglong)in_RAX >> 8);
  pcVar5 = (char *)CONCAT71(uVar6,cVar1);
  if (cVar1 == 'F') {
    if ((*param_1 & 8) == 0) {
      *(undefined1 *)((longlong)param_1 + 0x24) = 7;
      uVar4 = FUN_18001ab34(param_1);
      return uVar4;
    }
  }
  else if (cVar1 == 'N') {
    if ((*param_1 & 8) == 0) {
      *(undefined1 *)((longlong)param_1 + 0x24) = 8;
LAB_18001a82e:
      uVar4 = param_1[1];
      *(undefined1 *)(uVar4 + 0x30) = 1;
      *(undefined4 *)(uVar4 + 0x2c) = 0x16;
      uVar4 = FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,(longlong *)param_1[1])
      ;
      return uVar4 & 0xffffffffffffff00;
    }
  }
  else {
    if (*(int *)((longlong)param_1 + 0x34) != 0) goto LAB_18001a82e;
    if (cVar1 == 'I') {
      pcVar2 = (char *)param_1[2];
      cVar1 = *pcVar2;
      pcVar5 = (char *)CONCAT71(uVar6,cVar1);
      if ((cVar1 == '3') && (pcVar2[1] == '2')) {
        pcVar5 = pcVar2 + 2;
        *(undefined4 *)((longlong)param_1 + 0x34) = 10;
        param_1[2] = (ulonglong)pcVar5;
      }
      else if (cVar1 == '6') {
        if (pcVar2[1] == '4') {
          pcVar5 = pcVar2 + 2;
          *(undefined4 *)((longlong)param_1 + 0x34) = 0xb;
          param_1[2] = (ulonglong)pcVar5;
        }
      }
      else {
        bVar3 = cVar1 + 0xa8;
        pcVar5 = (char *)CONCAT71(uVar6,bVar3);
        if ((bVar3 < 0x21) && ((0x120821001U >> ((ulonglong)bVar3 & 0x3f) & 1) != 0)) {
          *(undefined4 *)((longlong)param_1 + 0x34) = 9;
        }
      }
    }
    else if (cVar1 == 'L') {
      *(undefined4 *)((longlong)param_1 + 0x34) = 8;
    }
    else if (cVar1 == 'T') {
      *(undefined4 *)((longlong)param_1 + 0x34) = 0xd;
    }
    else {
      if (cVar1 == 'h') {
        if (*(char *)param_1[2] == 'h') {
          param_1[2] = (ulonglong)((char *)param_1[2] + 1);
          pcVar5 = (char *)0x1;
        }
        else {
          pcVar5 = (char *)0x2;
        }
      }
      else {
        if (cVar1 == 'j') {
          *(undefined4 *)((longlong)param_1 + 0x34) = 5;
          goto LAB_18001a97c;
        }
        if (cVar1 != 'l') {
          if (cVar1 == 't') {
            *(undefined4 *)((longlong)param_1 + 0x34) = 7;
          }
          else if (cVar1 == 'w') {
            *(undefined4 *)((longlong)param_1 + 0x34) = 0xc;
          }
          else if (cVar1 == 'z') {
            *(undefined4 *)((longlong)param_1 + 0x34) = 6;
          }
          goto LAB_18001a97c;
        }
        if (*(char *)param_1[2] == 'l') {
          param_1[2] = (ulonglong)((char *)param_1[2] + 1);
          pcVar5 = (char *)0x4;
        }
        else {
          pcVar5 = (char *)0x3;
        }
      }
      *(int *)((longlong)param_1 + 0x34) = (int)pcVar5;
    }
  }
LAB_18001a97c:
  return CONCAT71((int7)((ulonglong)pcVar5 >> 8),1);
}

