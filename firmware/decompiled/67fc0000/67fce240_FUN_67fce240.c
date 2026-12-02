// FUN_67fce240 @ 0x67fce240 (70 bytes)

undefined4 FUN_67fce240(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x1c) != '\0') {
    return 0x3522;
  }
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  if (*(char *)(param_1 + 0x2c) != '\0') {
    iVar1 = FUN_67fd0b70(*(undefined4 *)(param_1 + 8),2);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x1c) = 0;
      return 0x3521;
    }
    return 0;
  }
  *(undefined1 *)(param_1 + 0x1d) = 1;
  return 0;
}

