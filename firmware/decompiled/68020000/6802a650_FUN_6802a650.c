// FUN_6802a650 @ 0x6802a650 (260 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6802a650(short *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*param_1 == 2) {
    if (_DAT_80cfd4e8 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*_DAT_80cfd4e8 + 8))(_DAT_80cfd4e8,param_1);
      if (_DAT_80cfd4e8 != (int *)0x0) {
        (**(code **)(*_DAT_80cfd4e8 + 4))(_DAT_80cfd4e8);
        _DAT_80cfd4e8 = (int *)0x0;
        return uVar3;
      }
    }
    _DAT_80cfd4e8 = (int *)0x0;
    return uVar3;
  }
  if (*param_1 == 1) {
    piVar1 = (int *)FUN_6809e5d4(0x1aa4);
    FUN_68093c90();
    *(undefined1 *)(piVar1 + 0x6a1) = 0;
    *piVar1 = -0x7fdd7ef8;
    piVar1[0xe] = -0x7fdd7d94;
    piVar1[0x68e] = -0x7fdd7d78;
    piVar1[0x69c] = 0;
    piVar1[0x69d] = 0;
    piVar1[0x69e] = 0;
    *(undefined1 *)(piVar1 + 0x69f) = 0;
    piVar1[0x6a2] = -1;
    piVar1[0x6a3] = 0;
    piVar1[0x6a5] = 1;
    piVar1[0x6a7] = 0;
    piVar1[0x6a8] = 0;
    FUN_680a2b80(0x82e01144,0xa8,1,0);
    iVar2 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    *(bool *)(piVar1 + 0x69b) = iVar2 != 0;
    _DAT_80cfd4e8 = piVar1;
                    /* WARNING: Could not recover jumptable at 0x6802a6fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*piVar1 + 8))(piVar1,param_1);
    return uVar3;
  }
  if (_DAT_80cfd4e8 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6802a740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*_DAT_80cfd4e8 + 8))(_DAT_80cfd4e8,param_1);
    return uVar3;
  }
  return 0;
}

