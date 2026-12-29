// module_helper_functions — part 3 of 10
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x4d60 | 1457 bytes | FUN_180004d60 (Ghidra: FUN_180004d60)
// ============================================================================
undefined8 FUN_180004d60(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  char cVar4;
  ulonglong uVar5;
  DWORD DVar6;
  undefined8 uVar7;
  LPCWSTR ***ppppWVar8;
  LPCWSTR **pppWVar9;
  HANDLE pvVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined1 *puVar13;
  int iVar14;
  LPCWSTR ***ppppWVar15;
  ushort *puVar16;
  ulonglong uVar17;
  char *pcVar18;
  undefined4 local_res8;
  undefined1 local_resc;
  undefined1 auStackY_158 [8];
  undefined1 auStackY_150 [24];
  undefined4 uVar19;
  undefined4 in_stack_fffffffffffffecc;
  LPCWSTR ***local_118;
  undefined8 uStack_110;
  ulonglong local_108;
  ulonglong uStack_100;
  LPCWSTR ***local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  ushort local_d8 [20];
  ushort local_b0 [56];
  
  uVar7 = FUN_1800114d0((uint *)&DAT_18003ffb0);
  puVar13 = auStackY_158;
  if ((int)uVar7 != 0) {
LAB_1800052fe:
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar13 + -8) = &UNK_180005308;
    FUN_180011190(5);
  }
  if (DAT_18003fffc == 0x7fffffff) {
    DAT_18003fffc = 0x7ffffffe;
LAB_1800052ec:
                    /* WARNING: Subroutine does not return */
    FUN_180011190(6);
  }
  if (DAT_18003fc10 == (HANDLE)0xffffffffffffffff) {
    if (DAT_180041798 == (HANDLE)0x0) {
      DAT_180041798 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
    }
    if (DAT_1800418d0 == '\0') {
      uVar17 = 0;
      local_b0[0] = 0;
      local_b0[1] = 0;
      local_b0[2] = 0;
      local_b0[3] = 0;
      local_b0[4] = 0;
      local_b0[5] = 0;
      local_b0[6] = 0;
      local_b0[7] = 0;
      local_b0[8] = 0;
      local_b0[9] = 0;
      local_b0[10] = 0;
      local_b0[0xb] = 0;
      local_b0[0xc] = 0;
      local_b0[0xd] = 0;
      local_b0[0xe] = 0;
      local_b0[0xf] = 0;
      local_b0[0x10] = 0;
      local_b0[0x11] = 0;
      local_b0[0x12] = 0;
      local_b0[0x13] = 0;
      local_b0[0x14] = 0;
      local_b0[0x15] = 0;
      local_b0[0x16] = 0;
      local_b0[0x17] = 0;
      local_b0[0x18] = 0;
      local_b0[0x19] = 0;
      local_b0[0x1a] = 0;
      local_b0[0x1b] = 0;
      local_b0[0x1c] = 0;
      local_b0[0x1d] = 0;
      local_b0[0x1e] = 0;
      local_b0[0x1f] = 0;
      local_b0[0x20] = 0;
      local_b0[0x21] = 0;
      local_b0[0x22] = 0;
      local_b0[0x23] = 0;
      local_b0[0x24] = 0;
      local_b0[0x25] = 0;
      local_b0[0x26] = 0;
      local_b0[0x27] = 0;
      local_b0[0x28] = 0;
      local_b0[0x29] = 0;
      local_b0[0x2a] = 0;
      local_b0[0x2b] = 0;
      local_b0[0x2c] = 0;
      local_b0[0x2d] = 0;
      local_b0[0x2e] = 0;
      local_b0[0x2f] = 0;
      do {
        local_b0[uVar17] =
             ((ushort)(0x420e7908 >> (((byte)uVar17 & 3) << 3)) ^ (short)uVar17 * 0x6b - 0x5bU) &
             0xff ^ (&DAT_180039da0)[uVar17];
        uVar17 = uVar17 + 1;
      } while (uVar17 < 0x30);
      FUN_18000e850(&local_f8,(undefined1 (*) [32])local_b0);
      puVar16 = local_b0;
      for (lVar11 = 0x60; lVar11 != 0; lVar11 = lVar11 + -1) {
        *(undefined1 *)puVar16 = 0;
        puVar16 = (ushort *)((longlong)puVar16 + 1);
      }
    }
    else {
      pcVar18 = &DAT_1800418d0;
      local_d8[0x10] = 0;
      local_d8[0x11] = 0;
      local_d8[0x12] = 0;
      local_d8[0x13] = 0;
      uVar17 = 0;
      local_d8[0] = 0;
      local_d8[1] = 0;
      local_d8[2] = 0;
      local_d8[3] = 0;
      local_d8[4] = 0;
      local_d8[5] = 0;
      local_d8[6] = 0;
      local_d8[7] = 0;
      local_d8[8] = 0;
      local_d8[9] = 0;
      local_d8[10] = 0;
      local_d8[0xb] = 0;
      local_d8[0xc] = 0;
      local_d8[0xd] = 0;
      local_d8[0xe] = 0;
      local_d8[0xf] = 0;
      do {
        local_d8[uVar17] =
             ((ushort)(0x526f5824 >> (((byte)uVar17 & 3) << 3)) ^ (short)uVar17 * 0x6b - 0x5bU) &
             0xff ^ (&DAT_180039b70)[uVar17];
        uVar17 = uVar17 + 1;
      } while (uVar17 < 0x14);
      FUN_18000e850(&local_118,(undefined1 (*) [32])local_d8);
      puVar16 = local_d8;
      for (lVar11 = 0x28; lVar11 != 0; lVar11 = lVar11 + -1) {
        *(undefined1 *)puVar16 = 0;
        puVar16 = (ushort *)((longlong)puVar16 + 1);
      }
      if (DAT_1800418d0 != '\0') {
        uVar17 = uStack_100;
        do {
          uVar5 = local_108;
          ppppWVar8 = local_118;
          local_res8 = CONCAT22(local_res8._2_2_,(short)*pcVar18);
          if (local_108 < uVar17) {
            ppppWVar8 = (LPCWSTR ***)&local_118;
            if (7 < uVar17) {
              ppppWVar8 = local_118;
            }
            lVar11 = local_108 * 2;
            local_108 = local_108 + 1;
            *(short *)((longlong)ppppWVar8 + lVar11) = (short)*pcVar18;
            *(undefined2 *)((longlong)ppppWVar8 + (uVar5 + 1) * 2) = 0;
            uVar12 = uStack_100;
          }
          else {
            if (local_108 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
              FUN_1800012f0();
            }
            uVar12 = local_108 + 1 | 7;
            if ((0x7ffffffffffffffe < uVar12) || (0x7ffffffffffffffe - (uVar17 >> 1) < uVar17)) {
LAB_180005309:
                    /* WARNING: Subroutine does not return */
              FUN_180001250();
            }
            uVar1 = uVar17 + (uVar17 >> 1);
            if (uVar12 < uVar1) {
              uVar12 = uVar1;
            }
            if (0x7fffffffffffffff < uVar12 + 1) goto LAB_180005309;
            uVar1 = uVar12 * 2 + 2;
            if (uVar1 == 0) {
              ppppWVar15 = (LPCWSTR ***)0x0;
            }
            else if (uVar1 < 0x1000) {
              ppppWVar15 = (LPCWSTR ***)FUN_180011700(uVar1);
            }
            else {
              uVar2 = uVar12 * 2 + 0x29;
              if (uVar2 <= uVar1) goto LAB_180005309;
              pppWVar9 = (LPCWSTR **)FUN_180011700(uVar2);
              if (pppWVar9 == (LPCWSTR **)0x0) goto LAB_1800052f7;
              ppppWVar15 = (LPCWSTR ***)((longlong)pppWVar9 + 0x27U & 0xffffffffffffffe0);
              ppppWVar15[-1] = pppWVar9;
            }
            local_108 = uVar5 + 1;
            uStack_100 = uVar12;
            if (uVar17 < 8) {
              FUN_18002a220(ppppWVar15,&local_118,uVar5 * 2);
              *(undefined2 *)((longlong)ppppWVar15 + uVar5 * 2) = (undefined2)local_res8;
              *(undefined2 *)((longlong)ppppWVar15 + (uVar5 + 1) * 2) = 0;
            }
            else {
              FUN_18002a220(ppppWVar15,ppppWVar8,uVar5 * 2);
              *(undefined2 *)((longlong)ppppWVar15 + uVar5 * 2) = (undefined2)local_res8;
              *(undefined2 *)((longlong)ppppWVar15 + (uVar5 + 1) * 2) = 0;
              if (uVar17 * 2 + 2 < 0x1000) {
                thunk_FUN_180011b00(ppppWVar8);
              }
              else {
                if (0x1f < (ulonglong)((longlong)ppppWVar8 + (-8 - (longlong)ppppWVar8[-1])))
                goto LAB_1800052f7;
                thunk_FUN_180011b00(ppppWVar8[-1]);
              }
            }
            local_118 = ppppWVar15;
          }
          pcVar18 = pcVar18 + 1;
          uVar17 = uVar12;
        } while (*pcVar18 != '\0');
      }
      FUN_18000e680(&local_118,0x7d);
      local_f8 = local_118;
      uStack_f0 = uStack_110;
      local_e8 = local_108;
      uStack_e0 = uStack_100;
    }
    iVar14 = 0;
    ppppWVar8 = (LPCWSTR ***)&local_f8;
    if (7 < uStack_e0) {
      ppppWVar8 = local_f8;
    }
    do {
      puVar13 = auStackY_158;
      DVar6 = 0x40000000;
      uVar19 = 3;
      pvVar10 = CreateFileW((LPCWSTR)ppppWVar8,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x40000000,
                            (HANDLE)0x0);
      if (pvVar10 != (HANDLE)0xffffffffffffffff) {
        local_res8 = DAT_18003826c;
        local_resc = DAT_180038270;
        uVar7 = FUN_1800114d0((uint *)&DAT_1800401f0);
        if ((int)uVar7 != 0) goto LAB_1800052fe;
        if (DAT_18004023c == 0x7fffffff) {
          DAT_18004023c = 0x7ffffffe;
          goto LAB_1800052ec;
        }
        uVar7 = FUN_1800014f0(pvVar10,1,(undefined8 *)&local_res8,4,
                              CONCAT44(in_stack_fffffffffffffecc,uVar19),DVar6);
        if ((char)uVar7 == '\0') {
          CloseHandle(pvVar10);
          FUN_180011560(0x1800401f0);
          uVar7 = 0;
        }
        else {
          DAT_18003fc10 = pvVar10;
          FUN_180011560(0x1800401f0);
          cVar4 = DAT_180041794;
          LOCK();
          DAT_180041794 = '\x01';
          UNLOCK();
          if (cVar4 == '\0') {
            pvVar10 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_180004840,pvVar10,0,(LPDWORD)0x0
                                  );
            if (pvVar10 == (HANDLE)0x0) {
              LOCK();
              DAT_180041794 = '\0';
              UNLOCK();
            }
            else {
              CloseHandle(pvVar10);
            }
          }
          if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
            log_write_plain(DAT_18003ffa8,0x180038278);
          }
          uVar7 = 1;
        }
        goto LAB_180005264;
      }
      DVar6 = GetLastError();
      if (DVar6 == 0xe7) {
        WaitNamedPipeW((LPCWSTR)ppppWVar8,0x96);
      }
      Sleep(0x28);
      iVar14 = iVar14 + 1;
    } while (iVar14 < 0x32);
    uVar7 = 0;
LAB_180005264:
    if (7 < uStack_e0) {
      if (uStack_e0 * 2 + 2 < 0x1000) {
        ppppWVar8 = local_f8;
      }
      else {
        ppppWVar8 = (LPCWSTR ***)local_f8[-1];
        if (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)ppppWVar8))) {
LAB_1800052f7:
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(5);
          puVar13 = auStackY_150;
          goto LAB_1800052fe;
        }
      }
      thunk_FUN_180011b00(ppppWVar8);
    }
    local_e8 = 0;
    uStack_e0 = 7;
    local_f8 = (LPCWSTR ***)((ulonglong)local_f8 & 0xffffffffffff0000);
  }
  else {
    uVar7 = 1;
  }
  FUN_180011560(0x18003ffb0);
  return uVar7;
}

// ============================================================================
// RVA 0x5320 | 796 bytes | FUN_180005320 (Ghidra: FUN_180005320)
// ============================================================================
ulonglong FUN_180005320(undefined4 param_1,undefined8 *param_2,uint param_3)

{
  code *pcVar1;
  uint uVar2;
  bool bVar3;
  HANDLE hFile;
  HANDLE pvVar4;
  BOOL BVar5;
  DWORD DVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined1 (*pauVar10) [32];
  undefined1 (*pauVar11) [32];
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  bool bVar15;
  byte local_res20;
  DWORD local_88;
  int local_84;
  HANDLE local_80;
  HANDLE local_78;
  _OVERLAPPED local_70;
  
  local_84 = 0;
  local_res20 = 0;
  do {
    iVar13 = local_84;
    uVar7 = FUN_180004d60();
    if ((char)uVar7 == '\0') break;
    uVar7 = FUN_1800114d0((uint *)&DAT_1800401f0);
    pvVar4 = DAT_180041798;
    hFile = DAT_18003fc10;
    if ((int)uVar7 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180011190(5);
    }
    if (DAT_18004023c == 0x7fffffff) {
      DAT_18004023c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_180011190(6);
    }
    if (DAT_18003fc10 != (HANDLE)0xffffffffffffffff) {
      uVar14 = (ulonglong)param_3;
      uVar9 = uVar14 + 0xc;
      if (uVar9 < 0x1000) {
        pauVar11 = (undefined1 (*) [32])FUN_180011700(uVar9);
      }
      else {
        if (uVar14 + 0x33 <= uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_180001250();
        }
        lVar8 = FUN_180011700(uVar14 + 0x33);
        if (lVar8 == 0) goto LAB_180005637;
        pauVar11 = (undefined1 (*) [32])(lVar8 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)(pauVar11[-1] + 0x18) = lVar8;
      }
      FUN_18002a8d0(pauVar11,0,uVar9);
      *(undefined4 *)(*pauVar11 + 4) = param_1;
      *(undefined4 *)*pauVar11 = 0xa5c31b9e;
      *(uint *)(*pauVar11 + 8) = param_3;
      if ((param_3 != 0) && (param_2 != (undefined8 *)0x0)) {
        FUN_18002a220((undefined8 *)(*pauVar11 + 0xc),param_2,uVar14);
      }
      if (hFile == (HANDLE)0xffffffffffffffff) {
        bVar3 = false;
      }
      else {
        uVar2 = (uint)uVar9;
        if (uVar2 == 0) {
          bVar3 = true;
        }
        else {
          local_70.Internal = 0;
          local_70.InternalHigh = 0;
          local_70.u.Pointer = (PVOID)0x0;
          local_70.hEvent = (HANDLE)0x0;
          local_70.hEvent = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
          if (local_70.hEvent == (HANDLE)0x0) {
            bVar3 = false;
          }
          else {
            uVar14 = 0;
            bVar3 = true;
            if (uVar2 != 0) {
              do {
                local_88 = 0;
                ResetEvent(local_70.hEvent);
                BVar5 = WriteFile(hFile,*pauVar11 + uVar14,uVar2 - (int)uVar14,&local_88,&local_70);
                if (BVar5 == 0) {
                  DVar6 = GetLastError();
                  if (DVar6 == 0x3e5) {
                    if (pvVar4 == (HANDLE)0x0) {
                      DVar6 = WaitForSingleObject(local_70.hEvent,5000);
                      bVar15 = DVar6 == 0;
                    }
                    else {
                      local_78 = local_70.hEvent;
                      local_80 = pvVar4;
                      DVar6 = WaitForMultipleObjects(2,&local_80,0,5000);
                      bVar15 = DVar6 == 1;
                    }
                    if (bVar15) {
                      BVar5 = GetOverlappedResult(hFile,&local_70,&local_88,0);
                      if (BVar5 != 0) goto LAB_18000552a;
                    }
                    else {
                      CancelIoEx(hFile,&local_70);
                    }
                  }
LAB_180005544:
                  bVar3 = false;
                  break;
                }
LAB_18000552a:
                if (local_88 == 0) goto LAB_180005544;
                uVar12 = (int)uVar14 + local_88;
                uVar14 = (ulonglong)uVar12;
              } while (uVar12 < uVar2);
            }
            iVar13 = local_84;
            if (local_70.hEvent != (HANDLE)0x0) {
              CloseHandle(local_70.hEvent);
              iVar13 = local_84;
            }
          }
        }
      }
      if (uVar9 < 0x1000) {
        pauVar10 = pauVar11;
      }
      else {
        pauVar10 = *(undefined1 (**) [32])(pauVar11[-1] + 0x18);
        if (0x1f < (ulonglong)((longlong)pauVar11 + (-8 - (longlong)pauVar10))) {
LAB_180005637:
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          pcVar1 = (code *)swi(3);
          uVar9 = (*pcVar1)();
          return uVar9;
        }
      }
      thunk_FUN_180011b00(pauVar10);
      if (bVar3) {
        local_res20 = 1;
        FUN_180011560(0x1800401f0);
        break;
      }
      CloseHandle(DAT_18003fc10);
      DAT_18003fc10 = (HANDLE)0xffffffffffffffff;
    }
    FUN_180011560(0x1800401f0);
    local_84 = iVar13 + 1;
  } while (local_84 < 2);
  return (ulonglong)local_res20;
}

// ============================================================================
// RVA 0x6330 | 950 bytes | FUN_180006330 (Ghidra: FUN_180006330)
// ============================================================================
void FUN_180006330(char param_1)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 ****ppppuVar6;
  undefined1 *puVar7;
  HANDLE pvVar8;
  undefined8 *puVar9;
  undefined1 uVar10;
  char cVar11;
  LPVOID pvVar12;
  undefined8 local_b0;
  undefined8 ****local_a8;
  undefined8 uStack_a0;
  longlong local_98;
  ulonglong local_90;
  undefined1 local_88;
  undefined8 local_87;
  undefined4 local_7f;
  undefined2 local_7b;
  undefined1 local_79;
  undefined8 local_78;
  undefined8 local_70;
  int local_68;
  undefined1 local_60;
  undefined8 local_5f;
  undefined4 local_57;
  undefined2 local_53;
  undefined1 local_51;
  undefined8 local_50;
  undefined8 local_48;
  char local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  LPVOID local_38;
  undefined8 uStack_30;
  longlong local_28;
  ulonglong local_20;
  HANDLE local_18;
  DWORD local_10;
  uint local_c;
  
  local_98 = 0;
  local_90 = 0xf;
  uStack_a0 = 0;
  local_a8 = (undefined8 ****)0x0;
  uStack_30 = 0;
  local_38 = (LPVOID)0x0;
  local_28 = 0;
  local_20 = 0xf;
  uVar5 = FUN_1800114d0((uint *)&DAT_180040050);
  if ((int)uVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_180011190(5);
  }
  if (DAT_18004009c == 0x7fffffff) {
    DAT_18004009c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_180011190(6);
  }
  if (DAT_1800403a0 == 0) {
    cVar11 = '\0';
    if ((param_1 != '\0') && (DAT_180040120 != 0)) {
      puVar9 = &DAT_180040110;
      if (0xf < DAT_180040128) {
        puVar9 = DAT_180040110;
      }
      FUN_18000eb20((longlong *)&local_a8,puVar9,DAT_180040120);
    }
  }
  else {
    puVar9 = &DAT_180040390;
    if (0xf < DAT_1800403a8) {
      puVar9 = DAT_180040390;
    }
    FUN_18000eb20((longlong *)&local_a8,puVar9,DAT_1800403a0);
    cVar11 = '\x01';
  }
  iVar4 = DAT_18003fc1c;
  puVar9 = &DAT_180040290;
  if (0xf < DAT_1800402a8) {
    puVar9 = DAT_180040290;
  }
  FUN_18000eb20((longlong *)&local_38,puVar9,DAT_1800402a0);
  FUN_180011560(0x180040050);
  cVar2 = DAT_180041792;
  uVar10 = 0;
  if (cVar11 == '\0') {
LAB_180006490:
    if (local_98 == 0) goto LAB_180006497;
LAB_1800064a2:
    LOCK();
    DAT_180041825 = 1;
    UNLOCK();
    FUN_18000eca0((undefined8 *)&local_88,&local_a8);
    local_68 = iVar4;
    FUN_18000eca0((undefined8 *)&local_60,&local_38);
    local_3f = 0;
    local_40 = cVar11;
    local_3e = uVar10;
    puVar7 = (undefined1 *)FUN_180011700(0x50);
    uVar3 = local_88;
    local_88 = 0;
    *puVar7 = uVar3;
    *(undefined8 *)(puVar7 + 1) = local_87;
    *(undefined4 *)(puVar7 + 9) = local_7f;
    *(undefined2 *)(puVar7 + 0xd) = local_7b;
    puVar7[0xf] = local_79;
    *(undefined8 *)(puVar7 + 0x10) = local_78;
    *(undefined8 *)(puVar7 + 0x18) = local_70;
    *(int *)(puVar7 + 0x20) = local_68;
    puVar7[0x28] = local_60;
    *(undefined8 *)(puVar7 + 0x29) = local_5f;
    *(undefined4 *)(puVar7 + 0x31) = local_57;
    *(undefined2 *)(puVar7 + 0x35) = local_53;
    puVar7[0x37] = local_51;
    *(undefined8 *)(puVar7 + 0x38) = local_50;
    *(undefined8 *)(puVar7 + 0x40) = local_48;
    local_78 = 0;
    local_70 = 0xf;
    local_50 = 0;
    local_48 = 0xf;
    local_60 = 0;
    puVar7[0x48] = cVar11;
    puVar7[0x49] = 0;
    puVar7[0x4a] = uVar10;
    pvVar8 = FUN_18001d26c((LPSECURITY_ATTRIBUTES)0x0,0,(LPCWSTR)build_play_ticket_json_and_pipe,puVar7,0,
                           (DWORD *)&local_b0);
    if (pvVar8 == (HANDLE)0x0) {
      local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
                    /* WARNING: Subroutine does not return */
      FUN_180011190(6);
    }
    if ((DWORD)local_b0 == 0) {
LAB_1800066a7:
                    /* WARNING: Subroutine does not return */
      FUN_180011190(1);
    }
    local_10 = (DWORD)local_b0;
    local_c = local_b0._4_4_;
    local_18 = pvVar8;
    iVar4 = FUN_180011680(&local_18);
    if (iVar4 != 0) goto LAB_1800066a7;
    local_b0 = 0;
    FUN_18000fd60((longlong *)&local_60);
    FUN_18000fd60((longlong *)&local_88);
  }
  else {
    if (local_98 != 0) {
      LOCK();
      DAT_180041792 = '\x01';
      UNLOCK();
      if (cVar2 == '\0') {
        uVar10 = 1;
        if (iVar4 == 0xe) {
          iVar4 = 0x12;
        }
      }
      else {
        local_98 = 0;
        ppppuVar6 = &local_a8;
        if (0xf < local_90) {
          ppppuVar6 = local_a8;
        }
        *(undefined1 *)ppppuVar6 = 0;
      }
      goto LAB_180006490;
    }
LAB_180006497:
    if (local_28 != 0) goto LAB_1800064a2;
  }
  if (0xf < local_20) {
    if (local_20 + 1 < 0x1000) {
      pvVar12 = local_38;
    }
    else {
      pvVar12 = *(LPVOID *)((longlong)local_38 + -8);
      if (0x1f < (ulonglong)((longlong)local_38 + (-8 - (longlong)pvVar12))) goto LAB_1800066e2;
    }
    thunk_FUN_180011b00(pvVar12);
  }
  if (0xf < local_90) {
    if (local_90 + 1 < 0x1000) {
      ppppuVar6 = local_a8;
    }
    else {
      ppppuVar6 = (undefined8 ****)local_a8[-1];
      if ((undefined1 *)0x1f < (undefined1 *)((longlong)local_a8 + (-8 - (longlong)ppppuVar6))) {
LAB_1800066e2:
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    thunk_FUN_180011b00(ppppuVar6);
  }
  return;
}

// ============================================================================
// RVA 0x7b40 | 3 bytes | _guard_check_icall (Ghidra: _guard_check_icall)
// ============================================================================
void _guard_check_icall(void)

{
  return;
}

// ============================================================================
// RVA 0x7ec0 | 126 bytes | FUN_180007ec0 (Ghidra: FUN_180007ec0)
// ============================================================================
undefined8 FUN_180007ec0(undefined8 param_1,LPCVOID param_2,undefined4 *param_3)

{
  SIZE_T SVar1;
  _MEMORY_BASIC_INFORMATION local_38;
  
  if ((param_3 != (undefined4 *)0x0) && (param_2 != (LPCVOID)0x0)) {
    local_38.BaseAddress = (PVOID)0x0;
    local_38.AllocationBase = (PVOID)0x0;
    local_38.AllocationProtect = 0;
    local_38._20_4_ = 0;
    local_38.RegionSize = 0;
    local_38.State = 0;
    local_38.Protect = 0;
    local_38.Type = 0;
    local_38._44_4_ = 0;
    SVar1 = VirtualQuery(param_2,&local_38,0x30);
    if ((SVar1 != 0) &&
       (((local_38.State == 0x1000 && ((local_38._32_8_ & 0x10100000000) == 0)) &&
        ((longlong)param_2 + 8U <= local_38.RegionSize + (longlong)local_38.BaseAddress)))) {
      *param_3 = *(undefined4 *)((longlong)param_2 + 4);
    }
  }
  return 0;
}

// ============================================================================
// RVA 0x7f40 | 213 bytes | FUN_180007f40 (Ghidra: FUN_180007f40)
// ============================================================================
undefined8 FUN_180007f40(undefined8 param_1,LPCVOID param_2,undefined8 *param_3,uint *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  SIZE_T SVar3;
  ulonglong uVar4;
  _MEMORY_BASIC_INFORMATION local_38;
  
  if (param_2 != (LPCVOID)0x0) {
    local_38.BaseAddress = (PVOID)0x0;
    local_38.AllocationBase = (PVOID)0x0;
    local_38.AllocationProtect = 0;
    local_38._20_4_ = 0;
    local_38.RegionSize = 0;
    local_38.State = 0;
    local_38.Protect = 0;
    local_38.Type = 0;
    local_38._44_4_ = 0;
    SVar3 = VirtualQuery(param_2,&local_38,0x30);
    if ((((((SVar3 != 0) && (local_38.State == 0x1000)) && ((local_38._32_8_ & 0x10100000000) == 0))
         && (((longlong)param_2 + 0x14U <= local_38.RegionSize + (longlong)local_38.BaseAddress &&
             (param_3 != (undefined8 *)0x0)))) &&
        ((puVar2 = *(undefined8 **)((longlong)param_2 + 8), puVar2 != (undefined8 *)0x0 &&
         ((uVar1 = *(uint *)((longlong)param_2 + 4), uVar1 <= *(uint *)((longlong)param_2 + 0x10) &&
          (uVar4 = FUN_1800018e0(puVar2,(ulonglong)uVar1), (char)uVar4 != '\0')))))) &&
       (FUN_18002a220(param_3,puVar2,(ulonglong)uVar1), param_4 != (uint *)0x0)) {
      *param_4 = uVar1;
    }
  }
  return 0;
}

// ============================================================================
// RVA 0x8020 | 213 bytes | FUN_180008020 (Ghidra: FUN_180008020)
// ============================================================================
undefined8 FUN_180008020(undefined8 param_1,LPCVOID param_2,undefined8 *param_3,uint *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  SIZE_T SVar3;
  ulonglong uVar4;
  _MEMORY_BASIC_INFORMATION local_38;
  
  if (param_2 != (LPCVOID)0x0) {
    local_38.BaseAddress = (PVOID)0x0;
    local_38.AllocationBase = (PVOID)0x0;
    local_38.AllocationProtect = 0;
    local_38._20_4_ = 0;
    local_38.RegionSize = 0;
    local_38.State = 0;
    local_38.Protect = 0;
    local_38.Type = 0;
    local_38._44_4_ = 0;
    SVar3 = VirtualQuery(param_2,&local_38,0x30);
    if ((((((SVar3 != 0) && (local_38.State == 0x1000)) && ((local_38._32_8_ & 0x10100000000) == 0))
         && (((longlong)param_2 + 0x24U <= local_38.RegionSize + (longlong)local_38.BaseAddress &&
             (param_3 != (undefined8 *)0x0)))) &&
        ((puVar2 = *(undefined8 **)((longlong)param_2 + 0x18), puVar2 != (undefined8 *)0x0 &&
         ((uVar1 = *(uint *)((longlong)param_2 + 0x10), uVar1 <= *(uint *)((longlong)param_2 + 0x20)
          && (uVar4 = FUN_1800018e0(puVar2,(ulonglong)uVar1), (char)uVar4 != '\0')))))) &&
       (FUN_18002a220(param_3,puVar2,(ulonglong)uVar1), param_4 != (uint *)0x0)) {
      *param_4 = uVar1;
    }
  }
  return 0;
}

// ============================================================================
// RVA 0x8100 | 996 bytes | FUN_180008100 (Ghidra: FUN_180008100)
// ============================================================================
undefined8 FUN_180008100(char *param_1,undefined8 param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  BOOL BVar3;
  char *lpAddress;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined2 *puVar7;
  undefined8 *puVar8;
  undefined4 extraout_var;
  HANDLE hProcess;
  longlong *plVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  longlong *plVar14;
  DWORD local_res8 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [24];
  _MEMORY_BASIC_INFORMATION local_68;
  
  lpAddress = FUN_180004070(param_1);
  uVar4 = 0;
  if (lpAddress == (char *)0x0) {
LAB_1800084a8:
    return uVar4 & 0xffffffffffffff00;
  }
  local_68.BaseAddress = (PVOID)0x0;
  local_68.AllocationBase = (PVOID)0x0;
  local_68.AllocationProtect = 0;
  local_68._20_4_ = 0;
  local_68.RegionSize = 0;
  local_68.State = 0;
  local_68.Protect = 0;
  local_68.Type = 0;
  local_68._44_4_ = 0;
  uVar4 = VirtualQuery(lpAddress,&local_68,0x30);
  if (((uVar4 == 0) || (local_68.State != 0x1000)) || ((local_68._32_8_ & 0xf000000000) == 0))
  goto LAB_1800084a8;
  uVar5 = FUN_1800114d0((uint *)&DAT_1800400b0);
  if ((int)uVar5 != 0) {
LAB_1800084b7:
                    /* WARNING: Subroutine does not return */
    FUN_180011190(5);
  }
  plVar10 = DAT_180041e60;
  if (DAT_1800400fc == 0x7fffffff) {
LAB_1800084c2:
    DAT_1800400fc = DAT_1800400fc + -1;
                    /* WARNING: Subroutine does not return */
    FUN_180011190(6);
  }
  for (; plVar10 != DAT_180041e68; plVar10 = plVar10 + 1) {
    if ((char *)*plVar10 == lpAddress) goto LAB_18000848d;
  }
  FUN_180011560(0x1800400b0);
  uVar6 = FUN_180003910((longlong)lpAddress);
  uVar4 = uVar6;
  if (uVar6 < 5) goto LAB_1800084a8;
  puVar7 = FUN_180003d00((longlong)lpAddress,0xe);
  uVar4 = 0;
  if (puVar7 == (undefined2 *)0x0) goto LAB_1800084a8;
  *puVar7 = 0x25ff;
  *(undefined4 *)(puVar7 + 1) = 0;
  *(undefined8 *)(puVar7 + 3) = param_2;
  uVar4 = ((longlong)puVar7 - (longlong)lpAddress) + 0x7ffffffb;
  if (0xffffffff < uVar4) goto LAB_1800084a8;
  if (param_3 != (undefined8 *)0x0) {
    puVar8 = FUN_180003d00((longlong)lpAddress,uVar6 + 0xe);
    uVar4 = 0;
    if (puVar8 == (undefined8 *)0x0) goto LAB_1800084a8;
    FUN_18002a220(puVar8,(undefined8 *)lpAddress,uVar6);
    *(undefined2 *)((longlong)puVar8 + uVar6) = 0x25ff;
    *(char **)((longlong)puVar8 + uVar6 + 6) = lpAddress + uVar6;
    *(undefined4 *)((longlong)puVar8 + uVar6 + 2) = 0;
    *param_3 = puVar8;
  }
  local_res8[0] = 0;
  BVar3 = VirtualProtect(lpAddress,uVar6,0x40,local_res8);
  uVar4 = CONCAT44(extraout_var,BVar3);
  if (BVar3 == 0) goto LAB_1800084a8;
  *lpAddress = -0x17;
  *(int *)(lpAddress + 1) = (int)((longlong)puVar7 - (longlong)lpAddress) + -5;
  if (5 < uVar6) {
    FUN_18002a8d0((undefined1 (*) [32])(lpAddress + 5),0x90,uVar6 - 5);
  }
  VirtualProtect(lpAddress,uVar6,local_res8[0],local_res8);
  hProcess = GetCurrentProcess();
  FlushInstructionCache(hProcess,lpAddress,uVar6);
  uVar5 = FUN_1800114d0((uint *)&DAT_1800400b0);
  plVar10 = DAT_180041e68;
  if ((int)uVar5 != 0) goto LAB_1800084b7;
  if (DAT_1800400fc == 0x7fffffff) goto LAB_1800084c2;
  if (DAT_180041e68 != DAT_180041e70) {
    *DAT_180041e68 = (longlong)lpAddress;
    DAT_180041e68 = DAT_180041e68 + 1;
    uVar5 = FUN_180011560(0x1800400b0);
    return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  uVar4 = (longlong)DAT_180041e68 - (longlong)DAT_180041e60;
  lVar11 = (longlong)uVar4 >> 3;
  if (lVar11 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1800108e0();
  }
  uVar6 = (longlong)DAT_180041e70 - (longlong)DAT_180041e60 >> 3;
  puVar12 = auStack_88;
  if (0x1fffffffffffffff - (uVar6 >> 1) < uVar6) goto LAB_1800084e2;
  uVar1 = lVar11 + 1;
  uVar6 = (uVar6 >> 1) + uVar6;
  uVar13 = uVar1;
  if (uVar1 <= uVar6) {
    uVar13 = uVar6;
  }
  puVar12 = auStack_88;
  if (0x1fffffffffffffff < uVar13) goto LAB_1800084e2;
  uVar6 = uVar13 * 8;
  if (uVar6 != 0) {
    if (uVar6 < 0x1000) {
      plVar14 = (longlong *)FUN_180011700(uVar6);
      goto LAB_1800083e7;
    }
    puVar12 = auStack_88;
    if (uVar6 + 0x27 <= uVar6) goto LAB_1800084e2;
    lVar11 = FUN_180011700(uVar6 + 0x27);
    if (lVar11 != 0) {
      plVar14 = (longlong *)(lVar11 + 0x27U & 0xffffffffffffffe0);
      plVar14[-1] = lVar11;
      goto LAB_1800083e7;
    }
LAB_1800084db:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
    puVar12 = auStack_80;
LAB_1800084e2:
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar12 + -8) = &UNK_1800084e7;
    FUN_180001250();
  }
  plVar14 = (longlong *)0x0;
LAB_1800083e7:
  uVar4 = uVar4 & 0xfffffffffffffff8;
  *(char **)(uVar4 + (longlong)plVar14) = lpAddress;
  if (plVar10 == DAT_180041e68) {
    uVar6 = (longlong)DAT_180041e68 - (longlong)DAT_180041e60;
    plVar9 = plVar14;
    plVar10 = DAT_180041e60;
  }
  else {
    FUN_18002a220(plVar14,DAT_180041e60,(longlong)plVar10 - (longlong)DAT_180041e60);
    uVar6 = (longlong)DAT_180041e68 - (longlong)plVar10;
    plVar9 = (longlong *)(uVar4 + 8 + (longlong)plVar14);
  }
  FUN_18002a220(plVar9,plVar10,uVar6);
  if (DAT_180041e60 == (longlong *)0x0) goto LAB_180008470;
  if (((longlong)DAT_180041e70 - (longlong)DAT_180041e60 & 0xfffffffffffffff8U) < 0x1000) {
    plVar10 = DAT_180041e60;
  }
  else {
    plVar10 = (longlong *)DAT_180041e60[-1];
    if (0x1f < (ulonglong)((longlong)DAT_180041e60 + (-8 - (longlong)plVar10))) goto LAB_1800084db;
  }
  thunk_FUN_180011b00(plVar10);
LAB_180008470:
  DAT_180041e68 = plVar14 + uVar1;
  DAT_180041e70 = plVar14 + uVar13;
  DAT_180041e60 = plVar14;
LAB_18000848d:
  uVar5 = FUN_180011560(0x1800400b0);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}

// ============================================================================
// RVA 0x8510 | 56 bytes | FUN_180008510 (Ghidra: FUN_180008510)
// ============================================================================
ulonglong FUN_180008510(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  byte *pbVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  uVar2 = param_3 ^ 0xcbf29ce484222325;
  if (param_2 != 0) {
    do {
      pbVar1 = (byte *)(uVar3 + param_1);
      uVar3 = uVar3 + 1;
      uVar2 = (uVar2 ^ *pbVar1) * 0x100000001b3;
    } while (uVar3 < param_2);
  }
  return uVar2;
}

// ============================================================================
// RVA 0x8a20 | 400 bytes | FUN_180008a20 (Ghidra: FUN_180008a20)
// ============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180008a20(byte *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  auVar8 = _DAT_180039ec0;
  lVar2 = _UNK_180039eb8;
  lVar1 = _DAT_180039eb0;
  if (param_1 != (byte *)0x0) {
    if ((((*param_1 != 0) || (param_1[1] != 0)) || (param_1[2] != 0)) ||
       (((param_1[3] != 0 || (param_1[4] != 0)) || (param_1[5] != 0)))) {
      uVar4 = (((((((ulonglong)*param_1 ^ DAT_180040170 ^ 0xcbf29ce4c963607a) * 0x100000001b3 ^
                  (ulonglong)param_1[1]) * 0x100000001b3 ^ (ulonglong)param_1[2]) * 0x100000001b3 ^
                (ulonglong)param_1[3]) * 0x100000001b3 ^ (ulonglong)param_1[4]) * 0x100000001b3 ^
              (ulonglong)param_1[5]) * 0x100000001b3 + 0x9e3779b97f4a7c15;
      uVar4 = (uVar4 >> 0x1e ^ uVar4) * -0x40a7b892e31b1a47;
      uVar4 = (uVar4 >> 0x1b ^ uVar4) * -0x6b2fb644ecceee15;
      uVar4 = uVar4 >> 0x1f ^ uVar4;
      auVar9._8_8_ = uVar4;
      auVar9._0_8_ = uVar4;
      if (4 < DAT_18003f070) {
        auVar7._0_8_ = _DAT_180039e90 << 3;
        auVar7._8_8_ = _UNK_180039e98 << 3;
        auVar7 = vpsrlvq_avx2(auVar9,auVar7);
        auVar6 = pshufb(auVar7,_DAT_180039ec0);
        auVar5._0_8_ = _DAT_180039ea0 << 3;
        auVar5._8_8_ = _UNK_180039ea8 << 3;
        auVar7 = vpsrlvq_avx2(auVar9,auVar5);
        *(short *)param_1 = auVar6._0_2_;
        auVar7 = pshufb(auVar7,auVar8);
        auVar6._0_8_ = lVar1 << 3;
        auVar6._8_8_ = lVar2 << 3;
        auVar9 = vpsrlvq_avx2(auVar9,auVar6);
        auVar8 = pshufb(auVar9,auVar8);
        *(short *)(param_1 + 2) = auVar7._0_2_;
        *(short *)(param_1 + 4) = auVar8._0_2_;
        *param_1 = *param_1 & 0xfe;
        *param_1 = *param_1 | 2;
        return;
      }
      uVar3 = 0;
      do {
        param_1[uVar3] = (byte)(uVar4 >> (((byte)uVar3 & 7) << 3));
        uVar3 = uVar3 + 1;
      } while (uVar3 < 6);
      *param_1 = *param_1 & 0xfe;
      *param_1 = *param_1 | 2;
    }
  }
  return;
}

