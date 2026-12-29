// eos_connect_login — part 1 of 1
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x6890 | 586 bytes | eos_connect_login_handler (Ghidra: FUN_180006890)
// ============================================================================
void eos_connect_login_handler(undefined8 param_1,LPCVOID param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  LPCVOID lpAddress;
  undefined1 (*pauVar2) [32];
  int iVar3;
  SIZE_T SVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  HANDLE pvVar7;
  DWORD local_90;
  undefined4 local_8c;
  HANDLE local_88;
  DWORD local_80;
  undefined4 local_7c;
  _MEMORY_BASIC_INFORMATION local_78;
  
  if (param_2 != (LPCVOID)0x0) {
    local_78.BaseAddress = (PVOID)0x0;
    local_78.AllocationBase = (PVOID)0x0;
    local_78.AllocationProtect = 0;
    local_78._20_4_ = 0;
    local_78.RegionSize = 0;
    local_78.State = 0;
    local_78.Protect = 0;
    local_78.Type = 0;
    local_78._44_4_ = 0;
    SVar4 = VirtualQuery(param_2,&local_78,0x30);
    if ((((SVar4 != 0) && (local_78.State == 0x1000)) && ((local_78._32_8_ & 0x10100000000) == 0))
       && (((longlong)param_2 + 0x18U <= local_78.RegionSize + (longlong)local_78.BaseAddress &&
           (lpAddress = *(LPCVOID *)((longlong)param_2 + 8), lpAddress != (LPCVOID)0x0)))) {
      local_78.BaseAddress = (PVOID)0x0;
      local_78.AllocationBase = (PVOID)0x0;
      local_78.AllocationProtect = 0;
      local_78._20_4_ = 0;
      local_78.RegionSize = 0;
      local_78.State = 0;
      local_78.Protect = 0;
      local_78.Type = 0;
      local_78._44_4_ = 0;
      SVar4 = VirtualQuery(lpAddress,&local_78,0x30);
      if ((((SVar4 != 0) && ((local_78.State == 0x1000 && ((local_78._32_8_ & 0x10100000000) == 0)))
           ) && ((longlong)lpAddress + 0x14U <= local_78.RegionSize + (longlong)local_78.BaseAddress
                )) &&
         (pauVar2 = *(undefined1 (**) [32])((longlong)lpAddress + 8),
         pauVar2 != (undefined1 (*) [32])0x0)) {
        uVar1 = *(uint *)((longlong)lpAddress + 0x10);
        uVar5 = FUN_1800018e0(pauVar2,0x10);
        if ((char)uVar5 != '\0') {
          uVar5 = FUN_180017890(pauVar2,0x1000);
          uVar6 = FUN_1800114d0((uint *)&DAT_180040050);
          if ((int)uVar6 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_180011190(5);
          }
          if (DAT_18004009c == 0x7fffffff) {
            DAT_18004009c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
            FUN_180011190(6);
          }
          FUN_18000eb20(&DAT_180040110,(undefined8 *)pauVar2,uVar5);
          DAT_18003fc1c = uVar1;
          FUN_180011560(0x180040050);
          if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
            log_write_formatted(DAT_18003ffa8,0x1800385d8,(ulonglong)uVar1,uVar5);
          }
        }
      }
    }
  }
  if (DAT_180041438 != (code *)0x0) {
    (*DAT_180041438)(param_1,param_2,param_3,param_4);
  }
  resolve_steam_webapi_ticket_exports();
  uVar6 = FUN_180011700(1);
  pvVar7 = FUN_18001d26c((LPSECURITY_ATTRIBUTES)0x0,0,(LPCWSTR)FUN_180010680,uVar6,0,&local_90);
  if (pvVar7 == (HANDLE)0x0) {
    local_90 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_180011190(6);
  }
  if (local_90 != 0) {
    local_7c = local_8c;
    local_80 = local_90;
    local_88 = pvVar7;
    iVar3 = FUN_180011680(&local_88);
    if (iVar3 == 0) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_180011190(1);
}

// ============================================================================
// RVA 0x6ae0 | 869 bytes | eos_connect_login_payload_hook (Ghidra: FUN_180006ae0)
// ============================================================================
int eos_connect_login_payload_hook(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  LPCVOID lpAddress;
  size_t _Size;
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  int iVar4;
  SIZE_T SVar5;
  ulonglong uVar6;
  size_t sVar7;
  undefined8 uVar8;
  HANDLE hFile;
  ULONGLONG UVar9;
  undefined8 *puVar10;
  _FILETIME _Str;
  DWORD local_res20 [2];
  _MEMORY_BASIC_INFORMATION local_278;
  CHAR local_248 [272];
  CHAR local_138 [280];
  
  if (DAT_180041708 == (code *)0x0) {
    return 0x18;
  }
  iVar4 = (*DAT_180041708)();
  if (iVar4 != 0) {
    return iVar4;
  }
  if (param_3 == (longlong *)0x0) {
    return 0;
  }
  lpAddress = (LPCVOID)*param_3;
  if (lpAddress == (LPCVOID)0x0) {
    return 0;
  }
  local_278.BaseAddress = (PVOID)0x0;
  local_278.AllocationBase = (PVOID)0x0;
  local_278.AllocationProtect = 0;
  local_278._20_4_ = 0;
  local_278.RegionSize = 0;
  local_278.State = 0;
  local_278.Protect = 0;
  local_278.Type = 0;
  local_278._44_4_ = 0;
  SVar5 = VirtualQuery(lpAddress,&local_278,0x30);
  if (SVar5 == 0) {
    return 0;
  }
  if (local_278.State != 0x1000) {
    return 0;
  }
  if ((local_278._32_8_ & 0x10100000000) != 0) {
    return 0;
  }
  if (local_278.RegionSize + (longlong)local_278.BaseAddress < (longlong)lpAddress + 0x18U) {
    return 0;
  }
  _Str = *(_FILETIME *)(*param_3 + 0x10);
  if (_Str == (_FILETIME)0x0) {
    return 0;
  }
  uVar6 = FUN_1800018e0((LPCVOID)_Str,0x40);
  if ((char)uVar6 == '\0') {
    return 0;
  }
  uVar6 = FUN_180017890((undefined1 (*) [32])_Str,0x2000);
  if (uVar6 < 0x65) {
    return 0;
  }
  sVar7 = strlen((char *)_Str);
  _Size = CONCAT44(DAT_1800402a0._4_4_,(DWORD)DAT_1800402a0);
  puVar10 = &DAT_180040290;
  if (0xf < DAT_1800402a8) {
    puVar10 = DAT_180040290;
  }
  if (_Size == sVar7) {
    if (_Size == 0) {
      return 0;
    }
    iVar4 = memcmp(puVar10,(void *)_Str,_Size);
    if (iVar4 == 0) {
      return 0;
    }
  }
  uVar8 = FUN_1800114d0((uint *)&DAT_180040050);
  if ((int)uVar8 != 0) {
LAB_180006e3c:
                    /* WARNING: Subroutine does not return */
    FUN_180011190(5);
  }
  if (DAT_18004009c != 0x7fffffff) {
    FUN_18000eb20((longlong *)&DAT_180040290,(undefined8 *)_Str,uVar6);
    FUN_180011560(0x180040050);
    bVar3 = FUN_1800022f0((undefined1 (*) [32])&DAT_180040290,_Str);
    if (bVar3) {
      FUN_18002a8d0((undefined1 (*) [32])local_248,0,0x104);
      GetTempPathA(0x104,local_248);
      FUN_18002a8d0((undefined1 (*) [32])local_138,0,0x104);
      FUN_18000d090(local_138,0x180038118,local_248,"eac_jwt.txt");
      hFile = CreateFileA(local_138,0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
      if (hFile != (HANDLE)0xffffffffffffffff) {
        puVar10 = &DAT_180040290;
        if (0xf < DAT_1800402a8) {
          puVar10 = DAT_180040290;
        }
        local_res20[0] = 0;
        WriteFile(hFile,puVar10,(DWORD)DAT_1800402a0,local_res20,(LPOVERLAPPED)0x0);
        FlushFileBuffers(hFile);
        CloseHandle(hFile);
      }
    }
    if (DAT_1800418f8 != 0) {
      *(byte *)(DAT_1800418f8 + 0x5c) = *(byte *)(DAT_1800418f8 + 0x5c) | 2;
    }
    uVar8 = FUN_1800114d0((uint *)&DAT_180040050);
    if ((int)uVar8 != 0) goto LAB_180006e3c;
    if (DAT_18004009c != 0x7fffffff) {
      if ((DAT_1800403a0 == 0) && (DAT_180040120 == 0)) {
        FUN_180011560(0x180040050);
        pipe_push_op_ticket_jwt();
      }
      else {
        FUN_180011560(0x180040050);
      }
      lVar2 = DAT_180041de8;
      lVar1 = DAT_180041b50;
      if (((DAT_180041b50 != 0) && (UVar9 = GetTickCount64(), 2099999 < UVar9 - lVar1)) ||
         ((DAT_180041824 == '\0' &&
          ((lVar2 != 0 && (UVar9 = GetTickCount64(), 2099999 < UVar9 - lVar2)))))) {
        resolve_steam_webapi_ticket_exports();
      }
      if ((DAT_180041825 == '\0') || (DAT_180041792 == '\0')) {
        FUN_180006330(DAT_180041792 == '\0');
      }
      return 0;
    }
  }
  DAT_18004009c = DAT_18004009c + -1;
                    /* WARNING: Subroutine does not return */
  FUN_180011190(6);
}

// ============================================================================
// RVA 0xfe00 | 2167 bytes | build_play_ticket_json_and_pipe (Ghidra: FUN_18000fe00)
// ============================================================================
undefined8 build_play_ticket_json_and_pipe(longlong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  code *pcVar4;
  char ****ppppcVar5;
  char ****ppppcVar6;
  undefined8 ****ppppuVar7;
  byte bVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  char ****ppppcVar12;
  longlong *plVar13;
  longlong *plVar14;
  undefined8 *****pppppuVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  uint uVar18;
  uint uVar19;
  char *pcVar20;
  char *****pppppcVar21;
  undefined8 ****ppppuVar22;
  LPVOID pvVar23;
  LPVOID pvVar24;
  char *pcVar25;
  undefined8 *****local_168;
  undefined8 ****ppppuStack_160;
  undefined8 ****local_158;
  undefined8 ****ppppuStack_150;
  char *****local_148;
  undefined8 uStack_140;
  ulonglong local_138;
  ulonglong uStack_130;
  undefined8 *****local_128;
  longlong lStack_120;
  longlong local_118;
  ulonglong uStack_110;
  undefined8 *****local_108 [2];
  undefined1 local_f8 [4];
  char cStack_f4;
  char local_f3 [3];
  ulonglong local_f0;
  undefined1 local_e8;
  undefined7 uStack_e7;
  undefined8 local_d8;
  ulonglong local_d0;
  undefined1 local_c8;
  undefined7 uStack_c7;
  undefined8 local_b8;
  ulonglong local_b0;
  undefined8 ****local_a8;
  undefined8 ****ppppuStack_a0;
  undefined8 ****local_98;
  undefined8 ****ppppuStack_90;
  char ****local_88;
  char ****ppppcStack_80;
  char ****local_78;
  char ****ppppcStack_70;
  LPVOID local_68 [3];
  ulonglong local_50;
  
  if (((param_1[2] == 0) || (param_1[7] != 0)) || (*(char *)((longlong)param_1 + 0x49) != '\0')) {
    uVar18 = *(uint *)(param_1 + 4);
    if ((int)uVar18 < 0) {
      uVar18 = -uVar18;
      if (uVar18 < 10) {
        cStack_f4 = (char)uVar18 + '0';
        pcVar20 = local_f8 + 3;
        local_f8[3] = 0x2d;
      }
      else {
        pcVar20 = local_f3;
        do {
          pcVar25 = pcVar20;
          uVar16 = (ulonglong)uVar18;
          pcVar20 = pcVar25 + -2;
          uVar19 = (uint)(uVar16 / 100);
          *(undefined2 *)pcVar20 =
               *(undefined2 *)
                (
                "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
                + (ulonglong)(uVar18 + uVar19 * -100) * 2);
          uVar18 = uVar19;
        } while (9 < uVar19);
        if (uVar19 != 0) {
          pcVar20 = pcVar25 + -3;
          *pcVar20 = (char)(uVar16 / 100) + '0';
        }
        pcVar20 = pcVar20 + -1;
        *pcVar20 = '-';
      }
    }
    else if (uVar18 < 10) {
      cStack_f4 = (char)uVar18 + '0';
      pcVar20 = &cStack_f4;
    }
    else {
      pcVar20 = local_f3;
      do {
        pcVar25 = pcVar20;
        uVar16 = (ulonglong)uVar18;
        pcVar20 = pcVar25 + -2;
        uVar19 = (uint)(uVar16 / 100);
        *(undefined2 *)pcVar20 =
             *(undefined2 *)
              (
              "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
              + (ulonglong)(uVar18 + uVar19 * -100) * 2);
        uVar18 = uVar19;
      } while (9 < uVar19);
      if (uVar19 != 0) {
        pcVar20 = pcVar25 + -3;
        *pcVar20 = (char)(uVar16 / 100) + '0';
      }
    }
    FUN_18000edb0(local_68,(undefined8 *)pcVar20,(undefined8 *)local_f3);
    uVar16 = param_1[2];
    if (0x7fffffffffffffff - uVar16 < 0xe) {
                    /* WARNING: Subroutine does not return */
      FUN_1800012f0();
    }
    if ((ulonglong)param_1[3] < 0x10) {
      plVar13 = param_1;
    }
    else {
      plVar13 = (longlong *)*param_1;
    }
    pppppcVar21 = (char *****)0x0;
    uVar1 = uVar16 + 0xe;
    local_138 = 0;
    uStack_130 = 0;
    local_148 = (char *****)0x0;
    uStack_140 = 0;
    if (uVar1 < 0x10) {
      uVar10 = 0xf;
      pppppcVar21 = (char *****)&local_148;
    }
    else {
      uVar10 = uVar1 | 0xf;
      if (uVar10 < 0x8000000000000000) {
        if (uVar10 < 0x16) {
          uVar10 = 0x16;
        }
        uVar2 = uVar10 + 1;
        if (uVar2 != 0) {
          if (0xfff < uVar2) {
            uVar11 = uVar10 + 0x28;
            if (uVar11 <= uVar2) {
                    /* WARNING: Subroutine does not return */
              FUN_180001250();
            }
            goto LAB_18000fff6;
          }
          pppppcVar21 = (char *****)FUN_180011700(uVar2);
        }
        local_148 = pppppcVar21;
      }
      else {
        uVar11 = 0x8000000000000027;
        uVar10 = 0x7fffffffffffffff;
LAB_18000fff6:
        ppppcVar12 = (char ****)FUN_180011700(uVar11);
        if (ppppcVar12 == (char ****)0x0) goto LAB_180010671;
        pppppcVar21 = (char *****)((longlong)ppppcVar12 + 0x27U & 0xffffffffffffffe0);
        pppppcVar21[-1] = ppppcVar12;
        local_148 = pppppcVar21;
      }
    }
    local_138 = uVar1;
    uStack_130 = uVar10;
    *pppppcVar21 = (char ****)s___userToken____1800383d8._0_8_;
    *(undefined4 *)(pppppcVar21 + 1) = s___userToken____1800383d8._8_4_;
    *(undefined2 *)((longlong)pppppcVar21 + 0xc) = s___userToken____1800383d8._12_2_;
    FUN_18002a220((undefined8 *)((longlong)pppppcVar21 + 0xe),plVar13,uVar16);
    *(char *)((longlong)pppppcVar21 + uVar1) = '\0';
    if (uStack_130 - local_138 < 0xd) {
      pppppcVar21 = (char *****)FUN_180010740(&local_148,0xd,0,(undefined8 *)"\",\"credType\":",0xd)
      ;
    }
    else {
      pppppcVar21 = (char *****)&local_148;
      if (0xf < uStack_130) {
        pppppcVar21 = local_148;
      }
      pcVar20 = (char *)((longlong)pppppcVar21 + local_138);
      local_138 = local_138 + 0xd;
      FUN_18002a220((undefined8 *)pcVar20,(undefined8 *)"\",\"credType\":",0xd);
      pppppcVar21 = (char *****)&local_148;
      pcVar20[0xd] = '\0';
    }
    ppppcVar12 = *pppppcVar21;
    ppppcVar5 = pppppcVar21[2];
    ppppcVar6 = pppppcVar21[3];
    *(undefined1 *)pppppcVar21 = 0;
    pppppcVar21[2] = (char ****)0x0;
    local_88 = ppppcVar12;
    ppppcStack_80 = pppppcVar21[1];
    pppppcVar21[3] = (char ****)0xf;
    local_78 = ppppcVar5;
    ppppcStack_70 = ppppcVar6;
    plVar13 = FUN_18000d0f0((undefined8 *)&local_c8,&local_88,local_68);
    lVar3 = plVar13[2];
    if ((ulonglong)(plVar13[3] - lVar3) < 0xc) {
      plVar13 = FUN_180010740(plVar13,0xc,0,(undefined8 *)",\"idToken\":\"",0xc);
    }
    else {
      plVar13[2] = lVar3 + 0xc;
      if ((ulonglong)plVar13[3] < 0x10) {
        plVar14 = plVar13;
      }
      else {
        plVar14 = (longlong *)*plVar13;
      }
      FUN_18002a220((undefined8 *)((longlong)plVar14 + lVar3),(undefined8 *)",\"idToken\":\"",0xc);
      *(undefined1 *)((longlong)plVar14 + lVar3 + 0xc) = 0;
    }
    plVar14 = param_1 + 5;
    local_128 = (undefined8 *****)*plVar13;
    lStack_120 = plVar13[1];
    lVar3 = plVar13[2];
    uStack_110 = plVar13[3];
    *(undefined1 *)plVar13 = 0;
    plVar13[2] = 0;
    plVar13[3] = 0xf;
    uVar16 = param_1[7];
    if (0xf < (ulonglong)param_1[8]) {
      plVar14 = (longlong *)*plVar14;
    }
    if (uStack_110 - lVar3 < uVar16) {
      local_118 = lVar3;
      pppppuVar15 = (undefined8 *****)FUN_180010740(&local_128,uVar16,0,plVar14,uVar16);
    }
    else {
      local_118 = uVar16 + lVar3;
      pppppuVar15 = &local_128;
      if (0xf < uStack_110) {
        pppppuVar15 = local_128;
      }
      FUN_18002a220((undefined8 *)((longlong)pppppuVar15 + lVar3),plVar14,uVar16);
      *(undefined1 *)((longlong)pppppuVar15 + lVar3 + uVar16) = 0;
      pppppuVar15 = &local_128;
    }
    local_158 = (undefined8 ****)0x0;
    local_168 = (undefined8 *****)0x0;
    ppppuStack_160 = (undefined8 ****)0x0;
    ppppuStack_150 = (undefined8 ****)0x0;
    local_168 = (undefined8 *****)*pppppuVar15;
    ppppuStack_160 = pppppuVar15[1];
    ppppuVar22 = pppppuVar15[2];
    ppppuStack_150 = pppppuVar15[3];
    *(undefined1 *)pppppuVar15 = 0;
    pppppuVar15[2] = (undefined8 ****)0x0;
    pppppuVar15[3] = (undefined8 ****)0xf;
    if ((ulonglong)((longlong)ppppuStack_150 - (longlong)ppppuVar22) < 2) {
      local_158 = ppppuVar22;
      pppppuVar15 = (undefined8 *****)FUN_180010740(&local_168,2,0,(undefined8 *)&DAT_1800383b4,2);
    }
    else {
      local_158 = (undefined8 ****)((longlong)ppppuVar22 + 2);
      pppppuVar15 = &local_168;
      if ((undefined8 ****)0xf < ppppuStack_150) {
        pppppuVar15 = local_168;
      }
      *(undefined2 *)((longlong)pppppuVar15 + (longlong)ppppuVar22) = 0x7d22;
      *(undefined1 *)((longlong)pppppuVar15 + (longlong)ppppuVar22 + 2) = 0;
      pppppuVar15 = &local_168;
    }
    ppppuVar22 = *pppppuVar15;
    ppppuVar7 = pppppuVar15[2];
    *(undefined1 *)pppppuVar15 = 0;
    local_a8 = ppppuVar22;
    ppppuStack_a0 = pppppuVar15[1];
    pppppuVar15[2] = (undefined8 ****)0x0;
    local_98 = ppppuVar7;
    ppppuStack_90 = pppppuVar15[3];
    pppppuVar15[3] = (undefined8 ****)0xf;
    FUN_18000eca0(local_108,&local_a8);
    if ((undefined8 ****)0xf < ppppuStack_90) {
      if ((longlong)ppppuStack_90 + 1U < 0x1000) {
        ppppuVar22 = local_a8;
      }
      else {
        ppppuVar22 = (undefined8 ****)local_a8[-1];
        if (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)ppppuVar22)))
        goto LAB_180010671;
      }
      thunk_FUN_180011b00(ppppuVar22);
    }
    if ((undefined8 ****)0xf < ppppuStack_150) {
      if ((longlong)ppppuStack_150 + 1U < 0x1000) {
        pppppuVar15 = local_168;
      }
      else {
        pppppuVar15 = (undefined8 *****)local_168[-1];
        if (0x1f < (ulonglong)((longlong)local_168 + (-8 - (longlong)pppppuVar15)))
        goto LAB_180010671;
      }
      thunk_FUN_180011b00(pppppuVar15);
    }
    local_168 = (undefined8 *****)((ulonglong)local_168 & 0xffffffffffffff00);
    ppppuStack_150 = (undefined8 ****)0xf;
    local_158 = (undefined8 ****)0x0;
    if (0xf < uStack_110) {
      if (uStack_110 + 1 < 0x1000) {
        pppppuVar15 = local_128;
      }
      else {
        pppppuVar15 = (undefined8 *****)local_128[-1];
        if (0x1f < (ulonglong)((longlong)local_128 + (-8 - (longlong)pppppuVar15)))
        goto LAB_180010671;
      }
      thunk_FUN_180011b00(pppppuVar15);
    }
    local_118 = 0;
    uStack_110 = 0xf;
    local_128 = (undefined8 *****)((ulonglong)local_128 & 0xffffffffffffff00);
    if (0xf < local_b0) {
      pvVar24 = (LPVOID)CONCAT71(uStack_c7,local_c8);
      if (local_b0 + 1 < 0x1000) {
        pvVar23 = pvVar24;
      }
      else {
        pvVar23 = *(LPVOID *)((longlong)pvVar24 + -8);
        if (0x1f < (ulonglong)((longlong)pvVar24 + (-8 - (longlong)pvVar23))) goto LAB_180010671;
      }
      thunk_FUN_180011b00(pvVar23);
    }
    local_b8 = 0;
    local_b0 = 0xf;
    local_c8 = 0;
    if ((char ****)0xf < ppppcStack_70) {
      if ((longlong)ppppcStack_70 + 1U < 0x1000) {
        ppppcVar12 = local_88;
      }
      else {
        ppppcVar12 = (char ****)local_88[-1];
        if (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)ppppcVar12)))
        goto LAB_180010671;
      }
      thunk_FUN_180011b00(ppppcVar12);
    }
    if (0xf < uStack_130) {
      if (uStack_130 + 1 < 0x1000) {
        pppppcVar21 = local_148;
      }
      else {
        pppppcVar21 = (char *****)local_148[-1];
        if ((char *)0x1f < (char *)((longlong)local_148 + (-8 - (longlong)pppppcVar21)))
        goto LAB_180010671;
      }
      thunk_FUN_180011b00(pppppcVar21);
    }
    local_138 = 0;
    uStack_130 = 0xf;
    local_148 = (char *****)((ulonglong)local_148 & 0xffffffffffffff00);
    if (0xf < local_50) {
      if (local_50 + 1 < 0x1000) {
        pvVar24 = local_68[0];
      }
      else {
        pvVar24 = *(LPVOID *)((longlong)local_68[0] + -8);
        if (0x1f < (ulonglong)((longlong)local_68[0] + (-8 - (longlong)pvVar24)))
        goto LAB_180010671;
      }
      thunk_FUN_180011b00(pvVar24);
    }
  }
  else {
    puVar9 = FUN_18000eca0((undefined8 *)&local_e8,param_1);
    FUN_18000eca0(local_108,puVar9);
    if (0xf < local_d0) {
      pvVar24 = (LPVOID)CONCAT71(uStack_e7,local_e8);
      if (local_d0 + 1 < 0x1000) {
        pvVar23 = pvVar24;
      }
      else {
        pvVar23 = *(LPVOID *)((longlong)pvVar24 + -8);
        if (0x1f < (ulonglong)((longlong)pvVar24 + (-8 - (longlong)pvVar23))) goto LAB_180010671;
      }
      thunk_FUN_180011b00(pvVar23);
    }
    local_d8 = 0;
    local_d0 = 0xf;
    local_e8 = 0;
  }
  bVar8 = 0;
  if (*(char *)((longlong)param_1 + 0x49) == '\0') {
    pppppuVar15 = local_108;
    if (0xf < local_f0) {
      pppppuVar15 = local_108[0];
    }
    uVar16 = FUN_180005320(0xd,pppppuVar15,(uint)local_f8);
    bVar8 = (byte)uVar16;
    if ((bVar8 == 0) && (*(char *)((longlong)param_1 + 0x4a) != '\0')) {
      LOCK();
      DAT_180041792 = 0;
      UNLOCK();
    }
  }
  if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
    log_write_formatted(DAT_18003ffa8,0x1800383f0,(ulonglong)bVar8,param_1[2]);
  }
  if (0xf < local_f0) {
    if (local_f0 + 1 < 0x1000) {
      pppppuVar15 = local_108[0];
    }
    else {
      pppppuVar15 = (undefined8 *****)local_108[0][-1];
      if (0x1f < (ulonglong)((longlong)local_108[0] + (-8 - (longlong)pppppuVar15))) {
LAB_180010671:
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        pcVar4 = (code *)swi(3);
        uVar17 = (*pcVar4)();
        return uVar17;
      }
    }
    thunk_FUN_180011b00(pppppuVar15);
  }
  FUN_180011590();
  if (param_1 != (longlong *)0x0) {
    FUN_18000fd60(param_1 + 5);
    FUN_18000fd60(param_1);
    thunk_FUN_180011b00(param_1);
  }
  return 0;
}

