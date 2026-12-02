// FUN_6802b500 @ 0x6802b500 (188 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6802b500(short *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*param_1 == 2) {
    if (piRam80cfd510 != (int *)0x0) {
      uVar2 = (**(code **)(*piRam80cfd510 + 8))(piRam80cfd510,param_1);
      if (piRam80cfd510 != (int *)0x0) {
        (**(code **)(*piRam80cfd510 + 4))(piRam80cfd510);
      }
      piRam80cfd510 = (int *)0x0;
      return uVar2;
    }
    piRam80cfd510 = (int *)0x0;
    return 0;
  }
  if (*param_1 == 1) {
    piVar1 = (int *)FUN_6809e5d4(0x1a6c);
    FUN_68093c90();
    *piVar1 = -0x7fdd60c8;
    piVar1[0xe] = -0x7fdd5f68;
    piVar1[0x68e] = -0x7fdd5f4c;
    FUN_680a2af0();
    FUN_68094880(piVar1,0x27);
    _DAT_802496f0 = 0xffff;
    piRam80cfd510 = piVar1;
                    /* WARNING: Could not recover jumptable at 0x6802b56c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1,param_1);
    return uVar2;
  }
  if (piRam80cfd510 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6802b5b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piRam80cfd510 + 8))(piRam80cfd510,param_1);
    return uVar2;
  }
  return 0;
}

