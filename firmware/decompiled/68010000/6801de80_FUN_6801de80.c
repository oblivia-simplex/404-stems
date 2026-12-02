// FUN_6801de80 @ 0x6801de80 (126 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6801de80(short *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 2) {
    if (_DAT_80cfd308 != (int *)0x0) {
      uVar1 = (**(code **)(*_DAT_80cfd308 + 8))(_DAT_80cfd308,param_1);
      if (_DAT_80cfd308 != (int *)0x0) {
        (**(code **)(*_DAT_80cfd308 + 4))(_DAT_80cfd308);
      }
      _DAT_80cfd308 = (int *)0x0;
      return uVar1;
    }
    _DAT_80cfd308 = (int *)0x0;
    return 0;
  }
  if (*param_1 == 1) {
    FUN_6809e5d4(0x1ab0);
    _DAT_80cfd308 = (int *)FUN_68130570();
                    /* WARNING: Could not recover jumptable at 0x6801deb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*_DAT_80cfd308 + 8))(_DAT_80cfd308,param_1);
    return uVar1;
  }
  if (_DAT_80cfd308 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6801def6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*_DAT_80cfd308 + 8))(_DAT_80cfd308,param_1);
    return uVar1;
  }
  return 0;
}

