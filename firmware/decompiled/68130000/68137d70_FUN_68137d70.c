// FUN_68137d70 @ 0x68137d70 (214 bytes)

void FUN_68137d70(int param_1)

{
  undefined4 *puVar1;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    if (*(int *)(param_1 + 0x2c) == 0) {
      puVar1 = *(undefined4 **)(param_1 + 0x24);
      *(undefined4 *)*puVar1 = 0x1041f004;
      FUN_6809eeb0(*puVar1,4);
      *(undefined4 *)*puVar1 = 4;
      FUN_6809eeb0(*puVar1,4);
      *(undefined4 *)*puVar1 = 0x12080004;
      FUN_6809eeb0(*puVar1,4);
      *(undefined4 *)*puVar1 = 0x16001004;
      FUN_6809eeb0(*puVar1,4);
      *(undefined4 *)*puVar1 = 0x5a000004;
      FUN_6809eeb0(*puVar1,4);
      *(undefined2 *)puVar1[1] = 0xf705;
      FUN_6809eeb0(puVar1[1],4);
      FUN_68084ae0(param_1);
    }
    else {
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
    }
  }
  if ((DAT_82e4e976 == '\0') && (*(char *)(param_1 + 0x28) == '\0')) {
    *(undefined1 *)(param_1 + 0x28) = 1;
    *(undefined4 *)(param_1 + 0x2c) = 2;
    FUN_68086860(param_1);
    return;
  }
  puVar1 = (undefined4 *)FUN_680a88b8(4);
  *puVar1 = 0x2000ff01;
  FUN_6809eeb0(puVar1,4);
  FUN_680a88f8(puVar1);
  FUN_68086860(param_1);
  return;
}

