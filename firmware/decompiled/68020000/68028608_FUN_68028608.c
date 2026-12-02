// FUN_68028608 @ 0x68028608 (126 bytes)

undefined4 FUN_68028608(short *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 2) {
    if (piRam80cfd470 != (int *)0x0) {
      uVar1 = (**(code **)(*piRam80cfd470 + 8))(piRam80cfd470,param_1);
      if (piRam80cfd470 != (int *)0x0) {
        (**(code **)(*piRam80cfd470 + 4))(piRam80cfd470);
      }
      piRam80cfd470 = (int *)0x0;
      return uVar1;
    }
    piRam80cfd470 = (int *)0x0;
    return 0;
  }
  if (*param_1 == 1) {
    FUN_6809e5d4(0x1e6c);
    piRam80cfd470 = (int *)FUN_680db1e0();
                    /* WARNING: Could not recover jumptable at 0x68028638. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd470 + 8))(piRam80cfd470,param_1);
    return uVar1;
  }
  if (piRam80cfd470 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6802867e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd470 + 8))(piRam80cfd470,param_1);
    return uVar1;
  }
  return 0;
}

