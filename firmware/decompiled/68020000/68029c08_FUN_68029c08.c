// FUN_68029c08 @ 0x68029c08 (126 bytes)

undefined4 FUN_68029c08(short *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 2) {
    if (piRam80cfd4bc != (int *)0x0) {
      uVar1 = (**(code **)(*piRam80cfd4bc + 8))(piRam80cfd4bc,param_1);
      if (piRam80cfd4bc != (int *)0x0) {
        (**(code **)(*piRam80cfd4bc + 4))(piRam80cfd4bc);
      }
      piRam80cfd4bc = (int *)0x0;
      return uVar1;
    }
    piRam80cfd4bc = (int *)0x0;
    return 0;
  }
  if (*param_1 == 1) {
    FUN_6809e5d4(0x1a90);
    piRam80cfd4bc = (int *)FUN_68109b08();
                    /* WARNING: Could not recover jumptable at 0x68029c38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd4bc + 8))(piRam80cfd4bc,param_1);
    return uVar1;
  }
  if (piRam80cfd4bc != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x68029c7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd4bc + 8))(piRam80cfd4bc,param_1);
    return uVar1;
  }
  return 0;
}

