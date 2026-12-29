// module_helper_functions — part 2 of 10
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x14f0 | 567 bytes | FUN_1800014f0 (Ghidra: FUN_1800014f0)
// ============================================================================
undefined8
FUN_1800014f0(HANDLE param_1,undefined4 param_2,undefined8 *param_3,uint param_4,undefined8 param_5,
             DWORD param_6)

{
  ulonglong uVar1;
  code *pcVar2;
  uint uVar3;
  HANDLE pvVar4;
  BOOL BVar5;
  DWORD DVar6;
  longlong lVar7;
  undefined1 (*pauVar8) [32];
  undefined1 (*pauVar9) [32];
  undefined1 *puVar10;
  undefined8 uVar11;
  uint uVar12;
  ulonglong uVar13;
  bool bVar14;
  undefined1 auStackY_a8 [8];
  undefined1 auStackY_a0 [24];
  HANDLE local_78;
  HANDLE local_70;
  _OVERLAPPED local_68;
  
  pvVar4 = DAT_180041798;
  puVar10 = auStackY_a8;
  uVar1 = (ulonglong)param_4 + 0xc;
  if (uVar1 < 0x1000) {
    pauVar9 = (undefined1 (*) [32])FUN_180011700(uVar1);
LAB_180001557:
    FUN_18002a8d0(pauVar9,0,uVar1);
    *(undefined4 *)*pauVar9 = 0xa5c31b9e;
    *(undefined4 *)(*pauVar9 + 4) = param_2;
    *(uint *)(*pauVar9 + 8) = param_4;
    if ((param_4 != 0) && (param_3 != (undefined8 *)0x0)) {
      FUN_18002a220((undefined8 *)(*pauVar9 + 0xc),param_3,(ulonglong)param_4);
    }
    if (param_1 == (HANDLE)0xffffffffffffffff) {
      uVar11 = 0;
    }
    else {
      uVar3 = (uint)uVar1;
      if (uVar3 == 0) {
        uVar11 = 1;
      }
      else {
        local_68.Internal = 0;
        local_68.InternalHigh = 0;
        local_68.u.Pointer = (PVOID)0x0;
        local_68.hEvent = (HANDLE)0x0;
        local_68.hEvent = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
        if (local_68.hEvent == (HANDLE)0x0) {
          uVar11 = 0;
        }
        else {
          uVar13 = 0;
          uVar11 = 1;
          if (uVar3 != 0) {
            do {
              param_6 = 0;
              ResetEvent(local_68.hEvent);
              BVar5 = WriteFile(param_1,*pauVar9 + uVar13,uVar3 - (int)uVar13,&param_6,&local_68);
              if (BVar5 == 0) {
                DVar6 = GetLastError();
                if (DVar6 == 0x3e5) {
                  if (pvVar4 == (HANDLE)0x0) {
                    DVar6 = WaitForSingleObject(local_68.hEvent,5000);
                    bVar14 = DVar6 == 0;
                  }
                  else {
                    local_70 = local_68.hEvent;
                    local_78 = pvVar4;
                    DVar6 = WaitForMultipleObjects(2,&local_78,0,5000);
                    bVar14 = DVar6 == 1;
                  }
                  if (bVar14) {
                    BVar5 = GetOverlappedResult(param_1,&local_68,&param_6,0);
                    if (BVar5 != 0) goto LAB_1800016a4;
                  }
                  else {
                    CancelIoEx(param_1,&local_68);
                  }
                }
LAB_1800016c1:
                uVar11 = 0;
                break;
              }
LAB_1800016a4:
              if (param_6 == 0) goto LAB_1800016c1;
              uVar12 = (int)uVar13 + param_6;
              uVar13 = (ulonglong)uVar12;
            } while (uVar12 < uVar3);
          }
          if (local_68.hEvent != (HANDLE)0x0) {
            CloseHandle(local_68.hEvent);
          }
        }
      }
    }
    if (uVar1 < 0x1000) {
      pauVar8 = pauVar9;
LAB_1800016fd:
      thunk_FUN_180011b00(pauVar8);
      return uVar11;
    }
    pauVar8 = *(undefined1 (**) [32])(pauVar9[-1] + 0x18);
    if ((ulonglong)((longlong)pauVar9 + (-8 - (longlong)pauVar8)) < 0x20) goto LAB_1800016fd;
  }
  else {
    uVar13 = (ulonglong)param_4 + 0x33;
    if (uVar13 <= uVar1) goto LAB_180001722;
    lVar7 = FUN_180011700(uVar13);
    if (lVar7 != 0) {
      pauVar9 = (undefined1 (*) [32])(lVar7 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)(pauVar9[-1] + 0x18) = lVar7;
      goto LAB_180001557;
    }
  }
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)(5);
  puVar10 = auStackY_a0;
LAB_180001722:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar10 + -8) = &UNK_180001727;
  FUN_180001250();
}

// ============================================================================
// RVA 0x18e0 | 125 bytes | FUN_1800018e0 (Ghidra: FUN_1800018e0)
// ============================================================================
ulonglong FUN_1800018e0(LPCVOID param_1,longlong param_2)

{
  ulonglong in_RAX;
  _MEMORY_BASIC_INFORMATION local_38;
  
  if (param_1 != (LPCVOID)0x0) {
    local_38.BaseAddress = (PVOID)0x0;
    local_38.AllocationBase = (PVOID)0x0;
    local_38.AllocationProtect = 0;
    local_38._20_4_ = 0;
    local_38.RegionSize = 0;
    local_38.State = 0;
    local_38.Protect = 0;
    local_38.Type = 0;
    local_38._44_4_ = 0;
    in_RAX = VirtualQuery(param_1,&local_38,0x30);
    if (((in_RAX != 0) && (local_38.State == 0x1000)) && ((local_38._32_8_ & 0x10100000000) == 0)) {
      return CONCAT71((int7)((ulonglong)((longlong)param_1 + param_2) >> 8),
                      (ulonglong)((longlong)param_1 + param_2) <=
                      local_38.RegionSize + (longlong)local_38.BaseAddress);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

// ============================================================================
// RVA 0x1960 | 758 bytes | FUN_180001960 (Ghidra: FUN_180001960)
// ============================================================================
void FUN_180001960(void)

{
  DWORD DVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  byte *pbVar5;
  byte local_48 [24];
  CHAR local_30 [40];
  
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  local_48[6] = 0;
  local_48[7] = 0;
  uVar4 = 0;
  local_48[8] = 0;
  local_48[9] = 0;
  local_48[10] = 0;
  local_48[0xb] = 0;
  local_48[0xc] = 0;
  local_48[0xd] = 0;
  local_48[0xe] = 0;
  do {
    local_48[uVar4] =
         (byte)(0x423cb0b9 >> (((byte)uVar4 & 3) << 3)) ^ (&DAT_180039e00)[uVar4] ^
         (byte)uVar4 * 'k' + 0xa5;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0xf);
  GetEnvironmentVariableA((LPCSTR)local_48,&DAT_180041868,0x20);
  pbVar5 = local_48;
  for (lVar3 = 0xf; lVar3 != 0; lVar3 = lVar3 + -1) {
    *pbVar5 = 0;
    pbVar5 = pbVar5 + 1;
  }
  uVar4 = 0;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  local_48[6] = 0;
  local_48[7] = 0;
  local_48[8] = 0;
  local_48[9] = 0;
  local_48[10] = 0;
  local_48[0xb] = 0;
  local_48[0xc] = 0;
  do {
    local_48[uVar4] =
         (byte)(0x3642a015 >> (((byte)uVar4 & 3) << 3)) ^ (&DAT_180039a18)[uVar4] ^
         (byte)uVar4 * 'k' + 0xa5;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0xd);
  GetEnvironmentVariableA((LPCSTR)local_48,&DAT_180041b10,0x40);
  pbVar5 = local_48;
  for (lVar3 = 0xd; lVar3 != 0; lVar3 = lVar3 + -1) {
    *pbVar5 = 0;
    pbVar5 = pbVar5 + 1;
  }
  uVar4 = 0;
  local_48[0x10] = 0;
  local_48[0x11] = 0;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  local_48[6] = 0;
  local_48[7] = 0;
  local_48[8] = 0;
  local_48[9] = 0;
  local_48[10] = 0;
  local_48[0xb] = 0;
  local_48[0xc] = 0;
  local_48[0xd] = 0;
  local_48[0xe] = 0;
  local_48[0xf] = 0;
  do {
    local_48[uVar4] =
         (byte)(0x7c94079e >> (((byte)uVar4 & 3) << 3)) ^ (&DAT_180039a60)[uVar4] ^
         (byte)uVar4 * 'k' + 0xa5;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x12);
  GetEnvironmentVariableA((LPCSTR)local_48,&DAT_180041be0,0x200);
  uVar4 = 0;
  pbVar5 = local_48;
  for (lVar3 = 0x12; lVar3 != 0; lVar3 = lVar3 + -1) {
    *pbVar5 = 0;
    pbVar5 = pbVar5 + 1;
  }
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  local_48[6] = 0;
  local_48[7] = 0;
  local_48[8] = 0;
  local_48[9] = 0;
  local_48[10] = 0;
  local_48[0xb] = 0;
  local_48[0xc] = 0;
  local_48[0xd] = 0;
  local_48[0xe] = 0;
  do {
    local_48[uVar4] =
         (byte)(0x107a0c4a >> (((byte)uVar4 & 3) << 3)) ^ (&DAT_180039bb8)[uVar4] ^
         (byte)uVar4 * 'k' + 0xa5;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0xf);
  GetEnvironmentVariableA((LPCSTR)local_48,&DAT_180041900,0x200);
  pbVar5 = local_48;
  for (lVar3 = 0xf; lVar3 != 0; lVar3 = lVar3 + -1) {
    *pbVar5 = 0;
    pbVar5 = pbVar5 + 1;
  }
  if (DAT_180041900 == '\0') {
    uVar4 = 0;
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    local_48[3] = 0;
    local_48[4] = 0;
    local_48[5] = 0;
    local_48[6] = 0;
    local_48[7] = 0;
    local_48[8] = 0;
    local_48[9] = 0;
    local_48[10] = 0;
    local_48[0xb] = 0;
    local_48[0xc] = 0;
    local_48[0xd] = 0;
    local_48[0xe] = 0;
    local_48[0xf] = 0;
    local_48[0x10] = 0;
    local_48[0x11] = 0;
    local_48[0x12] = 0;
    local_48[0x13] = 0;
    local_48[0x14] = 0;
    local_48[0x15] = 0;
    local_48[0x16] = 0;
    do {
      local_48[uVar4] =
           (byte)(0x3ae24013 >> (((byte)uVar4 & 3) << 3)) ^ (&DAT_180039ba0)[uVar4] ^
           (byte)uVar4 * 'k' + 0xa5;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x17);
    FUN_18001d380(&DAT_180041900,0x200,(longlong)local_48);
    pbVar5 = local_48;
    for (lVar3 = 0x17; lVar3 != 0; lVar3 = lVar3 + -1) {
      *pbVar5 = 0;
      pbVar5 = pbVar5 + 1;
    }
  }
  uVar4 = 0;
  local_30[0] = '\0';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  local_30[4] = '\0';
  local_30[5] = '\0';
  local_30[6] = '\0';
  local_30[7] = '\0';
  local_30[8] = '\0';
  local_30[9] = '\0';
  local_30[10] = '\0';
  local_30[0xb] = '\0';
  local_30[0xc] = '\0';
  local_30[0xd] = '\0';
  local_30[0xe] = '\0';
  local_30[0xf] = '\0';
  local_30[0x10] = '\0';
  local_30[0x11] = '\0';
  local_30[0x12] = '\0';
  local_30[0x13] = '\0';
  local_30[0x14] = '\0';
  local_30[0x15] = '\0';
  local_30[0x16] = '\0';
  local_30[0x17] = '\0';
  local_30[0x18] = '\0';
  local_30[0x19] = '\0';
  local_30[0x1a] = '\0';
  local_30[0x1b] = '\0';
  local_30[0x1c] = '\0';
  local_30[0x1d] = '\0';
  local_30[0x1e] = '\0';
  local_30[0x1f] = '\0';
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  local_48[6] = 0;
  local_48[7] = 0;
  local_48[8] = 0;
  local_48[9] = 0;
  local_48[10] = 0;
  local_48[0xb] = 0;
  local_48[0xc] = 0;
  local_48[0xd] = 0;
  local_48[0xe] = 0;
  local_48[0xf] = 0;
  do {
    local_48[uVar4] =
         (byte)(0x55c6db74 >> (((byte)uVar4 & 3) << 3)) ^ (&DAT_180039b60)[uVar4] ^
         (byte)uVar4 * 'k' + 0xa5;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x10);
  DVar1 = GetEnvironmentVariableA((LPCSTR)local_48,local_30,0x20);
  pbVar5 = local_48;
  for (lVar3 = 0x10; lVar3 != 0; lVar3 = lVar3 + -1) {
    *pbVar5 = 0;
    pbVar5 = pbVar5 + 1;
  }
  if (DVar1 != 0) {
    uVar2 = FUN_18001cc0c((longlong)local_30,(longlong *)0x0,10);
    if (uVar2 != 0) {
      DAT_18003fc88 = uVar2;
    }
  }
  return;
}

// ============================================================================
// RVA 0x1ce0 | 1536 bytes | FUN_180001ce0 (Ghidra: FUN_180001ce0)
// ============================================================================
/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_180001ce0(undefined1 (*param_1) [32])

{
  ulonglong uVar1;
  byte *******pppppppbVar2;
  byte bVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 (*pauVar7) [32];
  ulonglong uVar8;
  undefined1 (*pauVar9) [32];
  ulonglong uVar10;
  ulonglong uVar11;
  undefined1 (*pauVar12) [32];
  ulonglong uVar13;
  undefined1 *puVar14;
  longlong lVar15;
  ulonglong uVar16;
  uint uVar17;
  byte *******pppppppbVar18;
  undefined1 uVar19;
  bool bVar20;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [24];
  undefined1 (*local_78) [32];
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong local_60;
  byte *******local_58;
  undefined8 uStack_50;
  longlong local_48;
  ulonglong local_40;
  
  lVar15 = *(longlong *)(*param_1 + 0x10);
  uStack_70 = 0;
  local_78 = (undefined1 (*) [32])0x0;
  local_68 = 0;
  local_60 = 0xf;
  pauVar12 = param_1;
  if (0xf < *(ulonglong *)(*param_1 + 0x18)) {
    pauVar12 = *(undefined1 (**) [32])*param_1;
  }
  if (((lVar15 == 0) ||
      (pauVar7 = thunk_FUN_1800109a0(pauVar12,(undefined1 (*) [32])(*pauVar12 + lVar15),0x2e),
      pauVar7 == (undefined1 (*) [32])(*pauVar12 + lVar15))) ||
     (lVar15 = (longlong)pauVar7 - (longlong)pauVar12, lVar15 == -1)) {
LAB_180002105:
    uVar13 = 0xffffffffffffffff;
LAB_18000210c:
    if (local_60 < 0x10) {
      return uVar13;
    }
    if (local_60 + 1 < 0x1000) {
      pauVar12 = local_78;
LAB_18000229c:
      thunk_FUN_180011b00(pauVar12);
      return uVar13;
    }
    pauVar12 = *(undefined1 (**) [32])((longlong)local_78[-1] + 0x18);
    if ((ulonglong)((longlong)local_78 + (-8 - (longlong)pauVar12)) < 0x20) goto LAB_18000229c;
  }
  else {
    uVar13 = lVar15 + 1;
    uVar8 = *(ulonglong *)(*param_1 + 0x10);
    pauVar12 = param_1;
    if (0xf < *(ulonglong *)(*param_1 + 0x18)) {
      pauVar12 = *(undefined1 (**) [32])*param_1;
    }
    if (uVar8 <= uVar13) goto LAB_180002105;
    pauVar7 = thunk_FUN_1800109a0((undefined1 (*) [32])(uVar13 + (longlong)pauVar12),
                                  (undefined1 (*) [32])(*pauVar12 + uVar8),0x2e);
    puVar14 = auStack_98;
    if (((pauVar7 == (undefined1 (*) [32])(*pauVar12 + uVar8)) ||
        (uVar8 = (longlong)pauVar7 - (longlong)pauVar12, uVar8 == 0xffffffffffffffff)) ||
       (uVar8 <= uVar13)) goto LAB_180002105;
    local_48 = 0;
    local_40 = 0;
    local_58 = (byte *******)0x0;
    uStack_50 = 0;
    if (*(ulonglong *)(*param_1 + 0x10) < uVar13) goto LAB_1800022d6;
    uVar10 = *(ulonglong *)(*param_1 + 0x10) - uVar13;
    uVar8 = (uVar8 - lVar15) - 1;
    if (uVar10 < uVar8) {
      uVar8 = uVar10;
    }
    if (0xf < *(ulonglong *)(*param_1 + 0x18)) {
      param_1 = *(undefined1 (**) [32])*param_1;
    }
    FUN_18000fc60(&local_58,(undefined8 *)((longlong)param_1 + uVar13),uVar8);
    lVar15 = local_48;
    pauVar12 = (undefined1 (*) [32])&local_78;
    if (0xf < local_60) {
      pauVar12 = local_78;
    }
    local_68 = 0;
    uVar13 = local_48 * 3;
    (*pauVar12)[0] = 0;
    FUN_18000e9b0(&local_78,uVar13 >> 2);
    uVar17 = 0;
    iVar6 = -8;
    pppppppbVar18 = local_58;
    if (local_40 < 0x10) {
      pppppppbVar18 = (byte *******)&local_58;
    }
    pppppppbVar2 = (byte *******)((longlong)pppppppbVar18 + lVar15);
    if (lVar15 != 0) {
      do {
        uVar8 = local_60;
        uVar13 = local_68;
        bVar3 = *(byte *)pppppppbVar18;
        if (bVar3 == 0x3d) break;
        if (bVar3 < 0x41) {
          if (0x2f < bVar3) {
            if (bVar3 < 0x3a) {
              iVar5 = bVar3 + 4;
              goto LAB_180001ea9;
            }
            goto LAB_180001ead;
          }
          if ((bVar3 - 0x2b & 0xfd) != 0) goto LAB_180001ef6;
          iVar5 = 0x3e;
        }
        else {
          if (bVar3 < 0x5b) {
            iVar5 = bVar3 - 0x41;
          }
          else {
            if (bVar3 < 0x61) {
LAB_180001ef6:
              if ((bVar3 != 0x5f) && (bVar3 != 0x2f)) goto LAB_180001ead;
              iVar5 = 0x3f;
              goto LAB_180001f0c;
            }
            if (0x7a < bVar3) goto LAB_180001ead;
            iVar5 = bVar3 - 0x47;
          }
LAB_180001ea9:
          if (iVar5 < 0) {
LAB_180001ead:
            if (local_40 < 0x10) goto LAB_180002105;
            if (local_40 + 1 < 0x1000) {
              pppppppbVar18 = local_58;
            }
            else {
              pppppppbVar18 = (byte *******)local_58[-1];
              if ((byte *)0x1f < (byte *)((longlong)local_58 + (-8 - (longlong)pppppppbVar18)))
              goto LAB_1800022cf;
            }
            thunk_FUN_180011b00(pppppppbVar18);
            goto LAB_180002105;
          }
        }
LAB_180001f0c:
        uVar17 = uVar17 * 0x40 + iVar5;
        iVar5 = iVar6 + 6;
        if (-1 < iVar5) {
          uVar19 = (undefined1)(uVar17 >> ((byte)iVar5 & 0x1f));
          if (local_68 < local_60) {
            local_68 = local_68 + 1;
            pauVar12 = (undefined1 (*) [32])&local_78;
            if (0xf < local_60) {
              pauVar12 = local_78;
            }
            *(undefined1 *)((longlong)*pauVar12 + uVar13) = uVar19;
            *(undefined1 *)((longlong)*pauVar12 + uVar13 + 1) = 0;
          }
          else {
            if (local_68 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
              FUN_1800012f0();
            }
            uVar10 = local_68 + 1;
            uVar16 = uVar10 | 0xf;
            if (uVar16 < 0x8000000000000000) {
              if (0x7fffffffffffffff - (local_60 >> 1) < local_60) {
                uVar16 = 0x7fffffffffffffff;
                uVar11 = 0x8000000000000027;
                goto LAB_180001fc9;
              }
              uVar11 = (local_60 >> 1) + local_60;
              if (uVar16 < uVar11) {
                uVar16 = uVar11;
              }
              uVar1 = uVar16 + 1;
              if (uVar1 == 0) {
                pauVar12 = (undefined1 (*) [32])0x0;
              }
              else {
                if (0xfff < uVar1) {
                  uVar11 = uVar16 + 0x28;
                  if (uVar11 <= uVar1) {
                    /* WARNING: Subroutine does not return */
                    FUN_180001250();
                  }
                  goto LAB_180001fc9;
                }
                pauVar12 = (undefined1 (*) [32])FUN_180011700(uVar1);
              }
            }
            else {
              uVar16 = 0x7fffffffffffffff;
              uVar11 = 0x8000000000000027;
LAB_180001fc9:
              pauVar7 = (undefined1 (*) [32])FUN_180011700(uVar11);
              if (pauVar7 == (undefined1 (*) [32])0x0) goto LAB_1800022cf;
              pauVar12 = (undefined1 (*) [32])((ulonglong)(pauVar7[1] + 7) & 0xffffffffffffffe0);
              *(undefined1 (**) [32])((longlong)pauVar12[-1] + 0x18) = pauVar7;
            }
            pauVar7 = local_78;
            local_68 = uVar10;
            local_60 = uVar16;
            if (uVar8 < 0x10) {
              FUN_18002a220((undefined8 *)pauVar12,&local_78,uVar13);
              *(undefined1 *)((longlong)*pauVar12 + uVar13) = uVar19;
              *(undefined1 *)((longlong)*pauVar12 + uVar13 + 1) = 0;
            }
            else {
              FUN_18002a220((undefined8 *)pauVar12,(undefined8 *)local_78,uVar13);
              *(undefined1 *)((longlong)*pauVar12 + uVar13) = uVar19;
              *(undefined1 *)((longlong)*pauVar12 + uVar13 + 1) = 0;
              if (uVar8 + 1 < 0x1000) {
                thunk_FUN_180011b00(pauVar7);
              }
              else {
                if (0x1f < (ulonglong)
                           ((longlong)pauVar7 +
                           (-8 - (longlong)*(undefined1 (**) [32])((longlong)pauVar7[-1] + 0x18))))
                goto LAB_1800022cf;
                thunk_FUN_180011b00(*(undefined1 (**) [32])((longlong)pauVar7[-1] + 0x18));
              }
            }
            local_78 = pauVar12;
          }
          iVar5 = iVar6 + -2;
        }
        iVar6 = iVar5;
        pppppppbVar18 = (byte *******)((longlong)pppppppbVar18 + 1);
      } while (pppppppbVar18 != pppppppbVar2);
    }
    bVar20 = local_68 == 0;
    if (local_40 < 0x10) {
LAB_18000215d:
      if (bVar20) goto LAB_180002105;
      pauVar12 = (undefined1 (*) [32])&local_78;
      if (0xf < local_60) {
        pauVar12 = local_78;
      }
      if (((local_68 < 5) ||
          (pauVar7 = (undefined1 (*) [32])(*pauVar12 + local_68),
          pauVar9 = thunk_FUN_180010ad0(pauVar12,pauVar7,(undefined1 (*) [16])"\"exp\"",5),
          pauVar9 == pauVar7)) || ((longlong)pauVar9 - (longlong)pauVar12 == -1))
      goto LAB_180002105;
      uVar13 = ((longlong)pauVar9 - (longlong)pauVar12) + 5;
      pauVar12 = (undefined1 (*) [32])&local_78;
      if (0xf < local_60) {
        pauVar12 = local_78;
      }
      if (((local_68 <= uVar13) ||
          (pauVar7 = (undefined1 (*) [32])((longlong)*pauVar12 + local_68),
          pauVar9 = thunk_FUN_1800109a0((undefined1 (*) [32])((longlong)pauVar12 + uVar13),pauVar7,
                                        0x3a), pauVar9 == pauVar7)) ||
         (uVar13 = (longlong)pauVar9 - (longlong)pauVar12, uVar13 == 0xffffffffffffffff))
      goto LAB_180002105;
      do {
        do {
          uVar13 = uVar13 + 1;
          if (local_68 <= uVar13) goto LAB_180002105;
          pauVar12 = (undefined1 (*) [32])&local_78;
          if (0xf < local_60) {
            pauVar12 = local_78;
          }
        } while (*(char *)((longlong)*pauVar12 + uVar13) == ' ');
        pauVar12 = (undefined1 (*) [32])&local_78;
        if (0xf < local_60) {
          pauVar12 = local_78;
        }
      } while (*(char *)((longlong)*pauVar12 + uVar13) == '\t');
      if (local_68 <= uVar13) goto LAB_180002105;
      pauVar12 = (undefined1 (*) [32])&local_78;
      if (0xf < local_60) {
        pauVar12 = local_78;
      }
      iVar6 = isdigit((uint)*(byte *)((longlong)*pauVar12 + uVar13));
      if (iVar6 == 0) goto LAB_180002105;
      pauVar12 = (undefined1 (*) [32])&local_78;
      if (0xf < local_60) {
        pauVar12 = local_78;
      }
      uVar13 = FUN_18001cb58((longlong)*pauVar12 + uVar13,(longlong *)0x0,10);
      goto LAB_18000210c;
    }
    if (local_40 + 1 < 0x1000) {
      pppppppbVar18 = local_58;
LAB_180002150:
      thunk_FUN_180011b00(pppppppbVar18);
      goto LAB_18000215d;
    }
    pppppppbVar18 = (byte *******)local_58[-1];
    if ((byte *)((longlong)local_58 + (-8 - (longlong)pppppppbVar18)) < (byte *)0x20)
    goto LAB_180002150;
  }
LAB_1800022cf:
  pcVar4 = (code *)swi(0x29);
  (*pcVar4)(5);
  puVar14 = auStack_90;
LAB_1800022d6:
  *(undefined8 *)(puVar14 + -8) = 0x1800022db;
  FUN_180010980();
  pcVar4 = (code *)swi(3);
  uVar13 = (*pcVar4)();
  return uVar13;
}

// ============================================================================
// RVA 0x22f0 | 248 bytes | FUN_1800022f0 (Ghidra: FUN_1800022f0)
// ============================================================================
bool FUN_1800022f0(undefined1 (*param_1) [32],_FILETIME param_2)

{
  undefined1 (*pauVar1) [32];
  ulonglong uVar2;
  undefined1 (*pauVar3) [32];
  _FILETIME local_res10;
  
  uVar2 = *(ulonglong *)(*param_1 + 0x10);
  if (100 < uVar2) {
    if (*(ulonglong *)(*param_1 + 0x18) < 0x10) {
      pauVar3 = param_1;
    }
    else {
      pauVar3 = *(undefined1 (**) [32])*param_1;
    }
    local_res10 = param_2;
    pauVar1 = thunk_FUN_180010ad0(pauVar3,(undefined1 (*) [32])(*pauVar3 + uVar2),
                                  (undefined1 (*) [16])&DAT_180038114,3);
    if ((pauVar1 != (undefined1 (*) [32])(*pauVar3 + uVar2)) &&
       ((longlong)pauVar1 - (longlong)pauVar3 != -1)) {
      uVar2 = FUN_180001ce0(param_1);
      if ((longlong)uVar2 < 1) {
        return true;
      }
      local_res10.dwLowDateTime = 0;
      local_res10.dwHighDateTime = 0;
      GetSystemTimeAsFileTime(&local_res10);
      return 300 < (longlong)(uVar2 - ((longlong)local_res10 + 0xfe624e212ac18000U) / 10000000);
    }
  }
  return false;
}

// ============================================================================
// RVA 0x3810 | 243 bytes | FUN_180003810 (Ghidra: FUN_180003810)
// ============================================================================
ulonglong FUN_180003810(longlong *param_1)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  longlong *in_RAX;
  byte bVar4;
  
  uVar3 = *(ulonglong *)*param_1;
  if (uVar3 < 0xf) {
    in_RAX = (longlong *)(uVar3 + 1);
    bVar1 = *(byte *)(uVar3 + *(longlong *)param_1[1]);
    *(ulonglong *)*param_1 = (ulonglong)in_RAX;
    bVar4 = bVar1 >> 6;
    if (bVar4 != 3) {
      if ((bVar1 & 7) == 4) {
        uVar3 = *(ulonglong *)*param_1;
        if (0xe < uVar3) goto LAB_1800038f6;
        in_RAX = (longlong *)(uVar3 + 1);
        bVar2 = *(byte *)(uVar3 + *(longlong *)param_1[1]);
        *(ulonglong *)*param_1 = (ulonglong)in_RAX;
        if ((bVar1 < 0x40) && ((bVar2 & 7) == 5)) {
          in_RAX = (longlong *)*param_1;
          *in_RAX = *in_RAX + 4;
        }
      }
      if (bVar4 == 1) {
        *(longlong *)*param_1 = *(longlong *)*param_1 + 1;
        return CONCAT71((int7)((ulonglong)*param_1 >> 8),*(ulonglong *)*param_1 < 0x10);
      }
      if (bVar4 == 2) {
        *(longlong *)*param_1 = *(longlong *)*param_1 + 4;
        return CONCAT71((int7)((ulonglong)*param_1 >> 8),*(ulonglong *)*param_1 < 0x10);
      }
    }
    if ((0x3f < bVar1) || ((bVar1 & 7) != 5)) {
      return CONCAT71((int7)((ulonglong)*param_1 >> 8),*(ulonglong *)*param_1 < 0x10);
    }
  }
LAB_1800038f6:
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}

// ============================================================================
// RVA 0x3910 | 1002 bytes | FUN_180003910 (Ghidra: FUN_180003910)
// ============================================================================
ulonglong FUN_180003910(longlong param_1)

{
  char *pcVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  bool bVar8;
  ulonglong local_res10;
  longlong local_res18 [2];
  ulonglong *local_48;
  longlong *local_40;
  
  uVar7 = 0;
LAB_180003960:
  local_res18[0] = uVar7 + param_1;
  bVar3 = false;
  uVar5 = 0;
  do {
    bVar4 = *(byte *)(uVar5 + local_res18[0]);
    if (bVar4 == 0x66) {
      bVar3 = true;
    }
    else if ((((bVar4 != 0x67) && (bVar4 != 0xf0)) && (1 < (byte)(bVar4 + 0xe))) &&
            ((0x3f < (byte)(bVar4 - 0x26) ||
             ((0xc000000001010101U >> ((ulonglong)(bVar4 - 0x26) & 0x3f) & 1) == 0)))) break;
    uVar5 = uVar5 + 1;
    if (0xe < uVar5) {
      return 0;
    }
  } while( true );
  if (0xe < uVar5) {
    return 0;
  }
  bVar8 = false;
  if ((0x3f < bVar4) && (bVar4 < 0x50)) {
    uVar5 = uVar5 + 1;
    bVar8 = (bVar4 & 8) != 0;
  }
  if (0xe < uVar5) {
    return 0;
  }
  bVar4 = *(byte *)(uVar5 + local_res18[0]);
  local_res10 = uVar5 + 1;
  if (bVar4 == 0xf) {
    if (0xe < local_res10) {
      return 0;
    }
    pcVar1 = (char *)(local_res10 + local_res18[0]);
    local_res10 = uVar5 + 2;
    local_48 = &local_res10;
    local_40 = local_res18;
    bVar4 = *pcVar1 - 0x10;
    if ((0x3f < bVar4) || ((0xffff0000ffffffffU >> ((ulonglong)bVar4 & 0x3f) & 1) == 0)) {
      bVar4 = *pcVar1 + 0x51;
      if (0x10 < bVar4) {
        return 0;
      }
      if ((0x18181U >> (bVar4 & 0x1f) & 1) == 0) {
        return 0;
      }
    }
    uVar5 = FUN_180003810((longlong *)&local_48);
    if ((char)uVar5 == '\0') {
      return 0;
    }
    goto LAB_180003cc6;
  }
  local_48 = &local_res10;
  local_40 = local_res18;
  if (bVar4 < 0x50) goto LAB_180003aec;
  if ((bVar4 < 0x60) ||
     (((byte)(bVar4 - 0x90) < 0x3d &&
      ((0x1008000000000001U >> ((ulonglong)(bVar4 - 0x90) & 0x3f) & 1) != 0)))) goto LAB_180003cc6;
  if (bVar4 == 0xc2) {
    local_res10 = uVar5 + 3;
    goto LAB_180003cc6;
  }
  if (bVar4 < 0xb0) {
LAB_180003aec:
    if ((byte)(bVar4 + 0x90) < 0x10) {
      return 0;
    }
    if (bVar4 == 0x6a) {
      local_res10 = uVar5 + 2;
      goto LAB_180003cc6;
    }
    if (bVar4 != 0x68) {
      if ((bVar4 == 0x80) ||
         ((((byte)(bVar4 - 0x82) < 0x40 &&
           ((0xc000000000000003U >> ((ulonglong)(bVar4 - 0x82) & 0x3f) & 1) != 0)) ||
          (bVar4 == 0xc6)))) {
        uVar5 = FUN_180003810((longlong *)&local_48);
        if ((char)uVar5 == '\0') {
          return 0;
        }
        local_res10 = local_res10 + 1;
        goto LAB_180003cc6;
      }
      if ((bVar4 == 0x81) || (bVar4 == 199)) {
        uVar5 = FUN_180003810((longlong *)&local_48);
        if ((char)uVar5 == '\0') {
          return 0;
        }
        lVar6 = 4;
        if (bVar3) {
          lVar6 = 2;
        }
        local_res10 = lVar6 + local_res10;
        goto LAB_180003cc6;
      }
      if ((byte)(bVar4 + 10) < 2) {
        bVar2 = *(byte *)(local_res10 + local_res18[0]);
        uVar5 = FUN_180003810((longlong *)&local_48);
        if ((char)uVar5 == '\0') {
          return 0;
        }
        if ((bVar2 & 0x30) == 0) {
          if (bVar4 == 0xf6) {
            local_res10 = local_res10 + 1;
          }
          else {
            lVar6 = 4;
            if (bVar3) {
              lVar6 = 2;
            }
            local_res10 = local_res10 + lVar6;
          }
        }
        goto LAB_180003cc6;
      }
      if ((((bVar4 < 0x3c) && ((bVar4 & 7) < 4)) ||
          (((byte)(bVar4 - 99) < 0x2c &&
           ((0xffe00000141U >> ((ulonglong)(bVar4 - 99 & 0xff) & 0x3f) & 1) != 0)))) ||
         (((byte)(bVar4 - 0xd1) < 0x2f &&
          ((0x600000000005U >> ((ulonglong)(bVar4 - 0xd1) & 0x3f) & 1) != 0)))) {
        uVar5 = FUN_180003810((longlong *)&local_48);
        if ((char)uVar5 == '\0') {
          return 0;
        }
        if (bVar4 == 0x6b) {
          local_res10 = local_res10 + 1;
        }
        else if (bVar4 == 0x69) {
          lVar6 = 4;
          if (bVar3) {
            lVar6 = 2;
          }
          local_res10 = local_res10 + lVar6;
        }
        goto LAB_180003cc6;
      }
      if (bVar4 < 0x3e) {
        if ((bVar4 & 7) == 4) goto LAB_180003c26;
        if ((bVar4 & 7) == 5) goto LAB_180003b0a;
      }
      else if (bVar4 == 0xa8) {
LAB_180003c26:
        local_res10 = uVar5 + 2;
        goto LAB_180003cc6;
      }
      if (bVar4 != 0xa9) {
        return 0;
      }
      lVar6 = 4;
      if (bVar3) {
        lVar6 = 2;
      }
      local_res10 = local_res10 + lVar6;
      goto LAB_180003cc6;
    }
  }
  else {
    if (bVar4 < 0xb8) {
      local_res10 = uVar5 + 2;
      goto LAB_180003cc6;
    }
    if (0xbf < bVar4) {
      if (((bVar4 + 0x18 & 0xfc) == 0) && (bVar4 != 0xea)) {
        return 0;
      }
      goto LAB_180003aec;
    }
    if (bVar8) {
      local_res10 = uVar5 + 9;
      goto LAB_180003cc6;
    }
  }
LAB_180003b0a:
  lVar6 = 4;
  if (bVar3) {
    lVar6 = 2;
  }
  local_res10 = local_res10 + lVar6;
LAB_180003cc6:
  if ((local_res10 == 0) || (uVar7 = uVar7 + local_res10, 0x18 < uVar7)) {
    return 0;
  }
  if (4 < uVar7) {
    return uVar7;
  }
  goto LAB_180003960;
}

// ============================================================================
// RVA 0x3d00 | 862 bytes | FUN_180003d00 (Ghidra: FUN_180003d00)
// ============================================================================
LPVOID FUN_180003d00(longlong param_1,ulonglong param_2)

{
  code *pcVar1;
  LPVOID pvVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  LPVOID pvVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong *plVar10;
  int iVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  _SYSTEM_INFO local_58;
  
  if (((param_1 == 0) && (param_1 = DAT_180041b70, DAT_180041b70 == 0)) || (0x1000 < param_2)) {
    return (LPVOID)0x0;
  }
  uVar3 = FUN_1800114d0((uint *)&DAT_1800402b0);
  if ((int)uVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_180011190(5);
  }
  plVar8 = DAT_180041e78;
  if (DAT_1800402fc == 0x7fffffff) {
    DAT_1800402fc = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_180011190(6);
  }
  do {
    if (plVar8 == DAT_180041e80) {
      local_58.u.dwOemId = 0;
      local_58.dwPageSize = 0;
      local_58.lpMinimumApplicationAddress = (LPVOID)0x0;
      local_58.lpMaximumApplicationAddress = (LPVOID)0x0;
      local_58.dwActiveProcessorMask = 0;
      local_58.dwNumberOfProcessors = 0;
      local_58.dwProcessorType = 0;
      local_58.dwAllocationGranularity = 0;
      local_58.wProcessorLevel = 0;
      local_58.wProcessorRevision = 0;
      GetSystemInfo(&local_58);
      pvVar2 = local_58.lpMaximumApplicationAddress;
      pvVar4 = local_58.lpMinimumApplicationAddress;
      iVar11 = 1;
      do {
        uVar9 = 0x10000;
        do {
          pvVar5 = (LPVOID)((longlong)iVar11 * uVar9 + param_1);
          if ((((longlong)pvVar4 <= (longlong)pvVar5) && ((longlong)pvVar5 <= (longlong)pvVar2)) &&
             (pvVar5 = VirtualAlloc(pvVar5,0x1000,0x3000,0x40), plVar8 = DAT_180041e80,
             pvVar5 != (LPVOID)0x0)) {
            if (DAT_180041e80 == DAT_180041e88) {
              uVar9 = (longlong)DAT_180041e80 - (longlong)DAT_180041e78;
              lVar12 = (longlong)uVar9 >> 4;
              if (lVar12 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                FUN_1800108e0();
              }
              uVar6 = (longlong)DAT_180041e88 - (longlong)DAT_180041e78 >> 4;
              if (0xfffffffffffffff - (uVar6 >> 1) < uVar6) {
LAB_180004030:
                    /* WARNING: Subroutine does not return */
                FUN_180001250();
              }
              uVar13 = lVar12 + 1;
              uVar6 = (uVar6 >> 1) + uVar6;
              uVar14 = uVar13;
              if (uVar13 <= uVar6) {
                uVar14 = uVar6;
              }
              if (0xfffffffffffffff < uVar14) goto LAB_180004030;
              uVar6 = uVar14 * 0x10;
              if (uVar6 == 0) {
                plVar10 = (longlong *)0x0;
              }
              else if (uVar6 < 0x1000) {
                plVar10 = (longlong *)FUN_180011700(uVar6);
              }
              else {
                if (uVar6 + 0x27 <= uVar6) goto LAB_180004030;
                lVar12 = FUN_180011700(uVar6 + 0x27);
                if (lVar12 == 0) goto LAB_18000405a;
                plVar10 = (longlong *)(lVar12 + 0x27U & 0xffffffffffffffe0);
                plVar10[-1] = lVar12;
              }
              uVar9 = uVar9 & 0xfffffffffffffff0;
              *(LPVOID *)(uVar9 + (longlong)plVar10) = pvVar5;
              *(ulonglong *)(uVar9 + 8 + (longlong)plVar10) = param_2;
              if (plVar8 == DAT_180041e80) {
                uVar6 = (longlong)DAT_180041e80 - (longlong)DAT_180041e78;
                plVar7 = plVar10;
                plVar8 = DAT_180041e78;
              }
              else {
                FUN_18002a220(plVar10,DAT_180041e78,(longlong)plVar8 - (longlong)DAT_180041e78);
                uVar6 = (longlong)DAT_180041e80 - (longlong)plVar8;
                plVar7 = (longlong *)(uVar9 + 0x10 + (longlong)plVar10);
              }
              FUN_18002a220(plVar7,plVar8,uVar6);
              if (DAT_180041e78 != (longlong *)0x0) {
                if (((longlong)DAT_180041e88 - (longlong)DAT_180041e78 & 0xfffffffffffffff0U) <
                    0x1000) {
                  plVar8 = DAT_180041e78;
                }
                else {
                  plVar8 = (longlong *)DAT_180041e78[-1];
                  if (0x1f < (ulonglong)((longlong)DAT_180041e78 + (-8 - (longlong)plVar8))) {
LAB_18000405a:
                    pcVar1 = (code *)swi(0x29);
                    (*pcVar1)(5);
                    pcVar1 = (code *)swi(3);
                    pvVar4 = (LPVOID)(*pcVar1)();
                    return pvVar4;
                  }
                }
                thunk_FUN_180011b00(plVar8);
              }
              DAT_180041e88 = plVar10 + uVar14 * 2;
              DAT_180041e80 = plVar10 + uVar13 * 2;
              DAT_180041e78 = plVar10;
            }
            else {
              *DAT_180041e80 = (longlong)pvVar5;
              plVar8[1] = param_2;
              DAT_180041e80 = DAT_180041e80 + 2;
            }
            goto LAB_180003e60;
          }
          uVar9 = uVar9 + 0x10000;
        } while (uVar9 < 0x70000000);
        iVar11 = iVar11 + -2;
      } while (-2 < iVar11);
      pvVar5 = (LPVOID)0x0;
LAB_180003e5d:
LAB_180003e60:
      FUN_180011560(0x1800402b0);
      return pvVar5;
    }
    if ((*plVar8 - param_1) + 0x7fff0000U < 0xfffe0001) {
      lVar12 = plVar8[1];
      uVar9 = lVar12 + param_2;
      if (uVar9 < 0x1001) {
        plVar8[1] = uVar9;
        pvVar5 = (LPVOID)(*plVar8 + lVar12);
        goto LAB_180003e5d;
      }
    }
    plVar8 = plVar8 + 2;
  } while( true );
}

// ============================================================================
// RVA 0x4070 | 890 bytes | FUN_180004070 (Ghidra: FUN_180004070)
// ============================================================================
char * FUN_180004070(char *param_1)

{
  SIZE_T SVar1;
  char *pcVar2;
  longlong lVar3;
  char *pcVar4;
  uint uVar5;
  _MEMORY_BASIC_INFORMATION local_38;
  
  uVar5 = 0;
  do {
    if (param_1 == (char *)0x0) {
      return (char *)0x0;
    }
    local_38.BaseAddress = (PVOID)0x0;
    local_38.AllocationBase = (PVOID)0x0;
    local_38.AllocationProtect = 0;
    local_38._20_4_ = 0;
    local_38.RegionSize = 0;
    local_38.State = 0;
    local_38.Protect = 0;
    local_38.Type = 0;
    local_38._44_4_ = 0;
    SVar1 = VirtualQuery(param_1,&local_38,0x30);
    if (SVar1 == 0) {
      return param_1;
    }
    if (local_38.State != 0x1000) {
      return param_1;
    }
    if ((local_38._32_8_ & 0xf000000000) == 0) {
      return param_1;
    }
    if ((*param_1 == -1) && (param_1[1] == '%')) {
      local_38.BaseAddress = (PVOID)0x0;
      local_38.AllocationBase = (PVOID)0x0;
      local_38.AllocationProtect = 0;
      local_38._20_4_ = 0;
      local_38.RegionSize = 0;
      local_38.State = 0;
      local_38.Protect = 0;
      local_38.Type = 0;
      local_38._44_4_ = 0;
      SVar1 = VirtualQuery(param_1,&local_38,0x30);
      if ((SVar1 == 0) ||
         (((local_38.State != 0x1000 || ((local_38._32_8_ & 0x10100000000) != 0)) ||
          ((char *)(local_38.RegionSize + (longlong)local_38.BaseAddress) < param_1 + 6))))
      goto LAB_18000420b;
      lVar3 = (longlong)*(int *)(param_1 + 2);
      pcVar4 = param_1 + lVar3 + 6;
      if (pcVar4 == (char *)0x0) {
        return param_1;
      }
      local_38.BaseAddress = (PVOID)0x0;
      local_38.AllocationBase = (PVOID)0x0;
      local_38.AllocationProtect = 0;
      local_38._20_4_ = 0;
      local_38.RegionSize = 0;
      local_38.State = 0;
      local_38.Protect = 0;
      local_38.Type = 0;
      local_38._44_4_ = 0;
      SVar1 = VirtualQuery(pcVar4,&local_38,0x30);
      if (SVar1 == 0) {
        return param_1;
      }
      if (local_38.State != 0x1000) {
        return param_1;
      }
      if ((local_38._32_8_ & 0x10100000000) != 0) {
        return param_1;
      }
      pcVar2 = param_1 + 0xe;
LAB_1800041a4:
      if ((char *)(local_38.RegionSize + (longlong)local_38.BaseAddress) < pcVar2 + lVar3) {
        return param_1;
      }
      if (*(LPCVOID *)pcVar4 == (LPCVOID)0x0) {
        return param_1;
      }
      local_38.BaseAddress = (PVOID)0x0;
      local_38.AllocationBase = (PVOID)0x0;
      local_38.AllocationProtect = 0;
      local_38._20_4_ = 0;
      local_38.RegionSize = 0;
      local_38.State = 0;
      local_38.Protect = 0;
      local_38.Type = 0;
      local_38._44_4_ = 0;
      SVar1 = VirtualQuery(*(LPCVOID *)pcVar4,&local_38,0x30);
      if (SVar1 == 0) {
        return param_1;
      }
      if (local_38.State != 0x1000) {
        return param_1;
      }
      if ((local_38._32_8_ & 0xf000000000) == 0) {
        return param_1;
      }
      pcVar4 = *(char **)pcVar4;
    }
    else {
LAB_18000420b:
      if (((*param_1 == 'H') && (param_1[1] == -1)) && (param_1[2] == '%')) {
        local_38.BaseAddress = (PVOID)0x0;
        local_38.AllocationBase = (PVOID)0x0;
        local_38.AllocationProtect = 0;
        local_38._20_4_ = 0;
        local_38.RegionSize = 0;
        local_38.State = 0;
        local_38.Protect = 0;
        local_38.Type = 0;
        local_38._44_4_ = 0;
        SVar1 = VirtualQuery(param_1,&local_38,0x30);
        if (((SVar1 != 0) && (local_38.State == 0x1000)) &&
           (((local_38._32_8_ & 0x10100000000) == 0 &&
            (param_1 + 7 <= (char *)(local_38.RegionSize + (longlong)local_38.BaseAddress))))) {
          lVar3 = (longlong)*(int *)(param_1 + 3);
          pcVar4 = param_1 + lVar3 + 7;
          if (pcVar4 == (char *)0x0) {
            return param_1;
          }
          local_38.BaseAddress = (PVOID)0x0;
          local_38.AllocationBase = (PVOID)0x0;
          local_38.AllocationProtect = 0;
          local_38._20_4_ = 0;
          local_38.RegionSize = 0;
          local_38.State = 0;
          local_38.Protect = 0;
          local_38.Type = 0;
          local_38._44_4_ = 0;
          SVar1 = VirtualQuery(pcVar4,&local_38,0x30);
          if (SVar1 == 0) {
            return param_1;
          }
          if (local_38.State != 0x1000) {
            return param_1;
          }
          if ((local_38._32_8_ & 0x10100000000) != 0) {
            return param_1;
          }
          pcVar2 = param_1 + 0xf;
          goto LAB_1800041a4;
        }
      }
      if (*param_1 == -0x17) {
        local_38.BaseAddress = (PVOID)0x0;
        local_38.AllocationBase = (PVOID)0x0;
        local_38.AllocationProtect = 0;
        local_38._20_4_ = 0;
        local_38.RegionSize = 0;
        local_38.State = 0;
        local_38.Protect = 0;
        local_38.Type = 0;
        local_38._44_4_ = 0;
        SVar1 = VirtualQuery(param_1,&local_38,0x30);
        if ((((SVar1 == 0) || (local_38.State != 0x1000)) ||
            ((local_38._32_8_ & 0x10100000000) != 0)) ||
           (pcVar4 = param_1 + 5,
           (char *)((longlong)local_38.BaseAddress + local_38.RegionSize) < pcVar4))
        goto LAB_18000432a;
        lVar3 = (longlong)*(int *)(param_1 + 1);
      }
      else {
LAB_18000432a:
        if (*param_1 != -0x15) {
          return param_1;
        }
        local_38.BaseAddress = (PVOID)0x0;
        local_38.AllocationBase = (PVOID)0x0;
        local_38.AllocationProtect = 0;
        local_38._20_4_ = 0;
        local_38.RegionSize = 0;
        local_38.State = 0;
        local_38.Protect = 0;
        local_38.Type = 0;
        local_38._44_4_ = 0;
        SVar1 = VirtualQuery(param_1,&local_38,0x30);
        if (SVar1 == 0) {
          return param_1;
        }
        if (local_38.State != 0x1000) {
          return param_1;
        }
        if ((local_38._32_8_ & 0x10100000000) != 0) {
          return param_1;
        }
        pcVar4 = param_1 + 2;
        if ((char *)((longlong)local_38.BaseAddress + local_38.RegionSize) < pcVar4) {
          return param_1;
        }
        lVar3 = (longlong)param_1[1];
      }
      pcVar4 = pcVar4 + lVar3;
      if (pcVar4 == (char *)0x0) {
        return param_1;
      }
      local_38.BaseAddress = (PVOID)0x0;
      local_38.AllocationBase = (PVOID)0x0;
      local_38.AllocationProtect = 0;
      local_38._20_4_ = 0;
      local_38.RegionSize = 0;
      local_38.State = 0;
      local_38.Protect = 0;
      local_38.Type = 0;
      local_38._44_4_ = 0;
      SVar1 = VirtualQuery(pcVar4,&local_38,0x30);
      if (SVar1 == 0) {
        return param_1;
      }
      if (local_38.State != 0x1000) {
        return param_1;
      }
      if ((local_38._32_8_ & 0xf000000000) == 0) {
        return param_1;
      }
    }
    uVar5 = uVar5 + 1;
    param_1 = pcVar4;
    if (3 < uVar5) {
      return pcVar4;
    }
  } while( true );
}

// ============================================================================
// RVA 0x4840 | 1295 bytes | FUN_180004840 (Ghidra: FUN_180004840)
// ============================================================================
undefined8 FUN_180004840(HANDLE param_1)

{
  code *pcVar1;
  bool bVar2;
  DWORD DVar3;
  BOOL BVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 (*pauVar9) [32];
  uint uVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  undefined1 *puVar13;
  undefined1 (*pauVar14) [32];
  undefined1 (*pauVar15) [32];
  ulonglong uVar16;
  ulonglong *lpNumberOfBytesRead;
  ulonglong *hHandle;
  ulonglong uVar17;
  ulonglong uVar18;
  int local_res10 [2];
  undefined1 *local_res18;
  undefined1 (*local_res20) [32];
  undefined1 auStackY_e8 [8];
  undefined1 auStackY_e0 [24];
  LPOVERLAPPED in_stack_ffffffffffffff38;
  int local_b0 [4];
  HANDLE local_a0;
  undefined8 local_98;
  HANDLE local_88;
  DWORD local_80;
  uint local_7c;
  ulonglong *local_78;
  HANDLE local_70;
  _OVERLAPPED local_68;
  
  puVar13 = auStackY_e8;
  local_res20 = (undefined1 (*) [32])0x0;
  puVar11 = (undefined1 *)0x0;
  local_res18 = (undefined1 *)0x0;
  local_b0[0] = 0;
  local_b0[1] = 0;
  pauVar14 = (undefined1 (*) [32])0x0;
  local_b0[2] = 0;
  pauVar15 = (undefined1 (*) [32])0x0;
  if (param_1 != (HANDLE)0xffffffffffffffff) {
LAB_180004890:
    hHandle = DAT_180041798;
    local_b0[2] = 0;
    local_b0[0] = 0;
    local_b0[1] = 0;
    uVar16 = 0;
    lpNumberOfBytesRead = (ulonglong *)0x0;
    local_68.Internal = 0;
    local_68.InternalHigh = 0;
    local_68.u.Pointer = (PVOID)0x0;
    local_68.hEvent = (HANDLE)0x0;
    local_68.hEvent = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
    if (local_68.hEvent != (HANDLE)0x0) {
      do {
        if ((hHandle != (ulonglong *)0x0) && (DVar3 = WaitForSingleObject(hHandle,0), DVar3 == 0)) {
LAB_18000496b:
          bVar2 = false;
          goto LAB_18000496d;
        }
        local_res10[0] = 0;
        ResetEvent(local_68.hEvent);
        lpNumberOfBytesRead = (ulonglong *)local_res10;
        in_stack_ffffffffffffff38 = &local_68;
        BVar4 = ReadFile(param_1,(LPVOID)((longlong)local_b0 + uVar16),0xc - (int)uVar16,
                         (LPDWORD)lpNumberOfBytesRead,in_stack_ffffffffffffff38);
        if (BVar4 == 0) {
          DVar3 = GetLastError();
          if (DVar3 == 0x3e5) {
            if (hHandle == (ulonglong *)0x0) {
              WaitForSingleObject(local_68.hEvent,0xffffffff);
            }
            else {
              lpNumberOfBytesRead = (ulonglong *)0xffffffff;
              local_70 = local_68.hEvent;
              local_78 = hHandle;
              DVar3 = WaitForMultipleObjects(2,&local_78,0,0xffffffff);
              if (DVar3 != 1) {
                CancelIoEx(param_1,&local_68);
                goto LAB_18000496b;
              }
            }
            lpNumberOfBytesRead = (ulonglong *)0x0;
            BVar4 = GetOverlappedResult(param_1,&local_68,(LPDWORD)local_res10,0);
            if (BVar4 != 0) goto LAB_180004a39;
          }
          goto LAB_18000496b;
        }
LAB_180004a39:
        if (local_res10[0] == 0) goto LAB_18000496b;
        uVar10 = (int)uVar16 + local_res10[0];
        uVar16 = (ulonglong)uVar10;
      } while (uVar10 < 0xc);
      bVar2 = true;
LAB_18000496d:
      if (local_68.hEvent != (HANDLE)0x0) {
        CloseHandle(local_68.hEvent);
      }
      puVar11 = local_res18;
      if (((!bVar2) || (local_b0[0] != -0x5a3ce462)) ||
         (uVar16 = (ulonglong)(uint)local_b0[2], 0x400000 < (uint)local_b0[2])) goto LAB_180004c56;
      iVar5 = local_b0[1];
      uVar18 = (longlong)pauVar15 - (longlong)pauVar14;
      uVar17 = (ulonglong)(uint)local_b0[2];
      if (uVar16 < uVar18) {
        pauVar15 = (undefined1 (*) [32])((longlong)*pauVar14 + uVar16);
LAB_1800049bd:
      }
      else {
        if (uVar16 <= uVar18) goto LAB_1800049bd;
        uVar16 = (longlong)local_res18 - (longlong)local_res20;
        if (uVar16 < uVar17) {
          if (0x7fffffffffffffff - (uVar16 >> 1) < uVar16) {
            uVar12 = 0x7fffffffffffffff;
            uVar8 = 0x8000000000000026;
LAB_180004ace:
            lVar7 = FUN_180011700(uVar8);
            if (lVar7 == 0) goto LAB_180004d0f;
            pauVar14 = (undefined1 (*) [32])(lVar7 + 0x27U & 0xffffffffffffffe0);
            *(longlong *)(pauVar14[-1] + 0x18) = lVar7;
          }
          else {
            uVar8 = (uVar16 >> 1) + uVar16;
            if ((uVar8 < uVar17) || (uVar8 != 0)) {
              uVar12 = uVar17;
              if (uVar17 <= uVar8) {
                uVar12 = uVar8;
              }
              if (0xfff < uVar12) {
                uVar8 = uVar12 + 0x27;
                if (uVar12 < uVar8) goto LAB_180004ace;
                goto LAB_180004d16;
              }
              pauVar14 = (undefined1 (*) [32])FUN_180011700(uVar12);
            }
            else {
              pauVar14 = (undefined1 (*) [32])0x0;
              uVar12 = uVar8;
            }
          }
          FUN_18002a8d0((undefined1 (*) [32])((longlong)pauVar14 + uVar18),0,uVar17 - uVar18);
          pauVar15 = local_res20;
          FUN_18002a220((undefined8 *)pauVar14,(undefined8 *)local_res20,uVar18);
          if (pauVar15 != (undefined1 (*) [32])0x0) {
            if (uVar16 < 0x1000) {
              pauVar9 = pauVar15;
            }
            else {
              pauVar9 = *(undefined1 (**) [32])(pauVar15[-1] + 0x18);
              if (0x1f < (ulonglong)((longlong)pauVar15 + (-8 - (longlong)pauVar9)))
              goto LAB_180004d0f;
            }
            thunk_FUN_180011b00(pauVar9);
          }
          uVar16 = (ulonglong)(uint)local_b0[2];
          pauVar15 = (undefined1 (*) [32])(*pauVar14 + uVar17);
          puVar11 = *pauVar14 + uVar12;
          local_res18 = puVar11;
          local_res20 = pauVar14;
        }
        else {
          FUN_18002a8d0(pauVar15,0,uVar17 - uVar18);
          uVar16 = (ulonglong)(uint)local_b0[2];
          pauVar15 = (undefined1 (*) [32])((longlong)pauVar15 + (uVar17 - uVar18));
          pauVar14 = local_res20;
        }
      }
      if ((uint)uVar16 != 0) {
        uVar6 = FUN_180001310(param_1,(longlong)pauVar14,(uint)uVar16,hHandle,
                              (DWORD)in_stack_ffffffffffffff38);
        lpNumberOfBytesRead = hHandle;
        if ((char)uVar6 == '\0') {
          goto LAB_180004c56;
        }
      }
      if (iVar5 == 4) {
        if (pauVar14 != pauVar15) {
          relay_enqueue_c2s_v2_pipe((undefined8 *)pauVar14,(longlong)pauVar15 - (longlong)pauVar14,uVar16,
                        lpNumberOfBytesRead);
        }
      }
      else if (iVar5 == 0xe) {
        if (DAT_180041b00 != (HANDLE)0x0) {
          SetEvent(DAT_180041b00);
        }
      }
      else if (iVar5 == 0xf) {
        LOCK();
        DAT_180041792 = 0;
        UNLOCK();
        LOCK();
        DAT_180041795 = 0;
        UNLOCK();
        uVar6 = FUN_180011700(1);
        in_stack_ffffffffffffff38 = (LPOVERLAPPED)0x0;
        local_a0 = FUN_18001d26c((LPSECURITY_ATTRIBUTES)0x0,0,(LPCWSTR)FUN_18000fdd0,uVar6,0,
                                 (DWORD *)&local_98);
        if (local_a0 == (HANDLE)0x0) {
          local_98 = (ulonglong)local_98._4_4_ << 0x20;
                    /* WARNING: Subroutine does not return */
          FUN_180011190(6);
        }
        if ((DWORD)local_98 != 0) {
          local_80 = (DWORD)local_98;
          local_7c = local_98._4_4_;
          local_88 = local_a0;
          iVar5 = FUN_180011680(&local_88);
          if (iVar5 == 0) {
            local_a0 = (HANDLE)0x0;
            local_98 = 0;
            goto LAB_180004890;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_180011190(1);
      }
      goto LAB_180004890;
    }
  }
LAB_180004c56:
  uVar6 = FUN_1800114d0((uint *)&DAT_18003ffb0);
  if ((int)uVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_180011190(5);
  }
  if (DAT_18003fffc == 0x7fffffff) {
    DAT_18003fffc = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_180011190(6);
  }
  if (DAT_18003fc10 == param_1) {
    CloseHandle(DAT_18003fc10);
    DAT_18003fc10 = (HANDLE)0xffffffffffffffff;
  }
  FUN_180011560(0x18003ffb0);
  LOCK();
  DAT_180041794 = 0;
  UNLOCK();
  if (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff) {
    log_write_plain(DAT_18003ffa8,0x180038248);
  }
  if (pauVar14 != (undefined1 (*) [32])0x0) {
    if ((ulonglong)((longlong)puVar11 - (longlong)pauVar14) < 0x1000) {
      pauVar15 = pauVar14;
    }
    else {
      pauVar15 = *(undefined1 (**) [32])(pauVar14[-1] + 0x18);
      if (0x1f < (ulonglong)((longlong)pauVar14 + (-8 - (longlong)pauVar15))) {
LAB_180004d0f:
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        puVar13 = auStackY_e0;
LAB_180004d16:
                    /* WARNING: Subroutine does not return */
        *(undefined **)(puVar13 + -8) = &UNK_180004d1b;
        FUN_180001250();
      }
    }
    thunk_FUN_180011b00(pauVar15);
  }
  return 0;
}

