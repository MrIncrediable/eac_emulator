// module_helper_functions — part 9 of 10
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x108e0 | 17 bytes | FUN_1800108e0 (Ghidra: FUN_1800108e0)
// ============================================================================
void FUN_1800108e0(void)

{
  code *pcVar1;
  
  FUN_180011470(0x180039940);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ============================================================================
// RVA 0x10900 | 116 bytes | FUN_180010900 (Ghidra: FUN_180010900)
// ============================================================================
void FUN_180010900(ulonglong *param_1,ulonglong param_2)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else if (param_2 < 0x1000) {
    uVar3 = FUN_180011700(param_2);
  }
  else {
    if (param_2 + 0x27 <= param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_180001250();
    }
    lVar2 = FUN_180011700(param_2 + 0x27);
    if (lVar2 == 0) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar3 = lVar2 + 0x27U & 0xffffffffffffffe0;
    *(longlong *)(uVar3 - 8) = lVar2;
  }
  *param_1 = uVar3;
  param_1[1] = uVar3;
  param_1[2] = uVar3 + param_2;
  return;
}

// ============================================================================
// RVA 0x10980 | 17 bytes | FUN_180010980 (Ghidra: FUN_180010980)
// ============================================================================
void FUN_180010980(void)

{
  code *pcVar1;
  
  FUN_1800114a0(0x180039950);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ============================================================================
// RVA 0x109a0 | 295 bytes | FUN_1800109a0 (Ghidra: FUN_1800109a0)
// ============================================================================
undefined1 (*) [32]
FUN_1800109a0(undefined1 (*param_1) [32],undefined1 (*param_2) [32],byte param_3)

{
  ushort uVar1;
  undefined1 auVar2 [32];
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 (*pauVar6) [32];
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  
  uVar7 = (longlong)param_2 - (longlong)param_1;
  if (((uVar7 & 0xffffffffffffffe0) == 0) || ((DAT_18003f074 & 0x20) == 0)) {
    if (((uVar7 & 0xfffffffffffffff0) != 0) && ((DAT_18003f074 & 4) != 0)) {
      puVar5 = *param_1;
      auVar10 = pshufb(ZEXT116(param_3),ZEXT816(0));
      do {
        auVar9[0] = -((*param_1)[0] == auVar10[0]);
        auVar9[1] = -((*param_1)[1] == auVar10[1]);
        auVar9[2] = -((*param_1)[2] == auVar10[2]);
        auVar9[3] = -((*param_1)[3] == auVar10[3]);
        auVar9[4] = -((*param_1)[4] == auVar10[4]);
        auVar9[5] = -((*param_1)[5] == auVar10[5]);
        auVar9[6] = -((*param_1)[6] == auVar10[6]);
        auVar9[7] = -((*param_1)[7] == auVar10[7]);
        auVar9[8] = -((*param_1)[8] == auVar10[8]);
        auVar9[9] = -((*param_1)[9] == auVar10[9]);
        auVar9[10] = -((*param_1)[10] == auVar10[10]);
        auVar9[0xb] = -((*param_1)[0xb] == auVar10[0xb]);
        auVar9[0xc] = -((*param_1)[0xc] == auVar10[0xc]);
        auVar9[0xd] = -((*param_1)[0xd] == auVar10[0xd]);
        auVar9[0xe] = -((*param_1)[0xe] == auVar10[0xe]);
        auVar9[0xf] = -((*param_1)[0xf] == auVar10[0xf]);
        uVar1 = (ushort)(SUB161(auVar9 >> 7,0) & 1) | (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1 |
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
                (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe | (ushort)(auVar9[0xf] >> 7) << 0xf;
        if (uVar1 != 0) {
          uVar3 = 0;
          if (uVar1 != 0) {
            for (; (uVar1 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
            }
          }
          return (undefined1 (*) [32])(*param_1 + uVar3);
        }
        param_1 = (undefined1 (*) [32])(*param_1 + 0x10);
      } while (param_1 != (undefined1 (*) [32])(puVar5 + (uVar7 & 0xfffffffffffffff0)));
    }
  }
  else {
    puVar5 = *param_1;
    auVar10 = vpshufb_avx(ZEXT416((uint)(int)(char)param_3),(undefined1  [16])0x0);
    auVar11._16_16_ = auVar10;
    auVar11._0_16_ = auVar10;
    do {
      pauVar6 = param_1;
      auVar2 = vpcmpeqb_avx2(auVar11,*pauVar6);
      uVar3 = (uint)(SUB321(auVar2 >> 7,0) & 1) | (uint)(SUB321(auVar2 >> 0xf,0) & 1) << 1 |
              (uint)(SUB321(auVar2 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar2 >> 0x1f,0) & 1) << 3
              | (uint)(SUB321(auVar2 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar2 >> 0x2f,0) & 1) << 5 | (uint)(SUB321(auVar2 >> 0x37,0) & 1) << 6
              | (uint)(SUB321(auVar2 >> 0x3f,0) & 1) << 7 |
              (uint)(SUB321(auVar2 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar2 >> 0x4f,0) & 1) << 9
              | (uint)(SUB321(auVar2 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar2 >> 0x5f,0) & 1) << 0xb |
              (uint)(SUB321(auVar2 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar2 >> 0x6f,0) & 1) << 0xd |
              (uint)(SUB321(auVar2 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar2 >> 0x7f,0) << 0xf |
              (uint)(SUB321(auVar2 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar2 >> 0x8f,0) & 1) << 0x11 |
              (uint)(SUB321(auVar2 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar2 >> 0x9f,0) & 1) << 0x13 |
              (uint)(SUB321(auVar2 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar2 >> 0xaf,0) & 1) << 0x15 |
              (uint)(SUB321(auVar2 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar2 >> 0xbf,0) << 0x17
              | (uint)(SUB321(auVar2 >> 199,0) & 1) << 0x18 |
              (uint)(SUB321(auVar2 >> 0xcf,0) & 1) << 0x19 |
              (uint)(SUB321(auVar2 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar2 >> 0xdf,0) & 1) << 0x1b |
              (uint)(SUB321(auVar2 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar2 >> 0xef,0) & 1) << 0x1d |
              (uint)(SUB321(auVar2 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar2[0x1f] >> 7) << 0x1f
      ;
      if (uVar3 != 0) {
        uVar4 = 0;
        for (; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1 | 0x80000000) {
          uVar4 = uVar4 + 1;
        }
        return (undefined1 (*) [32])(*pauVar6 + uVar4);
      }
      param_1 = pauVar6 + 1;
    } while (param_1 != (undefined1 (*) [32])(puVar5 + (uVar7 & 0xffffffffffffffe0)));
    uVar8 = (ulonglong)((uint)uVar7 & 0x1c);
    if ((uVar7 & 0x1c) != 0) {
      auVar2 = vpmaskmovd_avx2(*(undefined1 (*) [32])(&DAT_18002c500 + -uVar8),*param_1);
      auVar11 = vpcmpeqb_avx2(auVar2,auVar11);
      auVar11 = vpand_avx2(auVar11,*(undefined1 (*) [32])(&DAT_18002c500 + -uVar8));
      uVar3 = (uint)(SUB321(auVar11 >> 7,0) & 1) | (uint)(SUB321(auVar11 >> 0xf,0) & 1) << 1 |
              (uint)(SUB321(auVar11 >> 0x17,0) & 1) << 2 |
              (uint)(SUB321(auVar11 >> 0x1f,0) & 1) << 3 |
              (uint)(SUB321(auVar11 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar11 >> 0x2f,0) & 1) << 5 |
              (uint)(SUB321(auVar11 >> 0x37,0) & 1) << 6 |
              (uint)(SUB321(auVar11 >> 0x3f,0) & 1) << 7 |
              (uint)(SUB321(auVar11 >> 0x47,0) & 1) << 8 |
              (uint)(SUB321(auVar11 >> 0x4f,0) & 1) << 9 |
              (uint)(SUB321(auVar11 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar11 >> 0x5f,0) & 1) << 0xb |
              (uint)(SUB321(auVar11 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar11 >> 0x6f,0) & 1) << 0xd |
              (uint)(SUB321(auVar11 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar11 >> 0x7f,0) << 0xf
              | (uint)(SUB321(auVar11 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar11 >> 0x8f,0) & 1) << 0x11 |
              (uint)(SUB321(auVar11 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar11 >> 0x9f,0) & 1) << 0x13 |
              (uint)(SUB321(auVar11 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar11 >> 0xaf,0) & 1) << 0x15 |
              (uint)(SUB321(auVar11 >> 0xb7,0) & 1) << 0x16 |
              (uint)SUB321(auVar11 >> 0xbf,0) << 0x17 | (uint)(SUB321(auVar11 >> 199,0) & 1) << 0x18
              | (uint)(SUB321(auVar11 >> 0xcf,0) & 1) << 0x19 |
              (uint)(SUB321(auVar11 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar11 >> 0xdf,0) & 1) << 0x1b |
              (uint)(SUB321(auVar11 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar11 >> 0xef,0) & 1) << 0x1d |
              (uint)(SUB321(auVar11 >> 0xf7,0) & 1) << 0x1e |
              (uint)(byte)(auVar11[0x1f] >> 7) << 0x1f;
      if (uVar3 != 0) {
        uVar4 = 0;
        for (; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1 | 0x80000000) {
          uVar4 = uVar4 + 1;
        }
        return (undefined1 (*) [32])(pauVar6[1] + uVar4);
      }
      param_1 = (undefined1 (*) [32])(*pauVar6 + (uVar8 | 0x20));
    }
  }
  for (; (param_1 != param_2 && ((*param_1)[0] != param_3));
      param_1 = (undefined1 (*) [32])(*param_1 + 1)) {
  }
  return param_1;
}

// ============================================================================
// RVA 0x10ad0 | 490 bytes | FUN_180010ad0 (Ghidra: FUN_180010ad0)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 (*) [32]
FUN_180010ad0(undefined1 (*param_1) [32],undefined1 (*param_2) [32],undefined1 (*param_3) [16],
             ulonglong param_4)

{
  undefined1 *puVar1;
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  undefined1 (*pauVar5) [32];
  ulonglong uVar6;
  bool bVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_78 [32];
  undefined1 local_58 [16];
  ulonglong local_48;
  
  local_48 = DAT_18003f0c0 ^ (ulonglong)auStack_78;
  if (param_4 != 0) {
    if (param_4 == 1) {
      param_1 = FUN_1800109a0(param_1,param_2,(*param_3)[0]);
    }
    else {
      uVar6 = (longlong)param_2 - (longlong)param_1;
      if (param_4 <= uVar6) {
        if ((((byte)DAT_18003f074 & 4) == 0) || (uVar6 < 0x10)) {
          pauVar5 = (undefined1 (*) [32])((longlong)param_1 + (uVar6 - param_4));
          if (param_1 != (undefined1 (*) [32])(*pauVar5 + 1)) {
            while( true ) {
              if (((*param_1)[0] == (*param_3)[0]) && (uVar6 = 1, (*param_1)[1] == (*param_3)[1])) {
                do {
                  uVar6 = uVar6 + 1;
                  if (uVar6 == param_4) {
                    return param_1;
                  }
                } while ((*param_1)[uVar6] == (*param_3)[uVar6]);
              }
              if (param_1 == pauVar5) break;
              param_1 = (undefined1 (*) [32])(*param_1 + 1);
            }
          }
          return param_2;
        }
        if (param_4 < 0x11) {
          iVar4 = (int)param_4;
          FUN_18002a220((undefined8 *)local_58,(undefined8 *)param_3,param_4);
          auVar2 = local_58;
          puVar1 = param_1[-1] + 0x10;
          bVar7 = CARRY8((ulonglong)puVar1,uVar6);
          do {
            iVar3 = pcmpestri(local_58,*(undefined1 (*) [16])*param_1,0xc,iVar4,0x10);
            if (bVar7) {
              param_1 = (undefined1 (*) [32])(*param_1 + iVar3);
              if (iVar3 <= 0x10 - iVar4) {
                return param_1;
              }
            }
            else {
              param_1 = (undefined1 (*) [32])(*param_1 + 0x10);
            }
            bVar7 = param_1 < (undefined1 (*) [32])(puVar1 + uVar6);
          } while (param_1 <= (undefined1 (*) [32])(puVar1 + uVar6));
          bVar7 = param_2 < param_1;
          uVar6 = (longlong)param_2 - (longlong)param_1;
          if (uVar6 != 0) {
            FUN_18002a220((undefined8 *)local_58,(undefined8 *)param_1,uVar6);
            iVar4 = pcmpestri(auVar2,local_58,0xc,iVar4,(int)uVar6);
            if (bVar7) {
              return (undefined1 (*) [32])(*param_1 + iVar4);
            }
          }
        }
        else {
          auVar2 = *param_3;
          bVar7 = CARRY8((longlong)param_1 - param_4,uVar6);
          pauVar5 = (undefined1 (*) [32])(((longlong)param_1 - param_4) + uVar6);
          do {
            iVar4 = pcmpestri(auVar2,*(undefined1 (*) [16])*param_1,0xc,0x10,0x10);
            if (bVar7) {
              if (iVar4 == 0) {
LAB_180010c28:
                iVar4 = memcmp(*param_1 + 0x10,param_3 + 1,param_4 - 0x10);
                if (iVar4 == 0) {
                  return param_1;
                }
              }
              else {
                param_1 = (undefined1 (*) [32])(*param_1 + iVar4);
                if (pauVar5 < param_1) break;
                auVar8._0_4_ = *(uint *)*param_1 ^ auVar2._0_4_;
                auVar8._4_4_ = *(uint *)(*param_1 + 4) ^ auVar2._4_4_;
                auVar8._8_4_ = *(uint *)(*param_1 + 8) ^ auVar2._8_4_;
                auVar8._12_4_ = *(uint *)(*param_1 + 0xc) ^ auVar2._12_4_;
                if (auVar8 == (undefined1  [16])0x0) goto LAB_180010c28;
              }
              param_1 = (undefined1 (*) [32])(*param_1 + 1);
            }
            else {
              param_1 = (undefined1 (*) [32])(*param_1 + 0x10);
            }
            bVar7 = param_1 < pauVar5;
          } while (param_1 <= pauVar5);
        }
      }
      param_1 = param_2;
    }
  }
  return param_1;
}

// ============================================================================
// RVA 0x10cc0 | 5 bytes | thunk_FUN_1800109a0 (Ghidra: thunk_FUN_1800109a0)
// ============================================================================
undefined1 (*) [32]
thunk_FUN_1800109a0(undefined1 (*param_1) [32],undefined1 (*param_2) [32],byte param_3)

{
  ushort uVar1;
  undefined1 auVar2 [32];
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 (*pauVar6) [32];
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  
  uVar7 = (longlong)param_2 - (longlong)param_1;
  if (((uVar7 & 0xffffffffffffffe0) == 0) || ((DAT_18003f074 & 0x20) == 0)) {
    if (((uVar7 & 0xfffffffffffffff0) != 0) && ((DAT_18003f074 & 4) != 0)) {
      puVar5 = *param_1;
      auVar10 = pshufb(ZEXT116(param_3),ZEXT816(0));
      do {
        auVar9[0] = -((*param_1)[0] == auVar10[0]);
        auVar9[1] = -((*param_1)[1] == auVar10[1]);
        auVar9[2] = -((*param_1)[2] == auVar10[2]);
        auVar9[3] = -((*param_1)[3] == auVar10[3]);
        auVar9[4] = -((*param_1)[4] == auVar10[4]);
        auVar9[5] = -((*param_1)[5] == auVar10[5]);
        auVar9[6] = -((*param_1)[6] == auVar10[6]);
        auVar9[7] = -((*param_1)[7] == auVar10[7]);
        auVar9[8] = -((*param_1)[8] == auVar10[8]);
        auVar9[9] = -((*param_1)[9] == auVar10[9]);
        auVar9[10] = -((*param_1)[10] == auVar10[10]);
        auVar9[0xb] = -((*param_1)[0xb] == auVar10[0xb]);
        auVar9[0xc] = -((*param_1)[0xc] == auVar10[0xc]);
        auVar9[0xd] = -((*param_1)[0xd] == auVar10[0xd]);
        auVar9[0xe] = -((*param_1)[0xe] == auVar10[0xe]);
        auVar9[0xf] = -((*param_1)[0xf] == auVar10[0xf]);
        uVar1 = (ushort)(SUB161(auVar9 >> 7,0) & 1) | (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1 |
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
                (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe | (ushort)(auVar9[0xf] >> 7) << 0xf;
        if (uVar1 != 0) {
          uVar3 = 0;
          if (uVar1 != 0) {
            for (; (uVar1 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
            }
          }
          return (undefined1 (*) [32])(*param_1 + uVar3);
        }
        param_1 = (undefined1 (*) [32])(*param_1 + 0x10);
      } while (param_1 != (undefined1 (*) [32])(puVar5 + (uVar7 & 0xfffffffffffffff0)));
    }
  }
  else {
    puVar5 = *param_1;
    auVar10 = vpshufb_avx(ZEXT416((uint)(int)(char)param_3),(undefined1  [16])0x0);
    auVar11._16_16_ = auVar10;
    auVar11._0_16_ = auVar10;
    do {
      pauVar6 = param_1;
      auVar2 = vpcmpeqb_avx2(auVar11,*pauVar6);
      uVar3 = (uint)(SUB321(auVar2 >> 7,0) & 1) | (uint)(SUB321(auVar2 >> 0xf,0) & 1) << 1 |
              (uint)(SUB321(auVar2 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar2 >> 0x1f,0) & 1) << 3
              | (uint)(SUB321(auVar2 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar2 >> 0x2f,0) & 1) << 5 | (uint)(SUB321(auVar2 >> 0x37,0) & 1) << 6
              | (uint)(SUB321(auVar2 >> 0x3f,0) & 1) << 7 |
              (uint)(SUB321(auVar2 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar2 >> 0x4f,0) & 1) << 9
              | (uint)(SUB321(auVar2 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar2 >> 0x5f,0) & 1) << 0xb |
              (uint)(SUB321(auVar2 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar2 >> 0x6f,0) & 1) << 0xd |
              (uint)(SUB321(auVar2 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar2 >> 0x7f,0) << 0xf |
              (uint)(SUB321(auVar2 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar2 >> 0x8f,0) & 1) << 0x11 |
              (uint)(SUB321(auVar2 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar2 >> 0x9f,0) & 1) << 0x13 |
              (uint)(SUB321(auVar2 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar2 >> 0xaf,0) & 1) << 0x15 |
              (uint)(SUB321(auVar2 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar2 >> 0xbf,0) << 0x17
              | (uint)(SUB321(auVar2 >> 199,0) & 1) << 0x18 |
              (uint)(SUB321(auVar2 >> 0xcf,0) & 1) << 0x19 |
              (uint)(SUB321(auVar2 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar2 >> 0xdf,0) & 1) << 0x1b |
              (uint)(SUB321(auVar2 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar2 >> 0xef,0) & 1) << 0x1d |
              (uint)(SUB321(auVar2 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar2[0x1f] >> 7) << 0x1f
      ;
      if (uVar3 != 0) {
        uVar4 = 0;
        for (; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1 | 0x80000000) {
          uVar4 = uVar4 + 1;
        }
        return (undefined1 (*) [32])(*pauVar6 + uVar4);
      }
      param_1 = pauVar6 + 1;
    } while (param_1 != (undefined1 (*) [32])(puVar5 + (uVar7 & 0xffffffffffffffe0)));
    uVar8 = (ulonglong)((uint)uVar7 & 0x1c);
    if ((uVar7 & 0x1c) != 0) {
      auVar2 = vpmaskmovd_avx2(*(undefined1 (*) [32])(&DAT_18002c500 + -uVar8),*param_1);
      auVar11 = vpcmpeqb_avx2(auVar2,auVar11);
      auVar11 = vpand_avx2(auVar11,*(undefined1 (*) [32])(&DAT_18002c500 + -uVar8));
      uVar3 = (uint)(SUB321(auVar11 >> 7,0) & 1) | (uint)(SUB321(auVar11 >> 0xf,0) & 1) << 1 |
              (uint)(SUB321(auVar11 >> 0x17,0) & 1) << 2 |
              (uint)(SUB321(auVar11 >> 0x1f,0) & 1) << 3 |
              (uint)(SUB321(auVar11 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar11 >> 0x2f,0) & 1) << 5 |
              (uint)(SUB321(auVar11 >> 0x37,0) & 1) << 6 |
              (uint)(SUB321(auVar11 >> 0x3f,0) & 1) << 7 |
              (uint)(SUB321(auVar11 >> 0x47,0) & 1) << 8 |
              (uint)(SUB321(auVar11 >> 0x4f,0) & 1) << 9 |
              (uint)(SUB321(auVar11 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar11 >> 0x5f,0) & 1) << 0xb |
              (uint)(SUB321(auVar11 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar11 >> 0x6f,0) & 1) << 0xd |
              (uint)(SUB321(auVar11 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar11 >> 0x7f,0) << 0xf
              | (uint)(SUB321(auVar11 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar11 >> 0x8f,0) & 1) << 0x11 |
              (uint)(SUB321(auVar11 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar11 >> 0x9f,0) & 1) << 0x13 |
              (uint)(SUB321(auVar11 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar11 >> 0xaf,0) & 1) << 0x15 |
              (uint)(SUB321(auVar11 >> 0xb7,0) & 1) << 0x16 |
              (uint)SUB321(auVar11 >> 0xbf,0) << 0x17 | (uint)(SUB321(auVar11 >> 199,0) & 1) << 0x18
              | (uint)(SUB321(auVar11 >> 0xcf,0) & 1) << 0x19 |
              (uint)(SUB321(auVar11 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar11 >> 0xdf,0) & 1) << 0x1b |
              (uint)(SUB321(auVar11 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar11 >> 0xef,0) & 1) << 0x1d |
              (uint)(SUB321(auVar11 >> 0xf7,0) & 1) << 0x1e |
              (uint)(byte)(auVar11[0x1f] >> 7) << 0x1f;
      if (uVar3 != 0) {
        uVar4 = 0;
        for (; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1 | 0x80000000) {
          uVar4 = uVar4 + 1;
        }
        return (undefined1 (*) [32])(pauVar6[1] + uVar4);
      }
      param_1 = (undefined1 (*) [32])(*pauVar6 + (uVar8 | 0x20));
    }
  }
  for (; (param_1 != param_2 && ((*param_1)[0] != param_3));
      param_1 = (undefined1 (*) [32])(*param_1 + 1)) {
  }
  return param_1;
}

// ============================================================================
// RVA 0x10cd0 | 5 bytes | thunk_FUN_180010ad0 (Ghidra: thunk_FUN_180010ad0)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 (*) [32]
thunk_FUN_180010ad0(undefined1 (*param_1) [32],undefined1 (*param_2) [32],undefined1 (*param_3) [16]
                   ,ulonglong param_4)

{
  undefined1 *puVar1;
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  undefined1 (*pauVar5) [32];
  ulonglong uVar6;
  bool bVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [16];
  ulonglong uStack_48;
  
  uStack_48 = DAT_18003f0c0 ^ (ulonglong)auStack_78;
  if (param_4 != 0) {
    if (param_4 == 1) {
      param_1 = FUN_1800109a0(param_1,param_2,(*param_3)[0]);
    }
    else {
      uVar6 = (longlong)param_2 - (longlong)param_1;
      if (param_4 <= uVar6) {
        if ((((byte)DAT_18003f074 & 4) == 0) || (uVar6 < 0x10)) {
          pauVar5 = (undefined1 (*) [32])((longlong)param_1 + (uVar6 - param_4));
          if (param_1 != (undefined1 (*) [32])(*pauVar5 + 1)) {
            while( true ) {
              if (((*param_1)[0] == (*param_3)[0]) && (uVar6 = 1, (*param_1)[1] == (*param_3)[1])) {
                do {
                  uVar6 = uVar6 + 1;
                  if (uVar6 == param_4) {
                    return param_1;
                  }
                } while ((*param_1)[uVar6] == (*param_3)[uVar6]);
              }
              if (param_1 == pauVar5) break;
              param_1 = (undefined1 (*) [32])(*param_1 + 1);
            }
          }
          return param_2;
        }
        if (param_4 < 0x11) {
          iVar4 = (int)param_4;
          FUN_18002a220((undefined8 *)auStack_58,(undefined8 *)param_3,param_4);
          auVar2 = auStack_58;
          puVar1 = param_1[-1] + 0x10;
          bVar7 = CARRY8((ulonglong)puVar1,uVar6);
          do {
            iVar3 = pcmpestri(auStack_58,*(undefined1 (*) [16])*param_1,0xc,iVar4,0x10);
            if (bVar7) {
              param_1 = (undefined1 (*) [32])(*param_1 + iVar3);
              if (iVar3 <= 0x10 - iVar4) {
                return param_1;
              }
            }
            else {
              param_1 = (undefined1 (*) [32])(*param_1 + 0x10);
            }
            bVar7 = param_1 < (undefined1 (*) [32])(puVar1 + uVar6);
          } while (param_1 <= (undefined1 (*) [32])(puVar1 + uVar6));
          bVar7 = param_2 < param_1;
          uVar6 = (longlong)param_2 - (longlong)param_1;
          if (uVar6 != 0) {
            FUN_18002a220((undefined8 *)auStack_58,(undefined8 *)param_1,uVar6);
            iVar4 = pcmpestri(auVar2,auStack_58,0xc,iVar4,(int)uVar6);
            if (bVar7) {
              return (undefined1 (*) [32])(*param_1 + iVar4);
            }
          }
        }
        else {
          auVar2 = *param_3;
          bVar7 = CARRY8((longlong)param_1 - param_4,uVar6);
          pauVar5 = (undefined1 (*) [32])(((longlong)param_1 - param_4) + uVar6);
          do {
            iVar4 = pcmpestri(auVar2,*(undefined1 (*) [16])*param_1,0xc,0x10,0x10);
            if (bVar7) {
              if (iVar4 == 0) {
LAB_180010c28:
                iVar4 = memcmp(*param_1 + 0x10,param_3 + 1,param_4 - 0x10);
                if (iVar4 == 0) {
                  return param_1;
                }
              }
              else {
                param_1 = (undefined1 (*) [32])(*param_1 + iVar4);
                if (pauVar5 < param_1) break;
                auVar8._0_4_ = *(uint *)*param_1 ^ auVar2._0_4_;
                auVar8._4_4_ = *(uint *)(*param_1 + 4) ^ auVar2._4_4_;
                auVar8._8_4_ = *(uint *)(*param_1 + 8) ^ auVar2._8_4_;
                auVar8._12_4_ = *(uint *)(*param_1 + 0xc) ^ auVar2._12_4_;
                if (auVar8 == (undefined1  [16])0x0) goto LAB_180010c28;
              }
              param_1 = (undefined1 (*) [32])(*param_1 + 1);
            }
            else {
              param_1 = (undefined1 (*) [32])(*param_1 + 0x10);
            }
            bVar7 = param_1 < pauVar5;
          } while (param_1 <= pauVar5);
        }
      }
      param_1 = param_2;
    }
  }
  return param_1;
}

// ============================================================================
// RVA 0x10ce0 | 495 bytes | FUN_180010ce0 (Ghidra: FUN_180010ce0)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *** FUN_180010ce0(undefined8 ***param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 **ppuVar3;
  undefined8 ****ppppuVar4;
  undefined8 ***pppuVar5;
  undefined8 ****ppppuVar6;
  undefined8 *****pppppuVar7;
  undefined1 auStack_c8 [32];
  undefined8 *****local_a8;
  undefined1 local_a0;
  undefined8 local_98 [4];
  undefined8 *****local_78;
  undefined8 uStack_70;
  undefined8 ***local_68;
  undefined8 ***local_60;
  undefined8 ****local_58 [2];
  ulonglong local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_18003f0c0 ^ (ulonglong)auStack_c8;
  local_a8 = (undefined8 *****)param_1;
  ppppuVar4 = (undefined8 ****)FUN_18000eca0(local_98,param_3);
  uVar1 = param_2[1];
  local_a8 = (undefined8 *****)ppppuVar4;
  if (ppppuVar4[2] != (undefined8 ***)0x0) {
    FUN_18000fbd0((longlong *)ppppuVar4,(undefined8 *)&DAT_18002eb38,2);
  }
  (*(code *)PTR__guard_dispatch_icall_18002c3e0)(uVar1,local_58,*(undefined4 *)param_2);
  ppppuVar6 = local_58;
  if (0xf < local_40) {
    ppppuVar6 = local_58[0];
  }
  FUN_18000fbd0((longlong *)ppppuVar4,ppppuVar6,local_48);
  thunk_FUN_18000fd60((longlong *)local_58);
  local_78 = (undefined8 *****)0x0;
  uStack_70 = 0;
  local_68 = (undefined8 ***)0x0;
  local_60 = (undefined8 ***)0x0;
  if (ppppuVar4[3] < (undefined8 ***)0x10) {
    FUN_18002a220(&local_78,ppppuVar4,(longlong)ppppuVar4[2] + 1);
  }
  else {
    local_78 = (undefined8 *****)*ppppuVar4;
  }
  local_60 = ppppuVar4[3];
  local_68 = ppppuVar4[2];
  ppppuVar4[2] = (undefined8 ***)0x0;
  ppppuVar4[3] = (undefined8 ***)0xf;
  *(undefined1 *)ppppuVar4 = 0;
  local_a8 = &local_78;
  if ((undefined8 ***)0xf < local_60) {
    local_a8 = local_78;
  }
  *param_1 = (undefined8 **)std::exception::vftable;
  param_1[1] = (undefined8 **)0x0;
  param_1[2] = (undefined8 **)0x0;
  local_a0 = 1;
  FUN_1800126c0((longlong *)&local_a8,(longlong *)(param_1 + 1));
  *param_1 = (undefined8 **)std::runtime_error::vftable;
  if ((undefined8 ***)0xf < local_60) {
    if (DAT_180037f38 != '\0') {
      _guard_check_icall();
    }
    if ((longlong)local_60 + 1U < 0x1000) {
      pppppuVar7 = local_78;
    }
    else {
      pppppuVar7 = (undefined8 *****)local_78[-1];
      if (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)pppppuVar7))) {
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
        pcVar2 = (code *)swi(3);
        pppuVar5 = (undefined8 ***)(*pcVar2)();
        return pppuVar5;
      }
    }
    thunk_FUN_180011b00(pppppuVar7);
  }
  *param_1 = (undefined8 **)std::_System_error::vftable;
  ppuVar3 = (undefined8 **)param_2[1];
  param_1[3] = (undefined8 **)*param_2;
  param_1[4] = ppuVar3;
  return param_1;
}

// ============================================================================
// RVA 0x2ac70 | 125 bytes | strncmp (Ghidra: strncmp)
// ============================================================================
/* Library Function - Single Match
    strncmp
   
   Libraries: Visual Studio 2012, Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

int __cdecl strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  bool bVar4;
  
  lVar3 = (longlong)_Str2 - (longlong)_Str1;
  if (_MaxCount != 0) {
    do {
      if (((ulonglong)_Str1 & 7) == 0) {
        while ((((int)lVar3 + (int)_Str1 & 0xfffU) < 0xff9 &&
               (uVar2 = *(ulonglong *)_Str1, uVar2 == *(ulonglong *)(lVar3 + (longlong)_Str1)))) {
          _Str1 = (char *)((longlong)_Str1 + 8);
          bVar4 = _MaxCount < 8;
          _MaxCount = _MaxCount - 8;
          if (bVar4 || _MaxCount == 0) {
            return 0;
          }
          if ((~uVar2 & uVar2 + 0xfefefefefefefeff & 0x8080808080808080) != 0) {
            return 0;
          }
        }
      }
      bVar1 = (byte)*(ulonglong *)_Str1;
      if (bVar1 != *(byte *)(lVar3 + (longlong)_Str1)) {
        return -(uint)(bVar1 < *(byte *)(lVar3 + (longlong)_Str1)) | 1;
      }
      _Str1 = (char *)((longlong)_Str1 + 1);
      _MaxCount = _MaxCount - 1;
    } while ((_MaxCount != 0) && (bVar1 != 0));
  }
  return 0;
}

// ============================================================================
// RVA 0x2ad00 | 103 bytes | strcmp (Ghidra: strcmp)
// ============================================================================
/* Library Function - Single Match
    strcmp
   
   Libraries: Visual Studio 2012, Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

int __cdecl strcmp(char *_Str1,char *_Str2)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  lVar3 = (longlong)_Str2 - (longlong)_Str1;
  while( true ) {
    if (((ulonglong)_Str1 & 7) == 0) {
      while ((((int)lVar3 + (int)_Str1 & 0xfffU) < 0xff9 &&
             (uVar2 = *(ulonglong *)_Str1, uVar2 == *(ulonglong *)(lVar3 + (longlong)_Str1)))) {
        _Str1 = (char *)((longlong)_Str1 + 8);
        if ((~uVar2 & uVar2 + 0xfefefefefefefeff & 0x8080808080808080) != 0) {
          return 0;
        }
      }
    }
    bVar1 = (byte)*(ulonglong *)_Str1;
    if (bVar1 != *(byte *)(lVar3 + (longlong)_Str1)) break;
    _Str1 = (char *)((longlong)_Str1 + 1);
    if (bVar1 == 0) {
      return 0;
    }
  }
  return -(uint)(bVar1 < *(byte *)(lVar3 + (longlong)_Str1)) | 1;
}

