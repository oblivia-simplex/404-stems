// FUN_680e92d0 @ 0x680e92d0 (172 bytes)

void FUN_680e92d0(int param_1)

{
  int iVar1;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  uStack_20 = *(undefined4 *)(param_1 + 4);
  uStack_14 = *(undefined4 *)(param_1 + 0x10);
  uStack_18 = *(undefined4 *)(param_1 + 0xc);
  uStack_1c = *(undefined4 *)(param_1 + 8);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_20);
  iVar1 = *(int *)(param_1 + 0xa0);
  if (iVar1 == 1) {
    uStack_38 = 0x3d;
    uStack_34 = 0x29;
    uStack_30 = 0x40;
    uStack_2c = 0x26;
    uStack_28 = 0x40;
    uStack_24 = 0x2c;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
    FUN_68081028(*(undefined4 *)(param_1 + 0x84),&uStack_38);
    iVar1 = *(int *)(param_1 + 0xa0);
  }
  if (iVar1 == 2) {
    uStack_38 = 0x43;
    uStack_34 = 0x29;
    uStack_30 = 0x40;
    uStack_2c = 0x26;
    uStack_28 = 0x40;
    uStack_24 = 0x2c;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
    FUN_68081028(*(undefined4 *)(param_1 + 0x84),&uStack_38);
    return;
  }
  return;
}

