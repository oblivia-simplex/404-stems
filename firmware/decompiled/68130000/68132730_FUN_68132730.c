// FUN_68132730 @ 0x68132730 (116 bytes)

void FUN_68132730(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_e4 [180];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0x80;
  uStack_24 = 0x40;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),&uStack_30);
  uVar1 = FUN_6809e3a0(auStack_e4,*(undefined4 *)(param_1 + 0xc00));
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0x80;
  uStack_24 = 0x40;
  FUN_6809dad8(uVar1,0x100000f,0x1000000);
  FUN_68094040(auStack_e4,&uStack_30);
  *(undefined1 *)(param_1 + 0x1b50) = 1;
  FUN_6809e3e0(auStack_e4);
  return;
}

