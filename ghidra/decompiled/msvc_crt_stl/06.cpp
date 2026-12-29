// msvc_crt_stl — part 6 of 15
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x1a984 | 429 bytes | FUN_18001a984 (Ghidra: FUN_18001a984)
// ============================================================================
ulonglong FUN_18001a984(__uint64 *param_1)

{
  ushort uVar1;
  short sVar2;
  __uint64 _Var3;
  short *psVar4;
  ulonglong uVar5;
  short *psVar6;
  
  uVar1 = *(ushort *)((longlong)param_1 + 0x3a);
  psVar6 = (short *)(ulonglong)uVar1;
  if (uVar1 == 0x46) {
    if ((*param_1 & 8) == 0) {
      *(undefined1 *)((longlong)param_1 + 0x24) = 7;
      uVar5 = FUN_18001afa4(param_1);
      return uVar5;
    }
  }
  else if (uVar1 == 0x4e) {
    if ((*param_1 & 8) == 0) {
      *(undefined1 *)((longlong)param_1 + 0x24) = 8;
LAB_18001a9bb:
      _Var3 = param_1[1];
      *(undefined1 *)(_Var3 + 0x30) = 1;
      *(undefined4 *)(_Var3 + 0x2c) = 0x16;
      uVar5 = FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,(longlong *)param_1[1])
      ;
      return uVar5 & 0xffffffffffffff00;
    }
  }
  else {
    if (*(int *)((longlong)param_1 + 0x34) != 0) goto LAB_18001a9bb;
    if (uVar1 == 0x49) {
      psVar4 = (short *)param_1[2];
      sVar2 = *psVar4;
      if ((sVar2 == 0x33) && (psVar4[1] == 0x32)) {
        psVar6 = psVar4 + 2;
        *(undefined4 *)((longlong)param_1 + 0x34) = 10;
        param_1[2] = (__uint64)psVar6;
      }
      else if (sVar2 == 0x36) {
        psVar6 = (short *)0x0;
        if (psVar4[1] == 0x34) {
          psVar6 = psVar4 + 2;
          *(undefined4 *)((longlong)param_1 + 0x34) = 0xb;
          param_1[2] = (__uint64)psVar6;
        }
      }
      else {
        psVar6 = (short *)(ulonglong)(ushort)(sVar2 - 0x58U);
        if (((ushort)(sVar2 - 0x58U) < 0x21) &&
           ((0x120821001U >> ((ulonglong)psVar6 & 0x3f) & 1) != 0)) {
          *(undefined4 *)((longlong)param_1 + 0x34) = 9;
        }
      }
    }
    else if (uVar1 == 0x4c) {
      *(undefined4 *)((longlong)param_1 + 0x34) = 8;
    }
    else if (uVar1 == 0x54) {
      *(undefined4 *)((longlong)param_1 + 0x34) = 0xd;
    }
    else {
      if (uVar1 == 0x68) {
        if (*(short *)param_1[2] == 0x68) {
          param_1[2] = (__uint64)((short *)param_1[2] + 1);
          psVar6 = (short *)0x1;
        }
        else {
          psVar6 = (short *)0x2;
        }
      }
      else {
        if (uVar1 == 0x6a) {
          *(undefined4 *)((longlong)param_1 + 0x34) = 5;
          goto LAB_18001ab2a;
        }
        if (uVar1 != 0x6c) {
          if (uVar1 == 0x74) {
            *(undefined4 *)((longlong)param_1 + 0x34) = 7;
          }
          else if (uVar1 == 0x77) {
            *(undefined4 *)((longlong)param_1 + 0x34) = 0xc;
          }
          else if (uVar1 == 0x7a) {
            *(undefined4 *)((longlong)param_1 + 0x34) = 6;
          }
          goto LAB_18001ab2a;
        }
        if (*(short *)param_1[2] == 0x6c) {
          param_1[2] = (__uint64)((short *)param_1[2] + 1);
          psVar6 = (short *)0x4;
        }
        else {
          psVar6 = (short *)0x3;
        }
      }
      *(int *)((longlong)param_1 + 0x34) = (int)psVar6;
    }
  }
LAB_18001ab2a:
  return CONCAT71((int7)((ulonglong)psVar6 >> 8),1);
}

// ============================================================================
// RVA 0x1ab34 | 1133 bytes | FUN_18001ab34 (Ghidra: FUN_18001ab34)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18001ab34(ulonglong *param_1)

{
  ulonglong *puVar1;
  string_output_adapter<char> *this;
  char cVar2;
  ushort uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  bool bVar6;
  uint uVar7;
  ulonglong *puVar8;
  ulonglong *extraout_RAX;
  undefined4 extraout_var;
  ulonglong *extraout_RAX_00;
  ulonglong *extraout_RAX_01;
  byte bVar9;
  int iVar10;
  int iVar11;
  undefined1 uVar12;
  longlong lVar13;
  int iVar14;
  ushort *puVar15;
  undefined1 auStackY_88 [32];
  undefined4 local_48;
  int local_40 [2];
  ulonglong *local_38;
  
  puVar8 = (ulonglong *)(DAT_18003f0c0 ^ (ulonglong)auStackY_88);
  cVar2 = *(char *)((longlong)param_1 + 0x39);
  uVar12 = 0x78;
  local_38 = puVar8;
  if (cVar2 < 'e') {
    if (cVar2 == 'd') {
LAB_18001ac06:
      *(uint *)(param_1 + 5) = (uint)param_1[5] | 0x10;
LAB_18001ac0a:
      puVar8 = (ulonglong *)FUN_1800190a4((longlong)param_1,0);
    }
    else if (cVar2 < 'T') {
      if (cVar2 == 'S') {
LAB_18001ac49:
        puVar8 = (ulonglong *)FUN_18001bd3c((longlong)param_1);
      }
      else {
        if (cVar2 != 'A') {
          if (cVar2 == 'C') {
LAB_18001abc9:
            puVar8 = (ulonglong *)FUN_18001baec((longlong)param_1);
            goto LAB_18001ac65;
          }
          if (((cVar2 != 'E') && (cVar2 != 'F')) && (cVar2 != 'G')) goto LAB_18001ac69;
        }
LAB_18001aba3:
        puVar8 = (ulonglong *)FUN_18001b614(param_1);
      }
    }
    else {
      if (cVar2 == 'X') goto LAB_18001ac5e;
      if (cVar2 != 'Z') {
        if (cVar2 != 'a') {
          if (cVar2 != 'c') goto LAB_18001ac69;
          goto LAB_18001abc9;
        }
        goto LAB_18001aba3;
      }
      puVar8 = (ulonglong *)FUN_18001b524((longlong)param_1);
    }
  }
  else if (cVar2 < 'p') {
    if (cVar2 == 'o') {
      if (((uint)param_1[5] >> 5 & 1) != 0) {
        *(uint *)(param_1 + 5) = (uint)param_1[5] | 0x80;
      }
      puVar8 = (ulonglong *)FUN_180018c94((longlong)param_1);
    }
    else {
      if (((cVar2 == 'e') || (cVar2 == 'f')) || (cVar2 == 'g')) goto LAB_18001aba3;
      if (cVar2 == 'i') goto LAB_18001ac06;
      if (cVar2 != 'n') goto LAB_18001ac69;
      puVar8 = (ulonglong *)FUN_18001bc84((longlong)param_1);
    }
  }
  else {
    if (cVar2 == 'p') {
      *(undefined4 *)(param_1 + 6) = 0x10;
      *(undefined4 *)((longlong)param_1 + 0x34) = 0xb;
LAB_18001ac5e:
      bVar9 = 1;
    }
    else {
      if (cVar2 == 's') goto LAB_18001ac49;
      if (cVar2 == 'u') goto LAB_18001ac0a;
      if (cVar2 != 'x') goto LAB_18001ac69;
      bVar9 = 0;
    }
    puVar8 = (ulonglong *)FUN_1800194b4((longlong)param_1,bVar9);
  }
LAB_18001ac65:
  if ((char)puVar8 == '\0') {
LAB_18001ac69:
    return (ulonglong)puVar8 & 0xffffffffffffff00;
  }
  if ((char)param_1[7] != '\0') goto LAB_18001af7a;
  local_48 = (uint)local_48._3_1_ << 0x18;
  lVar13 = 0;
  uVar7 = (uint)param_1[5];
  if ((uVar7 >> 4 & 1) != 0) {
    if ((uVar7 >> 6 & 1) == 0) {
      if ((param_1[5] & 1) == 0) {
        if ((uVar7 >> 1 & 1) == 0) goto LAB_18001acbf;
        local_48 = CONCAT31(local_48._1_3_,0x20);
      }
      else {
        local_48 = CONCAT31(local_48._1_3_,0x2b);
      }
    }
    else {
      local_48 = CONCAT31(local_48._1_3_,0x2d);
    }
    lVar13 = 1;
  }
LAB_18001acbf:
  cVar2 = *(char *)((longlong)param_1 + 0x39);
  if (((cVar2 + 0xa8U & 0xdf) == 0) && ((uVar7 >> 5 & 1) != 0)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  if ((bVar6) || ((cVar2 + 0xbfU & 0xdf) == 0)) {
    *(undefined1 *)((longlong)local_40 + lVar13 + -8) = 0x30;
    if ((cVar2 == 'X') || (cVar2 == 'A')) {
      uVar12 = 0x58;
    }
    *(undefined1 *)((longlong)local_40 + lVar13 + -7) = uVar12;
    lVar13 = lVar13 + 2;
  }
  iVar11 = (*(int *)((longlong)param_1 + 0x2c) - (int)lVar13) - (int)param_1[9];
  if (((uVar7 & 0xc) == 0) && (iVar14 = 0, 0 < iVar11)) {
    iVar10 = (int)param_1[4];
    do {
      uVar4 = param_1[0x8c];
      if (*(longlong *)(uVar4 + 0x10) == *(longlong *)(uVar4 + 8)) {
        if (*(char *)(uVar4 + 0x18) == '\0') {
          iVar10 = -1;
        }
        else {
          iVar10 = iVar10 + 1;
        }
        *(int *)(param_1 + 4) = iVar10;
      }
      else {
        *(int *)(param_1 + 4) = iVar10 + 1;
        *(longlong *)(uVar4 + 0x10) = *(longlong *)(uVar4 + 0x10) + 1;
        **(undefined1 **)param_1[0x8c] = 0x20;
        *(longlong *)param_1[0x8c] = *(longlong *)param_1[0x8c] + 1;
      }
      iVar10 = (int)param_1[4];
    } while ((iVar10 != -1) && (iVar14 = iVar14 + 1, iVar14 < iVar11));
  }
  this = (string_output_adapter<char> *)(param_1 + 0x8c);
  puVar1 = param_1 + 4;
  __crt_stdio_output::string_output_adapter<char>::write_string
            (this,(char *)&local_48,(int)lVar13,(int *)puVar1,
             (__crt_deferred_errno_cache *)param_1[1]);
  if ((((uint)param_1[5] >> 3 & 1) != 0) &&
     ((((uint)param_1[5] >> 2 & 1) == 0 && (iVar14 = 0, 0 < iVar11)))) {
    iVar10 = (int)*puVar1;
    do {
      lVar13 = *(longlong *)this;
      if (*(longlong *)(lVar13 + 0x10) == *(longlong *)(lVar13 + 8)) {
        if (*(char *)(lVar13 + 0x18) == '\0') {
          iVar10 = -1;
        }
        else {
          iVar10 = iVar10 + 1;
        }
        *(int *)puVar1 = iVar10;
      }
      else {
        *(int *)puVar1 = iVar10 + 1;
        *(longlong *)(lVar13 + 0x10) = *(longlong *)(lVar13 + 0x10) + 1;
        *(undefined1 *)**(undefined8 **)this = 0x30;
        **(longlong **)this = **(longlong **)this + 1;
      }
      iVar10 = (int)*puVar1;
    } while ((iVar10 != -1) && (iVar14 = iVar14 + 1, iVar14 < iVar11));
  }
  if ((*(char *)((longlong)param_1 + 0x4c) == '\0') || ((int)param_1[9] < 1)) {
    __crt_stdio_output::string_output_adapter<char>::write_string
              (this,(char *)param_1[8],(int)param_1[9],(int *)puVar1,
               (__crt_deferred_errno_cache *)param_1[1]);
    puVar8 = extraout_RAX_01;
  }
  else {
    plVar5 = (longlong *)param_1[1];
    if ((char)plVar5[5] == '\0') {
      FUN_18001bf40(plVar5);
    }
    puVar15 = (ushort *)param_1[8];
    puVar8 = (ulonglong *)plVar5[3];
    iVar14 = 0;
    if (*(int *)((longlong)puVar8 + 0xc) == 0xfde9) {
      local_40[0] = 0;
      local_40[1] = 0;
      if ((int)param_1[9] != 0) {
        do {
          uVar3 = *puVar15;
          puVar15 = puVar15 + 1;
          puVar8 = (ulonglong *)FUN_180020400((byte *)&local_48,(uint)uVar3,local_40,param_1[1]);
          if (puVar8 == (ulonglong *)0xffffffffffffffff) goto LAB_18001ae8a;
          __crt_stdio_output::string_output_adapter<char>::write_string
                    (this,(char *)&local_48,(int)puVar8,(int *)puVar1,
                     (__crt_deferred_errno_cache *)param_1[1]);
          iVar14 = iVar14 + 1;
          puVar8 = extraout_RAX;
        } while (iVar14 != (int)param_1[9]);
      }
    }
    else if ((int)param_1[9] != 0) {
      do {
        local_48 = 0;
        uVar3 = *puVar15;
        puVar15 = puVar15 + 1;
        iVar10 = FUN_18001fee0(&local_48,(undefined1 (*) [32])local_40,6,uVar3,
                               (longlong *)param_1[1]);
        puVar8 = (ulonglong *)CONCAT44(extraout_var,iVar10);
        if ((iVar10 != 0) || (local_48 == 0)) goto LAB_18001ae8a;
        __crt_stdio_output::string_output_adapter<char>::write_string
                  (this,(char *)local_40,local_48,(int *)puVar1,
                   (__crt_deferred_errno_cache *)param_1[1]);
        iVar14 = iVar14 + 1;
        puVar8 = extraout_RAX_00;
      } while (iVar14 != (int)param_1[9]);
    }
  }
  goto LAB_18001af08;
LAB_18001ae8a:
  *(int *)puVar1 = -1;
LAB_18001af08:
  iVar14 = (int)param_1[4];
  if ((-1 < iVar14) &&
     (uVar7 = (uint)param_1[5] >> 2, puVar8 = (ulonglong *)(ulonglong)uVar7, (uVar7 & 1) != 0)) {
    puVar1 = param_1 + 4;
    iVar10 = 0;
    if (0 < iVar11) {
      do {
        uVar4 = param_1[0x8c];
        if (*(longlong *)(uVar4 + 0x10) == *(longlong *)(uVar4 + 8)) {
          if (*(char *)(uVar4 + 0x18) == '\0') {
            iVar14 = -1;
          }
          else {
            iVar14 = iVar14 + 1;
          }
          *(int *)puVar1 = iVar14;
          puVar8 = puVar1;
        }
        else {
          *(int *)puVar1 = iVar14 + 1;
          *(longlong *)(uVar4 + 0x10) = *(longlong *)(uVar4 + 0x10) + 1;
          **(undefined1 **)param_1[0x8c] = 0x20;
          puVar8 = (ulonglong *)param_1[0x8c];
          *puVar8 = *puVar8 + 1;
        }
        iVar14 = (int)*puVar1;
      } while ((iVar14 != -1) && (iVar10 = iVar10 + 1, iVar10 < iVar11));
    }
  }
LAB_18001af7a:
  return CONCAT71((int7)((ulonglong)puVar8 >> 8),1);
}

// ============================================================================
// RVA 0x1afa4 | 1408 bytes | FUN_18001afa4 (Ghidra: FUN_18001afa4)
// ============================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18001afa4(__uint64 *param_1)

{
  __uint64 *p_Var1;
  string_output_adapter<wchar_t> *this;
  ushort uVar2;
  short sVar3;
  __uint64 _Var4;
  longlong *plVar5;
  bool bVar6;
  undefined2 uVar7;
  __uint64 *p_Var8;
  undefined4 extraout_var;
  __uint64 *extraout_RAX;
  byte bVar9;
  int iVar10;
  uint uVar11;
  undefined2 uVar12;
  longlong lVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  undefined1 auStackY_88 [32];
  undefined4 local_58;
  __uint64 local_50 [2];
  undefined8 local_40;
  __uint64 *local_38;
  
  local_50[1] = 0xfffffffffffffffe;
  p_Var8 = (__uint64 *)(DAT_18003f0c0 ^ (ulonglong)auStackY_88);
  uVar2 = *(ushort *)((longlong)param_1 + 0x3a);
  uVar12 = 0x78;
  local_38 = p_Var8;
  if (uVar2 < 0x65) {
    if (uVar2 == 100) {
LAB_18001b085:
      *(uint *)(param_1 + 5) = (uint)param_1[5] | 0x10;
LAB_18001b089:
      p_Var8 = (__uint64 *)FUN_1800192a8((longlong)param_1,0);
    }
    else if (uVar2 < 0x54) {
      if (uVar2 == 0x53) {
LAB_18001b0c9:
        p_Var8 = (__uint64 *)FUN_18001bdd8(param_1);
      }
      else {
        if (uVar2 != 0x41) {
          if (uVar2 == 0x43) {
LAB_18001b048:
            p_Var8 = (__uint64 *)FUN_18001bbc0(param_1);
            goto LAB_18001b0e6;
          }
          if (((uVar2 != 0x45) && (uVar2 != 0x46)) && (uVar2 != 0x47)) goto LAB_18001b0ed;
        }
LAB_18001b023:
        p_Var8 = (__uint64 *)FUN_18001b870(param_1);
      }
    }
    else {
      if (uVar2 == 0x58) goto LAB_18001b0de;
      if (uVar2 != 0x5a) {
        if (uVar2 != 0x61) {
          if (uVar2 != 99) goto LAB_18001b0ed;
          goto LAB_18001b048;
        }
        goto LAB_18001b023;
      }
      p_Var8 = (__uint64 *)FUN_18001b5a0(param_1);
    }
  }
  else if (uVar2 < 0x70) {
    if (uVar2 == 0x6f) {
      if (((uint)param_1[5] >> 5 & 1) != 0) {
        *(uint *)(param_1 + 5) = (uint)param_1[5] | 0x80;
      }
      p_Var8 = (__uint64 *)FUN_180018e98((longlong)param_1);
    }
    else {
      if (((uVar2 == 0x65) || (uVar2 == 0x66)) || (uVar2 == 0x67)) goto LAB_18001b023;
      if (uVar2 == 0x69) goto LAB_18001b085;
      if (uVar2 != 0x6e) goto LAB_18001b0ed;
      p_Var8 = (__uint64 *)FUN_18001bc84((longlong)param_1);
    }
  }
  else {
    if (uVar2 == 0x70) {
      *(undefined4 *)(param_1 + 6) = 0x10;
      *(undefined4 *)((longlong)param_1 + 0x34) = 0xb;
LAB_18001b0de:
      bVar9 = 1;
    }
    else {
      if (uVar2 == 0x73) goto LAB_18001b0c9;
      if (uVar2 == 0x75) goto LAB_18001b089;
      if (uVar2 != 0x78) goto LAB_18001b0ed;
      bVar9 = 0;
    }
    p_Var8 = (__uint64 *)FUN_1800196b8((longlong)param_1,bVar9);
  }
LAB_18001b0e6:
  if ((char)p_Var8 == '\0') {
LAB_18001b0ed:
    return (ulonglong)p_Var8 & 0xffffffffffffff00;
  }
  if ((char)param_1[7] != '\0') goto LAB_18001b4f7;
  local_40 = (ulonglong)local_40._6_2_ << 0x30;
  lVar13 = 0;
  uVar11 = (uint)param_1[5];
  if ((uVar11 >> 4 & 1) != 0) {
    if ((uVar11 >> 6 & 1) == 0) {
      if ((param_1[5] & 1) != 0) {
        uVar7 = 0x2b;
        goto LAB_18001b12b;
      }
      if ((uVar11 >> 1 & 1) == 0) goto LAB_18001b14f;
      local_40 = CONCAT62(local_40._2_6_,0x20);
    }
    else {
      uVar7 = 0x2d;
LAB_18001b12b:
      local_40 = CONCAT62(local_40._2_6_,uVar7);
    }
    lVar13 = 1;
  }
LAB_18001b14f:
  sVar3 = *(short *)((longlong)param_1 + 0x3a);
  if (((sVar3 - 0x58U & 0xffdf) != 0) || (bVar6 = true, (uVar11 >> 5 & 1) == 0)) {
    bVar6 = false;
  }
  if ((bVar6) || ((sVar3 - 0x41U & 0xffdf) == 0)) {
    *(undefined2 *)((longlong)local_50 + lVar13 * 2 + 0x10) = 0x30;
    if ((sVar3 == 0x58) || (sVar3 == 0x41)) {
      uVar12 = 0x58;
    }
    *(undefined2 *)((longlong)local_50 + (lVar13 + 1) * 2 + 0x10) = uVar12;
    lVar13 = lVar13 + 2;
  }
  iVar16 = (*(int *)((longlong)param_1 + 0x2c) - (int)lVar13) - (int)param_1[9];
  if (((uVar11 & 0xc) == 0) && (iVar14 = 0, 0 < iVar16)) {
    iVar10 = (int)param_1[4];
    do {
      _Var4 = param_1[0x8c];
      if (*(longlong *)(_Var4 + 0x10) == *(longlong *)(_Var4 + 8)) {
        if (*(char *)(_Var4 + 0x18) == '\0') {
          iVar10 = -1;
        }
        else {
          iVar10 = iVar10 + 1;
        }
        *(int *)(param_1 + 4) = iVar10;
      }
      else {
        *(int *)(param_1 + 4) = iVar10 + 1;
        *(longlong *)(_Var4 + 0x10) = *(longlong *)(_Var4 + 0x10) + 1;
        **(undefined2 **)param_1[0x8c] = 0x20;
        *(longlong *)param_1[0x8c] = *(longlong *)param_1[0x8c] + 2;
      }
      iVar10 = (int)param_1[4];
    } while ((iVar10 != -1) && (iVar14 = iVar14 + 1, iVar14 < iVar16));
  }
  this = (string_output_adapter<wchar_t> *)(param_1 + 0x8c);
  p_Var1 = param_1 + 4;
  __crt_stdio_output::string_output_adapter<wchar_t>::write_string
            (this,(wchar_t *)&local_40,(int)lVar13,(int *)p_Var1,
             (__crt_deferred_errno_cache *)param_1[1]);
  if ((((uint)param_1[5] >> 3 & 1) != 0) &&
     ((((uint)param_1[5] >> 2 & 1) == 0 && (iVar14 = 0, 0 < iVar16)))) {
    iVar10 = (int)*p_Var1;
    do {
      lVar13 = *(longlong *)this;
      if (*(longlong *)(lVar13 + 0x10) == *(longlong *)(lVar13 + 8)) {
        if (*(char *)(lVar13 + 0x18) == '\0') {
          iVar10 = -1;
        }
        else {
          iVar10 = iVar10 + 1;
        }
        *(int *)p_Var1 = iVar10;
      }
      else {
        *(int *)p_Var1 = iVar10 + 1;
        *(longlong *)(lVar13 + 0x10) = *(longlong *)(lVar13 + 0x10) + 1;
        *(undefined2 *)**(undefined8 **)this = 0x30;
        **(longlong **)this = **(longlong **)this + 2;
      }
      iVar10 = (int)*p_Var1;
    } while ((iVar10 != -1) && (iVar14 = iVar14 + 1, iVar14 < iVar16));
  }
  if ((*(char *)((longlong)param_1 + 0x4c) == '\0') && (0 < (int)param_1[9])) {
    plVar5 = (longlong *)param_1[1];
    if ((char)plVar5[5] == '\0') {
      FUN_18001bf40(plVar5);
    }
    p_Var8 = (__uint64 *)plVar5[3];
    if (*(int *)((longlong)p_Var8 + 0xc) == 0xfde9) {
      local_50[0] = param_1[8];
      local_40 = 0;
      uVar11 = 0;
      p_Var8 = (__uint64 *)(ulonglong)(uint)param_1[9];
      if ((uint)param_1[9] != 0) {
        do {
          local_58 = 0;
          p_Var8 = (__uint64 *)
                   FUN_1800204ec((ushort *)&local_58,local_50,
                                 (ulonglong)(uVar11 != (int)p_Var8 - 1U) + 1,(uint *)&local_40,
                                 param_1[1]);
          if (p_Var8 == (__uint64 *)0xffffffffffffffff) goto LAB_18001b458;
          lVar13 = *(longlong *)this;
          if (*(longlong *)(lVar13 + 0x10) == *(longlong *)(lVar13 + 8)) {
            if (*(char *)(lVar13 + 0x18) == '\0') {
              *(int *)p_Var1 = -1;
            }
            else {
              *(int *)p_Var1 = (int)*p_Var1 + 1;
            }
          }
          else {
            *(int *)p_Var1 = (int)*p_Var1 + 1;
            *(longlong *)(lVar13 + 0x10) = *(longlong *)(lVar13 + 0x10) + 1;
            *(ushort *)**(undefined8 **)this = (ushort)local_58;
            **(longlong **)this = **(longlong **)this + 2;
          }
          if (p_Var8 == (__uint64 *)0x2) {
            lVar13 = *(longlong *)this;
            if (*(longlong *)(lVar13 + 0x10) == *(longlong *)(lVar13 + 8)) {
              if (*(char *)(lVar13 + 0x18) == '\0') {
                *(int *)p_Var1 = -1;
              }
              else {
                *(int *)p_Var1 = (int)*p_Var1 + 1;
              }
            }
            else {
              *(int *)p_Var1 = (int)*p_Var1 + 1;
              *(longlong *)(lVar13 + 0x10) = *(longlong *)(lVar13 + 0x10) + 1;
              *(undefined2 *)**(undefined8 **)this = local_58._2_2_;
              **(longlong **)this = **(longlong **)this + 2;
            }
            uVar11 = uVar11 + 1;
          }
          uVar11 = uVar11 + 1;
          p_Var8 = (__uint64 *)(ulonglong)(uint)param_1[9];
        } while (uVar11 != (uint)param_1[9]);
      }
    }
    else {
      plVar5 = (longlong *)param_1[1];
      if ((char)plVar5[5] == '\0') {
        p_Var8 = (__uint64 *)FUN_18001bf40(plVar5);
      }
      pbVar15 = (byte *)param_1[8];
      iVar14 = 0;
      if ((int)param_1[9] != 0) {
        do {
          local_58 = local_58 & 0xffff0000;
          iVar10 = FUN_180020090((ushort *)&local_58,pbVar15,(longlong)*(int *)(plVar5[3] + 8),
                                 (longlong *)param_1[1]);
          p_Var8 = (__uint64 *)CONCAT44(extraout_var,iVar10);
          if (iVar10 < 1) goto LAB_18001b458;
          lVar13 = *(longlong *)this;
          p_Var8 = *(__uint64 **)(lVar13 + 8);
          if (*(__uint64 **)(lVar13 + 0x10) == p_Var8) {
            if (*(char *)(lVar13 + 0x18) == '\0') {
              *(int *)p_Var1 = -1;
            }
            else {
              *(int *)p_Var1 = (int)*p_Var1 + 1;
            }
          }
          else {
            *(int *)p_Var1 = (int)*p_Var1 + 1;
            *(longlong *)(lVar13 + 0x10) = *(longlong *)(lVar13 + 0x10) + 1;
            *(ushort *)**(undefined8 **)this = (ushort)local_58;
            p_Var8 = *(__uint64 **)this;
            *p_Var8 = *p_Var8 + 2;
          }
          pbVar15 = pbVar15 + iVar10;
          iVar14 = iVar14 + 1;
        } while (iVar14 != (int)param_1[9]);
      }
    }
  }
  else {
    __crt_stdio_output::string_output_adapter<wchar_t>::write_string
              (this,(wchar_t *)param_1[8],(int)param_1[9],(int *)p_Var1,
               (__crt_deferred_errno_cache *)param_1[1]);
    p_Var8 = extraout_RAX;
  }
  goto LAB_18001b47a;
LAB_18001b458:
  *(int *)p_Var1 = -1;
LAB_18001b47a:
  iVar14 = (int)param_1[4];
  if ((-1 < iVar14) &&
     (uVar11 = (uint)param_1[5] >> 2, p_Var8 = (__uint64 *)(ulonglong)uVar11, (uVar11 & 1) != 0)) {
    p_Var1 = param_1 + 4;
    iVar10 = 0;
    if (0 < iVar16) {
      do {
        _Var4 = param_1[0x8c];
        if (*(longlong *)(_Var4 + 0x10) == *(longlong *)(_Var4 + 8)) {
          if (*(char *)(_Var4 + 0x18) == '\0') {
            iVar14 = -1;
          }
          else {
            iVar14 = iVar14 + 1;
          }
          *(int *)p_Var1 = iVar14;
          p_Var8 = p_Var1;
        }
        else {
          *(int *)p_Var1 = iVar14 + 1;
          *(longlong *)(_Var4 + 0x10) = *(longlong *)(_Var4 + 0x10) + 1;
          **(undefined2 **)param_1[0x8c] = 0x20;
          p_Var8 = (__uint64 *)param_1[0x8c];
          *p_Var8 = *p_Var8 + 2;
        }
        iVar14 = (int)*p_Var1;
      } while ((iVar14 != -1) && (iVar10 = iVar10 + 1, iVar10 < iVar16));
    }
  }
LAB_18001b4f7:
  return CONCAT71((int7)((ulonglong)p_Var8 >> 8),1);
}

// ============================================================================
// RVA 0x1b524 | 124 bytes | FUN_18001b524 (Ghidra: FUN_18001b524)
// ============================================================================
undefined8 FUN_18001b524(longlong param_1)

{
  ushort uVar1;
  int iVar2;
  undefined8 *puVar3;
  ushort *puVar4;
  ulonglong uVar5;
  bool bVar6;
  
  puVar3 = *(undefined8 **)(param_1 + 0x18);
  *(undefined8 **)(param_1 + 0x18) = puVar3 + 1;
  puVar4 = (ushort *)*puVar3;
  if ((puVar4 == (ushort *)0x0) || (*(longlong *)(puVar4 + 4) == 0)) {
    uVar5 = 6;
    *(char **)(param_1 + 0x40) = "(null)";
  }
  else {
    iVar2 = *(int *)(param_1 + 0x34);
    if (iVar2 == 2) {
LAB_18001b56e:
      bVar6 = false;
    }
    else if ((iVar2 == 3) || (iVar2 == 0xc)) {
      bVar6 = true;
    }
    else {
      if (*(int *)(param_1 + 0x34) == 0xd) goto LAB_18001b56e;
      bVar6 = (*(char *)(param_1 + 0x39) + 0x9dU & 0xef) != 0;
    }
    *(longlong *)(param_1 + 0x40) = *(longlong *)(puVar4 + 4);
    uVar1 = *puVar4;
    uVar5 = (ulonglong)uVar1;
    if (bVar6) {
      *(undefined1 *)(param_1 + 0x4c) = 1;
      uVar5 = (ulonglong)(uVar1 >> 1);
      goto LAB_18001b59a;
    }
  }
  *(undefined1 *)(param_1 + 0x4c) = 0;
LAB_18001b59a:
  *(int *)(param_1 + 0x48) = (int)uVar5;
  return CONCAT71((int7)(uVar5 >> 8),1);
}

// ============================================================================
// RVA 0x1b5a0 | 115 bytes | FUN_18001b5a0 (Ghidra: FUN_18001b5a0)
// ============================================================================
undefined8 FUN_18001b5a0(__uint64 *param_1)

{
  ushort uVar1;
  undefined8 *puVar2;
  ushort *puVar3;
  bool bVar4;
  ulonglong uVar5;
  
  puVar2 = (undefined8 *)param_1[3];
  param_1[3] = (__uint64)(puVar2 + 1);
  puVar3 = (ushort *)*puVar2;
  if ((puVar3 == (ushort *)0x0) || (*(__uint64 *)(puVar3 + 4) == 0)) {
    uVar5 = 6;
    param_1[8] = (__uint64)"(null)";
  }
  else {
    param_1[8] = *(__uint64 *)(puVar3 + 4);
    uVar1 = *puVar3;
    uVar5 = (ulonglong)uVar1;
    bVar4 = __crt_stdio_output::is_wide_character_specifier<wchar_t>
                      (*param_1,*(wchar_t *)((longlong)param_1 + 0x3a),
                       *(length_modifier *)((longlong)param_1 + 0x34));
    if (bVar4) {
      *(undefined1 *)((longlong)param_1 + 0x4c) = 1;
      uVar5 = (ulonglong)(uVar1 >> 1);
      goto LAB_18001b603;
    }
  }
  *(undefined1 *)((longlong)param_1 + 0x4c) = 0;
LAB_18001b603:
  *(int *)(param_1 + 9) = (int)uVar5;
  return CONCAT71((int7)(uVar5 >> 8),1);
}

// ============================================================================
// RVA 0x1b614 | 601 bytes | FUN_18001b614 (Ghidra: FUN_18001b614)
// ============================================================================
undefined8 FUN_18001b614(ulonglong *param_1)

{
  double *pdVar1;
  longlong *plVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  ulonglong *puVar7;
  ulonglong uVar8;
  char *pcVar9;
  undefined1 (*pauVar10) [16];
  byte *pbVar11;
  longlong lVar12;
  byte bVar13;
  uint uVar14;
  byte *pbVar15;
  ulonglong uVar16;
  double local_res8;
  
  *(uint *)(param_1 + 5) = (uint)param_1[5] | 0x10;
  iVar6 = (int)param_1[6];
  if (iVar6 < 0) {
    iVar6 = (-(uint)((*(char *)((longlong)param_1 + 0x39) + 0xbfU & 0xdf) != 0) & 0xfffffff9) + 0xd;
    *(int *)(param_1 + 6) = iVar6;
  }
  else if ((iVar6 == 0) &&
          ((*(char *)((longlong)param_1 + 0x39) == 'g' ||
           (*(char *)((longlong)param_1 + 0x39) == 'G')))) {
    *(undefined4 *)(param_1 + 6) = 1;
    iVar6 = 1;
  }
  bVar3 = FUN_1800180e0((longlong)(param_1 + 10),(longlong)(iVar6 + 0x15d),param_1[1]);
  uVar16 = 0x200;
  if (bVar3) {
    uVar14 = (uint)param_1[6];
  }
  else {
    if (param_1[0x8b] == 0) {
      iVar6 = 0x200;
    }
    else {
      iVar6 = (int)(param_1[0x8a] >> 1);
    }
    uVar14 = iVar6 - 0x15d;
    *(uint *)(param_1 + 6) = uVar14;
  }
  puVar7 = (ulonglong *)param_1[0x8b];
  if ((ulonglong *)param_1[0x8b] == (ulonglong *)0x0) {
    puVar7 = param_1 + 10;
  }
  param_1[8] = (ulonglong)puVar7;
  pdVar1 = (double *)param_1[3];
  param_1[3] = (ulonglong)(pdVar1 + 1);
  pauVar10 = (undefined1 (*) [16])param_1[0x8b];
  local_res8 = *pdVar1;
  if (pauVar10 == (undefined1 (*) [16])0x0) {
    puVar7 = param_1 + 0x4a;
    pauVar10 = (undefined1 (*) [16])(param_1 + 10);
    uVar8 = 0x200;
  }
  else {
    puVar7 = (ulonglong *)(*pauVar10 + (param_1[0x8a] >> 1));
    uVar8 = param_1[0x8a] >> 1;
    uVar16 = param_1[0x8a] >> 1;
  }
  FUN_18001fbf8(&local_res8,pauVar10,uVar16,(char *)puVar7,uVar8,
                (int)*(char *)((longlong)param_1 + 0x39),uVar14,*param_1,1,(longlong *)param_1[1]);
  uVar14 = (uint)param_1[5] >> 5;
  uVar16 = (ulonglong)uVar14;
  if (((uVar14 & 1) != 0) && ((int)param_1[6] == 0)) {
    plVar2 = (longlong *)param_1[1];
    if ((char)plVar2[5] == '\0') {
      FUN_18001bf40(plVar2);
    }
    pbVar15 = (byte *)param_1[8];
    plVar2 = (longlong *)plVar2[3];
    uVar8 = (ulonglong)*pbVar15;
    if (*(char *)(uVar8 + plVar2[0x22]) != 'e') {
      do {
        pbVar15 = pbVar15 + 1;
        uVar8 = (ulonglong)*pbVar15;
      } while ((*(byte *)(*plVar2 + uVar8 * 2) & 4) != 0);
    }
    bVar3 = *(char *)(uVar8 + plVar2[0x22]) == 'x';
    if (bVar3) {
      uVar8 = (ulonglong)pbVar15[2];
    }
    pbVar11 = pbVar15 + 2;
    if (!bVar3) {
      pbVar11 = pbVar15;
    }
    bVar4 = **(byte **)plVar2[0x1f];
    uVar16 = CONCAT71((int7)((ulonglong)plVar2[0x1f] >> 8),bVar4);
    *pbVar11 = bVar4;
    do {
      pbVar11 = pbVar11 + 1;
      bVar4 = *pbVar11;
      uVar16 = CONCAT71((int7)(uVar16 >> 8),bVar4);
      bVar13 = (byte)uVar8;
      *pbVar11 = bVar13;
      uVar8 = (ulonglong)bVar4;
    } while (bVar13 != 0);
  }
  bVar4 = *(char *)((longlong)param_1 + 0x39) + 0xb9;
  uVar16 = CONCAT71((int7)(uVar16 >> 8),bVar4);
  if (((bVar4 & 0xdf) == 0) &&
     (uVar14 = (uint)param_1[5] >> 5, uVar16 = (ulonglong)uVar14, (uVar14 & 1) == 0)) {
    plVar2 = (longlong *)param_1[1];
    if ((char)plVar2[5] == '\0') {
      FUN_18001bf40(plVar2);
    }
    uVar16 = FUN_180019fd8((char *)param_1[8],plVar2 + 3);
  }
  pcVar9 = (char *)param_1[8];
  cVar5 = *pcVar9;
  if (cVar5 == '-') {
    *(uint *)(param_1 + 5) = (uint)param_1[5] | 0x40;
    pcVar9 = pcVar9 + 1;
    param_1[8] = (ulonglong)pcVar9;
    cVar5 = *pcVar9;
  }
  if (((byte)(cVar5 + 0xb7U) < 0x26) &&
     ((0x2100000021U >> ((ulonglong)(byte)(cVar5 + 0xb7U) & 0x3f) & 1) != 0)) {
    *(uint *)(param_1 + 5) = (uint)param_1[5] & 0xfffffff7;
    *(undefined1 *)((longlong)param_1 + 0x39) = 0x73;
  }
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (pcVar9[lVar12] != '\0');
  *(int *)(param_1 + 9) = (int)lVar12;
  return CONCAT71((int7)(uVar16 >> 8),1);
}

// ============================================================================
// RVA 0x1b870 | 634 bytes | FUN_18001b870 (Ghidra: FUN_18001b870)
// ============================================================================
undefined8 FUN_18001b870(ulonglong *param_1)

{
  byte bVar1;
  double *pdVar2;
  longlong *plVar3;
  bool bVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  ulonglong *puVar8;
  ulonglong uVar9;
  char *pcVar10;
  undefined1 (*pauVar11) [16];
  byte *pbVar12;
  longlong lVar13;
  byte bVar14;
  uint uVar15;
  byte *pbVar16;
  ulonglong uVar17;
  double local_res8;
  
  *(uint *)(param_1 + 5) = (uint)param_1[5] | 0x10;
  iVar7 = (int)param_1[6];
  if (iVar7 < 0) {
    iVar7 = (-(uint)((*(short *)((longlong)param_1 + 0x3a) - 0x41U & 0xffdf) != 0) & 0xfffffff9) +
            0xd;
    *(int *)(param_1 + 6) = iVar7;
  }
  else if ((iVar7 == 0) &&
          ((*(short *)((longlong)param_1 + 0x3a) == 0x67 ||
           (*(short *)((longlong)param_1 + 0x3a) == 0x47)))) {
    *(undefined4 *)(param_1 + 6) = 1;
    iVar7 = 1;
  }
  bVar4 = FUN_1800180e0((longlong)(param_1 + 10),(longlong)(iVar7 + 0x15d),param_1[1]);
  uVar17 = 0x200;
  if (bVar4) {
    uVar15 = (uint)param_1[6];
  }
  else {
    if (param_1[0x8b] == 0) {
      iVar7 = 0x200;
    }
    else {
      iVar7 = (int)(param_1[0x8a] >> 1);
    }
    uVar15 = iVar7 - 0x15d;
    *(uint *)(param_1 + 6) = uVar15;
  }
  puVar8 = (ulonglong *)param_1[0x8b];
  if ((ulonglong *)param_1[0x8b] == (ulonglong *)0x0) {
    puVar8 = param_1 + 10;
  }
  param_1[8] = (ulonglong)puVar8;
  pdVar2 = (double *)param_1[3];
  param_1[3] = (ulonglong)(pdVar2 + 1);
  pauVar11 = (undefined1 (*) [16])param_1[0x8b];
  local_res8 = *pdVar2;
  if (pauVar11 == (undefined1 (*) [16])0x0) {
    puVar8 = param_1 + 0x4a;
    pauVar11 = (undefined1 (*) [16])(param_1 + 10);
    uVar9 = 0x200;
  }
  else {
    puVar8 = (ulonglong *)(*pauVar11 + (param_1[0x8a] >> 1));
    uVar9 = param_1[0x8a] >> 1;
    uVar17 = param_1[0x8a] >> 1;
  }
  FUN_18001fbf8(&local_res8,pauVar11,uVar17,(char *)puVar8,uVar9,
                (int)*(char *)((longlong)param_1 + 0x3a),uVar15,*param_1,1,(longlong *)param_1[1]);
  if ((((uint)param_1[5] >> 5 & 1) != 0) && ((int)param_1[6] == 0)) {
    plVar3 = (longlong *)param_1[1];
    if ((char)plVar3[5] == '\0') {
      FUN_18001bf40(plVar3);
    }
    pbVar16 = (byte *)param_1[8];
    plVar3 = (longlong *)plVar3[3];
    uVar17 = (ulonglong)*pbVar16;
    if (*(char *)(uVar17 + plVar3[0x22]) != 'e') {
      do {
        pbVar16 = pbVar16 + 1;
        uVar17 = (ulonglong)*pbVar16;
      } while ((*(byte *)(*plVar3 + uVar17 * 2) & 4) != 0);
    }
    bVar4 = *(char *)(uVar17 + plVar3[0x22]) == 'x';
    if (bVar4) {
      uVar17 = (ulonglong)pbVar16[2];
    }
    pbVar12 = pbVar16 + 2;
    if (!bVar4) {
      pbVar12 = pbVar16;
    }
    *pbVar12 = **(byte **)plVar3[0x1f];
    do {
      pbVar12 = pbVar12 + 1;
      bVar1 = *pbVar12;
      bVar14 = (byte)uVar17;
      *pbVar12 = bVar14;
      uVar17 = (ulonglong)bVar1;
    } while (bVar14 != 0);
  }
  uVar6 = *(short *)((longlong)param_1 + 0x3a) - 0x47;
  uVar17 = (ulonglong)uVar6;
  if (((uVar6 & 0xffdf) == 0) &&
     (uVar15 = (uint)param_1[5] >> 5, uVar17 = (ulonglong)uVar15, (uVar15 & 1) == 0)) {
    plVar3 = (longlong *)param_1[1];
    if ((char)plVar3[5] == '\0') {
      FUN_18001bf40(plVar3);
    }
    uVar17 = FUN_180019fd8((char *)param_1[8],plVar3 + 3);
  }
  pcVar10 = (char *)param_1[8];
  cVar5 = *pcVar10;
  if (cVar5 == '-') {
    *(uint *)(param_1 + 5) = (uint)param_1[5] | 0x40;
    pcVar10 = pcVar10 + 1;
    param_1[8] = (ulonglong)pcVar10;
    cVar5 = *pcVar10;
  }
  if (((byte)(cVar5 + 0xb7U) < 0x26) &&
     ((0x2100000021U >> ((ulonglong)(byte)(cVar5 + 0xb7U) & 0x3f) & 1) != 0)) {
    *(uint *)(param_1 + 5) = (uint)param_1[5] & 0xfffffff7;
    *(undefined2 *)((longlong)param_1 + 0x3a) = 0x73;
  }
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (pcVar10[lVar13] != '\0');
  *(int *)(param_1 + 9) = (int)lVar13;
  return CONCAT71((int7)(uVar17 >> 8),1);
}

// ============================================================================
// RVA 0x1baec | 210 bytes | FUN_18001baec (Ghidra: FUN_18001baec)
// ============================================================================
undefined8 FUN_18001baec(longlong param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  ushort *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 extraout_var;
  undefined8 uVar6;
  longlong lVar7;
  undefined1 (*pauVar8) [32];
  undefined1 *puVar9;
  ulonglong uVar10;
  
  iVar5 = *(int *)(param_1 + 0x34);
  if ((iVar5 == 2) ||
     (((iVar5 != 3 && (iVar5 != 0xc)) &&
      ((*(int *)(param_1 + 0x34) == 0xd || ((*(char *)(param_1 + 0x39) + 0x9dU & 0xef) == 0)))))) {
    puVar4 = *(undefined1 **)(param_1 + 0x18);
    puVar1 = puVar4 + 8;
    puVar9 = *(undefined1 **)(param_1 + 0x458);
    if (*(undefined1 **)(param_1 + 0x458) == (undefined1 *)0x0) {
      puVar9 = (undefined1 *)(param_1 + 0x50);
    }
    *(undefined1 **)(param_1 + 0x18) = puVar1;
    uVar2 = *puVar4;
    uVar6 = CONCAT71((int7)((ulonglong)puVar1 >> 8),uVar2);
    *puVar9 = uVar2;
    *(undefined4 *)(param_1 + 0x48) = 1;
  }
  else {
    puVar3 = *(ushort **)(param_1 + 0x18);
    *(ushort **)(param_1 + 0x18) = puVar3 + 4;
    pauVar8 = *(undefined1 (**) [32])(param_1 + 0x458);
    if (pauVar8 == (undefined1 (*) [32])0x0) {
      pauVar8 = (undefined1 (*) [32])(param_1 + 0x50);
      uVar10 = 0x200;
    }
    else {
      uVar10 = *(ulonglong *)(param_1 + 0x450) >> 1;
    }
    iVar5 = FUN_18001fee0((int *)(param_1 + 0x48),pauVar8,uVar10,*puVar3,*(longlong **)(param_1 + 8)
                         );
    uVar6 = CONCAT44(extraout_var,iVar5);
    if (iVar5 != 0) {
      *(undefined1 *)(param_1 + 0x38) = 1;
    }
  }
  lVar7 = *(longlong *)(param_1 + 0x458);
  if (*(longlong *)(param_1 + 0x458) == 0) {
    lVar7 = param_1 + 0x50;
  }
  *(longlong *)(param_1 + 0x40) = lVar7;
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}

// ============================================================================
// RVA 0x1bbc0 | 196 bytes | FUN_18001bbc0 (Ghidra: FUN_18001bbc0)
// ============================================================================
undefined8 FUN_18001bbc0(__uint64 *param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  longlong *plVar3;
  int iVar4;
  undefined7 extraout_var;
  undefined8 uVar5;
  undefined4 extraout_var_00;
  __uint64 *p_Var6;
  byte local_res8;
  undefined1 local_res9;
  
  *(undefined1 *)((longlong)param_1 + 0x4c) = 1;
  puVar2 = (undefined2 *)param_1[3];
  param_1[3] = (__uint64)(puVar2 + 4);
  uVar1 = *puVar2;
  local_res9 = __crt_stdio_output::is_wide_character_specifier<wchar_t>
                         (*param_1,*(wchar_t *)((longlong)param_1 + 0x3a),
                          *(length_modifier *)((longlong)param_1 + 0x34));
  uVar5 = CONCAT71(extraout_var,local_res9);
  if ((bool)local_res9) {
    p_Var6 = (__uint64 *)param_1[0x8b];
    if ((__uint64 *)param_1[0x8b] == (__uint64 *)0x0) {
      p_Var6 = param_1 + 10;
    }
    *(undefined2 *)p_Var6 = uVar1;
  }
  else {
    local_res8 = (byte)uVar1;
    plVar3 = (longlong *)param_1[1];
    if ((char)plVar3[5] == '\0') {
      FUN_18001bf40(plVar3);
    }
    p_Var6 = (__uint64 *)param_1[0x8b];
    if ((__uint64 *)param_1[0x8b] == (__uint64 *)0x0) {
      p_Var6 = param_1 + 10;
    }
    iVar4 = FUN_180020090((ushort *)p_Var6,&local_res8,(longlong)*(int *)(plVar3[3] + 8),plVar3);
    uVar5 = CONCAT44(extraout_var_00,iVar4);
    if (iVar4 < 0) {
      *(undefined1 *)(param_1 + 7) = 1;
    }
  }
  *(undefined4 *)(param_1 + 9) = 1;
  p_Var6 = (__uint64 *)param_1[0x8b];
  if ((__uint64 *)param_1[0x8b] == (__uint64 *)0x0) {
    p_Var6 = param_1 + 10;
  }
  param_1[8] = (__uint64)p_Var6;
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}

// ============================================================================
// RVA 0x1bc84 | 182 bytes | FUN_18001bc84 (Ghidra: FUN_18001bc84)
// ============================================================================
ulonglong FUN_18001bc84(longlong param_1)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  longlong lVar3;
  bool bVar4;
  undefined7 extraout_var;
  ulonglong uVar5;
  int iVar6;
  
  puVar1 = *(undefined8 **)(param_1 + 0x18);
  *(undefined8 **)(param_1 + 0x18) = puVar1 + 1;
  puVar2 = (ulonglong *)*puVar1;
  bVar4 = FUN_1800206cc();
  if ((int)CONCAT71(extraout_var,bVar4) == 0) goto LAB_18001bca9;
  iVar6 = *(int *)(param_1 + 0x34);
  if (iVar6 < 6) {
    if (iVar6 != 5) {
      if (iVar6 != 0) {
        if (iVar6 == 1) {
          uVar5 = CONCAT71(extraout_var,*(undefined1 *)(param_1 + 0x20));
          *(undefined1 *)puVar2 = *(undefined1 *)(param_1 + 0x20);
          goto LAB_18001bd22;
        }
        iVar6 = iVar6 + -2;
        if (iVar6 == 0) {
          uVar5 = (ulonglong)*(ushort *)(param_1 + 0x20);
          *(ushort *)puVar2 = *(ushort *)(param_1 + 0x20);
          goto LAB_18001bd22;
        }
        goto LAB_18001bd11;
      }
LAB_18001bd33:
      uVar5 = (ulonglong)*(uint *)(param_1 + 0x20);
      *(uint *)puVar2 = *(uint *)(param_1 + 0x20);
      goto LAB_18001bd22;
    }
  }
  else if (((iVar6 != 6) && (iVar6 != 7)) && (iVar6 = iVar6 + -9, iVar6 != 0)) {
LAB_18001bd11:
    if (iVar6 == 1) goto LAB_18001bd33;
    if (iVar6 != 2) {
LAB_18001bca9:
      lVar3 = *(longlong *)(param_1 + 8);
      *(undefined1 *)(lVar3 + 0x30) = 1;
      *(undefined4 *)(lVar3 + 0x2c) = 0x16;
      uVar5 = FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,
                            *(longlong **)(param_1 + 8));
      return uVar5 & 0xffffffffffffff00;
    }
  }
  uVar5 = (ulonglong)*(int *)(param_1 + 0x20);
  *puVar2 = uVar5;
LAB_18001bd22:
  *(undefined1 *)(param_1 + 0x38) = 1;
  return CONCAT71((int7)(uVar5 >> 8),1);
}

// ============================================================================
// RVA 0x1bd3c | 153 bytes | FUN_18001bd3c (Ghidra: FUN_18001bd3c)
// ============================================================================
undefined8 FUN_18001bd3c(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  ulonglong uVar3;
  wchar_t *pwVar4;
  int iVar5;
  
  plVar2 = *(longlong **)(param_1 + 0x18);
  *(longlong **)(param_1 + 0x18) = plVar2 + 1;
  pwVar4 = (wchar_t *)*plVar2;
  iVar5 = *(int *)(param_1 + 0x30);
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar5 == -1) {
    iVar5 = 0x7fffffff;
  }
  *(wchar_t **)(param_1 + 0x40) = pwVar4;
  if ((iVar1 == 2) ||
     (((iVar1 != 3 && (iVar1 != 0xc)) &&
      ((*(int *)(param_1 + 0x34) == 0xd || ((*(char *)(param_1 + 0x39) + 0x9dU & 0xef) == 0)))))) {
    if ((undefined1 (*) [32])pwVar4 == (undefined1 (*) [32])0x0) {
      *(char **)(param_1 + 0x40) = "(null)";
      pwVar4 = (wchar_t *)"(null)";
    }
    uVar3 = FUN_180017890((undefined1 (*) [32])pwVar4,(longlong)iVar5);
  }
  else {
    if ((undefined1 (*) [32])pwVar4 == (undefined1 (*) [32])0x0) {
      pwVar4 = L"(null)";
      *(wchar_t **)(param_1 + 0x40) = L"(null)";
    }
    *(undefined1 *)(param_1 + 0x4c) = 1;
    uVar3 = FUN_180017b70((undefined1 (*) [32])pwVar4,(longlong)iVar5);
  }
  *(int *)(param_1 + 0x48) = (int)uVar3;
  return CONCAT71((int7)(uVar3 >> 8),1);
}

// ============================================================================
// RVA 0x1bdd8 | 154 bytes | FUN_18001bdd8 (Ghidra: FUN_18001bdd8)
// ============================================================================
undefined8 FUN_18001bdd8(__uint64 *param_1)

{
  __uint64 *p_Var1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  wchar_t *pwVar5;
  
  p_Var1 = (__uint64 *)param_1[3];
  param_1[3] = (__uint64)(p_Var1 + 1);
  iVar3 = (int)param_1[6];
  pwVar5 = (wchar_t *)*p_Var1;
  if (iVar3 == -1) {
    iVar3 = 0x7fffffff;
  }
  param_1[8] = (__uint64)pwVar5;
  bVar2 = __crt_stdio_output::is_wide_character_specifier<wchar_t>
                    (*param_1,*(wchar_t *)((longlong)param_1 + 0x3a),
                     *(length_modifier *)((longlong)param_1 + 0x34));
  if (bVar2) {
    if ((undefined1 (*) [32])pwVar5 == (undefined1 (*) [32])0x0) {
      pwVar5 = L"(null)";
      param_1[8] = (__uint64)L"(null)";
    }
    *(undefined1 *)((longlong)param_1 + 0x4c) = 1;
    uVar4 = FUN_180017b70((undefined1 (*) [32])pwVar5,(longlong)iVar3);
  }
  else {
    if ((undefined1 (*) [32])pwVar5 == (undefined1 (*) [32])0x0) {
      param_1[8] = (__uint64)"(null)";
    }
    iVar3 = FUN_18001be74((longlong)param_1,iVar3);
    uVar4 = CONCAT44(extraout_var,iVar3);
  }
  *(int *)(param_1 + 9) = (int)uVar4;
  return CONCAT71((int7)(uVar4 >> 8),1);
}

// ============================================================================
// RVA 0x1be74 | 192 bytes | FUN_18001be74 (Ghidra: FUN_18001be74)
// ============================================================================
int FUN_18001be74(longlong param_1,int param_2)

{
  longlong *plVar1;
  int iVar2;
  ulonglong uVar3;
  int iVar4;
  byte *pbVar5;
  longlong lVar6;
  byte *pbVar7;
  int iVar8;
  
  plVar1 = *(longlong **)(param_1 + 8);
  if ((char)plVar1[5] == '\0') {
    FUN_18001bf40(plVar1);
  }
  pbVar7 = *(byte **)(param_1 + 0x40);
  if (*(int *)(plVar1[3] + 0xc) == 0xfde9) {
    iVar8 = 0;
    if (0 < param_2) {
      do {
        if (*pbVar7 == 0) break;
        uVar3 = FUN_180020208(pbVar7);
        iVar2 = (int)uVar3;
        lVar6 = (longlong)iVar2;
        if (3 < iVar2 - 1U) {
          lVar6 = 1;
        }
        iVar4 = iVar8 + 1;
        if (iVar2 != 4) {
          iVar4 = iVar8;
        }
        iVar8 = iVar4 + 1;
        pbVar7 = pbVar7 + lVar6;
      } while (iVar8 < param_2);
    }
  }
  else {
    iVar8 = 0;
    if (0 < param_2) {
      do {
        if (*pbVar7 == 0) break;
        pbVar5 = pbVar7 + 1;
        if (-1 < *(short *)(*(longlong *)plVar1[3] + (ulonglong)*pbVar7 * 2)) {
          pbVar5 = pbVar7;
        }
        pbVar7 = pbVar5 + 1;
        iVar8 = iVar8 + 1;
      } while (iVar8 < param_2);
    }
  }
  return iVar8;
}

// ============================================================================
// RVA 0x1bf40 | 118 bytes | FUN_18001bf40 (Ghidra: FUN_18001bf40)
// ============================================================================
void FUN_18001bf40(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_18001a050(param_1);
  param_1[3] = *(longlong *)(lVar1 + 0x90);
  param_1[4] = *(longlong *)(lVar1 + 0x88);
  FUN_18001f044(lVar1,param_1 + 3,param_1[1]);
  FUN_18001f0b0(lVar1,param_1 + 4,param_1[1]);
  if ((*(uint *)(lVar1 + 0x3a8) & 2) == 0) {
    *(uint *)(lVar1 + 0x3a8) = *(uint *)(lVar1 + 0x3a8) | 2;
    *(undefined1 *)(param_1 + 5) = 2;
  }
  return;
}

// ============================================================================
// RVA 0x1bfb8 | 163 bytes | write_string (Ghidra: write_string)
// ============================================================================
/* Library Function - Single Match
    public: void __cdecl __crt_stdio_output::string_output_adapter<char>::write_string(char const *
   __ptr64 const,int,int * __ptr64 const,class __crt_deferred_errno_cache & __ptr64)const __ptr64
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __thiscall
__crt_stdio_output::string_output_adapter<char>::write_string
          (string_output_adapter<char> *this,char *param_1,int param_2,int *param_3,
          __crt_deferred_errno_cache *param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if (param_2 != 0) {
    uVar4 = (ulonglong)param_2;
    puVar1 = *(undefined8 **)this;
    if (puVar1[2] == puVar1[1]) {
      if (*(char *)(puVar1 + 3) == '\0') {
        *param_3 = -1;
      }
      else {
        *param_3 = *param_3 + param_2;
      }
    }
    else {
      uVar2 = puVar1[1] - puVar1[2];
      uVar3 = uVar4;
      if (uVar2 < uVar4) {
        uVar3 = uVar2;
      }
      FUN_18002a220((undefined8 *)*puVar1,(undefined8 *)param_1,uVar3);
      **(longlong **)this = **(longlong **)this + uVar3;
      *(longlong *)(*(longlong *)this + 0x10) = *(longlong *)(*(longlong *)this + 0x10) + uVar3;
      if (*(char *)(*(longlong *)this + 0x18) == '\0') {
        if (uVar3 == uVar4) {
          *param_3 = *param_3 + (int)uVar3;
        }
        else {
          *param_3 = -1;
        }
      }
      else {
        *param_3 = *param_3 + param_2;
      }
    }
  }
  return;
}

// ============================================================================
// RVA 0x1c05c | 165 bytes | write_string (Ghidra: write_string)
// ============================================================================
/* Library Function - Single Match
    public: void __cdecl __crt_stdio_output::string_output_adapter<wchar_t>::write_string(wchar_t
   const * __ptr64 const,int,int * __ptr64 const,class __crt_deferred_errno_cache & __ptr64)const
   __ptr64
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __thiscall
__crt_stdio_output::string_output_adapter<wchar_t>::write_string
          (string_output_adapter<wchar_t> *this,wchar_t *param_1,int param_2,int *param_3,
          __crt_deferred_errno_cache *param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if (param_2 != 0) {
    uVar3 = (ulonglong)param_2;
    puVar1 = *(undefined8 **)this;
    if (puVar1[2] == puVar1[1]) {
      if (*(char *)(puVar1 + 3) == '\0') {
        *param_3 = -1;
      }
      else {
        *param_3 = *param_3 + param_2;
      }
    }
    else {
      uVar2 = puVar1[1] - puVar1[2];
      uVar4 = uVar3;
      if (uVar2 < uVar3) {
        uVar4 = uVar2;
      }
      FUN_18002a220((undefined8 *)*puVar1,(undefined8 *)param_1,uVar4 * 2);
      **(longlong **)this = **(longlong **)this + uVar4 * 2;
      *(longlong *)(*(longlong *)this + 0x10) = *(longlong *)(*(longlong *)this + 0x10) + uVar4;
      if (*(char *)(*(longlong *)this + 0x18) == '\0') {
        if (uVar4 == uVar3) {
          *param_3 = *param_3 + (int)uVar4;
        }
        else {
          *param_3 = -1;
        }
      }
      else {
        *param_3 = *param_3 + param_2;
      }
    }
  }
  return;
}

// ============================================================================
// RVA 0x1c104 | 449 bytes | FUN_18001c104 (Ghidra: FUN_18001c104)
// ============================================================================
ulonglong FUN_18001c104(ulonglong param_1,undefined1 *param_2,ulonglong param_3,ulonglong param_4,
                       longlong param_5,undefined4 *param_6,undefined8 param_7)

{
  undefined4 uVar1;
  undefined1 auVar2 [8];
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong local_58 [2];
  undefined1 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char local_30;
  undefined1 local_2c [8];
  undefined4 local_24;
  char local_20;
  
  local_58[0] = 0;
  local_48 = 0;
  local_30 = '\0';
  uVar1 = local_2c._0_4_;
  local_2c[4] = 0;
  auVar2 = local_2c;
  local_20 = '\0';
  if (param_6 == (undefined4 *)0x0) {
    if (DAT_180040c14 == 0) {
      local_40 = PTR_PTR_18003f3a8._0_4_;
      uStack_3c = PTR_PTR_18003f3a8._4_4_;
      uStack_38 = PTR_DAT_18003f3b0._0_4_;
      uStack_34 = PTR_DAT_18003f3b0._4_4_;
      goto LAB_18001c161;
    }
  }
  else {
    local_40 = *param_6;
    uStack_3c = param_6[1];
    uStack_38 = param_6[2];
    uStack_34 = param_6[3];
LAB_18001c161:
    local_30 = '\x01';
  }
  if (param_5 != 0) {
    if (param_4 == 0) {
      if (param_2 == (undefined1 *)0x0) {
        if (param_3 == 0) {
          uVar6 = 0;
          goto LAB_18001c26a;
        }
      }
      else {
LAB_18001c19b:
        if (param_3 != 0) {
          uVar6 = 0xffffffffffffffff;
          if (param_4 < param_3) {
            uVar4 = FUN_180017d78(param_1,param_2,param_4 + 1,param_5,local_58,param_7);
            if ((int)uVar4 == -2) {
LAB_18001c1d1:
              if ((local_2c[4] != '\0') && (local_2c._0_4_ == 0x22)) {
                local_2c._4_4_ = auVar2._4_4_;
                local_2c = (undefined1  [8])CONCAT44(local_2c._4_4_,uVar1);
              }
              goto LAB_18001c26a;
            }
LAB_18001c204:
            iVar3 = (int)uVar4;
            if (-1 < iVar3) {
              uVar6 = uVar4 & 0xffffffff;
              goto LAB_18001c26a;
            }
          }
          else {
            uVar4 = FUN_180017d78(param_1,param_2,param_3,param_5,local_58,param_7);
            param_2[param_3 - 1] = 0;
            if ((int)uVar4 != -2) goto LAB_18001c204;
            iVar3 = -2;
            if (param_4 == 0xffffffffffffffff) goto LAB_18001c1d1;
          }
          *param_2 = 0;
          if (iVar3 == -2) {
            local_2c._0_5_ = 0x100000000;
            local_2c._0_4_ = 0x22;
            FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,local_58);
          }
          goto LAB_18001c26a;
        }
      }
    }
    else if (param_2 != (undefined1 *)0x0) goto LAB_18001c19b;
  }
  local_2c._0_5_ = 0x100000000;
  local_2c._0_4_ = 0x16;
  FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,local_58);
  uVar6 = 0xffffffffffffffff;
LAB_18001c26a:
  if (local_30 == '\x02') {
    *(uint *)(local_58[0] + 0x3a8) = *(uint *)(local_58[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_2c[4] != '\0') {
    uVar1 = local_2c._0_4_;
    lVar5 = FUN_18001a050(local_58);
    *(undefined4 *)(lVar5 + 0x20) = uVar1;
  }
  if (local_20 != '\0') {
    lVar5 = FUN_18001a050(local_58);
    *(undefined4 *)(lVar5 + 0x24) = local_24;
  }
  return uVar6 & 0xffffffff;
}

// ============================================================================
// RVA 0x1c2c8 | 273 bytes | FUN_18001c2c8 (Ghidra: FUN_18001c2c8)
// ============================================================================
ulonglong FUN_18001c2c8(ulonglong param_1,undefined1 *param_2,ulonglong param_3,longlong param_4,
                       undefined4 *param_5,undefined8 param_6)

{
  undefined4 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong local_48 [2];
  undefined1 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char local_20;
  undefined4 local_1c;
  char local_18;
  undefined4 local_14;
  char local_10;
  
  local_48[0] = 0;
  local_38 = 0;
  local_20 = '\0';
  local_18 = '\0';
  local_10 = '\0';
  if (param_5 == (undefined4 *)0x0) {
    if (DAT_180040c14 == 0) {
      local_30 = PTR_PTR_18003f3a8._0_4_;
      uStack_2c = PTR_PTR_18003f3a8._4_4_;
      uStack_28 = PTR_DAT_18003f3b0._0_4_;
      uStack_24 = PTR_DAT_18003f3b0._4_4_;
      goto LAB_18001c315;
    }
  }
  else {
    local_30 = *param_5;
    uStack_2c = param_5[1];
    uStack_28 = param_5[2];
    uStack_24 = param_5[3];
LAB_18001c315:
    local_20 = '\x01';
  }
  if (((param_4 == 0) || (param_2 == (undefined1 *)0x0)) || (param_3 == 0)) {
    local_1c = 0x16;
  }
  else {
    uVar2 = FUN_180017d78(param_1,param_2,param_3,param_4,local_48,param_6);
    uVar4 = uVar2 & 0xffffffff;
    if ((int)uVar2 < 0) {
      *param_2 = 0;
    }
    if ((int)uVar2 != -2) goto LAB_18001c386;
    local_1c = 0x22;
  }
  local_18 = '\x01';
  FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,local_48);
  uVar4 = 0xffffffff;
LAB_18001c386:
  uVar1 = local_1c;
  if (local_20 == '\x02') {
    *(uint *)(local_48[0] + 0x3a8) = *(uint *)(local_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_18 != '\0') {
    lVar3 = FUN_18001a050(local_48);
    *(undefined4 *)(lVar3 + 0x20) = uVar1;
  }
  if (local_10 != '\0') {
    lVar3 = FUN_18001a050(local_48);
    *(undefined4 *)(lVar3 + 0x24) = local_14;
  }
  return uVar4;
}

// ============================================================================
// RVA 0x1c3dc | 273 bytes | FUN_18001c3dc (Ghidra: FUN_18001c3dc)
// ============================================================================
ulonglong FUN_18001c3dc(ulonglong param_1,undefined2 *param_2,ulonglong param_3,longlong param_4,
                       undefined4 *param_5,undefined8 param_6)

{
  undefined4 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong local_48 [2];
  undefined1 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char local_20;
  undefined4 local_1c;
  char local_18;
  undefined4 local_14;
  char local_10;
  
  local_48[0] = 0;
  local_38 = 0;
  local_20 = '\0';
  local_18 = '\0';
  local_10 = '\0';
  if (param_5 == (undefined4 *)0x0) {
    if (DAT_180040c14 == 0) {
      local_30 = PTR_PTR_18003f3a8._0_4_;
      uStack_2c = PTR_PTR_18003f3a8._4_4_;
      uStack_28 = PTR_DAT_18003f3b0._0_4_;
      uStack_24 = PTR_DAT_18003f3b0._4_4_;
      goto LAB_18001c429;
    }
  }
  else {
    local_30 = *param_5;
    uStack_2c = param_5[1];
    uStack_28 = param_5[2];
    uStack_24 = param_5[3];
LAB_18001c429:
    local_20 = '\x01';
  }
  if (((param_4 == 0) || (param_2 == (undefined2 *)0x0)) || (param_3 == 0)) {
    local_1c = 0x16;
  }
  else {
    uVar2 = FUN_180017f28(param_1,param_2,param_3,param_4,local_48,param_6);
    uVar4 = uVar2 & 0xffffffff;
    if ((int)uVar2 < 0) {
      *param_2 = 0;
    }
    if ((int)uVar2 != -2) goto LAB_18001c49a;
    local_1c = 0x22;
  }
  local_18 = '\x01';
  FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,local_48);
  uVar4 = 0xffffffff;
LAB_18001c49a:
  uVar1 = local_1c;
  if (local_20 == '\x02') {
    *(uint *)(local_48[0] + 0x3a8) = *(uint *)(local_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_18 != '\0') {
    lVar3 = FUN_18001a050(local_48);
    *(undefined4 *)(lVar3 + 0x20) = uVar1;
  }
  if (local_10 != '\0') {
    lVar3 = FUN_18001a050(local_48);
    *(undefined4 *)(lVar3 + 0x24) = local_14;
  }
  return uVar4;
}

// ============================================================================
// RVA 0x1c4f0 | 53 bytes | FUN_18001c4f0 (Ghidra: FUN_18001c4f0)
// ============================================================================
ulonglong FUN_18001c4f0(byte param_1,ulonglong param_2)

{
  ulonglong in_RAX;
  
  if ((param_1 & 4) != 0) {
LAB_18001c522:
    return CONCAT71((int7)(in_RAX >> 8),1);
  }
  if ((param_1 & 1) != 0) {
    if ((param_1 & 2) == 0) {
      return CONCAT71(0x7fffffffffffff,0x7fffffffffffffff < param_2);
    }
    in_RAX = 0x8000000000000000;
    if (0x8000000000000000 < param_2) goto LAB_18001c522;
  }
  return in_RAX & 0xffffffffffffff00;
}

// ============================================================================
// RVA 0x1c528 | 729 bytes | FUN_18001c528 (Ghidra: FUN_18001c528)
// ============================================================================
uint FUN_18001c528(longlong *param_1,longlong *param_2,uint param_3,uint param_4)

{
  char cVar1;
  byte *pbVar2;
  char *pcVar3;
  byte *pbVar4;
  longlong *plVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  __acrt_ptd *p_Var10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  
  pbVar2 = (byte *)*param_2;
  uVar12 = (ulonglong)param_3;
  if (pbVar2 == (byte *)0x0) {
    p_Var10 = FUN_18001ef2c();
    *(undefined4 *)p_Var10 = 0x16;
    FUN_18001ed84();
LAB_18001c59d:
    if ((longlong *)param_2[1] != (longlong *)0x0) {
      *(longlong *)param_2[1] = *param_2;
    }
    return 0;
  }
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    *(undefined1 *)(param_1 + 6) = 1;
    *(undefined4 *)((longlong)param_1 + 0x2c) = 0x16;
    FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_1);
    goto LAB_18001c59d;
  }
  uVar13 = (uint)*pbVar2;
  *param_2 = (longlong)(pbVar2 + 1);
  if ((char)param_1[5] == '\0') {
    FUN_18001bf40(param_1);
  }
  while (uVar7 = FUN_18001cae0(uVar13,8,(_locale_t)(param_1 + 3)), uVar7 != 0) {
    uVar13 = (uint)*(byte *)*param_2;
    *param_2 = (longlong)((byte *)*param_2 + 1);
  }
  uVar7 = param_4 & 0xff | 2;
  if ((char)uVar13 != '-') {
    uVar7 = param_4 & 0xff;
  }
  if ((uVar13 - 0x2b & 0xfd) == 0) {
    uVar13 = (uint)*(byte *)*param_2;
    *param_2 = (longlong)((byte *)*param_2 + 1);
  }
  if ((param_3 & 0xffffffef) == 0) {
    cVar1 = (char)uVar13;
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar8 = cVar1 + -0x30;
LAB_18001c64d:
      if (iVar8 != 0) goto LAB_18001c69e;
      pcVar3 = (char *)*param_2;
      cVar1 = *pcVar3;
      *param_2 = (longlong)(pcVar3 + 1);
      if ((cVar1 + 0xa8U & 0xdf) != 0) {
        *param_2 = (longlong)pcVar3;
        uVar14 = 8;
        if (param_3 != 0) {
          uVar14 = param_3;
        }
        uVar12 = (ulonglong)uVar14;
        if ((cVar1 != '\0') && (*pcVar3 != cVar1)) {
          p_Var10 = FUN_18001ef2c();
          *(undefined4 *)p_Var10 = 0x16;
          FUN_18001ed84();
        }
        goto LAB_18001c6aa;
      }
      uVar13 = (uint)(byte)pcVar3[1];
      *param_2 = (longlong)(pcVar3 + 2);
      uVar14 = 0x10;
    }
    else {
      if ((byte)(cVar1 + 0x9fU) < 0x1a) {
        iVar8 = cVar1 + -0x57;
        goto LAB_18001c64d;
      }
      if ((byte)(cVar1 + 0xbfU) < 0x1a) {
        iVar8 = cVar1 + -0x37;
        goto LAB_18001c64d;
      }
LAB_18001c69e:
      uVar14 = 10;
    }
    if (param_3 != 0) {
      uVar14 = param_3;
    }
    uVar12 = (ulonglong)uVar14;
  }
LAB_18001c6aa:
  uVar14 = 0;
  while( true ) {
    bVar6 = (byte)uVar13;
    if ((byte)(bVar6 - 0x30) < 10) {
      uVar11 = (int)(char)bVar6 - 0x30;
    }
    else if ((byte)(bVar6 + 0x9f) < 0x1a) {
      uVar11 = (int)(char)bVar6 - 0x57;
    }
    else if ((byte)(bVar6 + 0xbf) < 0x1a) {
      uVar11 = (int)(char)bVar6 - 0x37;
    }
    else {
      uVar11 = 0xffffffff;
    }
    pbVar4 = (byte *)*param_2;
    if ((uint)uVar12 <= uVar11) break;
    uVar13 = (uint)*pbVar4;
    uVar9 = uVar14 * (uint)uVar12;
    uVar11 = uVar9 + uVar11;
    *param_2 = (longlong)(pbVar4 + 1);
    uVar7 = uVar7 | (uint)(uVar11 < uVar9 || (uint)(0xffffffff / uVar12) < uVar14) << 2 | 8;
    uVar14 = uVar11;
  }
  *param_2 = (longlong)(pbVar4 + -1);
  if ((bVar6 != 0) && (pbVar4[-1] != bVar6)) {
    p_Var10 = FUN_18001ef2c();
    *(undefined4 *)p_Var10 = 0x16;
    FUN_18001ed84();
  }
  if ((uVar7 & 8) == 0) {
    *param_2 = (longlong)pbVar2;
    if ((undefined8 *)param_2[1] == (undefined8 *)0x0) {
      return 0;
    }
    *(undefined8 *)param_2[1] = pbVar2;
    return 0;
  }
  if ((uVar7 & 4) == 0) {
    if ((uVar7 & 1) == 0) {
      if ((uVar7 & 2) == 0) goto LAB_18001c799;
LAB_18001c7ba:
      uVar14 = -uVar14;
      goto LAB_18001c799;
    }
    if ((uVar7 & 2) == 0) {
      if (uVar14 < 0x80000000) goto LAB_18001c799;
    }
    else if (uVar14 < 0x80000001) goto LAB_18001c7ba;
  }
  *(undefined1 *)(param_1 + 6) = 1;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0x22;
  if ((uVar7 & 1) != 0) {
    plVar5 = (longlong *)param_2[1];
    if ((uVar7 & 2) != 0) {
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
  uVar14 = 0xffffffff;
LAB_18001c799:
  if ((longlong *)param_2[1] == (longlong *)0x0) {
    return uVar14;
  }
  *(longlong *)param_2[1] = *param_2;
  return uVar14;
}

// ============================================================================
// RVA 0x1c804 | 731 bytes | FUN_18001c804 (Ghidra: FUN_18001c804)
// ============================================================================
ulonglong FUN_18001c804(longlong *param_1,longlong *param_2,uint param_3,byte param_4)

{
  char cVar1;
  byte *pbVar2;
  char *pcVar3;
  byte *pbVar4;
  longlong *plVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  __acrt_ptd *p_Var9;
  ulonglong uVar10;
  undefined8 uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  byte bVar16;
  
  pbVar2 = (byte *)*param_2;
  if (pbVar2 == (byte *)0x0) {
    p_Var9 = FUN_18001ef2c();
    *(undefined4 *)p_Var9 = 0x16;
    FUN_18001ed84();
LAB_18001c879:
    if ((longlong *)param_2[1] != (longlong *)0x0) {
      *(longlong *)param_2[1] = *param_2;
    }
    return 0;
  }
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    *(undefined1 *)(param_1 + 6) = 1;
    *(undefined4 *)((longlong)param_1 + 0x2c) = 0x16;
    FUN_18001eccc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_1);
    goto LAB_18001c879;
  }
  uVar15 = (uint)*pbVar2;
  *param_2 = (longlong)(pbVar2 + 1);
  if ((char)param_1[5] == '\0') {
    FUN_18001bf40(param_1);
  }
  while (uVar7 = FUN_18001cae0(uVar15,8,(_locale_t)(param_1 + 3)), uVar7 != 0) {
    uVar15 = (uint)*(byte *)*param_2;
    *param_2 = (longlong)((byte *)*param_2 + 1);
  }
  bVar16 = param_4 | 2;
  if ((char)uVar15 != '-') {
    bVar16 = param_4;
  }
  if ((uVar15 - 0x2b & 0xfd) == 0) {
    uVar15 = (uint)*(byte *)*param_2;
    *param_2 = (longlong)((byte *)*param_2 + 1);
  }
  uVar7 = param_3;
  if ((param_3 & 0xffffffef) != 0) goto LAB_18001c98b;
  cVar1 = (char)uVar15;
  if ((byte)(cVar1 - 0x30U) < 10) {
    iVar8 = cVar1 + -0x30;
LAB_18001c92e:
    if (iVar8 != 0) goto LAB_18001c97f;
    pcVar3 = (char *)*param_2;
    cVar1 = *pcVar3;
    *param_2 = (longlong)(pcVar3 + 1);
    if ((cVar1 + 0xa8U & 0xdf) != 0) {
      *param_2 = (longlong)pcVar3;
      uVar7 = 8;
      if (param_3 != 0) {
        uVar7 = param_3;
      }
      if ((cVar1 != '\0') && (*pcVar3 != cVar1)) {
        p_Var9 = FUN_18001ef2c();
        *(undefined4 *)p_Var9 = 0x16;
        FUN_18001ed84();
      }
      goto LAB_18001c98b;
    }
    uVar15 = (uint)(byte)pcVar3[1];
    *param_2 = (longlong)(pcVar3 + 2);
    uVar7 = 0x10;
  }
  else {
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      iVar8 = cVar1 + -0x57;
      goto LAB_18001c92e;
    }
    if ((byte)(cVar1 + 0xbfU) < 0x1a) {
      iVar8 = cVar1 + -0x37;
      goto LAB_18001c92e;
    }
LAB_18001c97f:
    uVar7 = 10;
  }
  if (param_3 != 0) {
    uVar7 = param_3;
  }
LAB_18001c98b:
  uVar14 = 0;
  while( true ) {
    bVar6 = (byte)uVar15;
    if ((byte)(bVar6 - 0x30) < 10) {
      uVar12 = (int)(char)bVar6 - 0x30;
    }
    else if ((byte)(bVar6 + 0x9f) < 0x1a) {
      uVar12 = (int)(char)bVar6 - 0x57;
    }
    else if ((byte)(bVar6 + 0xbf) < 0x1a) {
      uVar12 = (int)(char)bVar6 - 0x37;
    }
    else {
      uVar12 = 0xffffffff;
    }
    pbVar4 = (byte *)*param_2;
    if (uVar7 <= uVar12) break;
    uVar15 = (uint)*pbVar4;
    uVar10 = (longlong)(int)uVar7 * uVar14;
    uVar13 = uVar12 + uVar10;
    *param_2 = (longlong)(pbVar4 + 1);
    bVar16 = bVar16 | (uVar13 < uVar10 ||
                      0xffffffffffffffffU / (ulonglong)(longlong)(int)uVar7 < uVar14) << 2 | 8U;
    uVar14 = uVar13;
  }
  *param_2 = (longlong)(pbVar4 + -1);
  if ((bVar6 != 0) && (pbVar4[-1] != bVar6)) {
    p_Var9 = FUN_18001ef2c();
    *(undefined4 *)p_Var9 = 0x16;
    FUN_18001ed84();
  }
  if ((bVar16 & 8) == 0) {
    *param_2 = (longlong)pbVar2;
    if ((undefined8 *)param_2[1] == (undefined8 *)0x0) {
      return 0;
    }
    *(undefined8 *)param_2[1] = pbVar2;
    return 0;
  }
  uVar11 = FUN_18001c4f0(bVar16,uVar14);
  if ((char)uVar11 == '\0') {
    if ((bVar16 & 2) != 0) {
      uVar14 = -uVar14;
    }
  }
  else {
    *(undefined1 *)(param_1 + 6) = 1;
    *(undefined4 *)((longlong)param_1 + 0x2c) = 0x22;
    if ((bVar16 & 1) != 0) {
      plVar5 = (longlong *)param_2[1];
      if ((bVar16 & 2) == 0) {
        if (plVar5 != (longlong *)0x0) {
          *plVar5 = *param_2;
        }
        return 0x7fffffffffffffff;
      }
      if (plVar5 != (longlong *)0x0) {
        *plVar5 = *param_2;
      }
      return 0x8000000000000000;
    }
    uVar14 = 0xffffffffffffffff;
  }
  if ((longlong *)param_2[1] != (longlong *)0x0) {
    *(longlong *)param_2[1] = *param_2;
  }
  return uVar14;
}

// ============================================================================
// RVA 0x1cae0 | 118 bytes | FUN_18001cae0 (Ghidra: FUN_18001cae0)
// ============================================================================
uint FUN_18001cae0(int param_1,uint param_2,_locale_t param_3)

{
  longlong lVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_3 == (_locale_t)0x0) {
    lVar1 = FUN_180021048();
    if (param_1 + 1U < 0x101) {
      uVar2 = *(ushort *)(lVar1 + (longlong)param_1 * 2) & param_2;
    }
  }
  else if (param_1 + 1U < 0x101) {
    uVar2 = *(ushort *)(*(longlong *)param_3->locinfo + (longlong)param_1 * 2) & param_2;
  }
  else if ((int)param_3->locinfo->lc_collate_cp < 2) {
    uVar2 = 0;
  }
  else {
    uVar2 = _isctype_l(param_1,param_2,param_3);
  }
  return uVar2;
}

// ============================================================================
// RVA 0x1cb58 | 179 bytes | FUN_18001cb58 (Ghidra: FUN_18001cb58)
// ============================================================================
ulonglong FUN_18001cb58(longlong param_1,longlong *param_2,uint param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong local_58;
  longlong *local_50;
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
  if (param_2 != (longlong *)0x0) {
    *param_2 = param_1;
  }
  local_58 = param_1;
  local_50 = param_2;
  uVar1 = FUN_18001c804(local_48,&local_58,param_3,1);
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
  return uVar1;
}

// ============================================================================
// RVA 0x1cc0c | 177 bytes | FUN_18001cc0c (Ghidra: FUN_18001cc0c)
// ============================================================================
uint FUN_18001cc0c(longlong param_1,longlong *param_2,uint param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong local_58;
  longlong *local_50;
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
  if (param_2 != (longlong *)0x0) {
    *param_2 = param_1;
  }
  local_58 = param_1;
  local_50 = param_2;
  uVar1 = FUN_18001c528(local_48,&local_58,param_3,0);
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
  return uVar1;
}

// ============================================================================
// RVA 0x1ccc0 | 181 bytes | FUN_18001ccc0 (Ghidra: FUN_18001ccc0)
// ============================================================================
longlong * FUN_18001ccc0(longlong *param_1,longlong *param_2)

{
  uint uVar1;
  undefined *puVar2;
  longlong lVar3;
  
  *(undefined1 *)(param_1 + 3) = 0;
  puVar2 = PTR_DAT_18003f3b0;
  if (param_2 != (longlong *)0x0) {
    lVar3 = param_2[1];
    param_1[1] = *param_2;
    param_1[2] = lVar3;
    return param_1;
  }
  if (DAT_180040c14 == 0) {
    param_1[1] = (longlong)PTR_PTR_18003f3a8;
    param_1[2] = (longlong)puVar2;
    return param_1;
  }
  lVar3 = FUN_180020b64();
  *param_1 = lVar3;
  param_1[1] = *(longlong *)(lVar3 + 0x90);
  param_1[2] = *(longlong *)(lVar3 + 0x88);
  __acrt_update_locale_info(lVar3,param_1 + 1);
  FUN_18001f07c(*param_1,param_1 + 2);
  uVar1 = *(uint *)(*param_1 + 0x3a8);
  if ((uVar1 & 2) == 0) {
    *(uint *)(*param_1 + 0x3a8) = uVar1 | 2;
    *(undefined1 *)(param_1 + 3) = 1;
  }
  return param_1;
}

// ============================================================================
// RVA 0x1cd80 | 40 bytes | FUN_18001cd80 (Ghidra: FUN_18001cd80)
// ============================================================================
undefined8 FUN_18001cd80(longlong param_1,longlong param_2)

{
  __acrt_ptd *p_Var1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    p_Var1 = FUN_18001ef2c();
    *(undefined4 *)p_Var1 = 0x16;
    FUN_18001ed84();
  }
  return 0x7fffffff;
}

// ============================================================================
// RVA 0x1cdb0 | 87 bytes | FUN_18001cdb0 (Ghidra: FUN_18001cdb0)
// ============================================================================
void FUN_18001cdb0(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  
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
  } while ((uVar3 == uVar4) && (uVar3 != 0));
  return;
}

// ============================================================================
// RVA 0x1ce10 | 36 bytes | FUN_18001ce10 (Ghidra: FUN_18001ce10)
// ============================================================================
void FUN_18001ce10(WCHAR *param_1,WCHAR *param_2)

{
  WCHAR WVar1;
  WCHAR WVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_180040c14 != 0) {
    FUN_18001ce40(param_1,param_2,(undefined8 *)0x0);
    return;
  }
  if ((param_1 == (WCHAR *)0x0) || (param_2 == (WCHAR *)0x0)) {
    FUN_18001cd80((longlong)param_1,(longlong)param_2);
    return;
  }
  do {
    WVar1 = *param_1;
    uVar3 = (uint)(ushort)WVar1;
    param_1 = param_1 + 1;
    WVar2 = *param_2;
    uVar4 = (uint)(ushort)WVar2;
    param_2 = param_2 + 1;
    if ((uint)(ushort)WVar1 != (uint)(ushort)WVar2) {
      uVar3 = (ushort)WVar1 + 0x20;
      if (0x19 < (ushort)WVar1 - 0x41) {
        uVar3 = (uint)(ushort)WVar1;
      }
      uVar4 = (ushort)WVar2 + 0x20;
      if (0x19 < (ushort)WVar2 - 0x41) {
        uVar4 = (uint)(ushort)WVar2;
      }
    }
  } while ((uVar3 == uVar4) && (uVar3 != 0));
  return;
}

// ============================================================================
// RVA 0x1ce40 | 450 bytes | FUN_18001ce40 (Ghidra: FUN_18001ce40)
// ============================================================================
int FUN_18001ce40(WCHAR *param_1,WCHAR *param_2,undefined8 *param_3)

{
  WCHAR WVar1;
  WCHAR WVar2;
  int iVar3;
  __acrt_ptd *p_Var4;
  ulonglong uVar5;
  undefined *puVar6;
  uint uVar7;
  uint uVar8;
  longlong local_38;
  undefined *local_30;
  undefined *puStack_28;
  char local_20;
  
  if ((param_1 == (WCHAR *)0x0) || (param_2 == (WCHAR *)0x0)) {
    p_Var4 = FUN_18001ef2c();
    *(undefined4 *)p_Var4 = 0x16;
    FUN_18001ed84();
    return 0x7fffffff;
  }
  local_20 = '\0';
  if (param_3 == (undefined8 *)0x0) {
    if (DAT_180040c14 == 0) {
      local_30 = PTR_PTR_18003f3a8;
      puStack_28 = PTR_DAT_18003f3b0;
    }
    else {
      local_38 = FUN_180020b64();
      local_30 = *(undefined **)(local_38 + 0x90);
      puStack_28 = *(undefined **)(local_38 + 0x88);
      __acrt_update_locale_info(local_38,(longlong *)&local_30);
      FUN_18001f07c(local_38,(longlong *)&puStack_28);
      if ((*(uint *)(local_38 + 0x3a8) & 2) == 0) {
        *(uint *)(local_38 + 0x3a8) = *(uint *)(local_38 + 0x3a8) | 2;
        local_20 = '\x01';
      }
    }
  }
  else {
    local_30 = (undefined *)*param_3;
    puStack_28 = (undefined *)param_3[1];
  }
  puVar6 = local_30;
  if (*(longlong *)(local_30 + 0x138) == 0) {
    iVar3 = FUN_18001cdb0((ushort *)param_1,(ushort *)param_2);
  }
  else {
    do {
      WVar2 = *param_1;
      uVar7 = (uint)(ushort)WVar2;
      param_1 = param_1 + 1;
      WVar1 = *param_2;
      uVar8 = (uint)(ushort)WVar1;
      param_2 = param_2 + 1;
      if (WVar2 != WVar1) {
        if ((ushort)WVar2 < 0x100) {
          uVar5 = (ulonglong)(ushort)WVar2 & 0xff;
          if (((&DAT_180031d72)[uVar5 * 2] & 1) != 0) {
            uVar5 = (ulonglong)*(byte *)(uVar5 + *(longlong *)(puVar6 + 0x110));
          }
          WVar2 = (WCHAR)uVar5;
        }
        else {
          WVar2 = FUN_180021180(WVar2,(longlong *)&local_30);
          puVar6 = local_30;
        }
        uVar7 = (uint)(ushort)WVar2;
        if (WVar2 != WVar1) {
          if ((ushort)WVar1 < 0x100) {
            uVar5 = (ulonglong)(ushort)WVar1 & 0xff;
            if (((&DAT_180031d72)[uVar5 * 2] & 1) != 0) {
              uVar5 = (ulonglong)*(byte *)(uVar5 + *(longlong *)(puVar6 + 0x110));
            }
            WVar2 = (WCHAR)uVar5;
          }
          else {
            WVar2 = FUN_180021180(WVar1,(longlong *)&local_30);
            puVar6 = local_30;
          }
          uVar8 = (uint)(ushort)WVar2;
        }
      }
      iVar3 = uVar7 - uVar8;
    } while ((iVar3 == 0) && (uVar7 != 0));
  }
  if (local_20 != '\0') {
    *(uint *)(local_38 + 0x3a8) = *(uint *)(local_38 + 0x3a8) & 0xfffffffd;
  }
  return iVar3;
}

// ============================================================================
// RVA 0x1d010 | 289 bytes | FUN_18001d010 (Ghidra: FUN_18001d010)
// ============================================================================
undefined4 FUN_18001d010(char *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  __acrt_ptd *p_Var2;
  longlong lVar3;
  char *pcVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (param_4 == 0) {
    if (param_1 == (char *)0x0) {
      if (param_2 == 0) {
        return 0;
      }
      goto LAB_18001d069;
    }
  }
  else if (param_1 == (char *)0x0) goto LAB_18001d069;
  if (param_2 != 0) {
    if (param_4 == 0) {
      *param_1 = '\0';
      return 0;
    }
    if (param_3 != 0) {
      pcVar4 = param_1;
      lVar5 = param_2;
      lVar3 = param_4;
      if (param_4 == -1) {
        do {
          cVar1 = pcVar4[param_3 - (longlong)param_1];
          *pcVar4 = cVar1;
          if (cVar1 == '\0') {
            return 0;
          }
          lVar5 = lVar5 + -1;
          pcVar4 = pcVar4 + 1;
        } while (lVar5 != 0);
        lVar5 = 0;
      }
      else {
        do {
          lVar6 = lVar3;
          cVar1 = pcVar4[param_3 - (longlong)param_1];
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
          if (cVar1 == '\0') {
            return 0;
          }
          lVar5 = lVar5 + -1;
        } while ((lVar5 != 0) && (lVar3 = lVar6 + -1, lVar6 + -1 != 0));
        lVar3 = lVar6 + -1;
        if (lVar5 == 0) {
          lVar3 = lVar6;
        }
        if (lVar3 == 0) {
          *pcVar4 = '\0';
        }
      }
      if (lVar5 != 0) {
        return 0;
      }
      if (param_4 == -1) {
        param_1[param_2 + -1] = '\0';
        return 0x50;
      }
      *param_1 = '\0';
      p_Var2 = FUN_18001ef2c();
      *(undefined4 *)p_Var2 = 0x22;
      FUN_18001ed84();
      return 0x22;
    }
    *param_1 = '\0';
  }
LAB_18001d069:
  p_Var2 = FUN_18001ef2c();
  *(undefined4 *)p_Var2 = 0x16;
  FUN_18001ed84();
  return 0x16;
}

// ============================================================================
// RVA 0x1d13c | 100 bytes | FUN_18001d13c (Ghidra: FUN_18001d13c)
// ============================================================================
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18001d13c(undefined8 *param_1)

{
  DWORD dwExitCode;
  int iVar1;
  uint uVar2;
  longlong lVar3;
  INT_PTR IVar4;
  
  if (param_1 == (undefined8 *)0x0) {
    dwExitCode = GetLastError();
                    /* WARNING: Subroutine does not return */
    ExitThread(dwExitCode);
  }
  lVar3 = FUN_180020b64();
  *(undefined8 **)(lVar3 + 0x3c0) = param_1;
  iVar1 = FUN_180021888();
  if (iVar1 == 2) {
    IVar4 = FUN_18002173c(1);
    *(bool *)(param_1 + 4) = (int)IVar4 == 0;
  }
  uVar2 = (*(code *)*param_1)(param_1[1]);
  uVar2 = FUN_18001d34c(uVar2);
  FUN_18001ddd0(uVar2);
  return;
}

// ============================================================================
// RVA 0x1d1a4 | 95 bytes | common_end_thread (Ghidra: common_end_thread)
// ============================================================================
/* Library Function - Single Match
    void __cdecl common_end_thread(unsigned int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl common_end_thread(uint param_1)

{
  longlong lVar1;
  __acrt_ptd *p_Var2;
  
  p_Var2 = FUN_180020bc4();
  if ((p_Var2 != (__acrt_ptd *)0x0) && (lVar1 = *(longlong *)(p_Var2 + 0x3c0), lVar1 != 0)) {
    if (*(char *)(lVar1 + 0x20) != '\0') {
      FUN_18002178c();
    }
    if ((longlong)*(HANDLE *)(lVar1 + 0x10) - 1U < 0xfffffffffffffffe) {
      CloseHandle(*(HANDLE *)(lVar1 + 0x10));
    }
    if ((undefined1 *)((longlong)&(*(HMODULE *)(lVar1 + 0x18))[-1].unused + 3U) <
        (undefined1 *)0xfffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
      FreeLibraryAndExitThread(*(HMODULE *)(lVar1 + 0x18),param_1);
    }
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(param_1);
}

// ============================================================================
// RVA 0x1d208 | 97 bytes | FUN_18001d208 (Ghidra: FUN_18001d208)
// ============================================================================
undefined8 * FUN_18001d208(LPCWSTR param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = _calloc_base(1,0x28);
  FUN_18001ef50((LPVOID)0x0);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    GetModuleHandleExW(4,param_1,(HMODULE *)(puVar1 + 3));
  }
  return puVar1;
}

// ============================================================================
// RVA 0x1d26c | 222 bytes | FUN_18001d26c (Ghidra: FUN_18001d26c)
// ============================================================================
HANDLE FUN_18001d26c(LPSECURITY_ATTRIBUTES param_1,uint param_2,LPCWSTR param_3,undefined8 param_4,
                    DWORD param_5,DWORD *param_6)

{
  DWORD DVar1;
  __acrt_ptd *p_Var2;
  undefined8 *lpParameter;
  HANDLE pvVar3;
  DWORD local_res18 [2];
  
  if (param_3 == (LPCWSTR)0x0) {
    p_Var2 = FUN_18001ef2c();
    *(undefined4 *)p_Var2 = 0x16;
    FUN_18001ed84();
    pvVar3 = (HANDLE)0x0;
  }
  else {
    lpParameter = FUN_18001d208(param_3,param_4);
    pvVar3 = (HANDLE)0x0;
    if (lpParameter != (undefined8 *)0x0) {
      local_res18[0] = 0;
      pvVar3 = CreateThread(param_1,(ulonglong)param_2,FUN_18001d13c,lpParameter,param_5,local_res18
                           );
      if (pvVar3 == (HANDLE)0x0) {
        DVar1 = GetLastError();
        FUN_18001eebc(DVar1);
        if ((HANDLE)lpParameter[2] != (HANDLE)0x0) {
          CloseHandle((HANDLE)lpParameter[2]);
        }
        if ((HMODULE)lpParameter[3] != (HMODULE)0x0) {
          FreeLibrary((HMODULE)lpParameter[3]);
        }
        FUN_18001ef50(lpParameter);
        pvVar3 = (HANDLE)0x0;
      }
      else if (param_6 != (DWORD *)0x0) {
        *param_6 = local_res18[0];
      }
    }
  }
  return pvVar3;
}

// ============================================================================
// RVA 0x1d34c | 10 bytes | FUN_18001d34c (Ghidra: FUN_18001d34c)
// ============================================================================
void FUN_18001d34c(uint param_1)

{
  code *pcVar1;
  
  common_end_thread(param_1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ============================================================================
// RVA 0x1d358 | 30 bytes | FUN_18001d358 (Ghidra: FUN_18001d358)
// ============================================================================
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18001d358(void)

{
  longlong lVar1;
  
  lVar1 = FUN_180020b64();
  if (*(code **)(lVar1 + 0x18) != (code *)0x0) {
    (**(code **)(lVar1 + 0x18))();
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

// ============================================================================
// RVA 0x1d380 | 126 bytes | FUN_18001d380 (Ghidra: FUN_18001d380)
// ============================================================================
undefined8 FUN_18001d380(char *param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  __acrt_ptd *p_Var2;
  char *pcVar3;
  
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    if (param_3 != 0) {
      pcVar3 = param_1;
      do {
        cVar1 = pcVar3[param_3 - (longlong)param_1];
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
        if (cVar1 == '\0') {
          return 0;
        }
        param_2 = param_2 + -1;
      } while (param_2 != 0);
      *param_1 = '\0';
      p_Var2 = FUN_18001ef2c();
      *(undefined4 *)p_Var2 = 0x22;
      FUN_18001ed84();
      return 0x22;
    }
    *param_1 = '\0';
  }
  p_Var2 = FUN_18001ef2c();
  *(undefined4 *)p_Var2 = 0x16;
  FUN_18001ed84();
  return 0x16;
}

// ============================================================================
// RVA 0x1d400 | 106 bytes | FUN_18001d400 (Ghidra: FUN_18001d400)
// ============================================================================
void FUN_18001d400(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_180040c14 != 0) {
    FUN_18001d470(param_1,param_2,(undefined8 *)0x0);
    return;
  }
  if ((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) {
    FUN_18001cd80((longlong)param_1,(longlong)param_2);
    return;
  }
  while( true ) {
    bVar1 = *param_1;
    uVar3 = (uint)bVar1;
    param_1 = param_1 + 1;
    bVar2 = *param_2;
    uVar4 = (uint)bVar2;
    param_2 = param_2 + 1;
    if ((uint)bVar1 != (uint)bVar2) {
      uVar3 = bVar1 + 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (bVar2 - 0x41 < 0x1a) {
        uVar4 = bVar2 + 0x20;
      }
    }
    if (uVar3 != uVar4) break;
    if (uVar3 == 0) {
      return;
    }
  }
  return;
}

// ============================================================================
// RVA 0x1d470 | 287 bytes | FUN_18001d470 (Ghidra: FUN_18001d470)
// ============================================================================
int FUN_18001d470(byte *param_1,byte *param_2,undefined8 *param_3)

{
  byte bVar1;
  int iVar2;
  __acrt_ptd *p_Var3;
  longlong local_28;
  undefined *local_20;
  longlong lStack_18;
  char local_10;
  
  if ((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) {
    p_Var3 = FUN_18001ef2c();
    *(undefined4 *)p_Var3 = 0x16;
    FUN_18001ed84();
    return 0x7fffffff;
  }
  local_10 = '\0';
  if (param_3 == (undefined8 *)0x0) {
    if (DAT_180040c14 == 0) {
      local_20 = PTR_PTR_18003f3a8;
      local_10 = '\0';
    }
    else {
      local_28 = FUN_180020b64();
      local_20 = *(undefined **)(local_28 + 0x90);
      lStack_18 = *(longlong *)(local_28 + 0x88);
      __acrt_update_locale_info(local_28,(longlong *)&local_20);
      FUN_18001f07c(local_28,&lStack_18);
      if ((*(uint *)(local_28 + 0x3a8) & 2) == 0) {
        local_10 = '\x01';
        *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) | 2;
      }
    }
  }
  else {
    local_20 = (undefined *)*param_3;
    local_10 = '\0';
  }
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    bVar1 = *(byte *)((ulonglong)bVar1 + *(longlong *)(local_20 + 0x110));
    iVar2 = (uint)bVar1 - (uint)*(byte *)((ulonglong)*param_2 + *(longlong *)(local_20 + 0x110));
    if (iVar2 != 0) break;
    param_2 = param_2 + 1;
  } while (bVar1 != 0);
  if (local_10 != '\0') {
    *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
  }
  return iVar2;
}

