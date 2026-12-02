// FUN_6802b9e8 @ 0x6802b9e8 (126 bytes)

undefined4 FUN_6802b9e8(short *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 2) {
    if (piRam80cfd518 != (int *)0x0) {
      uVar1 = (**(code **)(*piRam80cfd518 + 8))(piRam80cfd518,param_1);
      if (piRam80cfd518 != (int *)0x0) {
        (**(code **)(*piRam80cfd518 + 4))(piRam80cfd518);
      }
      piRam80cfd518 = (int *)0x0;
      return uVar1;
    }
    piRam80cfd518 = (int *)0x0;
    return 0;
  }
  if (*param_1 == 1) {
    FUN_6809e5d4(0x1b54);
    piRam80cfd518 = (int *)FUN_68132b40();
                    /* WARNING: Could not recover jumptable at 0x6802ba18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd518 + 8))(piRam80cfd518,param_1);
    return uVar1;
  }
  if (piRam80cfd518 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6802ba5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd518 + 8))(piRam80cfd518,param_1);
    return uVar1;
  }
  return 0;
}

