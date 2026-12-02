// FUN_68049928 @ 0x68049928 (106 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68049928(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  iVar1 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
  if (param_2 == 0x13 && iVar1 == 6) {
    FUN_680897d8();
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
    if (iVar1 == 0x2e) {
      FUN_680a2b80(0x82e01144,0x25,0,0,unaff_r7,unaff_lr);
      _DAT_802496f0 = _DAT_802496f0 | 0x200;
      return;
    }
  }
  else {
    FUN_6808d878(param_1,0,param_2,param_3);
    _DAT_802496f0 = _DAT_802496f0 | 0x10;
  }
  return;
}

