// FUN_6810f540 @ 0x6810f540 (78 bytes)

void FUN_6810f540(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  FUN_68084bd8(param_1,5,0);
  FUN_68084c18(param_1,0x1e,8);
  FUN_68084c58(param_1,0x32);
  uVar1 = FUN_680a8190(&DAT_82dffc88,0x31,0);
  *(undefined4 *)(param_1 + 0xa4) = uVar1;
  uVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  uVar2 = (uint)DAT_80591a37;
  *(undefined4 *)(param_1 + 0x9c) = uVar1;
  *(uint *)(param_1 + 0xa0) = uVar2;
  return;
}

