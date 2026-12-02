// FUN_680c6418 @ 0x680c6418 (120 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c6418(undefined4 param_1,int param_2)

{
  if (param_2 < 1) {
    param_2 = FUN_68032d60(0x82dffc64,0,0);
  }
  if (0xf < param_2) {
    param_2 = 0x10;
  }
  if (param_2 < 2) {
    param_2 = 1;
  }
  sRam80591b1c = (short)param_2 + -1;
  FUN_68119550(0x8024972c,sRam80591b1c,_DAT_80591b48);
  _DAT_80591b20 = FUN_6809ef98(0x82e01144,0x32,0);
  FUN_680a2b80(0x82e01144,0x32,0x37,0);
  _DAT_802496f0 = 0xffff;
  FUN_6809ae30();
  return;
}

