// FUN_68132398 @ 0x68132398 (144 bytes)

void FUN_68132398(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_68084bd8(param_1,0,0x29);
  FUN_68084c18(param_1,0x80,0x12);
  FUN_68084c58(param_1,0x32);
  uVar1 = FUN_680a8190(&DAT_82dffc88,0x4b,0);
  *(undefined4 *)(param_1 + 0x9c) = uVar1;
  uVar1 = FUN_680a8190(&DAT_82dffc88,0x9b,0);
  *(undefined4 *)(param_1 + 0xb4) = uVar1;
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
  *(int *)(param_1 + 0xa4) = iVar2 + -0x2f;
  uVar1 = func_0x6800c900();
  *(undefined4 *)(param_1 + 0xa8) = uVar1;
  uVar1 = FUN_680a8190(&DAT_82dffc88,0x4e,0);
  *(undefined4 *)(param_1 + 0xac) = uVar1;
  uVar1 = FUN_680a8190(&DAT_82dffc88,0x95,0);
  *(undefined4 *)(param_1 + 0xb0) = uVar1;
  uVar1 = FUN_6808aae8(param_1);
  *(undefined4 *)(param_1 + 0xb8) = uVar1;
  uVar1 = FUN_680a8190(&DAT_82dffc88,0x31,0);
  *(undefined4 *)(param_1 + 0xbc) = uVar1;
  return;
}

