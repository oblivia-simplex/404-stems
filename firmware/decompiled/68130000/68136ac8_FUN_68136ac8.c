// FUN_68136ac8 @ 0x68136ac8 (208 bytes)

void FUN_68136ac8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x2fc) = *(int *)(param_1 + 0x2fc) + 1;
  uVar1 = FUN_68088648(param_2);
  *(undefined4 *)(param_1 + 0x300) = uVar1;
  *(int *)(param_1 + 0x2fc) = *(int *)(param_1 + 0x2fc) + 1;
  uVar1 = FUN_68088648(param_2);
  *(undefined4 *)(param_1 + 0x304) = uVar1;
  *(int *)(param_1 + 0x2fc) = *(int *)(param_1 + 0x2fc) + 1;
  uVar1 = FUN_68088630(param_2);
  uVar1 = FUN_68084c60(param_2,uVar1);
  *(undefined4 *)(param_1 + 0x308) = uVar1;
  *(int *)(param_1 + 0x2fc) = *(int *)(param_1 + 0x2fc) + 1;
  uVar1 = FUN_68088630(param_2);
  uVar1 = FUN_68084cf8(param_2,uVar1);
  *(undefined4 *)(param_1 + 0x310) = uVar1;
  *(int *)(param_1 + 0x2fc) = *(int *)(param_1 + 0x2fc) + 1;
  uVar1 = FUN_68088630(param_2);
  uVar1 = FUN_68084c60(param_2,uVar1);
  *(undefined4 *)(param_1 + 0x30c) = uVar1;
  *(int *)(param_1 + 0x2fc) = *(int *)(param_1 + 0x2fc) + 1;
  uVar1 = FUN_68088630(param_2);
  uVar1 = FUN_68084cf8(param_2,uVar1);
  *(undefined4 *)(param_1 + 0x314) = uVar1;
  *(undefined4 *)(param_1 + 0xa0) = 0x2c;
  *(undefined4 *)(param_1 + 0xa4) = 0x28;
  FUN_68084bd8(param_1,*(int *)(param_1 + 0x300) + -0x16,*(undefined4 *)(param_1 + 0x304));
  FUN_68084c18(param_1,*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4));
  FUN_68084c58(param_1,0x32);
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

