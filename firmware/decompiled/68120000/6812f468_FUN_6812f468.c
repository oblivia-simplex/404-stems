// FUN_6812f468 @ 0x6812f468 (134 bytes)

void FUN_6812f468(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x79,0);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_680a8190(&DAT_82dffc88,0x31,0);
  }
  *(undefined4 *)(param_1 + 0x1aa4) = uVar2;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x32,0);
  *(undefined4 *)(param_1 + 0x1a94) = uVar2;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x44,0);
  *(undefined4 *)(param_1 + 0x1a98) = uVar2;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x42,0);
  *(undefined4 *)(param_1 + 0x1a9c) = uVar2;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x43,0);
  *(undefined4 *)(param_1 + 0x1aa0) = uVar2;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x91,0);
  *(undefined4 *)(param_1 + 0x1aa8) = uVar2;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x92,0);
  *(undefined4 *)(param_1 + 0x1aac) = uVar2;
  return;
}

