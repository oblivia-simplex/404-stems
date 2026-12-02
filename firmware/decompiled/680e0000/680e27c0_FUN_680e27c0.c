// FUN_680e27c0 @ 0x680e27c0 (158 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680e27c0(int param_1)

{
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
  *(undefined4 *)(param_1 + 0x1a8c) = 0x17;
  if (*(int *)(param_1 + 0x1a88) == 0) {
    *(undefined4 *)(param_1 + 0x1a8c) = 0x1f;
    uStack_2c = 0x5020454d;
    uStack_28 = 0x454a4f52;
    uStack_24 = 0x5443;
    uStack_22 = 0;
  }
  else {
    uStack_24 = 0x45;
    uStack_28 = 0x4c504d41;
    uStack_2c = 0x5320454d;
  }
  uStack_30 = 0x414e4552;
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),10,5,&uStack_30);
  _DAT_802496f0 = 0xffff;
  return;
}

