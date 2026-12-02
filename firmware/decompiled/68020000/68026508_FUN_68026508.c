// FUN_68026508 @ 0x68026508 (126 bytes)

undefined4 FUN_68026508(short *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 2) {
    if (piRam80cfd430 != (int *)0x0) {
      uVar1 = (**(code **)(*piRam80cfd430 + 8))(piRam80cfd430,param_1);
      if (piRam80cfd430 != (int *)0x0) {
        (**(code **)(*piRam80cfd430 + 4))(piRam80cfd430);
      }
      piRam80cfd430 = (int *)0x0;
      return uVar1;
    }
    piRam80cfd430 = (int *)0x0;
    return 0;
  }
  if (*param_1 == 1) {
    FUN_6809e5d4(0x1a98);
    piRam80cfd430 = (int *)FUN_680bf6b8();
                    /* WARNING: Could not recover jumptable at 0x68026538. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd430 + 8))(piRam80cfd430,param_1);
    return uVar1;
  }
  if (piRam80cfd430 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6802657e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd430 + 8))(piRam80cfd430,param_1);
    return uVar1;
  }
  return 0;
}

