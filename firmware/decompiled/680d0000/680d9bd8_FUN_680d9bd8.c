// FUN_680d9bd8 @ 0x680d9bd8 (110 bytes)

void FUN_680d9bd8(int param_1)

{
  int iVar1;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  
  iVar1 = FUN_680da220(param_1,auStack_20,auStack_30);
  if (iVar1 != 0) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x808080,0);
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),auStack_20);
    FUN_68094008(*(undefined4 *)(param_1 + 0x34),auStack_20);
    FUN_68094240(*(undefined4 *)(param_1 + 0x34),0xffffff);
    FUN_68093fd0(*(undefined4 *)(param_1 + 0x34),auStack_30);
    return;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x1c1c1c,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),auStack_20);
  FUN_68094008(*(undefined4 *)(param_1 + 0x34),auStack_20);
  return;
}

