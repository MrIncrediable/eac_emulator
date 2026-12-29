// hook_and_module_helpers — part 1 of 1
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x1730 | 281 bytes | log_write_plain (Ghidra: FUN_180001730)
// ============================================================================
void log_write_plain(HANDLE param_1,longlong param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  DWORD local_res8 [2];
  _SYSTEMTIME local_858;
  undefined1 local_848 [2112];
  
  if ((param_1 != (HANDLE)0xffffffffffffffff) && (param_2 != 0)) {
    uVar1 = FUN_1800114d0((uint *)&DAT_180040000);
    if ((int)uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180011190(5);
    }
    if (DAT_18004004c == 0x7fffffff) {
      DAT_18004004c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_180011190(6);
    }
    local_858.wYear = 0;
    local_858.wMonth = 0;
    local_858.wDayOfWeek = 0;
    local_858.wDay = 0;
    local_858.wHour = 0;
    local_858.wMinute = 0;
    local_858.wSecond = 0;
    local_858.wMilliseconds = 0;
    GetLocalTime(&local_858);
    uVar2 = format_timestamp_string(local_848,0x840,0xffffffffffffffff,0x180038070,(char)local_858.wHour);
    if (0 < (int)(DWORD)uVar2) {
      local_res8[0] = 0;
      WriteFile(param_1,local_848,(DWORD)uVar2,local_res8,(LPOVERLAPPED)0x0);
      FlushFileBuffers(param_1);
    }
    FUN_180011560(0x180040000);
  }
  return;
}

// ============================================================================
// RVA 0x1850 | 130 bytes | log_write_formatted (Ghidra: FUN_180001850)
// ============================================================================
void log_write_formatted(HANDLE param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 local_818 [2048];
  
  if ((param_1 != (HANDLE)0xffffffffffffffff) && (param_2 != 0)) {
    local_res18 = param_3;
    local_res20 = param_4;
    puVar1 = (ulonglong *)FUN_1800010d0();
    FUN_18001c104(*puVar1,local_818,0x800,0xffffffffffffffff,param_2,(undefined4 *)0x0,&local_res18)
    ;
    log_write_plain(param_1,(longlong)local_818);
  }
  return;
}

// ============================================================================
// RVA 0xc860 | 245 bytes | hook_GetProcAddress_loader (Ghidra: FUN_18000c860)
// ============================================================================
void hook_GetProcAddress_loader(HMODULE param_1,LPCSTR param_2,undefined8 param_3,undefined8 param_4)

{
  HMODULE pHVar1;
  char *pcVar2;
  
  if (param_1 == (HMODULE)0x0) goto LAB_18000c925;
  if ((DAT_180041796 == '\0') || (DAT_180041793 == '\0')) {
    if (DAT_180041796 == '\0') {
      pHVar1 = GetModuleHandleA("tbs.dll");
      if (param_1 != pHVar1) goto LAB_18000c8b8;
LAB_18000c8d5:
      install_hwid_and_smbios_hooks();
    }
    else {
LAB_18000c8b8:
      if (DAT_180041793 == '\0') {
        pHVar1 = GetModuleHandleA("ncrypt.dll");
        if (param_1 == pHVar1) goto LAB_18000c8d5;
      }
    }
  }
  if (DAT_180041797 == '\0') {
    pHVar1 = GetModuleHandleA("EOSSDK-Win64-Shipping.dll");
    if ((param_1 == pHVar1) && (DAT_180041797 == '\0')) {
      pcVar2 = "EOSSDK-Win64-Shipping.dll";
      DAT_180041b70 = param_1;
      install_iat_hooks_for_module((short *)param_1,"EOSSDK-Win64-Shipping.dll");
      install_ws2_inet_ntop_hooks(param_1,pcVar2,param_3,param_4);
    }
  }
LAB_18000c925:
  if (DAT_180041888 == (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018000c94e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetProcAddress(param_1,param_2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00018000c941. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_180041888)();
  return;
}

// ============================================================================
// RVA 0xd6b0 | 2112 bytes | patch_smbios_table_strings (Ghidra: FUN_18000d6b0)
// ============================================================================
void patch_smbios_table_strings(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  longlong lVar1;
  byte *pbVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  byte bVar13;
  char cVar14;
  int iVar15;
  ulonglong uVar16;
  ulonglong local_48;
  longlong local_40;
  
  local_48 = 0;
  local_40 = 0;
  if (param_2 == 0) {
    return;
  }
LAB_18000d701:
  uVar16 = local_48;
  lVar1 = local_48 + param_1;
  if (*(char *)(local_48 + param_1) == '\0') {
    return;
  }
  if (local_48 < param_2) {
    do {
      if (*(char *)(local_48 + param_1) == '\0') break;
      local_48 = local_48 + 1;
    } while (local_48 < param_2);
  }
  uVar16 = local_48 - uVar16;
  if (uVar16 != 0) {
    uVar12 = uVar16;
    do {
      cVar14 = *(char *)((uVar12 - 1) + lVar1);
      if ((cVar14 != ' ') && (cVar14 != '\0')) break;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
    if (uVar12 != 0) {
      if (uVar12 == 0x16) {
        uVar11 = 0;
        do {
          bVar6 = *(byte *)(uVar11 + lVar1);
          iVar8 = (int)(char)bVar6;
          bVar13 = "To be filled by O.E.M."[uVar11];
          iVar15 = (int)(char)bVar13;
          if (0x40 < bVar6) {
            iVar9 = iVar8 + 0x20;
            if (0x5a < bVar6) {
              iVar9 = iVar8;
            }
            iVar8 = iVar9;
          }
          iVar9 = iVar15;
          if ((0x40 < bVar13) && (iVar9 = iVar15 + 0x20, 0x5a < bVar13)) {
            iVar9 = iVar15;
          }
          if (iVar8 != iVar9) goto LAB_18000d7d2;
          uVar11 = uVar11 + 1;
        } while (uVar11 < 0x16);
      }
      else {
LAB_18000d7d2:
        if (uVar12 == 0xe) {
          uVar11 = 0;
          do {
            bVar6 = *(byte *)(uVar11 + lVar1);
            iVar8 = (int)(char)bVar6;
            bVar13 = "Default string"[uVar11];
            iVar15 = (int)(char)bVar13;
            if (0x40 < bVar6) {
              iVar9 = iVar8 + 0x20;
              if (0x5a < bVar6) {
                iVar9 = iVar8;
              }
              iVar8 = iVar9;
            }
            if (0x40 < bVar13) {
              iVar9 = iVar15 + 0x20;
              if (0x5a < bVar13) {
                iVar9 = iVar15;
              }
              iVar15 = iVar9;
            }
            if (iVar8 != iVar15) {
              uVar11 = 0;
              goto LAB_18000d840;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < 0xe);
        }
        else if (uVar12 == 0x13) {
          uVar11 = 0;
          do {
            bVar6 = *(byte *)(uVar11 + lVar1);
            iVar8 = (int)(char)bVar6;
            bVar13 = "System Product Name"[uVar11];
            iVar15 = (int)(char)bVar13;
            if (0x40 < bVar6) {
              iVar9 = iVar8 + 0x20;
              if (0x5a < bVar6) {
                iVar9 = iVar8;
              }
              iVar8 = iVar9;
            }
            if (bVar13 < 0x41) {
              iVar9 = iVar15;
            }
            else {
              iVar9 = iVar15 + 0x20;
              if (0x5a < bVar13) {
                iVar9 = iVar15;
              }
            }
            if (iVar8 != iVar9) {
              uVar11 = 0;
              goto LAB_18000d900;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < 0x13);
        }
        else {
LAB_18000d952:
          if (uVar12 == 0x17) {
            uVar11 = 0;
            do {
              bVar6 = *(byte *)(uVar11 + lVar1);
              iVar8 = (int)(char)bVar6;
              bVar13 = "Base Board Product Name"[uVar11];
              iVar15 = (int)(char)bVar13;
              if (0x40 < bVar6) {
                iVar9 = iVar8 + 0x20;
                if (0x5a < bVar6) {
                  iVar9 = iVar8;
                }
                iVar8 = iVar9;
              }
              iVar9 = iVar15;
              if ((0x40 < bVar13) && (iVar9 = iVar15 + 0x20, 0x5a < bVar13)) {
                iVar9 = iVar15;
              }
              if (iVar8 != iVar9) goto LAB_18000da1b;
              uVar11 = uVar11 + 1;
            } while (uVar11 < 0x17);
          }
          else {
LAB_18000d9b3:
            if (uVar12 == 7) {
              uVar11 = 0;
              do {
                bVar6 = *(byte *)(uVar11 + lVar1);
                iVar8 = (int)(char)bVar6;
                bVar13 = "Unknown"[uVar11];
                iVar15 = (int)(char)bVar13;
                if (0x40 < bVar6) {
                  iVar9 = iVar8 + 0x20;
                  if (0x5a < bVar6) {
                    iVar9 = iVar8;
                  }
                  iVar8 = iVar9;
                }
                iVar9 = iVar15;
                if ((0x40 < bVar13) && (iVar9 = iVar15 + 0x20, 0x5a < bVar13)) {
                  iVar9 = iVar15;
                }
                if (iVar8 != iVar9) goto LAB_18000da7f;
                uVar11 = uVar11 + 1;
              } while (uVar11 < 7);
            }
            else {
LAB_18000da1b:
              if (uVar12 == 4) {
                uVar12 = 0;
                do {
                  bVar6 = *(byte *)(uVar12 + lVar1);
                  iVar8 = (int)(char)bVar6;
                  bVar13 = (&DAT_180039900)[uVar12];
                  iVar15 = (int)(char)bVar13;
                  if (0x40 < bVar6) {
                    iVar9 = iVar8 + 0x20;
                    if (0x5a < bVar6) {
                      iVar9 = iVar8;
                    }
                    iVar8 = iVar9;
                  }
                  iVar9 = iVar15;
                  if ((0x40 < bVar13) && (iVar9 = iVar15 + 0x20, 0x5a < bVar13)) {
                    iVar9 = iVar15;
                  }
                  if (iVar8 != iVar9) goto LAB_18000dc62;
                  uVar12 = uVar12 + 1;
                } while (uVar12 < 4);
              }
              else {
LAB_18000da7f:
                if (uVar12 == 3) {
                  uVar12 = 0;
                  do {
                    bVar6 = *(byte *)(uVar12 + lVar1);
                    iVar8 = (int)(char)bVar6;
                    bVar13 = (&DAT_180039908)[uVar12];
                    iVar15 = (int)(char)bVar13;
                    if (0x40 < bVar6) {
                      iVar9 = iVar8 + 0x20;
                      if (0x5a < bVar6) {
                        iVar9 = iVar8;
                      }
                      iVar8 = iVar9;
                    }
                    if (0x40 < bVar13) {
                      iVar9 = iVar15 + 0x20;
                      if (0x5a < bVar13) {
                        iVar9 = iVar15;
                      }
                      iVar15 = iVar9;
                    }
                    if (iVar8 != iVar15) {
                      uVar12 = 0;
                      goto LAB_18000daf0;
                    }
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < 3);
                }
                else if (uVar12 == 0xd) {
                  uVar12 = 0;
                  do {
                    bVar6 = *(byte *)(uVar12 + lVar1);
                    iVar8 = (int)(char)bVar6;
                    bVar13 = "Not Specified"[uVar12];
                    iVar15 = (int)(char)bVar13;
                    if (0x40 < bVar6) {
                      iVar9 = iVar8 + 0x20;
                      if (0x5a < bVar6) {
                        iVar9 = iVar8;
                      }
                      iVar8 = iVar9;
                    }
                    iVar9 = iVar15;
                    if ((0x40 < bVar13) && (iVar9 = iVar15 + 0x20, 0x5a < bVar13)) {
                      iVar9 = iVar15;
                    }
                    if (iVar8 != iVar9) goto LAB_18000dc62;
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < 0xd);
                }
                else if (uVar12 == 8) {
                  uVar12 = 0;
                  do {
                    bVar6 = *(byte *)(uVar12 + lVar1);
                    iVar8 = (int)(char)bVar6;
                    bVar13 = "00000000"[uVar12];
                    iVar15 = (int)(char)bVar13;
                    if (0x40 < bVar6) {
                      iVar9 = iVar8 + 0x20;
                      if (0x5a < bVar6) {
                        iVar9 = iVar8;
                      }
                      iVar8 = iVar9;
                    }
                    iVar9 = iVar15;
                    if ((0x40 < bVar13) && (iVar9 = iVar15 + 0x20, 0x5a < bVar13)) {
                      iVar9 = iVar15;
                    }
                    if (iVar8 != iVar9) goto LAB_18000dc62;
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < 8);
                }
                else if (uVar12 == 9) {
                  uVar12 = 0;
                  do {
                    bVar6 = *(byte *)(uVar12 + lVar1);
                    iVar8 = (int)(char)bVar6;
                    bVar13 = (&DAT_180039930)[uVar12];
                    iVar15 = (int)(char)bVar13;
                    if (0x40 < bVar6) {
                      iVar9 = iVar8 + 0x20;
                      if (0x5a < bVar6) {
                        iVar9 = iVar8;
                      }
                      iVar8 = iVar9;
                    }
                    iVar9 = iVar15;
                    if ((0x40 < bVar13) && (iVar9 = iVar15 + 0x20, 0x5a < bVar13)) {
                      iVar9 = iVar15;
                    }
                    if (iVar8 != iVar9) goto LAB_18000dc62;
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < 9);
                }
                else {
LAB_18000dc62:
                  uVar12 = 0;
                  uVar11 = local_40 << 0x10 ^ DAT_180040170 ^ param_3 ^ 0xcbf29ce484222325;
                  if (uVar16 != 0) {
                    do {
                      pbVar2 = (byte *)(uVar12 + lVar1);
                      uVar12 = uVar12 + 1;
                      uVar11 = (uVar11 ^ *pbVar2) * 0x100000001b3;
                    } while (uVar12 < uVar16);
                    uVar11 = uVar11 | 1;
                    iVar8 = 0;
                    uVar12 = 0;
                    do {
                      bVar6 = *(byte *)(uVar12 + lVar1);
                      if (bVar6 < 0x30) {
                        if (bVar6 != 0x2d) {
LAB_18000dce8:
                          if (((bVar6 != 0x7b) && (bVar6 != 0x7d)) && (bVar6 != 0x20)) {
LAB_18000dde7:
                            bVar3 = false;
                            goto LAB_18000dd07;
                          }
                        }
                      }
                      else {
                        if (0x39 < bVar6) {
                          if (bVar6 < 0x61) {
                            if (5 < (byte)(bVar6 + 0xbf)) goto LAB_18000dde7;
                          }
                          else if (0x66 < bVar6) goto LAB_18000dce8;
                        }
                        iVar8 = iVar8 + 1;
                      }
                      uVar12 = uVar12 + 1;
                    } while (uVar12 < uVar16);
                    bVar3 = 3 < iVar8;
LAB_18000dd07:
                    uVar12 = 0;
                    bVar5 = false;
                    do {
                      bVar4 = true;
                      if (*(char *)(uVar12 + lVar1) != '-') {
                        bVar4 = bVar5;
                      }
                      uVar12 = uVar12 + 1;
                      bVar5 = bVar4;
                    } while (uVar12 < uVar16);
                    uVar12 = 0;
                    iVar15 = 0;
                    do {
                      bVar6 = *(byte *)(uVar12 + lVar1);
                      uVar11 = uVar11 + 0x9e3779b97f4a7c15;
                      uVar7 = (uVar11 >> 0x1e ^ uVar11) * -0x40a7b892e31b1a47;
                      uVar7 = (uVar7 >> 0x1b ^ uVar7) * -0x6b2fb644ecceee15;
                      uVar7 = uVar7 >> 0x1f ^ uVar7;
                      bVar13 = (byte)uVar7;
                      if (bVar3) {
                        if (0x2f < bVar6) {
                          if (bVar6 < 0x3a) {
LAB_18000ddb7:
                            pcVar10 = "0123456789abcdef";
LAB_18000ddbe:
                            bVar6 = bVar13 & 0xf;
                            if ((bVar4) && (iVar8 == 0x20)) {
                              if (iVar15 == 0xc) {
                                iVar15 = 0xd;
                                *(char *)(uVar12 + lVar1) = pcVar10[4];
                                goto LAB_18000de8c;
                              }
                              if (iVar15 == 0x10) {
                                bVar6 = bVar13 & 3 | 8;
                              }
                            }
                            iVar15 = iVar15 + 1;
                            *(char *)(uVar12 + lVar1) = pcVar10[bVar6];
                          }
                          else if (bVar6 < 0x61) {
                            if ((byte)(bVar6 + 0xbf) < 6) {
                              pcVar10 = "0123456789ABCDEF";
                              goto LAB_18000ddbe;
                            }
                          }
                          else if (bVar6 < 0x67) goto LAB_18000ddb7;
                        }
                      }
                      else if (0x2f < bVar6) {
                        if (bVar6 < 0x3a) {
                          cVar14 = bVar13 + (char)(uVar7 / 10) * -10 + '0';
                        }
                        else {
                          if (bVar6 < 0x41) goto LAB_18000de8c;
                          if (bVar6 < 0x5b) {
                            cVar14 = bVar13 + (char)(uVar7 / 0x1a) * -0x1a + 'A';
                          }
                          else {
                            if (0x19 < (byte)(bVar6 + 0x9f)) goto LAB_18000de8c;
                            cVar14 = bVar13 + (char)(uVar7 / 0x1a) * -0x1a + 'a';
                          }
                        }
                        *(char *)(uVar12 + lVar1) = cVar14;
                      }
LAB_18000de8c:
                      uVar12 = uVar12 + 1;
                    } while (uVar12 < uVar16);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_18000deb7;
  while (uVar11 = uVar11 + 1, uVar11 < 0xe) {
LAB_18000d840:
    bVar6 = *(byte *)(uVar11 + lVar1);
    iVar8 = (int)(char)bVar6;
    bVar13 = "System Version"[uVar11];
    iVar15 = (int)(char)bVar13;
    if (0x40 < bVar6) {
      iVar9 = iVar8 + 0x20;
      if (0x5a < bVar6) {
        iVar9 = iVar8;
      }
      iVar8 = iVar9;
    }
    iVar9 = iVar15;
    if ((0x40 < bVar13) && (iVar9 = iVar15 + 0x20, 0x5a < bVar13)) {
      iVar9 = iVar15;
    }
    if (iVar8 != iVar9) goto LAB_18000d952;
  }
  goto LAB_18000deb7;
  while (uVar11 = uVar11 + 1, uVar11 < 0x13) {
LAB_18000d900:
    bVar6 = *(byte *)(uVar11 + lVar1);
    iVar8 = (int)(char)bVar6;
    bVar13 = "System Manufacturer"[uVar11];
    iVar15 = (int)(char)bVar13;
    if (0x40 < bVar6) {
      iVar9 = iVar8 + 0x20;
      if (0x5a < bVar6) {
        iVar9 = iVar8;
      }
      iVar8 = iVar9;
    }
    iVar9 = iVar15;
    if ((0x40 < bVar13) && (iVar9 = iVar15 + 0x20, 0x5a < bVar13)) {
      iVar9 = iVar15;
    }
    if (iVar8 != iVar9) goto LAB_18000d9b3;
  }
  goto LAB_18000deb7;
  while (uVar12 = uVar12 + 1, uVar12 < 3) {
LAB_18000daf0:
    bVar6 = *(byte *)(uVar12 + lVar1);
    iVar8 = (int)(char)bVar6;
    bVar13 = (&DAT_18003990c)[uVar12];
    iVar15 = (int)(char)bVar13;
    if (0x40 < bVar6) {
      iVar9 = iVar8 + 0x20;
      if (0x5a < bVar6) {
        iVar9 = iVar8;
      }
      iVar8 = iVar9;
    }
    iVar9 = iVar15;
    if ((0x40 < bVar13) && (iVar9 = iVar15 + 0x20, 0x5a < bVar13)) {
      iVar9 = iVar15;
    }
    if (iVar8 != iVar9) goto LAB_18000dc62;
  }
LAB_18000deb7:
  if (param_2 <= local_48) {
    return;
  }
  local_40 = local_40 + 1;
  local_48 = local_48 + 1;
  if (param_2 <= local_48) {
    return;
  }
  goto LAB_18000d701;
}

