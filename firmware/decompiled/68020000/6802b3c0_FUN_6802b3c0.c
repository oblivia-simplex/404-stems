// FUN_6802b3c0 @ 0x6802b3c0 (126 bytes)

undefined4 FUN_6802b3c0(short *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 2) {
    if (piRam80cfd508 != (int *)0x0) {
      uVar1 = (**(code **)(*piRam80cfd508 + 8))(piRam80cfd508,param_1);
      if (piRam80cfd508 != (int *)0x0) {
        (**(code **)(*piRam80cfd508 + 4))(piRam80cfd508);
      }
      piRam80cfd508 = (int *)0x0;
      return uVar1;
    }
    piRam80cfd508 = (int *)0x0;
    return 0;
  }
  if (*param_1 == 1) {
    FUN_6809e5d4(0x1a88);
    piRam80cfd508 = (int *)FUN_68126848();
                    /* WARNING: Could not recover jumptable at 0x6802b3f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd508 + 8))(piRam80cfd508,param_1);
    return uVar1;
  }
  if (piRam80cfd508 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6802b436. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd508 + 8))(piRam80cfd508,param_1);
    return uVar1;
  }
  return 0;
}

