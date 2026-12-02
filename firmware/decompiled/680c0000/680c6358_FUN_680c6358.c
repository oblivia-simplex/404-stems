// FUN_680c6358 @ 0x680c6358 (188 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c6358(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x680020a0();
  if (iVar1 == 0) {
    FUN_68089918(0x80591b24);
    iVar1 = FUN_67fe5f80(0x8024972c);
    if (iVar1 == 0) {
      return;
    }
    FUN_680a34b8();
    uVar2 = _DAT_80591b20;
  }
  else {
    if (_DAT_80249730 != 0) {
      return;
    }
    iVar1 = FUN_68032d60(0x82dffc64,0,0);
    if (0xf < iVar1) {
      iVar1 = 0x10;
    }
    if (iVar1 < 2) {
      iVar1 = 1;
    }
    sRam80591b1c = (short)iVar1 + -1;
    FUN_68119550(0x8024972c,sRam80591b1c,_DAT_80591b48);
    _DAT_80591b20 = FUN_6809ef98(0x82e01144,0x32,0);
    uVar2 = 0x37;
  }
  FUN_680a2b80(0x82e01144,0x32,uVar2,0);
  _DAT_802496f0 = 0xffff;
  FUN_6809ae30();
  return;
}

