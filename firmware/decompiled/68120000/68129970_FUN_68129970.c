// FUN_68129970 @ 0x68129970 (218 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68129970(int param_1)

{
  undefined4 *puVar1;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    puVar1 = *(undefined4 **)(param_1 + 0x24);
    *(undefined4 *)*puVar1 = 0x1041f004;
    FUN_6809eeb0(*puVar1,4);
    *(undefined4 *)*puVar1 = 4;
    FUN_6809eeb0(*puVar1,4);
    *(undefined4 *)*puVar1 = 0x12080004;
    FUN_6809eeb0(*puVar1,4);
    *(undefined4 *)*puVar1 = 0x14001004;
    FUN_6809eeb0(*puVar1,4);
    *(undefined4 *)*puVar1 = 0x5c000004;
    FUN_6809eeb0(*puVar1,4);
    *(undefined2 *)puVar1[1] = 0xf705;
    FUN_6809eeb0(puVar1[1],4);
    FUN_68084ae0(param_1);
    FUN_68086860(param_1);
    return;
  }
  if (DAT_82e4e976 != '\0') {
    if ((0x8fc < _DAT_82e4e964) && (DAT_82e4e975 != '\0')) {
      *(undefined1 *)(param_1 + 0x28) = 1;
      FUN_68086860(param_1);
      return;
    }
  }
  puVar1 = (undefined4 *)FUN_680a88b8(4);
  *puVar1 = 0x2000ff01;
  FUN_6809eeb0(puVar1,4);
  FUN_680a88f8(puVar1);
  FUN_68086860(param_1);
  return;
}

