// FUN_68028ab0 @ 0x68028ab0 (126 bytes)

undefined4 FUN_68028ab0(short *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 2) {
    if (piRam80cfd47c != (int *)0x0) {
      uVar1 = (**(code **)(*piRam80cfd47c + 8))(piRam80cfd47c,param_1);
      if (piRam80cfd47c != (int *)0x0) {
        (**(code **)(*piRam80cfd47c + 4))(piRam80cfd47c);
      }
      piRam80cfd47c = (int *)0x0;
      return uVar1;
    }
    piRam80cfd47c = (int *)0x0;
    return 0;
  }
  if (*param_1 == 1) {
    FUN_6809e5d4(0x1a8c);
    piRam80cfd47c = (int *)FUN_680eeaa0();
                    /* WARNING: Could not recover jumptable at 0x68028ae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd47c + 8))(piRam80cfd47c,param_1);
    return uVar1;
  }
  if (piRam80cfd47c != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x68028b26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd47c + 8))(piRam80cfd47c,param_1);
    return uVar1;
  }
  return 0;
}

