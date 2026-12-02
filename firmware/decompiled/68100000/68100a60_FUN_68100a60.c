// FUN_68100a60 @ 0x68100a60 (144 bytes)

void FUN_68100a60(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_d0 [180];
  
  *(undefined4 *)(param_1 + 0x1a98) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1a9c) = 0xffffffff;
  DAT_805924d6 = 0;
  *(undefined1 *)(param_1 + 0x1ab0) = 0;
  uVar1 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
  *(undefined4 *)(param_1 + 0x1a98) = uVar1;
  uVar1 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
  *(undefined4 *)(param_1 + 0x1a9c) = uVar1;
  uVar1 = FUN_6809e3a0(auStack_d0,*(undefined4 *)(param_1 + 0xc00));
  FUN_6809dad8(uVar1,0xffffff,0);
  FUN_68088750(auStack_d0,0,0,0x80,0x40);
  DAT_805924d5 = 0;
  FUN_680ffa30(param_1);
  FUN_6808d860(0x32);
  FUN_6809e3e0(auStack_d0);
  return;
}

