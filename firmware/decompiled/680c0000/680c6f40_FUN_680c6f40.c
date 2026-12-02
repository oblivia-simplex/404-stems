// FUN_680c6f40 @ 0x680c6f40 (124 bytes)

undefined4 FUN_680c6f40(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 - 0x3dU < 6) {
    iVar3 = 1;
    if ((1 << (param_2 - 0x3dU & 0xff) & 0x15U) == 0) {
      iVar1 = FUN_6809f9e0(0x2a);
      if (iVar1 != 0) {
        iVar3 = 10;
      }
      uVar2 = uRam80bcd1e0 + iVar3;
      if (0x62 < (int)uVar2) {
        uVar2 = 99;
      }
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      if (uRam80bcd1e0 != uVar2) {
        uRam80bcd1e0 = uVar2;
        FUN_680a34b8();
      }
    }
    else {
      iVar3 = FUN_6809f9e0(0x2a);
      iVar1 = -1;
      if (iVar3 != 0) {
        iVar1 = -10;
      }
      uVar2 = iVar1 + uRam80bcd1e0;
      if (0x62 < (int)uVar2) {
        uVar2 = 99;
      }
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      if (uRam80bcd1e0 != uVar2) {
        uRam80bcd1e0 = uVar2;
        FUN_680a34b8();
        return 0;
      }
    }
  }
  return 0;
}

