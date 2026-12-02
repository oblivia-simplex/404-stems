// FUN_68051c3c @ 0x68051c3c (32 bytes)

undefined4 FUN_68051c3c(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 1;
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    uVar1 = **(undefined4 **)(param_1 + 0xac);
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + -1;
    *(undefined4 *)(param_1 + 0xac) = uVar1;
    return 0;
  }
  return 4;
}

