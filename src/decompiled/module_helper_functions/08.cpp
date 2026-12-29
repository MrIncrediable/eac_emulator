// module_helper_functions — part 8 of 10
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0xedb0 | 295 bytes | FUN_18000edb0 (Ghidra: FUN_18000edb0)
// ============================================================================
undefined8 * FUN_18000edb0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  
  puVar6 = auStack_48;
  puVar8 = (undefined8 *)0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 == param_3) {
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
    return param_1;
  }
  uVar7 = (longlong)param_3 - (longlong)param_2;
  if (0x7fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_1800012f0();
  }
  if (uVar7 < 0x10) {
    param_1[2] = uVar7;
    param_1[3] = 0xf;
    FUN_18002a220(param_1,param_2,uVar7);
    *(undefined1 *)(uVar7 + (longlong)param_1) = 0;
    return param_1;
  }
  uVar3 = uVar7 | 0xf;
  if (uVar3 < 0x8000000000000000) {
    if (uVar3 < 0x16) {
      uVar3 = 0x16;
    }
    uVar1 = uVar3 + 1;
    if (uVar1 == 0) goto LAB_18000ee9a;
    if (uVar1 < 0x1000) {
      puVar8 = (undefined8 *)FUN_180011700(uVar1);
      goto LAB_18000ee9a;
    }
    uVar4 = uVar3 + 0x28;
    if (uVar4 <= uVar1) goto LAB_18000eecd;
  }
  else {
    uVar4 = 0x8000000000000027;
    uVar3 = 0x7fffffffffffffff;
  }
  lVar5 = FUN_180011700(uVar4);
  if (lVar5 == 0) {
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
    puVar6 = auStack_40;
LAB_18000eecd:
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar6 + -8) = &UNK_18000eed2;
    FUN_180001250();
  }
  puVar8 = (undefined8 *)(lVar5 + 0x27U & 0xffffffffffffffe0);
  puVar8[-1] = lVar5;
LAB_18000ee9a:
  *param_1 = puVar8;
  param_1[2] = uVar7;
  param_1[3] = uVar3;
  FUN_18002a220(puVar8,param_2,uVar7);
  *(undefined1 *)((longlong)puVar8 + uVar7) = 0;
  return param_1;
}

// ============================================================================
// RVA 0xeee0 | 144 bytes | FUN_18000eee0 (Ghidra: FUN_18000eee0)
// ============================================================================
char * FUN_18000eee0(char *param_1,ulonglong param_2)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  ulonglong uVar3;
  char *pcVar4;
  
  if (param_2 < 10) {
    param_1[-1] = (char)param_2 + '0';
    return param_1 + -1;
  }
  do {
    pcVar4 = param_1;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_2;
    lVar2 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar1,8);
    param_1 = pcVar4 + -2;
    uVar3 = (param_2 - lVar2 >> 1) + lVar2 >> 6;
    *(undefined2 *)param_1 =
         *(undefined2 *)
          (
          "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
          + (param_2 + uVar3 * -100 & 0xffffffff) * 2);
    param_2 = uVar3;
  } while (9 < uVar3);
  if (uVar3 != 0) {
    param_1 = pcVar4 + -3;
    *param_1 = (char)uVar3 + '0';
  }
  return param_1;
}

// ============================================================================
// RVA 0xfad0 | 127 bytes | FUN_18000fad0 (Ghidra: FUN_18000fad0)
// ============================================================================
void FUN_18000fad0(longlong *param_1,longlong *param_2)

{
  LPVOID pvVar1;
  code *pcVar2;
  LPVOID pvVar3;
  
  if (param_1 != param_2) {
    do {
      pvVar1 = (LPVOID)*param_1;
      if (pvVar1 != (LPVOID)0x0) {
        if ((ulonglong)(param_1[2] - (longlong)pvVar1) < 0x1000) {
          pvVar3 = pvVar1;
        }
        else {
          pvVar3 = *(LPVOID *)((longlong)pvVar1 + -8);
          if (0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar3))) {
            pcVar2 = (code *)swi(0x29);
            (*pcVar2)(5);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        thunk_FUN_180011b00(pvVar3);
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
      }
      param_1 = param_1 + 3;
    } while (param_1 != param_2);
  }
  return;
}

// ============================================================================
// RVA 0xfb50 | 128 bytes | FUN_18000fb50 (Ghidra: FUN_18000fb50)
// ============================================================================
undefined8 * FUN_18000fb50(longlong param_1,longlong param_2,ulonglong param_3)

{
  LPVOID pvVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 *in_RAX;
  longlong *plVar4;
  LPVOID pvVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  byte bStack_18;
  
  if (param_1 != param_2) {
    do {
      pvVar1 = *(LPVOID *)(param_1 + 8);
      in_RAX = (undefined8 *)0x0;
      if (pvVar1 != (LPVOID)0x0) {
        puVar7 = (undefined8 *)(*(longlong *)(param_1 + 0x18) - (longlong)pvVar1);
        if (puVar7 < (undefined8 *)0x1000) {
          pvVar5 = pvVar1;
        }
        else {
          pvVar5 = *(LPVOID *)((longlong)pvVar1 + -8);
          if (0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar5))) {
            plVar6 = (longlong *)0x5;
            pcVar3 = (code *)swi(0x29);
            (*pcVar3)();
            lVar2 = plVar6[2];
            if ((ulonglong)(plVar6[3] - lVar2) < param_3) {
              puVar7 = FUN_180010740(plVar6,param_3,(ulonglong)bStack_18,puVar7,param_3);
              return puVar7;
            }
            plVar6[2] = lVar2 + param_3;
            if ((ulonglong)plVar6[3] < 0x10) {
              plVar4 = plVar6;
            }
            else {
              plVar4 = (longlong *)*plVar6;
            }
            FUN_18002a220((undefined8 *)((longlong)plVar4 + lVar2),puVar7,param_3);
            *(undefined1 *)((longlong)plVar4 + lVar2 + param_3) = 0;
            return plVar6;
          }
        }
        in_RAX = (undefined8 *)thunk_FUN_180011b00(pvVar5);
        *(undefined8 *)(param_1 + 8) = 0;
        *(undefined8 *)(param_1 + 0x10) = 0;
        *(undefined8 *)(param_1 + 0x18) = 0;
      }
      param_1 = param_1 + 0x20;
    } while (param_1 != param_2);
  }
  return in_RAX;
}

// ============================================================================
// RVA 0xfbd0 | 136 bytes | FUN_18000fbd0 (Ghidra: FUN_18000fbd0)
// ============================================================================
longlong * FUN_18000fbd0(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  longlong lVar1;
  longlong *plVar2;
  byte local_res8;
  
  lVar1 = param_1[2];
  if ((ulonglong)(param_1[3] - lVar1) < param_3) {
    plVar2 = FUN_180010740(param_1,param_3,(ulonglong)local_res8,param_2,param_3);
    return plVar2;
  }
  param_1[2] = lVar1 + param_3;
  if ((ulonglong)param_1[3] < 0x10) {
    plVar2 = param_1;
  }
  else {
    plVar2 = (longlong *)*param_1;
  }
  FUN_18002a220((undefined8 *)((longlong)plVar2 + lVar1),param_2,param_3);
  *(undefined1 *)((longlong)plVar2 + lVar1 + param_3) = 0;
  return param_1;
}

// ============================================================================
// RVA 0xfc60 | 246 bytes | FUN_18000fc60 (Ghidra: FUN_18000fc60)
// ============================================================================
void FUN_18000fc60(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  
  if (0x7fffffffffffffff < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_1800012f0();
  }
  if (param_3 < 0x10) {
    param_1[2] = param_3;
    param_1[3] = 0xf;
    FUN_18002a220(param_1,param_2,param_3);
    *(undefined1 *)(param_3 + (longlong)param_1) = 0;
    return;
  }
  uVar4 = param_3 | 0xf;
  if (uVar4 < 0x16) {
    uVar4 = 0x16;
  }
  uVar1 = uVar4 + 1;
  if (uVar1 < 0x1000) {
    puVar5 = (undefined8 *)FUN_180011700(uVar1);
  }
  else {
    if (uVar4 + 0x28 <= uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_180001250();
    }
    lVar3 = FUN_180011700(uVar4 + 0x28);
    if (lVar3 == 0) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    puVar5 = (undefined8 *)(lVar3 + 0x27U & 0xffffffffffffffe0);
    puVar5[-1] = lVar3;
  }
  *param_1 = puVar5;
  param_1[2] = param_3;
  param_1[3] = uVar4;
  FUN_18002a220(puVar5,param_2,param_3);
  *(undefined1 *)((longlong)puVar5 + param_3) = 0;
  return;
}

// ============================================================================
// RVA 0xfd60 | 110 bytes | FUN_18000fd60 (Ghidra: FUN_18000fd60)
// ============================================================================
void FUN_18000fd60(longlong *param_1)

{
  LPVOID pvVar1;
  code *pcVar2;
  LPVOID pvVar3;
  
  if (0xf < (ulonglong)param_1[3]) {
    pvVar1 = (LPVOID)*param_1;
    if (param_1[3] + 1U < 0x1000) {
      pvVar3 = pvVar1;
    }
    else {
      pvVar3 = *(LPVOID *)((longlong)pvVar1 + -8);
      if (0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar3))) {
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    thunk_FUN_180011b00(pvVar3);
  }
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  return;
}

// ============================================================================
// RVA 0xfdd0 | 45 bytes | FUN_18000fdd0 (Ghidra: FUN_18000fdd0)
// ============================================================================
undefined8 FUN_18000fdd0(LPVOID param_1)

{
  resolve_steam_webapi_ticket_exports();
  FUN_180011590();
  if (param_1 != (LPVOID)0x0) {
    thunk_FUN_180011b00(param_1);
  }
  return 0;
}

// ============================================================================
// RVA 0x10680 | 189 bytes | FUN_180010680 (Ghidra: FUN_180010680)
// ============================================================================
undefined8 FUN_180010680(LPVOID param_1)

{
  char cVar1;
  undefined8 uVar2;
  int iVar3;
  
  iVar3 = 0;
  while( true ) {
    Sleep(100);
    if (DAT_180041795 != '\0') goto LAB_1800106fd;
    uVar2 = FUN_1800114d0((uint *)&DAT_180040050);
    if ((int)uVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180011190(5);
    }
    if (DAT_18004009c == 0x7fffffff) {
      DAT_18004009c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_180011190(6);
    }
    if (DAT_1800403a0 != 0) break;
    FUN_180011560(0x180040050);
    iVar3 = iVar3 + 1;
    if (0x2c < iVar3) {
LAB_1800106e7:
      cVar1 = DAT_180041795;
      LOCK();
      DAT_180041795 = '\x01';
      UNLOCK();
      if (cVar1 == '\0') {
        FUN_180006330('\x01');
      }
LAB_1800106fd:
      FUN_180011590();
      if (param_1 != (LPVOID)0x0) {
        thunk_FUN_180011b00(param_1);
      }
      return 0;
    }
  }
  FUN_180011560(0x180040050);
  goto LAB_1800106e7;
}

// ============================================================================
// RVA 0x10740 | 407 bytes | FUN_180010740 (Ghidra: FUN_180010740)
// ============================================================================
undefined8 *
FUN_180010740(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 *param_4,
             ulonglong param_5)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar3 = param_1[2];
  uVar10 = 0x7fffffffffffffff;
  if (0x7fffffffffffffff - uVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1800012f0();
  }
  uVar4 = param_1[3];
  uVar9 = uVar3 + param_2 | 0xf;
  if ((uVar9 < 0x8000000000000000) && (uVar4 <= 0x7fffffffffffffff - (uVar4 >> 1))) {
    uVar1 = uVar4 + (uVar4 >> 1);
    uVar10 = uVar9;
    if (uVar9 < uVar1) {
      uVar10 = uVar1;
    }
    uVar1 = uVar10 + 1;
    if (uVar1 == 0) {
      puVar8 = (undefined8 *)0x0;
    }
    else {
      if (0xfff < uVar1) {
        uVar9 = uVar10 + 0x28;
        if (uVar9 <= uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_180001250();
        }
        goto LAB_1800107e3;
      }
      puVar8 = (undefined8 *)FUN_180011700(uVar1);
    }
  }
  else {
    uVar9 = 0x8000000000000027;
LAB_1800107e3:
    lVar7 = FUN_180011700(uVar9);
    if (lVar7 == 0) goto LAB_1800108d1;
    puVar8 = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
    puVar8[-1] = lVar7;
  }
  param_1[2] = uVar3 + param_2;
  puVar2 = (undefined8 *)((longlong)puVar8 + uVar3);
  param_1[3] = uVar10;
  if (uVar4 < 0x10) {
    FUN_18002a220(puVar8,param_1,uVar3);
    FUN_18002a220(puVar2,param_4,param_5);
    *(undefined1 *)((longlong)puVar2 + param_5) = 0;
  }
  else {
    puVar5 = (undefined8 *)*param_1;
    FUN_18002a220(puVar8,puVar5,uVar3);
    FUN_18002a220(puVar2,param_4,param_5);
    *(undefined1 *)((longlong)puVar2 + param_5) = 0;
    if (uVar4 + 1 < 0x1000) {
      thunk_FUN_180011b00(puVar5);
    }
    else {
      if (0x1f < (ulonglong)((longlong)puVar5 + (-8 - (longlong)puVar5[-1]))) {
LAB_1800108d1:
        pcVar6 = (code *)swi(0x29);
        (*pcVar6)(5);
        pcVar6 = (code *)swi(3);
        puVar8 = (undefined8 *)(*pcVar6)();
        return puVar8;
      }
      thunk_FUN_180011b00((LPVOID)puVar5[-1]);
    }
  }
  *param_1 = puVar8;
  return param_1;
}

