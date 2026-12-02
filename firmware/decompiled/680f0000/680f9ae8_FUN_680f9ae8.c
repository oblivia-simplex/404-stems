// FUN_680f9ae8 @ 0x680f9ae8 (134 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680f9ae8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    if (param_3 != 0x24) {
      return 0;
    }
    uVar2 = 1;
    _DAT_80249ae8 = 0xffffffff;
  }
  else {
    iVar1 = FUN_6809f9e0(0x2a);
    uVar2 = 0;
    if (((param_3 == 0x24) && (iVar1 != 0)) && (_DAT_805925a4 == 0)) {
      iVar1 = FUN_6809f9e0(0x20);
      if (iVar1 == 0) {
        iVar1 = FUN_6809be40();
        if (iVar1 == 0x11) {
          iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
          if (1 < iVar1) {
            return 0;
          }
          _DAT_80249ae8 = 0;
          return 1;
        }
        if (iVar1 == 1) {
          _DAT_80249ae8 = 0;
          return 1;
        }
      }
      return 0;
    }
  }
  return uVar2;
}

