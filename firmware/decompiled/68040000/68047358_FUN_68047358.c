// FUN_68047358 @ 0x68047358 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68047358(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_6809f9e0(0x2a);
  if ((((iVar1 == 0) || (3 < param_2)) || (param_2 == 2)) &&
     ((uVar2 = FUN_6809ef98(0x82e01144,0x32,0), (uVar2 & 0xfffffffe) != 0x3e &&
      ((param_2 != 0x13 || (iVar1 = FUN_6809f9e0(0x2a), iVar1 == 0)))))) {
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 != 0) {
      return;
    }
    FUN_6808d878(param_1,0,param_2,param_3);
    _DAT_802496f0 = 0xffff;
    return;
  }
  return;
}

