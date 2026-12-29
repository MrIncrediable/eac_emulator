// hwid_spoof — part 1 of 2
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x8550 | 1230 bytes | generate_fake_pc_and_player_names (Ghidra: FUN_180008550)
// ============================================================================
void generate_fake_pc_and_player_names(void)

{
  code *pcVar1;
  undefined1 auVar2 [14];
  undefined1 auVar3 [14];
  undefined1 auVar4 [14];
  undefined1 auVar5 [14];
  BOOL BVar6;
  DWORD DVar7;
  ULONGLONG UVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined1 uVar20;
  undefined1 auVar19 [16];
  undefined1 auVar18 [16];
  undefined1 auVar17 [16];
  undefined1 auVar16 [16];
  undefined1 auVar15 [16];
  undefined1 auVar14 [16];
  undefined1 auVar13 [16];
  undefined1 auVar12 [16];
  undefined1 auVar21 [16];
  int local_res8 [2];
  
  BVar6 = InitOnceBeginInitialize((LPINIT_ONCE)&DAT_180041858,0,local_res8,(LPVOID *)0x0);
  if (BVar6 == 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (local_res8[0] != 0) {
    UVar8 = GetTickCount64();
    DVar7 = GetCurrentProcessId();
    uVar9 = rdtsc();
    uVar11 = uVar9 ^ UVar8 ^ (ulonglong)DVar7 << 0x18 ^ 0x180040170;
    uVar9 = (uVar11 + 0x9e3779b97f4a7c15 >> 0x1e ^ uVar11 + 0x9e3779b97f4a7c15) *
            -0x40a7b892e31b1a47;
    uVar9 = (uVar9 >> 0x1b ^ uVar9) * -0x6b2fb644ecceee15;
    DAT_180040170 = uVar9 >> 0x1f ^ uVar9 | 1;
    uVar9 = (uVar11 + 0x3c6ef372fe94f82a >> 0x1e ^ uVar11 + 0x3c6ef372fe94f82a) *
            -0x40a7b892e31b1a47;
    uVar9 = (uVar9 >> 0x1b ^ uVar9) * -0x6b2fb644ecceee15;
    FUN_18001d380((char *)&DAT_180040180,0x20,0x180038e38);
    DAT_180040188._0_1_ = "0123456789ABCDEFGHJKLMNPQRSTUVWXYZ"[(uVar9 >> 0x1f ^ uVar9) % 0x22];
    uVar9 = (uVar11 + 0xdaa66d2c7ddf743f >> 0x1e ^ uVar11 + 0xdaa66d2c7ddf743f) *
            -0x40a7b892e31b1a47;
    uVar9 = (uVar9 >> 0x1b ^ uVar9) * -0x6b2fb644ecceee15;
    DAT_180040188._1_1_ = "0123456789ABCDEFGHJKLMNPQRSTUVWXYZ"[(uVar9 >> 0x1f ^ uVar9) % 0x22];
    uVar9 = (uVar11 + 0x78dde6e5fd29f054 >> 0x1e ^ uVar11 + 0x78dde6e5fd29f054) *
            -0x40a7b892e31b1a47;
    uVar9 = (uVar9 >> 0x1b ^ uVar9) * -0x6b2fb644ecceee15;
    DAT_180040188._2_1_ = "0123456789ABCDEFGHJKLMNPQRSTUVWXYZ"[(uVar9 >> 0x1f ^ uVar9) % 0x22];
    uVar9 = (uVar11 + 0x1715609f7c746c69 >> 0x1e ^ uVar11 + 0x1715609f7c746c69) *
            -0x40a7b892e31b1a47;
    uVar9 = (uVar9 >> 0x1b ^ uVar9) * -0x6b2fb644ecceee15;
    DAT_180040188._3_1_ = "0123456789ABCDEFGHJKLMNPQRSTUVWXYZ"[(uVar9 >> 0x1f ^ uVar9) % 0x22];
    uVar9 = (uVar11 + 0xb54cda58fbbee87e >> 0x1e ^ uVar11 + 0xb54cda58fbbee87e) *
            -0x40a7b892e31b1a47;
    uVar9 = (uVar9 >> 0x1b ^ uVar9) * -0x6b2fb644ecceee15;
    DAT_180040188._4_1_ = "0123456789ABCDEFGHJKLMNPQRSTUVWXYZ"[(uVar9 >> 0x1f ^ uVar9) % 0x22];
    uVar9 = (uVar11 + 0x538454127b096493 >> 0x1e ^ uVar11 + 0x538454127b096493) *
            -0x40a7b892e31b1a47;
    uVar9 = (uVar9 >> 0x1b ^ uVar9) * -0x6b2fb644ecceee15;
    DAT_180040188._5_1_ = "0123456789ABCDEFGHJKLMNPQRSTUVWXYZ"[(uVar9 >> 0x1f ^ uVar9) % 0x22];
    uVar9 = (uVar11 + 0xf1bbcdcbfa53e0a8 >> 0x1e ^ uVar11 + 0xf1bbcdcbfa53e0a8) *
            -0x40a7b892e31b1a47;
    uVar9 = (uVar9 >> 0x1b ^ uVar9) * -0x6b2fb644ecceee15;
    uVar20 = (undefined1)(DAT_180040180 >> 0x38);
    auVar19._8_6_ = 0;
    auVar19._0_8_ = DAT_180040180;
    auVar19[0xe] = uVar20;
    auVar19[0xf] = uVar20;
    uVar20 = (undefined1)(DAT_180040180 >> 0x30);
    auVar18._14_2_ = auVar19._14_2_;
    auVar18._8_5_ = 0;
    auVar18._0_8_ = DAT_180040180;
    auVar18[0xd] = uVar20;
    auVar17._13_3_ = auVar18._13_3_;
    auVar17._8_4_ = 0;
    auVar17._0_8_ = DAT_180040180;
    auVar17[0xc] = uVar20;
    uVar20 = (undefined1)(DAT_180040180 >> 0x28);
    auVar16._12_4_ = auVar17._12_4_;
    auVar16._8_3_ = 0;
    auVar16._0_8_ = DAT_180040180;
    auVar16[0xb] = uVar20;
    auVar15._11_5_ = auVar16._11_5_;
    auVar15._8_2_ = 0;
    auVar15._0_8_ = DAT_180040180;
    auVar15[10] = uVar20;
    uVar20 = (undefined1)(DAT_180040180 >> 0x20);
    auVar14._10_6_ = auVar15._10_6_;
    auVar14[8] = 0;
    auVar14._0_8_ = DAT_180040180;
    auVar14[9] = uVar20;
    auVar13._9_7_ = auVar14._9_7_;
    auVar13[8] = uVar20;
    auVar13._0_8_ = DAT_180040180;
    uVar20 = (undefined1)(DAT_180040180 >> 0x18);
    auVar12._8_8_ = auVar13._8_8_;
    auVar12[7] = uVar20;
    auVar12[6] = uVar20;
    uVar20 = (undefined1)(DAT_180040180 >> 0x10);
    auVar12[5] = uVar20;
    auVar12[4] = uVar20;
    uVar20 = (undefined1)(DAT_180040180 >> 8);
    auVar12[3] = uVar20;
    auVar12[2] = uVar20;
    auVar12[0] = (undefined1)DAT_180040180;
    auVar12[1] = auVar12[0];
    u_DESKTOP_A4F91C2_180040300._0_16_ = psraw(auVar12,8);
    DAT_180040188._7_1_ = 0;
    DAT_180040188._6_1_ = "0123456789ABCDEFGHJKLMNPQRSTUVWXYZ"[(uVar9 >> 0x1f ^ uVar9) % 0x22];
    auVar2[0xc] = DAT_180040188._6_1_;
    auVar2._0_12_ = ZEXT812(0);
    auVar2[0xd] = DAT_180040188._6_1_;
    auVar3[0xb] = DAT_180040188._5_1_;
    auVar3._0_11_ = ZEXT811(0);
    auVar3._12_2_ = auVar2._12_2_;
    auVar4[10] = DAT_180040188._5_1_;
    auVar4._0_10_ = (unkuint10)0;
    auVar4._11_3_ = auVar3._11_3_;
    auVar5[9] = DAT_180040188._4_1_;
    auVar5._0_9_ = (unkuint9)0;
    auVar5._10_4_ = auVar4._10_4_;
    auVar21._9_5_ = auVar5._9_5_;
    auVar21[8] = DAT_180040188._4_1_;
    auVar21[7] = DAT_180040188._3_1_;
    auVar21[6] = DAT_180040188._3_1_;
    auVar21[5] = DAT_180040188._2_1_;
    auVar21[4] = DAT_180040188._2_1_;
    auVar21[3] = DAT_180040188._1_1_;
    auVar21[2] = DAT_180040188._1_1_;
    auVar21[1] = (char)DAT_180040188;
    auVar21[0] = (char)DAT_180040188;
    auVar21._14_2_ = 0;
    u_DESKTOP_A4F91C2_180040300._16_16_ = psraw(auVar21,8);
    uVar9 = (uVar11 + 0x2e2ac13ef8e8d8d2 >> 0x1e ^ uVar11 + 0x2e2ac13ef8e8d8d2) *
            -0x40a7b892e31b1a47;
    uVar9 = (uVar9 >> 0x1b ^ uVar9) * -0x6b2fb644ecceee15;
    FUN_18000d2d0(u_Player4F21_180040130,0x180038e48,
                  (ulonglong)(ushort)((ushort)(uVar9 >> 0x1f) ^ (ushort)uVar9),
                  "0123456789ABCDEFGHJKLMNPQRSTUVWXYZ");
    uVar9 = (uVar11 + 0xcc623af8783354e7 >> 0x1e ^ uVar11 + 0xcc623af8783354e7) *
            -0x40a7b892e31b1a47;
    uVar9 = (uVar9 >> 0x1b ^ uVar9) * -0x6b2fb644ecceee15;
    uVar10 = ((uint)(uVar9 >> 0x1f) ^ (uint)uVar9) & 0x7fffffff;
    DAT_1800400a0 = uVar10 + 1000000000;
    if (99999999 < uVar10) {
      DAT_1800400a0 = uVar10;
    }
    uVar9 = (uVar11 + 0x6a99b4b1f77dd0fc >> 0x1e ^ uVar11 + 0x6a99b4b1f77dd0fc) *
            -0x40a7b892e31b1a47;
    uVar9 = (uVar9 >> 0x1b ^ uVar9) * -0x6b2fb644ecceee15;
    uVar10 = ((uint)(uVar9 >> 0x1f) ^ (uint)uVar9) & 0x7fffffff;
    DAT_1800400a4 = uVar10 + 1000000000;
    if (99999999 < uVar10) {
      DAT_1800400a4 = uVar10;
    }
    uVar9 = (uVar11 + 0x8d12e6b76c84d11 >> 0x1e ^ uVar11 + 0x8d12e6b76c84d11) * -0x40a7b892e31b1a47;
    uVar9 = (uVar9 >> 0x1b ^ uVar9) * -0x6b2fb644ecceee15;
    uVar10 = ((uint)(uVar9 >> 0x1f) ^ (uint)uVar9) & 0x7fffffff;
    DAT_1800400a8 = uVar10 + 1000000000;
    if (99999999 < uVar10) {
      DAT_1800400a8 = uVar10;
    }
    BVar6 = InitOnceComplete((LPINIT_ONCE)&DAT_180041858,0,(LPVOID)0x0);
    if (BVar6 == 0) {
      FUN_1800112d0();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}

// ============================================================================
// RVA 0x8c60 | 233 bytes | spoof_machineguid_and_hwprofileguid (Ghidra: FUN_180008c60)
// ============================================================================
ulonglong spoof_machineguid_and_hwprofileguid(char *param_1)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined **ppuVar8;
  byte local_68 [96];
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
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
    local_68[0x40] = 0;
    local_68[0x41] = 0;
    local_68[0x42] = 0;
    local_68[0x43] = 0;
    local_68[0x44] = 0;
    local_68[0x45] = 0;
    local_68[0x46] = 0;
    local_68[0x47] = 0;
    local_68[0x48] = 0;
    local_68[0x49] = 0;
    local_68[0x4a] = 0;
    local_68[0x4b] = 0;
    local_68[0x4c] = 0;
    local_68[0x4d] = 0;
    local_68[0x4e] = 0;
    local_68[0x4f] = 0;
    local_68[0x50] = 0;
    local_68[0x51] = 0;
    local_68[0x52] = 0;
    local_68[0x53] = 0;
    local_68[0x54] = 0;
    local_68[0x55] = 0;
    local_68[0x56] = 0;
    local_68[0x57] = 0;
    local_68[0x58] = 0;
    local_68[0x59] = 0;
    local_68[0x5a] = 0;
    local_68[0x5b] = 0;
    local_68[0x5c] = 0;
    local_68[0x5d] = 0;
    local_68[0x5e] = 0;
    local_68[0x5f] = 0;
    uVar7 = 0;
    do {
      uVar5 = uVar7 + 1;
      if (0x5f < uVar5) break;
      bVar3 = param_1[uVar7];
      if (('@' < (char)bVar3) && ((char)bVar3 < '[')) {
        bVar3 = bVar3 + 0x20;
      }
      cVar2 = param_1[uVar5];
      local_68[uVar7] = bVar3;
      uVar7 = uVar5;
    } while (cVar2 != '\0');
    local_68[uVar7] = 0;
    ppuVar8 = &PTR_s_machineguid_18003fb20;
    do {
      iVar4 = strcmp((char *)local_68,*ppuVar8);
      if (iVar4 == 0) {
        uVar5 = 0;
        uVar6 = 0xcbf29ce4d6676473;
        if (uVar7 != 0) {
          do {
            pbVar1 = local_68 + uVar5;
            uVar5 = uVar5 + 1;
            uVar6 = (uVar6 ^ *pbVar1) * 0x100000001b3;
          } while (uVar5 < uVar7);
        }
        return uVar6;
      }
      ppuVar8 = ppuVar8 + 1;
    } while (ppuVar8 != (undefined **)&DAT_18003fbe8);
  }
  return 0;
}

// ============================================================================
// RVA 0x8d50 | 744 bytes | spoof_hostname_and_bios_date (Ghidra: FUN_180008d50)
// ============================================================================
void spoof_hostname_and_bios_date(byte *param_1,int param_2,undefined1 (*param_3) [32],uint param_4)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  size_t sVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 local_28;
  undefined4 local_20;
  
  if (param_1 == (byte *)0x0) {
    return;
  }
  uVar5 = (ulonglong)param_4;
  if (param_3 == (undefined1 (*) [32])0x0) {
    return;
  }
  if (param_4 == 0) {
    return;
  }
  uVar2 = spoof_machineguid_and_hwprofileguid((char *)param_1);
  if (uVar2 == 0) {
    return;
  }
  iVar1 = FUN_18001d400(param_1,(byte *)"ComputerName");
  if ((((iVar1 == 0) || (iVar1 = FUN_18001d400(param_1,(byte *)"Hostname"), iVar1 == 0)) ||
      (iVar1 = FUN_18001d400(param_1,(byte *)"NV Hostname"), iVar1 == 0)) &&
     (((param_2 == 1 && (uVar3 = FUN_180017890(param_3,uVar5), 5 < uVar3)) && (uVar3 < uVar5)))) {
    sVar4 = strlen((char *)&DAT_180040180);
    if (sVar4 < uVar3) {
      uVar3 = sVar4;
    }
    FUN_18002a220((undefined8 *)param_3,&DAT_180040180,uVar3);
    (*param_3)[uVar3] = 0;
    return;
  }
  iVar1 = FUN_18001d400(param_1,(byte *)"BIOSReleaseDate");
  if ((iVar1 == 0) || (iVar1 = FUN_18001d400(param_1,(byte *)"SystemBiosDate"), iVar1 == 0)) {
    if (param_2 == 1) {
      uVar3 = FUN_180017890(param_3,uVar5);
      if (((7 < uVar3) && ((*param_3)[2] == '/')) && ((*param_3)[5] == '/')) {
        uVar5 = FUN_180008510((longlong)param_3,uVar3,DAT_180040170 ^ uVar2);
        uVar5 = (uVar5 + 0x9e3779b97f4a7c15 >> 0x1e ^ uVar5 + 0x9e3779b97f4a7c15) *
                -0x40a7b892e31b1a47;
        uVar5 = (uVar5 >> 0x1b ^ uVar5) * -0x6b2fb644ecceee15;
        uVar5 = uVar5 >> 0x1f ^ uVar5;
        uVar2 = (uVar5 >> 8) / 7;
        uVar6 = (ulonglong)((int)uVar5 + (int)(uVar5 / 0xc) * -0xc + 1);
        uVar5 = (ulonglong)
                ((int)(uVar5 >> 8) + (int)(((uVar5 >> 8) - uVar2 >> 1) + uVar2 >> 4) * -0x1c + 1);
        local_28 = 0;
        if (uVar3 < 10) {
          local_20 = (uint)local_20._2_2_ << 0x10;
          FUN_18000d390((undefined1 *)&local_28,0x180039088,uVar6,uVar5);
          *(undefined8 *)*param_3 = local_28;
          return;
        }
        local_20 = 0;
        FUN_18000d330((undefined1 *)&local_28,0x180039070,uVar6,uVar5);
        *(undefined8 *)*param_3 = local_28;
        *(undefined2 *)(*param_3 + 8) = (undefined2)local_20;
        return;
      }
      goto LAB_180009003;
    }
  }
  else if (param_2 == 1) goto LAB_180009003;
  if (param_2 != 2) {
    if (param_2 == 7) {
      patch_smbios_table_strings((longlong)param_3,uVar5,uVar2);
      return;
    }
    if (param_2 != 3) {
      return;
    }
    if ((param_4 < 0x20) || ((*param_3)[0] != '0')) {
      FUN_1800097b0((int *)param_3,uVar5,uVar2);
      return;
    }
    FUN_1800098f0((char *)param_3,uVar5,uVar2,'\x01');
    return;
  }
LAB_180009003:
  uVar5 = FUN_180017890(param_3,uVar5);
  FUN_18000d3f0((longlong)param_3,uVar5,uVar2);
  return;
}

// ============================================================================
// RVA 0x9040 | 933 bytes | spoof_computer_name_registry (Ghidra: FUN_180009040)
// ============================================================================
void spoof_computer_name_registry(WCHAR *param_1,int param_2,undefined1 (*param_3) [32],uint param_4)

{
  byte *pbVar1;
  WCHAR WVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  if (param_1 == (WCHAR *)0x0) {
    return;
  }
  if (param_3 == (undefined1 (*) [32])0x0) {
    return;
  }
  if (param_4 < 2) {
    return;
  }
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  WVar2 = *param_1;
  uVar6 = 0;
  while ((WVar2 != L'\0' && (uVar4 = uVar6 + 1, uVar4 < 0x60))) {
    WVar2 = param_1[uVar4];
    *(byte *)((longlong)&local_88 + uVar6) = (byte)param_1[uVar6] & 0x7f;
    uVar6 = uVar4;
  }
  *(undefined1 *)((longlong)&local_88 + uVar6) = 0;
  uVar4 = spoof_machineguid_and_hwprofileguid((char *)&local_88);
  if (uVar4 == 0) {
    return;
  }
  uVar7 = (ulonglong)(param_4 >> 1);
  iVar3 = FUN_18001ce10(param_1,L"ComputerName");
  if ((((iVar3 == 0) || (iVar3 = FUN_18001ce10(param_1,L"Hostname"), iVar3 == 0)) ||
      (iVar3 = FUN_18001ce10(param_1,L"NV Hostname"), iVar3 == 0)) &&
     (((param_2 == 1 && (uVar5 = FUN_180017b70(param_3,uVar7), 5 < uVar5)) && (uVar5 < uVar7)))) {
    uVar6 = FUN_180017a20((undefined1 (*) [32])u_DESKTOP_A4F91C2_180040300);
    if (uVar6 < uVar5) {
      uVar5 = uVar6;
    }
    FUN_18002a220((undefined8 *)param_3,(undefined8 *)u_DESKTOP_A4F91C2_180040300,uVar5 * 2);
    *(undefined2 *)(*param_3 + uVar5 * 2) = 0;
    return;
  }
  iVar3 = FUN_18001ce10(param_1,L"BIOSReleaseDate");
  if ((iVar3 == 0) || (iVar3 = FUN_18001ce10(param_1,L"SystemBiosDate"), iVar3 == 0)) {
    if (param_2 == 1) {
      uVar5 = FUN_180017b70(param_3,uVar7);
      if (((7 < uVar5) && (*(short *)(*param_3 + 4) == 0x2f)) && (*(short *)(*param_3 + 10) == 0x2f)
         ) {
        uVar7 = 0;
        uVar4 = DAT_180040170 ^ uVar4 ^ 0xcbf29ce484222325;
        if (uVar6 != 0) {
          do {
            pbVar1 = (byte *)((longlong)&local_88 + uVar7);
            uVar7 = uVar7 + 1;
            uVar4 = (uVar4 ^ *pbVar1) * 0x100000001b3;
          } while (uVar7 < uVar6);
        }
        uVar6 = (uVar4 + 0x9e3779b97f4a7c15 >> 0x1e ^ uVar4 + 0x9e3779b97f4a7c15) *
                -0x40a7b892e31b1a47;
        local_a8 = 0;
        uStack_a0 = 0;
        local_98 = 0;
        uStack_90 = 0;
        uVar6 = (uVar6 >> 0x1b ^ uVar6) * -0x6b2fb644ecceee15;
        uVar6 = uVar6 >> 0x1f ^ uVar6;
        uVar4 = (uVar6 >> 8) / 7;
        uVar7 = (ulonglong)((int)uVar6 + (int)(uVar6 / 0xc) * -0xc + 1);
        uVar6 = (ulonglong)
                ((int)(uVar6 >> 8) + (int)(((uVar6 >> 8) - uVar4 >> 1) + uVar4 >> 4) * -0x1c + 1);
        if (uVar5 < 10) {
          FUN_18000def0((undefined2 *)&local_a8,0x180039150,uVar7,uVar6);
          *(undefined8 *)*param_3 = local_a8;
          *(undefined8 *)(*param_3 + 8) = uStack_a0;
          return;
        }
        FUN_18000def0((undefined2 *)&local_a8,0x180039128,uVar7,uVar6);
        *(undefined8 *)*param_3 = local_a8;
        *(undefined8 *)(*param_3 + 8) = uStack_a0;
        *(undefined4 *)(*param_3 + 0x10) = (undefined4)local_98;
        return;
      }
      goto LAB_18000939b;
    }
  }
  else if (param_2 == 1) goto LAB_18000939b;
  if (param_2 != 2) {
    if (param_2 == 7) {
      FUN_18000e270((longlong)param_3,uVar7,uVar4,'\0');
      return;
    }
    if (param_2 != 3) {
      return;
    }
    if ((param_4 < 0x20) || ((*param_3)[0] != '0')) {
      FUN_1800097b0((int *)param_3,(ulonglong)param_4,uVar4);
      return;
    }
    FUN_1800098f0((char *)param_3,(ulonglong)param_4,uVar4,'\x01');
    return;
  }
LAB_18000939b:
  uVar6 = FUN_180017b70(param_3,uVar7);
  FUN_18000df50((longlong)param_3,uVar6,uVar4,'\0');
  return;
}

// ============================================================================
// RVA 0xad00 | 152 bytes | spoof_computer_name_api_w (Ghidra: FUN_18000ad00)
// ============================================================================
undefined8 spoof_computer_name_api_w(undefined8 *param_1,uint *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (param_2 == (uint *)0x0) {
    SetLastError(0x57);
    return 0;
  }
  uVar2 = FUN_180017a20((undefined1 (*) [32])u_DESKTOP_A4F91C2_180040300);
  uVar1 = (uint)uVar2;
  if ((param_1 == (undefined8 *)0x0) || (*param_2 <= uVar1)) {
    *param_2 = uVar1 + 1;
    SetLastError(0x6f);
    return 0;
  }
  FUN_18002a220(param_1,(undefined8 *)u_DESKTOP_A4F91C2_180040300,(ulonglong)(uVar1 + 1) * 2);
  *param_2 = uVar1;
  return 1;
}

// ============================================================================
// RVA 0xada0 | 199 bytes | spoof_computer_name_api_a (Ghidra: FUN_18000ada0)
// ============================================================================
undefined8 spoof_computer_name_api_a(int param_1,undefined8 *param_2,uint *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  if ((param_1 - 2U & 0xfffffffb) == 0) {
    if (DAT_180041490 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018000ae64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*DAT_180041490)();
      return uVar3;
    }
  }
  else {
    if (param_3 != (uint *)0x0) {
      uVar2 = FUN_180017a20((undefined1 (*) [32])u_DESKTOP_A4F91C2_180040300);
      uVar1 = (uint)uVar2;
      if ((param_2 == (undefined8 *)0x0) || (*param_3 <= uVar1)) {
        *param_3 = uVar1 + 1;
        SetLastError(0xea);
        return 0;
      }
      FUN_18002a220(param_2,(undefined8 *)u_DESKTOP_A4F91C2_180040300,(ulonglong)(uVar1 + 1) * 2);
      *param_3 = uVar1;
      return 1;
    }
    SetLastError(0x57);
  }
  return 0;
}

// ============================================================================
// RVA 0xaf10 | 272 bytes | spoof_machine_sid_string_ansi (Ghidra: FUN_18000af10)
// ============================================================================
int spoof_machine_sid_string_ansi(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 local_e8 [25];
  
  if (DAT_180041760 == (code *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*DAT_180041760)();
    if (((iVar1 != 0) && (param_2 != (undefined8 *)0x0)) &&
       (pauVar3 = (undefined1 (*) [16])*param_2, pauVar3 != (undefined1 (*) [16])0x0)) {
      iVar2 = wcsncmp((wchar_t *)pauVar3,L"S-1-5-21-",9);
      if (iVar2 == 0) {
        pauVar3 = FUN_180012860(pauVar3,0x2d);
        if (pauVar3 != (undefined1 (*) [16])0x0) {
          FUN_18002a8d0((undefined1 (*) [32])local_e8,0,0xc0);
          uVar4 = FUN_18000e620((undefined2 *)local_e8,0x180039188,(ulonglong)DAT_1800400a0,
                                (ulonglong)DAT_1800400a4);
          if (0 < (int)uVar4) {
            uVar4 = (longlong)((int)uVar4 + 1) * 2;
            puVar5 = LocalAlloc(0,uVar4);
            if (puVar5 != (undefined8 *)0x0) {
              FUN_18002a220(puVar5,local_e8,uVar4);
              LocalFree((HLOCAL)*param_2);
              *param_2 = puVar5;
              return iVar1;
            }
          }
        }
      }
    }
  }
  return iVar1;
}

// ============================================================================
// RVA 0xb020 | 283 bytes | spoof_machine_sid_string_wide (Ghidra: FUN_18000b020)
// ============================================================================
int spoof_machine_sid_string_wide(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  if (DAT_1800416d8 == (code *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*DAT_1800416d8)();
    if (((iVar1 != 0) && (param_2 != (undefined8 *)0x0)) &&
       (pauVar3 = (undefined1 (*) [16])*param_2, pauVar3 != (undefined1 (*) [16])0x0)) {
      iVar2 = strncmp((char *)pauVar3,"S-1-5-21-",9);
      if (iVar2 == 0) {
        pauVar3 = FUN_180012940(pauVar3,0x2d);
        if (pauVar3 != (undefined1 (*) [16])0x0) {
          local_88 = 0;
          uStack_80 = 0;
          local_78 = 0;
          uStack_70 = 0;
          local_68 = 0;
          uStack_60 = 0;
          local_58 = 0;
          uStack_50 = 0;
          local_48 = 0;
          uStack_40 = 0;
          local_38 = 0;
          uStack_30 = 0;
          uVar4 = FUN_18000d030((undefined1 *)&local_88,0x1800391c0,(ulonglong)DAT_1800400a0,
                                (ulonglong)DAT_1800400a4);
          if (0 < (int)uVar4) {
            uVar4 = (ulonglong)((int)uVar4 + 1);
            puVar5 = LocalAlloc(0,uVar4);
            if (puVar5 != (undefined8 *)0x0) {
              FUN_18002a220(puVar5,&local_88,uVar4);
              LocalFree((HLOCAL)*param_2);
              *param_2 = puVar5;
              return iVar1;
            }
          }
        }
      }
    }
  }
  return iVar1;
}

// ============================================================================
// RVA 0xb140 | 1595 bytes | install_hwid_and_smbios_hooks (Ghidra: FUN_18000b140)
// ============================================================================
void install_hwid_and_smbios_hooks(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  HMODULE pHVar3;
  FARPROC pFVar4;
  uint uVar5;
  undefined8 in_R9;
  
  generate_fake_pc_and_player_names();
  uVar2 = FUN_1800114d0((uint *)&DAT_18003fad0);
  if ((int)uVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_180011190(5);
  }
  if (DAT_18003fb1c == 0x7fffffff) {
    DAT_18003fb1c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_180011190(6);
  }
  uVar5 = 0;
  if (DAT_180041eda == '\0') {
    pHVar3 = GetModuleHandleA("kernel32.dll");
    puVar1 = PTR_DAT_180039980;
    if (pHVar3 != (HMODULE)0x0) {
      DAT_180041eda = '\x01';
      if (*(longlong *)PTR_DAT_180039980 == 0) {
        pFVar4 = GetProcAddress(pHVar3,"GetSystemFirmwareTable");
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,FUN_180009dd0,(undefined8 *)puVar1);
          uVar5 = 0;
          if ((char)uVar2 != '\0') {
            uVar5 = 1;
          }
        }
      }
      puVar1 = PTR_DAT_180039998;
      if (*(longlong *)PTR_DAT_180039998 == 0) {
        pFVar4 = GetProcAddress(pHVar3,PTR_s_DeviceIoControl_180039988);
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,FUN_18000a160,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
      puVar1 = PTR_DAT_1800399b0;
      if (*(longlong *)PTR_DAT_1800399b0 == 0) {
        pFVar4 = GetProcAddress(pHVar3,PTR_s_GetVolumeInformationW_1800399a0);
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,FUN_18000a340,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
      puVar1 = PTR_DAT_1800399c8;
      if (*(longlong *)PTR_DAT_1800399c8 == 0) {
        pFVar4 = GetProcAddress(pHVar3,PTR_s_GetVolumeInformationA_1800399b8);
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,FUN_18000a3b0,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
      puVar1 = PTR_DAT_1800399e0;
      if (*(longlong *)PTR_DAT_1800399e0 == 0) {
        pFVar4 = GetProcAddress(pHVar3,PTR_s_GetComputerNameW_1800399d0);
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,spoof_computer_name_api_w,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
      puVar1 = PTR_DAT_1800399f8;
      if (*(longlong *)PTR_DAT_1800399f8 == 0) {
        pFVar4 = GetProcAddress(pHVar3,PTR_s_GetComputerNameExW_1800399e8);
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,spoof_computer_name_api_a,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
    }
  }
  if (DAT_180041ede == '\0') {
    pHVar3 = GetModuleHandleA("ntdll.dll");
    puVar1 = PTR_DAT_180039a40;
    if (pHVar3 != (HMODULE)0x0) {
      DAT_180041ede = '\x01';
      if (*(longlong *)PTR_DAT_180039a40 == 0) {
        pFVar4 = GetProcAddress(pHVar3,"NtDeviceIoControlFile");
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,FUN_18000a240,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
      puVar1 = PTR_DAT_180039a58;
      if (*(longlong *)PTR_DAT_180039a58 == 0) {
        pFVar4 = GetProcAddress(pHVar3,PTR_s_NtQueryVolumeInformationFile_180039a48);
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,FUN_18000a420,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
    }
  }
  if (DAT_180041ed9 == '\0') {
    pHVar3 = GetModuleHandleA("advapi32.dll");
    puVar1 = PTR_DAT_180039c30;
    if (pHVar3 != (HMODULE)0x0) {
      DAT_180041ed9 = '\x01';
      if (*(longlong *)PTR_DAT_180039c30 == 0) {
        pFVar4 = GetProcAddress(pHVar3,"RegQueryValueExW");
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,FUN_18000a5e0,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
      puVar1 = PTR_DAT_180039c48;
      if (*(longlong *)PTR_DAT_180039c48 == 0) {
        pFVar4 = GetProcAddress(pHVar3,PTR_s_RegQueryValueExA_180039c38);
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,FUN_18000a690,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
      puVar1 = PTR_DAT_180039c60;
      if (*(longlong *)PTR_DAT_180039c60 == 0) {
        pFVar4 = GetProcAddress(pHVar3,PTR_s_RegGetValueW_180039c50);
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,FUN_18000a740,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
      puVar1 = PTR_DAT_180039c78;
      if (*(longlong *)PTR_DAT_180039c78 == 0) {
        pFVar4 = GetProcAddress(pHVar3,PTR_s_RegGetValueA_180039c68);
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,FUN_18000a820,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
      puVar1 = PTR_DAT_180039c90;
      if (*(longlong *)PTR_DAT_180039c90 == 0) {
        pFVar4 = GetProcAddress(pHVar3,PTR_s_GetUserNameW_180039c80);
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,spoof_steam_persona_name,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
      puVar1 = PTR_DAT_180039ca8;
      if (*(longlong *)PTR_DAT_180039ca8 == 0) {
        pFVar4 = GetProcAddress(pHVar3,PTR_s_ConvertSidToStringSidW_180039c98);
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,spoof_machine_sid_string_ansi,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
      puVar1 = PTR_DAT_180039cc0;
      if (*(longlong *)PTR_DAT_180039cc0 == 0) {
        pFVar4 = GetProcAddress(pHVar3,PTR_s_ConvertSidToStringSidA_180039cb0);
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,spoof_machine_sid_string_wide,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
    }
  }
  if (DAT_180041edf == '\0') {
    pHVar3 = GetModuleHandleA("iphlpapi.dll");
    puVar1 = PTR_DAT_180039be0;
    if (pHVar3 != (HMODULE)0x0) {
      DAT_180041edf = '\x01';
      if (*(longlong *)PTR_DAT_180039be0 == 0) {
        pFVar4 = GetProcAddress(pHVar3,"GetAdaptersAddresses");
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,FUN_18000a490,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
      puVar1 = PTR_DAT_180039bf8;
      if (*(longlong *)PTR_DAT_180039bf8 == 0) {
        pFVar4 = GetProcAddress(pHVar3,PTR_s_GetAdaptersInfo_180039be8);
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,FUN_18000a500,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
      puVar1 = PTR_DAT_180039c10;
      if (*(longlong *)PTR_DAT_180039c10 == 0) {
        pFVar4 = GetProcAddress(pHVar3,PTR_s_GetIpNetTable_180039c00);
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,FUN_18000a570,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
    }
  }
  if (DAT_180041edb == '\0') {
    pHVar3 = GetModuleHandleA("setupapi.dll");
    puVar1 = PTR_DAT_180039b00;
    if (pHVar3 != (HMODULE)0x0) {
      DAT_180041edb = '\x01';
      if (*(longlong *)PTR_DAT_180039b00 == 0) {
        pFVar4 = GetProcAddress(pHVar3,"SetupDiGetDeviceInstanceIdW");
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,FUN_18000a900,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
      puVar1 = PTR_DAT_180039b18;
      if (*(longlong *)PTR_DAT_180039b18 == 0) {
        pFVar4 = GetProcAddress(pHVar3,PTR_s_SetupDiGetDeviceRegistryProperty_180039b08);
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,FUN_18000a980,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
      puVar1 = PTR_DAT_180039b30;
      if (*(longlong *)PTR_DAT_180039b30 == 0) {
        pFVar4 = GetProcAddress(pHVar3,PTR_s_SetupDiGetDevicePropertyW_180039b20);
        if (pFVar4 != (FARPROC)0x0) {
          uVar2 = FUN_180008100((char *)pFVar4,FUN_18000ab40,(undefined8 *)puVar1);
          if ((char)uVar2 != '\0') {
            uVar5 = uVar5 + 1;
          }
        }
      }
    }
  }
  if ((uVar5 != 0) && (DAT_18003ffa8 != (HANDLE)0xffffffffffffffff)) {
    log_write_formatted(DAT_18003ffa8,0x180039400,(ulonglong)uVar5,in_R9);
  }
  FUN_180011560(0x18003fad0);
  return;
}

// ============================================================================
// RVA 0xef70 | 1441 bytes | spoof_smbios_strings_variant_b (Ghidra: FUN_18000ef70)
// ============================================================================
undefined8 spoof_smbios_strings_variant_b(longlong param_1,longlong param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  ulonglong in_RAX;
  int iVar4;
  ulonglong uVar5;
  int iVar6;
  
  if (param_2 != 0) {
    do {
      if ((*(byte *)(param_1 + -1 + param_2) & 0xdf) != 0) break;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    if (param_2 != 0) {
      if (param_2 == 0x16) {
        in_RAX = 0;
        while( true ) {
          bVar1 = *(byte *)(in_RAX + param_1);
          iVar4 = (int)(char)bVar1;
          bVar2 = "To be filled by O.E.M."[in_RAX];
          iVar6 = (int)(char)bVar2;
          if (0x40 < bVar1) {
            iVar3 = iVar4 + 0x20;
            if (0x5a < bVar1) {
              iVar3 = iVar4;
            }
            iVar4 = iVar3;
          }
          if (0x40 < bVar2) {
            iVar3 = iVar6 + 0x20;
            if (0x5a < bVar2) {
              iVar3 = iVar6;
            }
            iVar6 = iVar3;
          }
          if (iVar4 != iVar6) break;
          in_RAX = in_RAX + 1;
          if (0x15 < in_RAX) {
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
      else if (param_2 == 0xe) {
        in_RAX = 0;
        uVar5 = 0;
        while( true ) {
          bVar1 = *(byte *)(uVar5 + param_1);
          iVar4 = (int)(char)bVar1;
          bVar2 = "Default string"[uVar5];
          iVar6 = (int)(char)bVar2;
          if (0x40 < bVar1) {
            iVar3 = iVar4 + 0x20;
            if (0x5a < bVar1) {
              iVar3 = iVar4;
            }
            iVar4 = iVar3;
          }
          if (0x40 < bVar2) {
            iVar3 = iVar6 + 0x20;
            if (0x5a < bVar2) {
              iVar3 = iVar6;
            }
            iVar6 = iVar3;
          }
          if (iVar4 != iVar6) break;
          uVar5 = uVar5 + 1;
          if (0xd < uVar5) {
            return 1;
          }
        }
        while( true ) {
          bVar1 = *(byte *)(in_RAX + param_1);
          iVar4 = (int)(char)bVar1;
          bVar2 = "System Version"[in_RAX];
          iVar6 = (int)(char)bVar2;
          if (0x40 < bVar1) {
            iVar3 = iVar4 + 0x20;
            if (0x5a < bVar1) {
              iVar3 = iVar4;
            }
            iVar4 = iVar3;
          }
          if (0x40 < bVar2) {
            iVar3 = iVar6 + 0x20;
            if (0x5a < bVar2) {
              iVar3 = iVar6;
            }
            iVar6 = iVar3;
          }
          if (iVar4 != iVar6) break;
          in_RAX = in_RAX + 1;
          if (0xd < in_RAX) {
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
      else if (param_2 == 0x13) {
        in_RAX = 0;
        uVar5 = 0;
        while( true ) {
          bVar1 = *(byte *)(uVar5 + param_1);
          iVar4 = (int)(char)bVar1;
          bVar2 = "System Product Name"[uVar5];
          iVar6 = (int)(char)bVar2;
          if (0x40 < bVar1) {
            iVar3 = iVar4 + 0x20;
            if (0x5a < bVar1) {
              iVar3 = iVar4;
            }
            iVar4 = iVar3;
          }
          if (0x40 < bVar2) {
            iVar3 = iVar6 + 0x20;
            if (0x5a < bVar2) {
              iVar3 = iVar6;
            }
            iVar6 = iVar3;
          }
          if (iVar4 != iVar6) break;
          uVar5 = uVar5 + 1;
          if (0x12 < uVar5) {
            return 1;
          }
        }
        while( true ) {
          bVar1 = *(byte *)(in_RAX + param_1);
          iVar4 = (int)(char)bVar1;
          bVar2 = "System Manufacturer"[in_RAX];
          iVar6 = (int)(char)bVar2;
          if (0x40 < bVar1) {
            iVar3 = iVar4 + 0x20;
            if (0x5a < bVar1) {
              iVar3 = iVar4;
            }
            iVar4 = iVar3;
          }
          if (0x40 < bVar2) {
            iVar3 = iVar6 + 0x20;
            if (0x5a < bVar2) {
              iVar3 = iVar6;
            }
            iVar6 = iVar3;
          }
          if (iVar4 != iVar6) break;
          in_RAX = in_RAX + 1;
          if (0x12 < in_RAX) {
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
      else if (param_2 == 0x17) {
        in_RAX = 0;
        while( true ) {
          bVar1 = *(byte *)(in_RAX + param_1);
          iVar4 = (int)(char)bVar1;
          bVar2 = "Base Board Product Name"[in_RAX];
          iVar6 = (int)(char)bVar2;
          if (0x40 < bVar1) {
            iVar3 = iVar4 + 0x20;
            if (0x5a < bVar1) {
              iVar3 = iVar4;
            }
            iVar4 = iVar3;
          }
          if (0x40 < bVar2) {
            iVar3 = iVar6 + 0x20;
            if (0x5a < bVar2) {
              iVar3 = iVar6;
            }
            iVar6 = iVar3;
          }
          if (iVar4 != iVar6) break;
          in_RAX = in_RAX + 1;
          if (0x16 < in_RAX) {
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
      else if (param_2 == 7) {
        in_RAX = 0;
        while( true ) {
          bVar1 = *(byte *)(in_RAX + param_1);
          iVar4 = (int)(char)bVar1;
          bVar2 = "Unknown"[in_RAX];
          iVar6 = (int)(char)bVar2;
          if (0x40 < bVar1) {
            iVar3 = iVar4 + 0x20;
            if (0x5a < bVar1) {
              iVar3 = iVar4;
            }
            iVar4 = iVar3;
          }
          if (0x40 < bVar2) {
            iVar3 = iVar6 + 0x20;
            if (0x5a < bVar2) {
              iVar3 = iVar6;
            }
            iVar6 = iVar3;
          }
          if (iVar4 != iVar6) break;
          in_RAX = in_RAX + 1;
          if (6 < in_RAX) {
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
      else if (param_2 == 4) {
        in_RAX = 0;
        while( true ) {
          bVar1 = *(byte *)(in_RAX + param_1);
          iVar4 = (int)(char)bVar1;
          bVar2 = (&DAT_180039900)[in_RAX];
          iVar6 = (int)(char)bVar2;
          if (0x40 < bVar1) {
            iVar3 = iVar4 + 0x20;
            if (0x5a < bVar1) {
              iVar3 = iVar4;
            }
            iVar4 = iVar3;
          }
          if (0x40 < bVar2) {
            iVar3 = iVar6 + 0x20;
            if (0x5a < bVar2) {
              iVar3 = iVar6;
            }
            iVar6 = iVar3;
          }
          if (iVar4 != iVar6) break;
          in_RAX = in_RAX + 1;
          if (3 < in_RAX) {
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
      else if (param_2 == 3) {
        in_RAX = 0;
        uVar5 = 0;
        while( true ) {
          bVar1 = *(byte *)(uVar5 + param_1);
          iVar4 = (int)(char)bVar1;
          bVar2 = (&DAT_180039908)[uVar5];
          iVar6 = (int)(char)bVar2;
          if (0x40 < bVar1) {
            iVar3 = iVar4 + 0x20;
            if (0x5a < bVar1) {
              iVar3 = iVar4;
            }
            iVar4 = iVar3;
          }
          if (0x40 < bVar2) {
            iVar3 = iVar6 + 0x20;
            if (0x5a < bVar2) {
              iVar3 = iVar6;
            }
            iVar6 = iVar3;
          }
          if (iVar4 != iVar6) break;
          uVar5 = uVar5 + 1;
          if (2 < uVar5) {
            return 1;
          }
        }
        while( true ) {
          bVar1 = *(byte *)(in_RAX + param_1);
          iVar4 = (int)(char)bVar1;
          bVar2 = (&DAT_18003990c)[in_RAX];
          iVar6 = (int)(char)bVar2;
          if (0x40 < bVar1) {
            iVar3 = iVar4 + 0x20;
            if (0x5a < bVar1) {
              iVar3 = iVar4;
            }
            iVar4 = iVar3;
          }
          if (0x40 < bVar2) {
            iVar3 = iVar6 + 0x20;
            if (0x5a < bVar2) {
              iVar3 = iVar6;
            }
            iVar6 = iVar3;
          }
          if (iVar4 != iVar6) break;
          in_RAX = in_RAX + 1;
          if (2 < in_RAX) {
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
      else if (param_2 == 0xd) {
        in_RAX = 0;
        while( true ) {
          bVar1 = *(byte *)(in_RAX + param_1);
          iVar4 = (int)(char)bVar1;
          bVar2 = "Not Specified"[in_RAX];
          iVar6 = (int)(char)bVar2;
          if (0x40 < bVar1) {
            iVar3 = iVar4 + 0x20;
            if (0x5a < bVar1) {
              iVar3 = iVar4;
            }
            iVar4 = iVar3;
          }
          if (0x40 < bVar2) {
            iVar3 = iVar6 + 0x20;
            if (0x5a < bVar2) {
              iVar3 = iVar6;
            }
            iVar6 = iVar3;
          }
          if (iVar4 != iVar6) break;
          in_RAX = in_RAX + 1;
          if (0xc < in_RAX) {
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
      else if (param_2 == 8) {
        in_RAX = 0;
        while( true ) {
          bVar1 = *(byte *)(in_RAX + param_1);
          iVar4 = (int)(char)bVar1;
          bVar2 = "00000000"[in_RAX];
          iVar6 = (int)(char)bVar2;
          if (0x40 < bVar1) {
            iVar3 = iVar4 + 0x20;
            if (0x5a < bVar1) {
              iVar3 = iVar4;
            }
            iVar4 = iVar3;
          }
          if (0x40 < bVar2) {
            iVar3 = iVar6 + 0x20;
            if (0x5a < bVar2) {
              iVar3 = iVar6;
            }
            iVar6 = iVar3;
          }
          if (iVar4 != iVar6) break;
          in_RAX = in_RAX + 1;
          if (7 < in_RAX) {
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
      else if (param_2 == 9) {
        in_RAX = 0;
        while( true ) {
          bVar1 = *(byte *)(in_RAX + param_1);
          iVar4 = (int)(char)bVar1;
          bVar2 = (&DAT_180039930)[in_RAX];
          iVar6 = (int)(char)bVar2;
          if (0x40 < bVar1) {
            iVar3 = iVar4 + 0x20;
            if (0x5a < bVar1) {
              iVar3 = iVar4;
            }
            iVar4 = iVar3;
          }
          if (0x40 < bVar2) {
            iVar3 = iVar6 + 0x20;
            if (0x5a < bVar2) {
              iVar3 = iVar6;
            }
            iVar6 = iVar3;
          }
          if (iVar4 != iVar6) break;
          in_RAX = in_RAX + 1;
          if (8 < in_RAX) {
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
      return in_RAX & 0xffffffffffffff00;
    }
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}

