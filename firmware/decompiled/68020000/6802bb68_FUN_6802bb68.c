// FUN_6802bb68 @ 0x6802bb68 (126 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6802bb68(short *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 2) {
    if (_DAT_80cfd51c != (int *)0x0) {
      uVar1 = (**(code **)(*_DAT_80cfd51c + 8))(_DAT_80cfd51c,param_1);
      if (_DAT_80cfd51c != (int *)0x0) {
        (**(code **)(*_DAT_80cfd51c + 4))(_DAT_80cfd51c);
      }
      _DAT_80cfd51c = (int *)0x0;
      return uVar1;
    }
    _DAT_80cfd51c = (int *)0x0;
    return 0;
  }
  if (*param_1 == 1) {
    FUN_6809e5d4(0x1a98);
    _DAT_80cfd51c = (int *)FUN_6813a918();
                    /* WARNING: Could not recover jumptable at 0x6802bb98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*_DAT_80cfd51c + 8))(_DAT_80cfd51c,param_1);
    return uVar1;
  }
  if (_DAT_80cfd51c != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6802bbde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*_DAT_80cfd51c + 8))(_DAT_80cfd51c,param_1);
    return uVar1;
  }
  return 0;
}

