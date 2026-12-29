// hwid_spoof — part 2 of 2
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0xf530 | 1390 bytes | spoof_smbios_strings_variant_c (Ghidra: FUN_18000f530)
// ============================================================================
undefined8 spoof_smbios_strings_variant_c(longlong param_1,longlong param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  ulonglong in_RAX;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 != 0) {
    do {
      if ((*(ushort *)(param_1 + -2 + param_2 * 2) & 0xffdf) != 0) break;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    if (param_2 != 0) {
      if (param_2 == 0x16) {
        in_RAX = 0;
        while( true ) {
          uVar2 = *(ushort *)(param_1 + in_RAX * 2);
          bVar1 = "To be filled by O.E.M."[in_RAX];
          uVar6 = (uint)(char)bVar1;
          if (uVar2 < 0x41) {
            uVar5 = (uint)uVar2;
          }
          else {
            uVar5 = uVar2 + 0x20;
            if (0x5a < uVar2) {
              uVar5 = (uint)uVar2;
            }
          }
          if (0x40 < bVar1) {
            uVar3 = uVar6 + 0x20;
            if (0x5a < bVar1) {
              uVar3 = uVar6;
            }
            uVar6 = uVar3;
          }
          if (uVar5 != uVar6) break;
          in_RAX = in_RAX + 1;
          if (0x15 < in_RAX) {
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
      else if (param_2 == 0xe) {
        in_RAX = 0;
        uVar4 = 0;
        while( true ) {
          uVar2 = *(ushort *)(param_1 + uVar4 * 2);
          bVar1 = "Default string"[uVar4];
          uVar6 = (uint)(char)bVar1;
          if (uVar2 < 0x41) {
            uVar5 = (uint)uVar2;
          }
          else {
            uVar5 = uVar2 + 0x20;
            if (0x5a < uVar2) {
              uVar5 = (uint)uVar2;
            }
          }
          if (0x40 < bVar1) {
            uVar3 = uVar6 + 0x20;
            if (0x5a < bVar1) {
              uVar3 = uVar6;
            }
            uVar6 = uVar3;
          }
          if (uVar5 != uVar6) break;
          uVar4 = uVar4 + 1;
          if (0xd < uVar4) {
            return 1;
          }
        }
        while( true ) {
          uVar2 = *(ushort *)(param_1 + in_RAX * 2);
          bVar1 = "System Version"[in_RAX];
          uVar6 = (uint)(char)bVar1;
          if (uVar2 < 0x41) {
            uVar5 = (uint)uVar2;
          }
          else {
            uVar5 = uVar2 + 0x20;
            if (0x5a < uVar2) {
              uVar5 = (uint)uVar2;
            }
          }
          if (0x40 < bVar1) {
            uVar3 = uVar6 + 0x20;
            if (0x5a < bVar1) {
              uVar3 = uVar6;
            }
            uVar6 = uVar3;
          }
          if (uVar5 != uVar6) break;
          in_RAX = in_RAX + 1;
          if (0xd < in_RAX) {
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
      else if (param_2 == 0x13) {
        in_RAX = 0;
        uVar4 = 0;
        while( true ) {
          uVar2 = *(ushort *)(param_1 + uVar4 * 2);
          bVar1 = "System Product Name"[uVar4];
          uVar6 = (uint)(char)bVar1;
          if (uVar2 < 0x41) {
            uVar5 = (uint)uVar2;
          }
          else {
            uVar5 = uVar2 + 0x20;
            if (0x5a < uVar2) {
              uVar5 = (uint)uVar2;
            }
          }
          if (0x40 < bVar1) {
            uVar3 = uVar6 + 0x20;
            if (0x5a < bVar1) {
              uVar3 = uVar6;
            }
            uVar6 = uVar3;
          }
          if (uVar5 != uVar6) break;
          uVar4 = uVar4 + 1;
          if (0x12 < uVar4) {
            return 1;
          }
        }
        while( true ) {
          uVar2 = *(ushort *)(param_1 + in_RAX * 2);
          bVar1 = "System Manufacturer"[in_RAX];
          uVar6 = (uint)(char)bVar1;
          if (uVar2 < 0x41) {
            uVar5 = (uint)uVar2;
          }
          else {
            uVar5 = uVar2 + 0x20;
            if (0x5a < uVar2) {
              uVar5 = (uint)uVar2;
            }
          }
          if (0x40 < bVar1) {
            uVar3 = uVar6 + 0x20;
            if (0x5a < bVar1) {
              uVar3 = uVar6;
            }
            uVar6 = uVar3;
          }
          if (uVar5 != uVar6) break;
          in_RAX = in_RAX + 1;
          if (0x12 < in_RAX) {
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
      else if (param_2 == 0x17) {
        in_RAX = 0;
        while( true ) {
          uVar2 = *(ushort *)(param_1 + in_RAX * 2);
          bVar1 = "Base Board Product Name"[in_RAX];
          uVar6 = (uint)(char)bVar1;
          if (uVar2 < 0x41) {
            uVar5 = (uint)uVar2;
          }
          else {
            uVar5 = uVar2 + 0x20;
            if (0x5a < uVar2) {
              uVar5 = (uint)uVar2;
            }
          }
          if (0x40 < bVar1) {
            uVar3 = uVar6 + 0x20;
            if (0x5a < bVar1) {
              uVar3 = uVar6;
            }
            uVar6 = uVar3;
          }
          if (uVar5 != uVar6) break;
          in_RAX = in_RAX + 1;
          if (0x16 < in_RAX) {
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
      else if (param_2 == 7) {
        in_RAX = 0;
        while( true ) {
          uVar2 = *(ushort *)(param_1 + in_RAX * 2);
          bVar1 = "Unknown"[in_RAX];
          uVar6 = (uint)(char)bVar1;
          if (uVar2 < 0x41) {
            uVar5 = (uint)uVar2;
          }
          else {
            uVar5 = uVar2 + 0x20;
            if (0x5a < uVar2) {
              uVar5 = (uint)uVar2;
            }
          }
          if (0x40 < bVar1) {
            uVar3 = uVar6 + 0x20;
            if (0x5a < bVar1) {
              uVar3 = uVar6;
            }
            uVar6 = uVar3;
          }
          if (uVar5 != uVar6) break;
          in_RAX = in_RAX + 1;
          if (6 < in_RAX) {
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
      else if (param_2 == 4) {
        in_RAX = 0;
        while( true ) {
          uVar2 = *(ushort *)(param_1 + in_RAX * 2);
          bVar1 = (&DAT_180039900)[in_RAX];
          uVar6 = (uint)(char)bVar1;
          if (uVar2 < 0x41) {
            uVar5 = (uint)uVar2;
          }
          else {
            uVar5 = uVar2 + 0x20;
            if (0x5a < uVar2) {
              uVar5 = (uint)uVar2;
            }
          }
          if (0x40 < bVar1) {
            uVar3 = uVar6 + 0x20;
            if (0x5a < bVar1) {
              uVar3 = uVar6;
            }
            uVar6 = uVar3;
          }
          if (uVar5 != uVar6) break;
          in_RAX = in_RAX + 1;
          if (3 < in_RAX) {
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
      else if (param_2 == 3) {
        in_RAX = 0;
        uVar4 = 0;
        while( true ) {
          uVar2 = *(ushort *)(param_1 + uVar4 * 2);
          bVar1 = (&DAT_180039908)[uVar4];
          uVar6 = (uint)(char)bVar1;
          if (uVar2 < 0x41) {
            uVar5 = (uint)uVar2;
          }
          else {
            uVar5 = uVar2 + 0x20;
            if (0x5a < uVar2) {
              uVar5 = (uint)uVar2;
            }
          }
          if (0x40 < bVar1) {
            uVar3 = uVar6 + 0x20;
            if (0x5a < bVar1) {
              uVar3 = uVar6;
            }
            uVar6 = uVar3;
          }
          if (uVar5 != uVar6) break;
          uVar4 = uVar4 + 1;
          if (2 < uVar4) {
            return 1;
          }
        }
        while( true ) {
          uVar2 = *(ushort *)(param_1 + in_RAX * 2);
          bVar1 = (&DAT_18003990c)[in_RAX];
          uVar6 = (uint)(char)bVar1;
          if (uVar2 < 0x41) {
            uVar5 = (uint)uVar2;
          }
          else {
            uVar5 = uVar2 + 0x20;
            if (0x5a < uVar2) {
              uVar5 = (uint)uVar2;
            }
          }
          if (0x40 < bVar1) {
            uVar3 = uVar6 + 0x20;
            if (0x5a < bVar1) {
              uVar3 = uVar6;
            }
            uVar6 = uVar3;
          }
          if (uVar5 != uVar6) break;
          in_RAX = in_RAX + 1;
          if (2 < in_RAX) {
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
      else if (param_2 == 0xd) {
        in_RAX = 0;
        while( true ) {
          uVar2 = *(ushort *)(param_1 + in_RAX * 2);
          bVar1 = "Not Specified"[in_RAX];
          uVar6 = (uint)(char)bVar1;
          if (uVar2 < 0x41) {
            uVar5 = (uint)uVar2;
          }
          else {
            uVar5 = uVar2 + 0x20;
            if (0x5a < uVar2) {
              uVar5 = (uint)uVar2;
            }
          }
          if (0x40 < bVar1) {
            uVar3 = uVar6 + 0x20;
            if (0x5a < bVar1) {
              uVar3 = uVar6;
            }
            uVar6 = uVar3;
          }
          if (uVar5 != uVar6) break;
          in_RAX = in_RAX + 1;
          if (0xc < in_RAX) {
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
      else if (param_2 == 8) {
        in_RAX = 0;
        while( true ) {
          uVar2 = *(ushort *)(param_1 + in_RAX * 2);
          bVar1 = "00000000"[in_RAX];
          uVar6 = (uint)(char)bVar1;
          if (uVar2 < 0x41) {
            uVar5 = (uint)uVar2;
          }
          else {
            uVar5 = uVar2 + 0x20;
            if (0x5a < uVar2) {
              uVar5 = (uint)uVar2;
            }
          }
          if (0x40 < bVar1) {
            uVar3 = uVar6 + 0x20;
            if (0x5a < bVar1) {
              uVar3 = uVar6;
            }
            uVar6 = uVar3;
          }
          if (uVar5 != uVar6) break;
          in_RAX = in_RAX + 1;
          if (7 < in_RAX) {
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
      else if (param_2 == 9) {
        in_RAX = 0;
        while( true ) {
          uVar2 = *(ushort *)(param_1 + in_RAX * 2);
          bVar1 = (&DAT_180039930)[in_RAX];
          uVar6 = (uint)(char)bVar1;
          if (uVar2 < 0x41) {
            uVar5 = (uint)uVar2;
          }
          else {
            uVar5 = uVar2 + 0x20;
            if (0x5a < uVar2) {
              uVar5 = (uint)uVar2;
            }
          }
          if (0x40 < bVar1) {
            uVar3 = uVar6 + 0x20;
            if (0x5a < bVar1) {
              uVar3 = uVar6;
            }
            uVar6 = uVar3;
          }
          if (uVar5 != uVar6) break;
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

