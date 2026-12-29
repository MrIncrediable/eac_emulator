// pipe_relay_ipc — part 1 of 1
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x1c60 | 116 bytes | pipe_push_op_ticket_jwt (Ghidra: FUN_180001c60)
// ============================================================================
void pipe_push_op_ticket_jwt(void)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 in_R9;
  
  if (DAT_1800402a0 != 0) {
    puVar2 = &DAT_180040290;
    if (0xf < DAT_1800402a8) {
      puVar2 = DAT_180040290;
    }
    uVar1 = FUN_180005320(0xd,puVar2,(uint)DAT_1800402a0);
    if ((char)uVar1 == '\0') {
      if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
        log_write_plain(DAT_18003ffa8,0x1800380d0);
        return;
      }
    }
    else if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
      log_write_formatted(DAT_18003ffa8,0x180038090,DAT_1800402a0,in_R9);
      return;
    }
  }
  return;
}

// ============================================================================
// RVA 0x43f0 | 1094 bytes | relay_enqueue_c2s_v2_pipe (Ghidra: FUN_1800043f0)
// ============================================================================
void relay_enqueue_c2s_v2_pipe(undefined8 *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  code *pcVar6;
  int iVar7;
  ulonglong *puVar8;
  undefined8 uVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong *puVar13;
  longlong lVar14;
  ulonglong *puVar15;
  ulonglong *puVar16;
  
  if ((param_1 != (undefined8 *)0x0) && (param_2 != 0)) {
    uVar9 = FUN_1800114d0((uint *)&DAT_1800401a0);
    puVar16 = DAT_180041df8;
    if ((int)uVar9 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180011190(5);
    }
    if (DAT_1800401ec == 0x7fffffff) {
      DAT_1800401ec = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_180011190(6);
    }
    lVar14 = (longlong)DAT_180041df8 - (longlong)DAT_180041df0 >> 3;
    if ((ulonglong)(lVar14 * -0x5555555555555555) < 0x1000) {
      if (DAT_180041df8 == DAT_180041e00) {
        uVar11 = ((longlong)DAT_180041e00 - (longlong)DAT_180041df0 >> 3) * -0x5555555555555555;
        if (0xaaaaaaaaaaaaaaa - (uVar11 >> 1) < uVar11) {
LAB_180004808:
                    /* WARNING: Subroutine does not return */
          FUN_180001250();
        }
        uVar11 = (uVar11 >> 1) + uVar11;
        uVar1 = lVar14 * -0x5555555555555555 + 1;
        uVar12 = uVar1;
        if (uVar1 <= uVar11) {
          uVar12 = uVar11;
        }
        if (0xaaaaaaaaaaaaaaa < uVar12) goto LAB_180004808;
        uVar11 = uVar12 * 0x18;
        if (uVar11 == 0) {
          puVar15 = (ulonglong *)0x0;
        }
        else if (uVar11 < 0x1000) {
          puVar15 = (ulonglong *)FUN_180011700(uVar11);
        }
        else {
          if (uVar11 + 0x27 <= uVar11) goto LAB_180004808;
          uVar11 = FUN_180011700(uVar11 + 0x27);
          if (uVar11 == 0) goto LAB_180004832;
          puVar15 = (ulonglong *)(uVar11 + 0x27 & 0xffffffffffffffe0);
          puVar15[-1] = uVar11;
        }
        puVar15[lVar14] = 0;
        puVar2 = puVar15 + lVar14;
        puVar2[1] = 0;
        puVar2[2] = 0;
        if (0x7fffffffffffffff < param_2) goto LAB_18000482c;
        FUN_180010900(puVar2,param_2);
        puVar3 = (undefined8 *)*puVar2;
        FUN_18002a220(puVar3,param_1,param_2);
        puVar2[1] = (longlong)puVar3 + param_2;
        puVar8 = DAT_180041df8;
        puVar13 = puVar15;
        param_4 = DAT_180041df0;
        if (puVar16 == DAT_180041df8) {
          for (; param_4 != puVar8; param_4 = param_4 + 3) {
            uVar11 = param_4[2];
            uVar4 = param_4[1];
            uVar5 = *param_4;
            param_4[2] = 0;
            param_4[1] = 0;
            *param_4 = 0;
            *puVar13 = uVar5;
            puVar13[1] = uVar4;
            puVar13[2] = uVar11;
            puVar13 = puVar13 + 3;
          }
        }
        else {
          for (; param_4 != puVar16; param_4 = param_4 + 3) {
            uVar11 = param_4[2];
            uVar4 = param_4[1];
            uVar5 = *param_4;
            param_4[2] = 0;
            param_4[1] = 0;
            *param_4 = 0;
            *puVar13 = uVar5;
            puVar13[1] = uVar4;
            puVar13[2] = uVar11;
            puVar13 = puVar13 + 3;
          }
          FUN_18000fad0((longlong *)puVar13,(longlong *)puVar13);
          puVar8 = DAT_180041df8;
          puVar13 = puVar2;
          for (; puVar13 = puVar13 + 3, puVar16 != puVar8; puVar16 = puVar16 + 3) {
            uVar11 = puVar16[2];
            uVar4 = puVar16[1];
            uVar5 = *puVar16;
            puVar16[2] = 0;
            puVar16[1] = 0;
            *puVar16 = 0;
            *puVar13 = uVar5;
            puVar13[1] = uVar4;
            puVar13[2] = uVar11;
          }
        }
        FUN_18000fad0((longlong *)puVar13,(longlong *)puVar13);
        if (DAT_180041df0 != (ulonglong *)0x0) {
          FUN_18000fad0((longlong *)DAT_180041df0,(longlong *)DAT_180041df8);
          if ((ulonglong)(((longlong)DAT_180041e00 - (longlong)DAT_180041df0 >> 3) << 3) < 0x1000) {
            puVar16 = DAT_180041df0;
          }
          else {
            puVar16 = (ulonglong *)DAT_180041df0[-1];
            if (0x1f < (ulonglong)((longlong)DAT_180041df0 + (-8 - (longlong)puVar16))) {
LAB_180004832:
              pcVar6 = (code *)swi(0x29);
              (*pcVar6)(5);
              pcVar6 = (code *)swi(3);
              (*pcVar6)();
              return;
            }
          }
          thunk_FUN_180011b00(puVar16);
        }
        DAT_180041df8 = puVar15 + uVar1 * 3;
        DAT_180041e00 = puVar15 + uVar12 * 3;
        DAT_180041df0 = puVar15;
      }
      else {
        *DAT_180041df8 = 0;
        puVar16[1] = 0;
        puVar16[2] = 0;
        if (0x7fffffffffffffff < param_2) {
LAB_18000482c:
                    /* WARNING: Subroutine does not return */
          FUN_1800108e0();
        }
        FUN_180010900(puVar16,param_2);
        puVar3 = (undefined8 *)*puVar16;
        FUN_18002a220(puVar3,param_1,param_2);
        puVar16[1] = (longlong)puVar3 + param_2;
        DAT_180041df8 = DAT_180041df8 + 3;
      }
    }
    else if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
      log_write_plain(DAT_18003ffa8,0x1800381e0);
    }
    FUN_180011560(0x1800401a0);
    LOCK();
    iVar7 = DAT_180041864 + 1;
    UNLOCK();
    iVar10 = DAT_180041864 + 1;
    DAT_180041864 = iVar7;
    if (((iVar10 < 6) || (iVar10 == (iVar10 / 0x19) * 0x19)) &&
       (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff)) {
      log_write_formatted(DAT_18003ffa8,0x180038210,param_2,param_4);
    }
  }
  return;
}

// ============================================================================
// RVA 0x5640 | 1057 bytes | relay_enqueue_s2c_queue (Ghidra: FUN_180005640)
// ============================================================================
ulonglong relay_enqueue_s2c_queue(undefined8 param_1,undefined4 param_2,undefined8 *param_3,ulonglong param_4)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  BOOL BVar5;
  undefined8 uVar6;
  longlong lVar7;
  ULONGLONG UVar8;
  undefined4 extraout_var;
  ulonglong uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  undefined1 *puVar13;
  longlong lVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  
  uVar6 = FUN_1800114d0((uint *)&DAT_180040340);
  if ((int)uVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_180011190(5);
  }
  if (DAT_18004038c == 0x7fffffff) {
    DAT_18004038c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_180011190(6);
  }
  if ((ulonglong)((longlong)DAT_180041bc8 - (longlong)DAT_180041bc0) < 0x2000) {
    puVar17 = (undefined8 *)0x0;
    lVar7 = 0;
    if ((param_3 != (undefined8 *)0x0) && (param_4 != 0)) {
      if (0x7fffffffffffffff < param_4) {
                    /* WARNING: Subroutine does not return */
        FUN_1800108e0();
      }
      if (param_4 < 0x1000) {
        puVar17 = (undefined8 *)FUN_180011700(param_4);
      }
      else {
        if (param_4 + 0x27 <= param_4) goto LAB_180005a2e;
        lVar7 = FUN_180011700(param_4 + 0x27);
        if (lVar7 == 0) goto LAB_180005a5e;
        puVar17 = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
        puVar17[-1] = lVar7;
      }
      lVar7 = (longlong)puVar17 + param_4;
      FUN_18002a220(puVar17,param_3,param_4);
    }
    puVar10 = DAT_180041bc8;
    if (DAT_180041bc8 != DAT_180041bd0) {
      *DAT_180041bc8 = 9;
      *(undefined4 *)(puVar10 + 4) = param_2;
      *(undefined8 **)(puVar10 + 8) = puVar17;
      *(longlong *)(puVar10 + 0x10) = lVar7;
      *(longlong *)(puVar10 + 0x18) = lVar7;
      DAT_180041bc8 = DAT_180041bc8 + 0x20;
      goto LAB_1800059db;
    }
    uVar12 = (longlong)DAT_180041bc8 - (longlong)DAT_180041bc0;
    lVar14 = (longlong)uVar12 >> 5;
    if (lVar14 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_1800108e0();
    }
    uVar9 = (longlong)DAT_180041bd0 - (longlong)DAT_180041bc0 >> 5;
    if (0x7ffffffffffffff - (uVar9 >> 1) < uVar9) {
LAB_180005a2e:
                    /* WARNING: Subroutine does not return */
      FUN_180001250();
    }
    uVar1 = lVar14 + 1;
    uVar9 = (uVar9 >> 1) + uVar9;
    uVar18 = uVar1;
    if (uVar1 <= uVar9) {
      uVar18 = uVar9;
    }
    if (0x7ffffffffffffff < uVar18) goto LAB_180005a2e;
    uVar18 = uVar18 * 0x20;
    if (uVar18 == 0) {
      puVar11 = (undefined1 *)0x0;
    }
    else if (uVar18 < 0x1000) {
      puVar11 = (undefined1 *)FUN_180011700(uVar18);
    }
    else {
      if (uVar18 + 0x27 <= uVar18) goto LAB_180005a2e;
      lVar14 = FUN_180011700(uVar18 + 0x27);
      if (lVar14 == 0) goto LAB_180005a5e;
      puVar11 = (undefined1 *)(lVar14 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)(puVar11 + -8) = lVar14;
    }
    uVar12 = uVar12 & 0xffffffffffffffe0;
    puVar11[uVar12] = 9;
    *(undefined4 *)(puVar11 + uVar12 + 4) = param_2;
    *(undefined8 **)(puVar11 + uVar12 + 8) = puVar17;
    *(longlong *)(puVar11 + uVar12 + 0x10) = lVar7;
    *(longlong *)(puVar11 + uVar12 + 0x18) = lVar7;
    puVar15 = DAT_180041bc8;
    puVar13 = puVar11;
    puVar16 = DAT_180041bc0;
    if (puVar10 == DAT_180041bc8) {
      for (; puVar16 != puVar15; puVar16 = puVar16 + 0x20) {
        *puVar13 = *puVar16;
        *(undefined4 *)(puVar13 + 4) = *(undefined4 *)(puVar16 + 4);
        uVar6 = *(undefined8 *)(puVar16 + 0x18);
        uVar2 = *(undefined8 *)(puVar16 + 0x10);
        uVar3 = *(undefined8 *)(puVar16 + 8);
        *(undefined8 *)(puVar16 + 0x18) = 0;
        *(undefined8 *)(puVar16 + 0x10) = 0;
        *(undefined8 *)(puVar16 + 8) = 0;
        *(undefined8 *)(puVar13 + 8) = uVar3;
        *(undefined8 *)(puVar13 + 0x10) = uVar2;
        *(undefined8 *)(puVar13 + 0x18) = uVar6;
        puVar13 = puVar13 + 0x20;
      }
    }
    else {
      puVar13 = puVar11 + uVar12 + 0x20;
      puVar16 = puVar11;
      for (puVar15 = DAT_180041bc0; puVar15 != puVar10; puVar15 = puVar15 + 0x20) {
        *puVar16 = *puVar15;
        *(undefined4 *)(puVar16 + 4) = *(undefined4 *)(puVar15 + 4);
        uVar6 = *(undefined8 *)(puVar15 + 0x18);
        uVar2 = *(undefined8 *)(puVar15 + 0x10);
        uVar3 = *(undefined8 *)(puVar15 + 8);
        *(undefined8 *)(puVar15 + 0x18) = 0;
        *(undefined8 *)(puVar15 + 0x10) = 0;
        *(undefined8 *)(puVar15 + 8) = 0;
        *(undefined8 *)(puVar16 + 8) = uVar3;
        *(undefined8 *)(puVar16 + 0x10) = uVar2;
        *(undefined8 *)(puVar16 + 0x18) = uVar6;
        puVar16 = puVar16 + 0x20;
      }
      FUN_18000fb50((longlong)puVar16,(longlong)puVar16,(ulonglong)puVar15);
      puVar16 = DAT_180041bc8;
      for (; puVar10 != puVar16; puVar10 = puVar10 + 0x20) {
        *puVar13 = *puVar10;
        *(undefined4 *)(puVar13 + 4) = *(undefined4 *)(puVar10 + 4);
        uVar6 = *(undefined8 *)(puVar10 + 0x18);
        uVar2 = *(undefined8 *)(puVar10 + 0x10);
        uVar3 = *(undefined8 *)(puVar10 + 8);
        *(undefined8 *)(puVar10 + 0x18) = 0;
        *(undefined8 *)(puVar10 + 0x10) = 0;
        *(undefined8 *)(puVar10 + 8) = 0;
        *(undefined8 *)(puVar13 + 8) = uVar3;
        *(undefined8 *)(puVar13 + 0x10) = uVar2;
        *(undefined8 *)(puVar13 + 0x18) = uVar6;
        puVar13 = puVar13 + 0x20;
      }
    }
    FUN_18000fb50((longlong)puVar13,(longlong)puVar13,(ulonglong)puVar16);
    if (DAT_180041bc0 != (undefined1 *)0x0) {
      FUN_18000fb50((longlong)DAT_180041bc0,(longlong)DAT_180041bc8,(ulonglong)puVar16);
      if (((longlong)DAT_180041bd0 - (longlong)DAT_180041bc0 & 0xffffffffffffffe0U) < 0x1000) {
        puVar10 = DAT_180041bc0;
      }
      else {
        puVar10 = *(undefined1 **)(DAT_180041bc0 + -8);
        if ((undefined1 *)0x1f < DAT_180041bc0 + (-8 - (longlong)puVar10)) {
LAB_180005a5e:
          pcVar4 = (code *)swi(0x29);
          (*pcVar4)(5);
          pcVar4 = (code *)swi(3);
          uVar12 = (*pcVar4)();
          return uVar12;
        }
      }
      thunk_FUN_180011b00(puVar10);
    }
    DAT_180041bd0 = puVar11 + uVar18;
    DAT_180041bc8 = puVar11 + uVar1 * 0x20;
    DAT_180041bc0 = puVar11;
  }
  else if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
    log_write_plain(DAT_18003ffa8,0x1800382a8);
  }
LAB_1800059db:
  FUN_180011560(0x180040340);
  UVar8 = GetTickCount64();
  LOCK();
  UNLOCK();
  uVar12 = DAT_1800418a0;
  DAT_1800418a0 = UVar8 + 1000;
  if (DAT_1800418a8 != (HANDLE)0x0) {
    BVar5 = SetEvent(DAT_1800418a8);
    uVar12 = CONCAT44(extraout_var,BVar5);
  }
  return uVar12;
}

// ============================================================================
// RVA 0x5a70 | 1096 bytes | begin_session_pipe_reopen_and_write (Ghidra: FUN_180005a70)
// ============================================================================
undefined8 begin_session_pipe_reopen_and_write(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 **ppuVar1;
  char cVar2;
  LPVOID pvVar3;
  code *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ULONGLONG UVar11;
  LPVOID pvVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined8 *puVar15;
  longlong lVar16;
  int local_res8;
  undefined8 *local_60;
  undefined8 *puStack_58;
  
  local_res8 = 0;
  FUN_180004d60();
joined_r0x000180005a9d:
  do {
    if ((DAT_180041824 == '\0') || (DAT_180041b78 != param_1)) {
      return 0;
    }
    if (DAT_1800418a8 == (HANDLE)0x0) {
      Sleep(100);
    }
    else {
      WaitForSingleObject(DAT_1800418a8,0x96);
    }
    while( true ) {
      if ((DAT_180041824 == '\0') || (DAT_180041b78 != param_1)) goto joined_r0x000180005a9d;
      local_60 = (undefined8 *)0x0;
      puStack_58 = (undefined8 *)0x0;
      lVar16 = 0;
      uVar9 = FUN_1800114d0((uint *)&DAT_180040340);
      pcVar5 = DAT_180041bc0;
      if ((int)uVar9 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_180011190(5);
      }
      if (DAT_18004038c == 0x7fffffff) {
        DAT_18004038c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        FUN_180011190(6);
      }
      if (DAT_180041bc0 == DAT_180041bc8) break;
      cVar2 = *DAT_180041bc0;
      ppuVar1 = (undefined8 **)(DAT_180041bc0 + 8);
      pcVar6 = DAT_180041bc0;
      pcVar7 = DAT_180041bc8;
      puVar13 = puStack_58;
      puVar15 = local_60;
      if (&local_60 != ppuVar1) {
        puVar13 = *(undefined8 **)(DAT_180041bc0 + 0x10);
        lVar16 = *(longlong *)(DAT_180041bc0 + 0x18);
        puVar15 = *ppuVar1;
        *ppuVar1 = (undefined8 *)0x0;
        pcVar5[0x10] = '\0';
        pcVar5[0x11] = '\0';
        pcVar5[0x12] = '\0';
        pcVar5[0x13] = '\0';
        pcVar5[0x14] = '\0';
        pcVar5[0x15] = '\0';
        pcVar5[0x16] = '\0';
        pcVar5[0x17] = '\0';
        pcVar5[0x18] = '\0';
        pcVar5[0x19] = '\0';
        pcVar5[0x1a] = '\0';
        pcVar5[0x1b] = '\0';
        pcVar5[0x1c] = '\0';
        pcVar5[0x1d] = '\0';
        pcVar5[0x1e] = '\0';
        pcVar5[0x1f] = '\0';
        pcVar6 = DAT_180041bc0;
        pcVar7 = DAT_180041bc8;
        pcVar5 = DAT_180041bc0;
      }
      while (pcVar8 = DAT_180041bc8, pcVar5 = pcVar5 + 0x20, pcVar5 != DAT_180041bc8) {
        DAT_180041bc8 = pcVar7;
        *pcVar6 = *pcVar5;
        *(undefined4 *)(pcVar6 + 4) = *(undefined4 *)(pcVar5 + 4);
        if (pcVar6 != pcVar5) {
          pvVar3 = *(LPVOID *)(pcVar6 + 8);
          if (pvVar3 != (LPVOID)0x0) {
            if ((ulonglong)(*(longlong *)(pcVar6 + 0x18) - (longlong)pvVar3) < 0x1000) {
              pvVar12 = pvVar3;
            }
            else {
              pvVar12 = *(LPVOID *)((longlong)pvVar3 + -8);
              if (0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar12)))
              goto LAB_180005eb2;
            }
            thunk_FUN_180011b00(pvVar12);
            pcVar6[8] = '\0';
            pcVar6[9] = '\0';
            pcVar6[10] = '\0';
            pcVar6[0xb] = '\0';
            pcVar6[0xc] = '\0';
            pcVar6[0xd] = '\0';
            pcVar6[0xe] = '\0';
            pcVar6[0xf] = '\0';
            pcVar6[0x10] = '\0';
            pcVar6[0x11] = '\0';
            pcVar6[0x12] = '\0';
            pcVar6[0x13] = '\0';
            pcVar6[0x14] = '\0';
            pcVar6[0x15] = '\0';
            pcVar6[0x16] = '\0';
            pcVar6[0x17] = '\0';
            pcVar6[0x18] = '\0';
            pcVar6[0x19] = '\0';
            pcVar6[0x1a] = '\0';
            pcVar6[0x1b] = '\0';
            pcVar6[0x1c] = '\0';
            pcVar6[0x1d] = '\0';
            pcVar6[0x1e] = '\0';
            pcVar6[0x1f] = '\0';
          }
          *(undefined8 *)(pcVar6 + 8) = *(undefined8 *)(pcVar5 + 8);
          *(undefined8 *)(pcVar6 + 0x10) = *(undefined8 *)(pcVar5 + 0x10);
          *(undefined8 *)(pcVar6 + 0x18) = *(undefined8 *)(pcVar5 + 0x18);
          pcVar5[8] = '\0';
          pcVar5[9] = '\0';
          pcVar5[10] = '\0';
          pcVar5[0xb] = '\0';
          pcVar5[0xc] = '\0';
          pcVar5[0xd] = '\0';
          pcVar5[0xe] = '\0';
          pcVar5[0xf] = '\0';
          pcVar5[0x10] = '\0';
          pcVar5[0x11] = '\0';
          pcVar5[0x12] = '\0';
          pcVar5[0x13] = '\0';
          pcVar5[0x14] = '\0';
          pcVar5[0x15] = '\0';
          pcVar5[0x16] = '\0';
          pcVar5[0x17] = '\0';
          pcVar5[0x18] = '\0';
          pcVar5[0x19] = '\0';
          pcVar5[0x1a] = '\0';
          pcVar5[0x1b] = '\0';
          pcVar5[0x1c] = '\0';
          pcVar5[0x1d] = '\0';
          pcVar5[0x1e] = '\0';
          pcVar5[0x1f] = '\0';
        }
        pcVar6 = pcVar6 + 0x20;
        pcVar7 = DAT_180041bc8;
        DAT_180041bc8 = pcVar8;
      }
      pvVar3 = *(LPVOID *)(pcVar7 + -0x18);
      DAT_180041bc8 = pcVar7;
      if (pvVar3 != (LPVOID)0x0) {
        if ((ulonglong)(*(longlong *)(pcVar7 + -8) - (longlong)pvVar3) < 0x1000) {
          pvVar12 = pvVar3;
        }
        else {
          pvVar12 = *(LPVOID *)((longlong)pvVar3 + -8);
          if (0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar12))) goto LAB_180005eb2;
        }
        thunk_FUN_180011b00(pvVar12);
        pcVar7[-0x18] = '\0';
        pcVar7[-0x17] = '\0';
        pcVar7[-0x16] = '\0';
        pcVar7[-0x15] = '\0';
        pcVar7[-0x14] = '\0';
        pcVar7[-0x13] = '\0';
        pcVar7[-0x12] = '\0';
        pcVar7[-0x11] = '\0';
        pcVar7[-0x10] = '\0';
        pcVar7[-0xf] = '\0';
        pcVar7[-0xe] = '\0';
        pcVar7[-0xd] = '\0';
        pcVar7[-0xc] = '\0';
        pcVar7[-0xb] = '\0';
        pcVar7[-10] = '\0';
        pcVar7[-9] = '\0';
        pcVar7[-8] = '\0';
        pcVar7[-7] = '\0';
        pcVar7[-6] = '\0';
        pcVar7[-5] = '\0';
        pcVar7[-4] = '\0';
        pcVar7[-3] = '\0';
        pcVar7[-2] = '\0';
        pcVar7[-1] = '\0';
      }
      DAT_180041bc8 = DAT_180041bc8 + -0x20;
      FUN_180011560(0x180040340);
      if ((DAT_180041824 == '\0') || (DAT_180041b78 != param_1)) {
        if (puVar15 != (undefined8 *)0x0) {
          if ((ulonglong)(lVar16 - (longlong)puVar15) < 0x1000) {
            thunk_FUN_180011b00(puVar15);
          }
          else {
            if (0x1f < (ulonglong)((longlong)puVar15 + (-8 - (longlong)puVar15[-1])))
            goto LAB_180005eb2;
            thunk_FUN_180011b00((LPVOID)puVar15[-1]);
          }
        }
        goto joined_r0x000180005a9d;
      }
      if (cVar2 == -2) {
        uVar10 = FUN_180005320(8,(undefined8 *)0x0,0);
        if ((char)uVar10 == '\0') {
          if (DAT_180041b00 != (HANDLE)0x0) {
            SetEvent(DAT_180041b00);
          }
        }
        else if (DAT_180041b00 != (HANDLE)0x0) {
          WaitForSingleObject(DAT_180041b00,4000);
        }
        if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
          log_write_formatted(DAT_18003ffa8,0x1800382d0,uVar10 & 0xff,param_4);
        }
      }
      else if (puVar15 != puVar13) {
        iVar14 = 0;
        do {
          if ((DAT_180041824 == '\0') || (DAT_180041b78 != param_1)) break;
          uVar10 = FUN_180005320(3,puVar15,(int)puVar13 - (int)puVar15);
          if ((char)uVar10 != '\0') {
            UVar11 = GetTickCount64();
            DAT_1800418a0 = UVar11 + 1000;
            LOCK();
            UNLOCK();
            goto LAB_180005de1;
          }
          Sleep(0x28);
          iVar14 = iVar14 + 1;
        } while (iVar14 < 3);
        local_res8 = local_res8 + 1;
        if ((local_res8 < 0xb) && (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff)) {
          log_write_formatted(DAT_18003ffa8,0x180038300,(longlong)puVar13 - (longlong)puVar15,param_4);
        }
      }
LAB_180005de1:
      if (puVar15 != (undefined8 *)0x0) {
        if ((ulonglong)(lVar16 - (longlong)puVar15) < 0x1000) {
          puVar13 = puVar15;
        }
        else {
          puVar13 = (undefined8 *)puVar15[-1];
          if (0x1f < (ulonglong)((longlong)puVar15 + (-8 - (longlong)puVar13))) {
LAB_180005eb2:
            pcVar4 = (code *)swi(0x29);
            (*pcVar4)(5);
            pcVar4 = (code *)swi(3);
            uVar9 = (*pcVar4)();
            return uVar9;
          }
        }
        thunk_FUN_180011b00(puVar13);
      }
    }
    FUN_180011560(0x180040340);
  } while( true );
}

// ============================================================================
// RVA 0x5ec0 | 242 bytes | session_keepalive_tick (Ghidra: FUN_180005ec0)
// ============================================================================
undefined8 session_keepalive_tick(longlong param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  if (DAT_180041824 == '\0') {
    return 0;
  }
  do {
    if (DAT_180041b78 != param_1) {
      return 0;
    }
    iVar1 = 0;
    do {
      if ((DAT_180041824 == '\0') || (DAT_180041b78 != param_1)) break;
      Sleep(0x32);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x1e);
    if (DAT_180041824 == '\0') {
      return 0;
    }
    if (DAT_180041b78 != param_1) {
      return 0;
    }
    uVar3 = uVar2 + 1;
    if (((uVar2 == 0) || (uVar3 == ((int)uVar3 / 0x14) * 0x14)) &&
       (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff)) {
      log_write_formatted(DAT_18003ffa8,0x180038328,(ulonglong)uVar3,param_1);
    }
    uVar2 = uVar3;
    if (DAT_180041824 == '\0') {
      return 0;
    }
  } while( true );
}

