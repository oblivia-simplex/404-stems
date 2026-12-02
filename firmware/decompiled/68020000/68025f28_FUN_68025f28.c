// FUN_68025f28 @ 0x68025f28 (214 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68025f28(short *param_1)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (*param_1 == 2) {
    if (_DAT_80cfd3e0 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(*_DAT_80cfd3e0 + 8))(_DAT_80cfd3e0,param_1);
      if (_DAT_80cfd3e0 != (int *)0x0) {
        (**(code **)(*_DAT_80cfd3e0 + 4))(_DAT_80cfd3e0);
        _DAT_80cfd3e0 = (int *)0x0;
        return uVar4;
      }
    }
    _DAT_80cfd3e0 = (int *)0x0;
    return uVar4;
  }
  if (*param_1 == 1) {
    piVar2 = (int *)FUN_6809e5d4(0x1a8c);
    FUN_68093c90();
    *piVar2 = -0x7fde2188;
    piVar2[0xe] = -0x7fde2028;
    piVar2[0x68e] = -0x7fde200c;
    piVar2[0x69c] = 0;
    uVar5 = (uint)DAT_82e110e9;
    piVar2[0x69d] = 0;
    uVar3 = (uint)DAT_82e10828;
    piVar2[0x69e] = uVar5;
    piVar2[0x69f] = uVar3;
    uVar1 = FUN_68093ee0(piVar2);
    *(undefined1 *)(piVar2 + 0x6a2) = uVar1;
    _DAT_80cfd3e0 = piVar2;
                    /* WARNING: Could not recover jumptable at 0x68025fa4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(*piVar2 + 8))(piVar2,param_1);
    return uVar4;
  }
  if (_DAT_80cfd3e0 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x68025fec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(*_DAT_80cfd3e0 + 8))(_DAT_80cfd3e0,param_1);
    return uVar4;
  }
  return 0;
}

