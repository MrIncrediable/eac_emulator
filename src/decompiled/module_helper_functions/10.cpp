// module_helper_functions — part 10 of 10
// Decompiled with Ghidra 12.2 from eacemu_robrun.dll. Addresses are RVAs (image base 0x180000000).

// ============================================================================
// RVA 0x2ad80 | 168 bytes | strlen (Ghidra: strlen)
// ============================================================================
/* Library Function - Single Match
    strlen
   
   Library: Visual Studio */

size_t __cdecl strlen(char *_Str)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  longlong lVar3;
  
  lVar3 = -(longlong)_Str;
  while (((ulonglong)_Str & 7) != 0) {
    uVar1 = *(ulonglong *)_Str;
    _Str = (char *)((longlong)_Str + 1);
    if ((char)uVar1 == '\0') goto LAB_18002adf8;
  }
  do {
    do {
      puVar2 = (ulonglong *)_Str;
      _Str = (char *)(puVar2 + 1);
    } while (((~*puVar2 ^ *puVar2 + 0x7efefefefefefeff) & 0x8101010101010100) == 0);
    uVar1 = *puVar2;
    if ((char)uVar1 == '\0') {
      return (longlong)puVar2 + lVar3;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)(char *)((longlong)puVar2 + lVar3 + 1);
    }
    if ((char)(uVar1 >> 0x10) == '\0') {
      return (size_t)(char *)((longlong)puVar2 + lVar3 + 2);
    }
    if ((char)(uVar1 >> 0x18) == '\0') {
      return (size_t)(char *)((longlong)puVar2 + lVar3 + 3);
    }
    if ((char)(uVar1 >> 0x20) == '\0') {
      return (size_t)(char *)((longlong)puVar2 + lVar3 + 4);
    }
    if ((char)(uVar1 >> 0x28) == '\0') {
      return (size_t)(char *)((longlong)puVar2 + lVar3 + 5);
    }
    if ((char)(uVar1 >> 0x30) == '\0') {
      return (size_t)(char *)((longlong)puVar2 + lVar3 + 6);
    }
  } while ((char)(uVar1 >> 0x38) != '\0');
LAB_18002adf8:
  return (size_t)(char *)((longlong)_Str + lVar3 + -1);
}

// ============================================================================
// RVA 0x2ae60 | 23 bytes | FUN_18002ae60 (Ghidra: FUN_18002ae60)
// ============================================================================
bool FUN_18002ae60(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}

// ============================================================================
// RVA 0x2ae80 | 23 bytes | FUN_18002ae80 (Ghidra: FUN_18002ae80)
// ============================================================================
void FUN_18002ae80(undefined8 param_1,longlong param_2)

{
  FUN_180011a60(*(char *)(param_2 + 0x60));
  return;
}

// ============================================================================
// RVA 0x2aea0 | 25 bytes | FUN_18002aea0 (Ghidra: FUN_18002aea0)
// ============================================================================
void FUN_18002aea0(undefined8 param_1,longlong param_2)

{
  FUN_180011a60(*(char *)(param_2 + 0x20));
  return;
}

// ============================================================================
// RVA 0x2aeba | 19 bytes | FUN_18002aeba (Ghidra: FUN_18002aeba)
// ============================================================================
void FUN_18002aeba(void)

{
  FUN_180011940();
  return;
}

// ============================================================================
// RVA 0x2aed0 | 56 bytes | FUN_18002aed0 (Ghidra: FUN_18002aed0)
// ============================================================================
void FUN_18002aed0(undefined8 *param_1,longlong param_2)

{
  FUN_1800118b0(*(undefined8 *)(param_2 + 0x70),*(int *)(param_2 + 0x78),
                *(undefined8 *)(param_2 + 0x80),FUN_180011b50,*(int *)*param_1,param_1);
  return;
}

// ============================================================================
// RVA 0x2af10 | 172 bytes | FUN_18002af10 (Ghidra: FUN_18002af10)
// ============================================================================
undefined4 FUN_18002af10(undefined8 param_1,longlong param_2)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  PVOID pvVar4;
  
  *(undefined8 *)(param_2 + 0x48) = param_1;
  pvVar4 = FUN_180013e20();
  *(undefined8 *)((longlong)pvVar4 + 0x70) = *(undefined8 *)(param_2 + 0x80);
  puVar1 = *(ulonglong **)(param_2 + 0x98);
  uVar2 = puVar1[1];
  pvVar4 = FUN_180013e20();
  *(ulonglong *)((longlong)pvVar4 + 0x60) = uVar2;
  uVar3 = *(undefined8 *)(**(longlong **)(param_2 + 0x48) + 0x38);
  pvVar4 = FUN_180013e20();
  *(undefined8 *)((longlong)pvVar4 + 0x68) = uVar3;
  FUN_1800161e0((int *)**(undefined8 **)(param_2 + 0x48),*(longlong **)(param_2 + 0x88),
                *(ULONG_PTR *)(param_2 + 0x90),puVar1,*(uint **)(param_2 + 0xa0),0,0,1);
  pvVar4 = FUN_180013e20();
  *(undefined8 *)((longlong)pvVar4 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x40) = 1;
  *(undefined4 *)(param_2 + 0x44) = 1;
  return *(undefined4 *)(param_2 + 0x44);
}

// ============================================================================
// RVA 0x2afc0 | 186 bytes | FUN_18002afc0 (Ghidra: FUN_18002afc0)
// ============================================================================
undefined4 FUN_18002afc0(undefined8 param_1,longlong param_2)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  PVOID pvVar4;
  
  *(undefined8 *)(param_2 + 0x48) = param_1;
  pvVar4 = FUN_180013e20();
  *(undefined8 *)((longlong)pvVar4 + 0x70) = *(undefined8 *)(param_2 + 0x80);
  puVar1 = *(ulonglong **)(param_2 + 0x98);
  uVar2 = puVar1[1];
  pvVar4 = FUN_180013e20();
  *(ulonglong *)((longlong)pvVar4 + 0x60) = uVar2;
  uVar3 = *(undefined8 *)(**(longlong **)(param_2 + 0x48) + 0x38);
  pvVar4 = FUN_180013e20();
  *(undefined8 *)((longlong)pvVar4 + 0x68) = uVar3;
  pvVar4 = FUN_180013e20();
  *(undefined4 *)((longlong)pvVar4 + 0x78) = *(undefined4 *)(param_2 + 0xb8);
  FUN_1800161f0((int *)**(undefined8 **)(param_2 + 0x48),*(longlong **)(param_2 + 0x88),
                *(ULONG_PTR *)(param_2 + 0x90),puVar1,*(byte **)(param_2 + 0xa0),0,0,1);
  pvVar4 = FUN_180013e20();
  *(undefined8 *)((longlong)pvVar4 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x40) = 1;
  *(undefined4 *)(param_2 + 0x44) = 1;
  return *(undefined4 *)(param_2 + 0x44);
}

