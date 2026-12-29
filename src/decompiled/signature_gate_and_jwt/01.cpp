// signature_gate_and_jwt — part 1 of 1
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x23f0 | 1520 bytes | load_eac_jwt_from_disk (Ghidra: FUN_1800023f0)
// ============================================================================
ulonglong load_eac_jwt_from_disk(void)

{
  undefined1 (*pauVar1) [32];
  ulonglong uVar2;
  code *pcVar3;
  DWORD nNumberOfBytesToRead;
  BOOL BVar4;
  _FILETIME hFile;
  longlong lVar5;
  ulonglong uVar6;
  undefined1 (*pauVar7) [32];
  ulonglong uVar8;
  undefined4 extraout_var;
  ulonglong uVar9;
  undefined1 (*pauVar10) [32];
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  DWORD local_res8 [2];
  _FILETIME local_res10;
  undefined1 (*local_278) [32];
  undefined8 uStack_270;
  ulonglong local_268;
  ulonglong local_260;
  CHAR local_258 [272];
  CHAR local_148 [272];
  
  FUN_18002a8d0((undefined1 (*) [32])local_148,0,0x104);
  GetTempPathA(0x104,local_148);
  FUN_18002a8d0((undefined1 (*) [32])local_258,0,0x104);
  FUN_18000d090(local_258,0x180038118,local_148,"eac_jwt.txt");
  hFile = (_FILETIME)
          CreateFileA(local_258,0x80000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if (hFile == (_FILETIME)0xffffffffffffffff) {
    return 0xffffffffffffff00;
  }
  local_res10 = hFile;
  nNumberOfBytesToRead = GetFileSize((HANDLE)hFile,(LPDWORD)0x0);
  uVar8 = (ulonglong)nNumberOfBytesToRead;
  if ((nNumberOfBytesToRead < 0x65) || (0xffff < nNumberOfBytesToRead)) {
LAB_18000298e:
    BVar4 = CloseHandle((HANDLE)hFile);
    return CONCAT44(extraout_var,BVar4) & 0xffffffffffffff00;
  }
  local_268 = 0;
  local_260 = 0;
  uVar9 = (ulonglong)nNumberOfBytesToRead | 0xf;
  local_278 = (undefined1 (*) [32])0x0;
  uStack_270 = 0;
  if (uVar9 < 0x16) {
    uVar9 = 0x16;
  }
  uVar13 = uVar9 + 1;
  if (uVar13 < 0x1000) {
    pauVar10 = (undefined1 (*) [32])FUN_180011700(uVar13);
  }
  else {
    if (uVar9 + 0x28 <= uVar13) goto LAB_1800029d4;
    lVar5 = FUN_180011700(uVar9 + 0x28);
    if (lVar5 == 0) goto LAB_1800029da;
    pauVar10 = (undefined1 (*) [32])(lVar5 + 0x27U & 0xffffffffffffffe0);
    *(longlong *)(pauVar10[-1] + 0x18) = lVar5;
  }
  local_278 = pauVar10;
  local_268 = uVar8;
  local_260 = uVar9;
  FUN_18002a8d0(pauVar10,0,uVar8);
  (*pauVar10)[uVar8] = 0;
  local_res8[0] = 0;
  pauVar10 = (undefined1 (*) [32])&local_278;
  if (0xf < local_260) {
    pauVar10 = local_278;
  }
  BVar4 = ReadFile((HANDLE)hFile,pauVar10,nNumberOfBytesToRead,local_res8,(LPOVERLAPPED)0x0);
  uVar9 = local_260;
  uVar8 = local_268;
  if ((BVar4 == 0) || (local_res8[0] < 0x65)) {
    if (local_260 < 0x10) goto LAB_18000298e;
    if (local_260 + 1 < 0x1000) {
      pauVar10 = local_278;
    }
    else {
      pauVar10 = *(undefined1 (**) [32])((longlong)local_278[-1] + 0x18);
      if (0x1f < (ulonglong)((longlong)local_278 + (-8 - (longlong)pauVar10))) goto LAB_1800029da;
    }
    thunk_FUN_180011b00(pauVar10);
    goto LAB_18000298e;
  }
  uVar13 = (ulonglong)local_res8[0];
  if (local_268 < local_res8[0]) {
    uVar12 = uVar13 - local_268;
    if (local_260 - local_268 < uVar12) {
      uVar11 = 0x7fffffffffffffff;
      if (0x7fffffffffffffff - local_268 < uVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_1800012f0();
      }
      if (0x7fffffffffffffff - (local_260 >> 1) < local_260) {
        uVar6 = 0x8000000000000027;
LAB_18000266f:
        lVar5 = FUN_180011700(uVar6);
        if (lVar5 == 0) goto LAB_1800029da;
        pauVar10 = (undefined1 (*) [32])(lVar5 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)((longlong)pauVar10[-1] + 0x18) = lVar5;
      }
      else {
        uVar2 = (local_260 >> 1) + local_260;
        uVar11 = uVar13 | 0xf;
        if ((uVar13 | 0xf) < uVar2) {
          uVar11 = uVar2;
        }
        uVar2 = uVar11 + 1;
        if (uVar2 == 0) {
          pauVar10 = (undefined1 (*) [32])0x0;
        }
        else {
          if (0xfff < uVar2) {
            uVar6 = uVar11 + 0x28;
            if (uVar6 <= uVar2) {
LAB_1800029d4:
                    /* WARNING: Subroutine does not return */
              FUN_180001250();
            }
            goto LAB_18000266f;
          }
          pauVar10 = (undefined1 (*) [32])FUN_180011700(uVar2);
        }
      }
      pauVar7 = local_278;
      pauVar1 = (undefined1 (*) [32])((longlong)*pauVar10 + uVar8);
      local_260 = uVar11;
      if (uVar9 < 0x10) {
        local_268 = uVar13;
        FUN_18002a220((undefined8 *)pauVar10,&local_278,uVar8);
        FUN_18002a8d0(pauVar1,0,uVar12);
        *(undefined1 *)((longlong)pauVar10 + uVar8 + uVar12) = 0;
      }
      else {
        local_268 = uVar13;
        FUN_18002a220((undefined8 *)pauVar10,(undefined8 *)local_278,uVar8);
        FUN_18002a8d0(pauVar1,0,uVar12);
        *(undefined1 *)((longlong)pauVar10 + uVar8 + uVar12) = 0;
        if (uVar9 + 1 < 0x1000) {
          thunk_FUN_180011b00(pauVar7);
        }
        else {
          if (0x1f < (ulonglong)
                     ((longlong)pauVar7 +
                     (-8 - (longlong)*(undefined1 (**) [32])((longlong)pauVar7[-1] + 0x18))))
          goto LAB_1800029da;
          thunk_FUN_180011b00(*(undefined1 (**) [32])((longlong)pauVar7[-1] + 0x18));
        }
      }
      local_278 = pauVar10;
      uVar8 = local_268;
      hFile = local_res10;
    }
    else {
      pauVar10 = (undefined1 (*) [32])&local_278;
      if (0xf < local_260) {
        pauVar10 = local_278;
      }
      pauVar1 = (undefined1 (*) [32])((longlong)*pauVar10 + local_268);
      local_268 = uVar13;
      FUN_18002a8d0(pauVar1,0,uVar12);
      *(undefined1 *)((longlong)pauVar10 + uVar8 + uVar12) = 0;
      uVar8 = local_268;
      hFile = local_res10;
    }
  }
  else {
    local_268 = (ulonglong)local_res8[0];
    pauVar10 = (undefined1 (*) [32])&local_278;
    if (0xf < local_260) {
      pauVar10 = local_278;
    }
    *(undefined1 *)((longlong)*pauVar10 + uVar13) = 0;
    uVar8 = local_268;
  }
  while (uVar8 != 0) {
    pauVar10 = (undefined1 (*) [32])&local_278;
    if (0xf < local_260) {
      pauVar10 = local_278;
    }
    if (*(char *)((longlong)pauVar10[-1] + uVar8 + 0x1f) != '\r') {
      pauVar10 = (undefined1 (*) [32])&local_278;
      if (0xf < local_260) {
        pauVar10 = local_278;
      }
      if (*(char *)((longlong)pauVar10[-1] + uVar8 + 0x1f) != '\n') {
        pauVar10 = (undefined1 (*) [32])&local_278;
        if (0xf < local_260) {
          pauVar10 = local_278;
        }
        if (*(char *)((longlong)pauVar10[-1] + uVar8 + 0x1f) != ' ') break;
      }
    }
    local_268 = uVar8 - 1;
    pauVar10 = (undefined1 (*) [32])&local_278;
    if (0xf < local_260) {
      pauVar10 = local_278;
    }
    *(undefined1 *)((longlong)pauVar10[-1] + uVar8 + 0x1f) = 0;
    uVar8 = local_268;
  }
  local_268 = uVar8;
  CloseHandle((HANDLE)hFile);
  if (local_268 < 0x65) {
LAB_1800028d3:
    DeleteFileA(local_258);
    if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
      log_write_plain(DAT_18003ffa8,0x180038120);
    }
    uVar8 = 0;
  }
  else {
    pauVar10 = (undefined1 (*) [32])&local_278;
    if (0xf < local_260) {
      pauVar10 = local_278;
    }
    pauVar1 = (undefined1 (*) [32])(*pauVar10 + local_268);
    pauVar7 = thunk_FUN_180010ad0(pauVar10,pauVar1,(undefined1 (*) [16])&DAT_180038114,3);
    if ((pauVar7 == pauVar1) || ((longlong)pauVar7 - (longlong)pauVar10 == -1)) goto LAB_1800028d3;
    uVar8 = FUN_180001ce0((undefined1 (*) [32])&local_278);
    if (0 < (longlong)uVar8) {
      local_res10.dwLowDateTime = 0;
      local_res10.dwHighDateTime = 0;
      GetSystemTimeAsFileTime(&local_res10);
      if ((longlong)(uVar8 - ((longlong)local_res10 + 0xfe624e212ac18000U) / 10000000) < 0x12d)
      goto LAB_1800028d3;
    }
    pauVar10 = (undefined1 (*) [32])&local_278;
    if (0xf < local_260) {
      pauVar10 = local_278;
    }
    FUN_18000eb20(&DAT_180040290,(undefined8 *)pauVar10,local_268);
    uVar8 = 1;
  }
  if (0xf < local_260) {
    if (local_260 + 1 < 0x1000) {
      pauVar10 = local_278;
    }
    else {
      pauVar10 = *(undefined1 (**) [32])((longlong)local_278[-1] + 0x18);
      if (0x1f < (ulonglong)((longlong)local_278 + (-8 - (longlong)pauVar10))) {
LAB_1800029da:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        pcVar3 = (code *)swi(3);
        uVar8 = (*pcVar3)();
        return uVar8;
      }
    }
    thunk_FUN_180011b00(pauVar10);
  }
  return uVar8;
}

// ============================================================================
// RVA 0x2ca0 | 2918 bytes | verify_module_signature_bcrypt (Ghidra: FUN_180002ca0)
// ============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong verify_module_signature_bcrypt(void)

{
  char *pcVar1;
  undefined8 *puVar2;
  byte bVar3;
  char cVar4;
  code *pcVar5;
  undefined8 ***pppuVar6;
  undefined8 ***pppuVar7;
  DWORD DVar8;
  NTSTATUS NVar9;
  FARPROC in_RAX;
  undefined4 extraout_var;
  HMODULE hModule;
  char *pcVar10;
  size_t sVar11;
  uint *puVar12;
  undefined8 ****ppppuVar13;
  int iVar14;
  ulonglong uVar15;
  longlong lVar16;
  int iVar17;
  PUCHAR ***ppppUVar18;
  uint uVar19;
  undefined8 ***pppuVar20;
  LPVOID pvVar21;
  LPVOID pvVar22;
  PUCHAR pUVar23;
  UCHAR *pUVar24;
  bool bVar25;
  BCRYPT_HASH_HANDLE local_res8;
  BCRYPT_ALG_HANDLE local_res10;
  BCRYPT_KEY_HANDLE local_res18;
  BCRYPT_ALG_HANDLE local_res20;
  undefined8 ****local_1f8;
  undefined8 ***pppuStack_1f0;
  undefined8 ***local_1e8;
  undefined8 ***pppuStack_1e0;
  undefined8 ****local_1d8;
  undefined8 ***pppuStack_1d0;
  undefined8 ***local_1c8;
  undefined8 ***pppuStack_1c0;
  undefined8 ****local_1b8;
  undefined8 ***pppuStack_1b0;
  undefined8 ***local_1a8;
  undefined8 ***pppuStack_1a0;
  undefined8 ****local_198;
  undefined8 ***pppuStack_190;
  undefined8 ***local_188;
  undefined8 ***pppuStack_180;
  undefined8 ****local_178;
  longlong lStack_170;
  ulonglong local_168;
  ulonglong uStack_160;
  uint local_158;
  undefined2 uStack_154;
  undefined1 uStack_152;
  undefined1 auStack_151 [9];
  longlong local_148;
  ulonglong uStack_140;
  UCHAR local_138 [8];
  uint local_130 [15];
  undefined auStack_f1 [9];
  PUCHAR ***local_e8 [2];
  ULONG local_d8;
  ulonglong local_d0;
  undefined8 ***local_c8;
  undefined8 ***pppuStack_c0;
  undefined8 local_b8;
  undefined8 ***pppuStack_b0;
  UCHAR local_a8 [32];
  LPVOID local_88 [3];
  ulonglong local_70;
  byte local_68 [64];
  
  lVar16 = DAT_1800418f8;
  if ((((DAT_1800418f8 == 0) || (DAT_1800418d0 == '\0')) || (DAT_180041e90 == '\0')) ||
     ((longlong)DAT_180041e58 < 0x6553f101)) goto LAB_1800037ef;
  DVar8 = GetCurrentProcessId();
  in_RAX = (FARPROC)CONCAT44(extraout_var,DVar8);
  if (*(DWORD *)(lVar16 + 0x50) != DVar8) goto LAB_1800037ef;
  hModule = GetModuleHandleW(L"bcrypt.dll");
  if ((hModule != (HMODULE)0x0) &&
     (in_RAX = GetProcAddress(hModule,"BCryptVerifySignature"), in_RAX != (FARPROC)0x0)) {
    bVar3 = (byte)*in_RAX;
    if (((byte)(bVar3 - 0xcc) < 0x20) && ((0xa0000001U >> (bVar3 - 0xcc & 0x1f) & 1) != 0))
    goto LAB_1800037ef;
    if (bVar3 == 0xff) {
      bVar25 = in_RAX[1] == (FARPROC)0x25;
    }
    else {
      if (((bVar3 != 0x48) || (in_RAX[1] != (FARPROC)0xb8)) || (in_RAX[10] != (FARPROC)0xff))
      goto LAB_180002d68;
      bVar25 = in_RAX[0xb] == (FARPROC)0xe0;
    }
    if (bVar25) goto LAB_1800037ef;
  }
LAB_180002d68:
  in_RAX = (FARPROC)strlen(&DAT_1800417a0);
  if (in_RAX != (FARPROC)0x80) {
LAB_1800037ef:
    return (ulonglong)in_RAX & 0xffffffffffffff00;
  }
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_68[3] = 0;
  local_68[4] = 0;
  local_68[5] = 0;
  local_68[6] = 0;
  local_68[7] = 0;
  local_68[8] = 0;
  local_68[9] = 0;
  local_68[10] = 0;
  local_68[0xb] = 0;
  local_68[0xc] = 0;
  local_68[0xd] = 0;
  local_68[0xe] = 0;
  local_68[0xf] = 0;
  uVar19 = 0;
  local_68[0x10] = 0;
  local_68[0x11] = 0;
  local_68[0x12] = 0;
  local_68[0x13] = 0;
  local_68[0x14] = 0;
  local_68[0x15] = 0;
  local_68[0x16] = 0;
  local_68[0x17] = 0;
  local_68[0x18] = 0;
  local_68[0x19] = 0;
  local_68[0x1a] = 0;
  local_68[0x1b] = 0;
  local_68[0x1c] = 0;
  local_68[0x1d] = 0;
  local_68[0x1e] = 0;
  local_68[0x1f] = 0;
  local_68[0x20] = 0;
  local_68[0x21] = 0;
  local_68[0x22] = 0;
  local_68[0x23] = 0;
  local_68[0x24] = 0;
  local_68[0x25] = 0;
  local_68[0x26] = 0;
  local_68[0x27] = 0;
  local_68[0x28] = 0;
  local_68[0x29] = 0;
  local_68[0x2a] = 0;
  local_68[0x2b] = 0;
  local_68[0x2c] = 0;
  local_68[0x2d] = 0;
  local_68[0x2e] = 0;
  local_68[0x2f] = 0;
  local_68[0x30] = 0;
  local_68[0x31] = 0;
  local_68[0x32] = 0;
  local_68[0x33] = 0;
  local_68[0x34] = 0;
  local_68[0x35] = 0;
  local_68[0x36] = 0;
  local_68[0x37] = 0;
  local_68[0x38] = 0;
  local_68[0x39] = 0;
  local_68[0x3a] = 0;
  local_68[0x3b] = 0;
  local_68[0x3c] = 0;
  local_68[0x3d] = 0;
  local_68[0x3e] = 0;
  local_68[0x3f] = 0;
  do {
    cVar4 = (&DAT_1800417a0)[(int)(uVar19 * 2)];
    iVar14 = (int)cVar4;
    if (cVar4 < '0') goto LAB_180002de4;
    if (cVar4 < ':') {
      iVar14 = iVar14 + -0x30;
    }
    else if (cVar4 < 'a') {
      if (5 < (byte)(cVar4 + 0xbfU)) goto LAB_180002de4;
      iVar14 = iVar14 + -0x37;
    }
    else if (cVar4 < 'g') {
      iVar14 = iVar14 + -0x57;
    }
    else {
LAB_180002de4:
      iVar14 = -1;
    }
    cVar4 = (&DAT_1800417a1)[(int)(uVar19 * 2)];
    iVar17 = (int)cVar4;
    if (cVar4 < '0') goto LAB_180002e16;
    if (cVar4 < ':') {
      in_RAX = (FARPROC)(ulonglong)(iVar17 - 0x30);
    }
    else if (cVar4 < 'a') {
      in_RAX = (FARPROC)(ulonglong)(iVar17 - 0x37);
      if (5 < (byte)(cVar4 + 0xbfU)) goto LAB_180002e16;
    }
    else if (cVar4 < 'g') {
      in_RAX = (FARPROC)(ulonglong)(iVar17 - 0x57);
    }
    else {
LAB_180002e16:
      in_RAX = (FARPROC)0xffffffff;
    }
    if ((iVar14 < 0) || ((int)in_RAX < 0)) goto LAB_1800037ef;
    uVar15 = (ulonglong)uVar19;
    uVar19 = uVar19 + 1;
    local_68[uVar15] = (char)iVar14 << 4 | (byte)in_RAX;
  } while (uVar19 < 0x40);
  pcVar1 = (char *)((longlong)&local_b8 + 5);
  if ((longlong)DAT_180041e58 < 0) {
    pcVar10 = FUN_18000eee0(pcVar1,-DAT_180041e58);
    pcVar10 = pcVar10 + -1;
    *pcVar10 = '-';
  }
  else {
    pcVar10 = FUN_18000eee0(pcVar1,DAT_180041e58);
  }
  FUN_18000edb0(local_88,(undefined8 *)pcVar10,(undefined8 *)pcVar1);
  local_158 = (uint)DAT_180038190;
  uStack_154 = DAT_180038190._4_2_;
  uStack_152 = DAT_180038190._6_1_;
  auStack_151._1_8_ = 0;
  local_148 = 7;
  uStack_140 = 0xf;
  auStack_151[0] = 0;
  sVar11 = strlen(&DAT_180041e90);
  if (sVar11 < 9) {
    local_148 = sVar11 + 7;
    FUN_18002a220((undefined8 *)auStack_151,(undefined8 *)&DAT_180041e90,sVar11);
    puVar12 = &local_158;
    auStack_151[sVar11] = 0;
  }
  else {
    puVar12 = (uint *)FUN_180010740((undefined8 *)&local_158,sVar11,(ulonglong)local_res8 & 0xff,
                                    (undefined8 *)&DAT_180041e90,sVar11);
  }
  local_168 = 0;
  local_178 = (undefined8 ****)0x0;
  lStack_170 = 0;
  uStack_160 = 0;
  local_178 = *(undefined8 *****)puVar12;
  lStack_170 = *(longlong *)(puVar12 + 2);
  uVar15 = *(ulonglong *)(puVar12 + 4);
  uStack_160 = *(ulonglong *)(puVar12 + 6);
  *(undefined1 *)puVar12 = 0;
  puVar12[4] = 0;
  puVar12[5] = 0;
  puVar12[6] = 0xf;
  puVar12[7] = 0;
  if (uStack_160 == uVar15) {
    local_168 = uVar15;
    ppppuVar13 = (undefined8 ****)
                 FUN_180010740(&local_178,1,(ulonglong)local_res8 & 0xff,
                               (undefined8 *)&DAT_180038188,1);
  }
  else {
    local_168 = uVar15 + 1;
    ppppuVar13 = &local_178;
    if (0xf < uStack_160) {
      ppppuVar13 = local_178;
    }
    *(undefined2 *)((longlong)ppppuVar13 + uVar15) = 0x7c;
    ppppuVar13 = &local_178;
  }
  local_188 = (undefined8 ***)0x0;
  pppuStack_180 = (undefined8 ***)0x0;
  local_198 = (undefined8 ****)0x0;
  pppuStack_190 = (undefined8 ***)0x0;
  local_198 = (undefined8 ****)*ppppuVar13;
  pppuStack_190 = ppppuVar13[1];
  local_188 = ppppuVar13[2];
  pppuStack_180 = ppppuVar13[3];
  *(undefined1 *)ppppuVar13 = 0;
  ppppuVar13[2] = (undefined8 ***)0x0;
  ppppuVar13[3] = (undefined8 ***)0xf;
  sVar11 = strlen(&DAT_180041868);
  if ((ulonglong)((longlong)pppuStack_180 - (longlong)local_188) < sVar11) {
    ppppuVar13 = (undefined8 ****)
                 FUN_180010740(&local_198,sVar11,(ulonglong)local_res8 & 0xff,
                               (undefined8 *)&DAT_180041868,sVar11);
  }
  else {
    ppppuVar13 = &local_198;
    if ((undefined8 ***)0xf < pppuStack_180) {
      ppppuVar13 = local_198;
    }
    puVar2 = (undefined8 *)((longlong)ppppuVar13 + (longlong)local_188);
    local_188 = (undefined8 ***)((longlong)local_188 + sVar11);
    FUN_18002a220(puVar2,(undefined8 *)&DAT_180041868,sVar11);
    ppppuVar13 = &local_198;
    *(undefined1 *)((longlong)puVar2 + sVar11) = 0;
  }
  local_1a8 = (undefined8 ***)0x0;
  local_1b8 = (undefined8 ****)0x0;
  pppuStack_1b0 = (undefined8 ***)0x0;
  pppuStack_1a0 = (undefined8 ***)0x0;
  local_1b8 = (undefined8 ****)*ppppuVar13;
  pppuStack_1b0 = ppppuVar13[1];
  pppuVar20 = ppppuVar13[2];
  pppuStack_1a0 = ppppuVar13[3];
  *(undefined1 *)ppppuVar13 = 0;
  ppppuVar13[2] = (undefined8 ***)0x0;
  ppppuVar13[3] = (undefined8 ***)0xf;
  if (pppuStack_1a0 == pppuVar20) {
    local_1a8 = pppuVar20;
    ppppuVar13 = (undefined8 ****)
                 FUN_180010740(&local_1b8,1,(ulonglong)local_res8 & 0xff,
                               (undefined8 *)&DAT_180038188,1);
  }
  else {
    local_1a8 = (undefined8 ***)((longlong)pppuVar20 + 1);
    ppppuVar13 = &local_1b8;
    if ((undefined8 ***)0xf < pppuStack_1a0) {
      ppppuVar13 = local_1b8;
    }
    *(undefined2 *)((longlong)ppppuVar13 + (longlong)pppuVar20) = 0x7c;
    ppppuVar13 = &local_1b8;
  }
  local_1c8 = (undefined8 ***)0x0;
  pppuStack_1c0 = (undefined8 ***)0x0;
  local_1d8 = (undefined8 ****)0x0;
  pppuStack_1d0 = (undefined8 ***)0x0;
  local_1d8 = (undefined8 ****)*ppppuVar13;
  pppuStack_1d0 = ppppuVar13[1];
  local_1c8 = ppppuVar13[2];
  pppuStack_1c0 = ppppuVar13[3];
  *(undefined1 *)ppppuVar13 = 0;
  ppppuVar13[2] = (undefined8 ***)0x0;
  ppppuVar13[3] = (undefined8 ***)0xf;
  sVar11 = strlen(&DAT_180041e10);
  if ((ulonglong)((longlong)pppuStack_1c0 - (longlong)local_1c8) < sVar11) {
    ppppuVar13 = (undefined8 ****)
                 FUN_180010740(&local_1d8,sVar11,(ulonglong)local_res8 & 0xff,
                               (undefined8 *)&DAT_180041e10,sVar11);
  }
  else {
    ppppuVar13 = &local_1d8;
    if ((undefined8 ***)0xf < pppuStack_1c0) {
      ppppuVar13 = local_1d8;
    }
    puVar2 = (undefined8 *)((longlong)ppppuVar13 + (longlong)local_1c8);
    local_1c8 = (undefined8 ***)((longlong)local_1c8 + sVar11);
    FUN_18002a220(puVar2,(undefined8 *)&DAT_180041e10,sVar11);
    ppppuVar13 = &local_1d8;
    *(undefined1 *)((longlong)puVar2 + sVar11) = 0;
  }
  local_1e8 = (undefined8 ***)0x0;
  local_1f8 = (undefined8 ****)0x0;
  pppuStack_1f0 = (undefined8 ***)0x0;
  pppuStack_1e0 = (undefined8 ***)0x0;
  local_1f8 = (undefined8 ****)*ppppuVar13;
  pppuStack_1f0 = ppppuVar13[1];
  pppuVar20 = ppppuVar13[2];
  pppuStack_1e0 = ppppuVar13[3];
  *(undefined1 *)ppppuVar13 = 0;
  ppppuVar13[2] = (undefined8 ***)0x0;
  ppppuVar13[3] = (undefined8 ***)0xf;
  if (pppuStack_1e0 == pppuVar20) {
    local_1e8 = pppuVar20;
    ppppuVar13 = (undefined8 ****)
                 FUN_180010740(&local_1f8,1,(ulonglong)local_res8 & 0xff,
                               (undefined8 *)&DAT_180038188,1);
  }
  else {
    local_1e8 = (undefined8 ***)((longlong)pppuVar20 + 1);
    ppppuVar13 = &local_1f8;
    if ((undefined8 ***)0xf < pppuStack_1e0) {
      ppppuVar13 = local_1f8;
    }
    *(undefined2 *)((longlong)ppppuVar13 + (longlong)pppuVar20) = 0x7c;
    ppppuVar13 = &local_1f8;
  }
  pppuVar20 = *ppppuVar13;
  pppuVar6 = ppppuVar13[2];
  pppuVar7 = ppppuVar13[3];
  *(undefined1 *)ppppuVar13 = 0;
  ppppuVar13[2] = (undefined8 ***)0x0;
  local_c8 = pppuVar20;
  pppuStack_c0 = ppppuVar13[1];
  ppppuVar13[3] = (undefined8 ***)0xf;
  local_b8 = pppuVar6;
  pppuStack_b0 = pppuVar7;
  FUN_18000d0f0(local_e8,&local_c8,local_88);
  if ((undefined8 ***)0xf < pppuStack_b0) {
    if ((longlong)pppuStack_b0 + 1U < 0x1000) {
      pppuVar20 = local_c8;
    }
    else {
      pppuVar20 = (undefined8 ***)local_c8[-1];
      if (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)pppuVar20))) goto LAB_1800037fe;
    }
    thunk_FUN_180011b00(pppuVar20);
  }
  if ((undefined8 ***)0xf < pppuStack_1e0) {
    if ((longlong)pppuStack_1e0 + 1U < 0x1000) {
      ppppuVar13 = local_1f8;
    }
    else {
      ppppuVar13 = (undefined8 ****)local_1f8[-1];
      if (0x1f < (ulonglong)((longlong)local_1f8 + (-8 - (longlong)ppppuVar13))) goto LAB_1800037fe;
    }
    thunk_FUN_180011b00(ppppuVar13);
  }
  local_1e8 = (undefined8 ***)0x0;
  pppuStack_1e0 = (undefined8 ***)0xf;
  local_1f8 = (undefined8 ****)((ulonglong)local_1f8 & 0xffffffffffffff00);
  if ((undefined8 ***)0xf < pppuStack_1c0) {
    if ((longlong)pppuStack_1c0 + 1U < 0x1000) {
      ppppuVar13 = local_1d8;
    }
    else {
      ppppuVar13 = (undefined8 ****)local_1d8[-1];
      if (0x1f < (ulonglong)((longlong)local_1d8 + (-8 - (longlong)ppppuVar13))) goto LAB_1800037fe;
    }
    thunk_FUN_180011b00(ppppuVar13);
  }
  local_1c8 = (undefined8 ***)0x0;
  pppuStack_1c0 = (undefined8 ***)0xf;
  local_1d8 = (undefined8 ****)((ulonglong)local_1d8 & 0xffffffffffffff00);
  if ((undefined8 ***)0xf < pppuStack_1a0) {
    if ((longlong)pppuStack_1a0 + 1U < 0x1000) {
      ppppuVar13 = local_1b8;
    }
    else {
      ppppuVar13 = (undefined8 ****)local_1b8[-1];
      if (0x1f < (ulonglong)((longlong)local_1b8 + (-8 - (longlong)ppppuVar13))) goto LAB_1800037fe;
    }
    thunk_FUN_180011b00(ppppuVar13);
  }
  local_1a8 = (undefined8 ***)0x0;
  pppuStack_1a0 = (undefined8 ***)0xf;
  local_1b8 = (undefined8 ****)((ulonglong)local_1b8 & 0xffffffffffffff00);
  if ((undefined8 ***)0xf < pppuStack_180) {
    if ((longlong)pppuStack_180 + 1U < 0x1000) {
      ppppuVar13 = local_198;
    }
    else {
      ppppuVar13 = (undefined8 ****)local_198[-1];
      if (0x1f < (ulonglong)((longlong)local_198 + (-8 - (longlong)ppppuVar13))) goto LAB_1800037fe;
    }
    thunk_FUN_180011b00(ppppuVar13);
  }
  local_188 = (undefined8 ***)0x0;
  pppuStack_180 = (undefined8 ***)0xf;
  local_198 = (undefined8 ****)((ulonglong)local_198 & 0xffffffffffffff00);
  if (0xf < uStack_160) {
    if (uStack_160 + 1 < 0x1000) {
      ppppuVar13 = local_178;
    }
    else {
      ppppuVar13 = (undefined8 ****)local_178[-1];
      if (0x1f < (ulonglong)((longlong)local_178 + (-8 - (longlong)ppppuVar13))) goto LAB_1800037fe;
    }
    thunk_FUN_180011b00(ppppuVar13);
  }
  local_168 = 0;
  uStack_160 = 0xf;
  local_178 = (undefined8 ****)((ulonglong)local_178 & 0xffffffffffffff00);
  if (0xf < uStack_140) {
    pvVar22 = (LPVOID)CONCAT17(auStack_151[0],CONCAT16(uStack_152,CONCAT24(uStack_154,local_158)));
    if (uStack_140 + 1 < 0x1000) {
      pvVar21 = pvVar22;
    }
    else {
      pvVar21 = *(LPVOID *)((longlong)pvVar22 + -8);
      if (0x1f < (ulonglong)((longlong)pvVar22 + (-8 - (longlong)pvVar21))) goto LAB_1800037fe;
    }
    thunk_FUN_180011b00(pvVar21);
  }
  local_148 = 0;
  uStack_140 = 0xf;
  local_158 = local_158 & 0xffffff00;
  if (0xf < local_70) {
    if (local_70 + 1 < 0x1000) {
      pvVar22 = local_88[0];
    }
    else {
      pvVar22 = *(LPVOID *)((longlong)local_88[0] + -8);
      if (0x1f < (ulonglong)((longlong)local_88[0] + (-8 - (longlong)pvVar22))) goto LAB_1800037fe;
    }
    thunk_FUN_180011b00(pvVar22);
  }
  local_res10 = (BCRYPT_ALG_HANDLE)0x0;
  local_a8[0] = '\0';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  local_a8[4] = '\0';
  local_a8[5] = '\0';
  local_a8[6] = '\0';
  local_a8[7] = '\0';
  local_a8[8] = '\0';
  local_a8[9] = '\0';
  local_a8[10] = '\0';
  local_a8[0xb] = '\0';
  local_a8[0xc] = '\0';
  local_a8[0xd] = '\0';
  local_a8[0xe] = '\0';
  local_a8[0xf] = '\0';
  local_a8[0x10] = '\0';
  local_a8[0x11] = '\0';
  local_a8[0x12] = '\0';
  local_a8[0x13] = '\0';
  local_a8[0x14] = '\0';
  local_a8[0x15] = '\0';
  local_a8[0x16] = '\0';
  local_a8[0x17] = '\0';
  local_a8[0x18] = '\0';
  local_a8[0x19] = '\0';
  local_a8[0x1a] = '\0';
  local_a8[0x1b] = '\0';
  local_a8[0x1c] = '\0';
  local_a8[0x1d] = '\0';
  local_a8[0x1e] = '\0';
  local_a8[0x1f] = '\0';
  NVar9 = BCryptOpenAlgorithmProvider(&local_res10,L"SHA256",(LPCWSTR)0x0,0);
  if (NVar9 == 0) {
    bVar25 = false;
    local_res8 = (BCRYPT_HASH_HANDLE)0x0;
    NVar9 = BCryptCreateHash(local_res10,&local_res8,(PUCHAR)0x0,0,(PUCHAR)0x0,0,0);
    if (NVar9 == 0) {
      ppppUVar18 = (PUCHAR ***)local_e8;
      if (0xf < local_d0) {
        ppppUVar18 = local_e8[0];
      }
      NVar9 = BCryptHashData(local_res8,(PUCHAR)ppppUVar18,local_d8,0);
      bVar25 = false;
      if ((NVar9 == 0) && (NVar9 = BCryptFinishHash(local_res8,local_a8,0x20,0), NVar9 == 0)) {
        bVar25 = true;
      }
      BCryptDestroyHash(local_res8);
    }
    BCryptCloseAlgorithmProvider(local_res10,0);
    if (!bVar25) goto LAB_180003793;
    local_res20 = (BCRYPT_ALG_HANDLE)0x0;
    local_res18 = (BCRYPT_KEY_HANDLE)0x0;
    bVar25 = false;
    NVar9 = BCryptOpenAlgorithmProvider(&local_res20,L"ECDSA_P256",(LPCWSTR)0x0,0);
    if (NVar9 == 0) {
      local_130[0] = 0;
      local_130[1] = 0;
      local_130[2] = 0;
      local_130[3] = 0;
      local_130[4] = 0;
      local_130[5] = 0;
      local_130[6] = 0;
      local_130[7] = 0;
      local_130[8] = 0;
      local_130[9] = 0;
      local_130[10] = 0;
      local_130[0xb] = 0;
      local_130[0xc] = 0;
      local_130[0xd] = 0;
      stack0xffffffffffffff08 = 0;
      builtin_memcpy(local_138,"ECS1 ",6);
      local_138[6] = '\0';
      local_138[7] = '\0';
      if (((local_130 < &DAT_180039e50) && (&UNK_180039e0f < auStack_f1)) ||
         ((local_130 < &DAT_180039e90 && (&DAT_180039e4f < auStack_f1)))) {
        uVar15 = 0;
        do {
          *(undefined1 *)((longlong)local_130 + uVar15) =
               (&DAT_180039e50)[uVar15] ^ (&DAT_180039e10)[uVar15];
          uVar15 = uVar15 + 1;
        } while (uVar15 < 0x40);
      }
      else {
        local_130[1] = _UNK_180039e14 ^ _UNK_180039e54;
        local_130[0] = _DAT_180039e10 ^ _DAT_180039e50;
        local_130[3] = _UNK_180039e1c ^ _UNK_180039e5c;
        local_130[2] = _UNK_180039e18 ^ _UNK_180039e58;
        local_130[5] = _UNK_180039e64 ^ _UNK_180039e24;
        local_130[4] = _DAT_180039e60 ^ _DAT_180039e20;
        local_130[7] = _UNK_180039e6c ^ _UNK_180039e2c;
        local_130[6] = _UNK_180039e68 ^ _UNK_180039e28;
        local_130[9] = _UNK_180039e74 ^ _UNK_180039e34;
        local_130[8] = _DAT_180039e70 ^ _DAT_180039e30;
        local_130[0xb] = _UNK_180039e7c ^ _UNK_180039e3c;
        local_130[10] = _UNK_180039e78 ^ _UNK_180039e38;
        local_130[0xd] = _UNK_180039e84 ^ _UNK_180039e44;
        local_130[0xc] = _DAT_180039e80 ^ _DAT_180039e40;
        stack0xffffffffffffff08 =
             CONCAT44(_UNK_180039e8c ^ _UNK_180039e4c,_UNK_180039e88 ^ _UNK_180039e48);
      }
      NVar9 = BCryptImportKeyPair(local_res20,(BCRYPT_KEY_HANDLE)0x0,L"ECCPUBLICBLOB",&local_res18,
                                  local_138,0x48,0);
      if (NVar9 == 0) {
        NVar9 = BCryptVerifySignature(local_res18,(void *)0x0,local_a8,0x20,local_68,0x40,0);
        bVar25 = NVar9 == 0;
        BCryptDestroyKey(local_res18);
      }
      pUVar23 = local_138;
      for (lVar16 = 0x48; lVar16 != 0; lVar16 = lVar16 + -1) {
        *pUVar23 = '\0';
        pUVar23 = pUVar23 + 1;
      }
      BCryptCloseAlgorithmProvider(local_res20,0);
    }
    pUVar24 = local_a8;
    for (lVar16 = 0x20; lVar16 != 0; lVar16 = lVar16 + -1) {
      *pUVar24 = '\0';
      pUVar24 = pUVar24 + 1;
    }
  }
  else {
LAB_180003793:
    bVar25 = false;
  }
  if (0xf < local_d0) {
    if (local_d0 + 1 < 0x1000) {
      ppppUVar18 = local_e8[0];
    }
    else {
      ppppUVar18 = (PUCHAR ***)local_e8[0][-1];
      if ((PUCHAR)0x1f < (PUCHAR)((longlong)local_e8[0] + (-8 - (longlong)ppppUVar18))) {
LAB_1800037fe:
        pcVar5 = (code *)swi(0x29);
        (*pcVar5)(5);
        pcVar5 = (code *)swi(3);
        uVar15 = (*pcVar5)();
        return uVar15;
      }
    }
    thunk_FUN_180011b00(ppppUVar18);
  }
  return (ulonglong)bVar25;
}

