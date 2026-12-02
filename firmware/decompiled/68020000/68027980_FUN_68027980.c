// FUN_68027980 @ 0x68027980 (126 bytes)

undefined4 FUN_68027980(short *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 2) {
    if (piRam80cfd45c != (int *)0x0) {
      uVar1 = (**(code **)(*piRam80cfd45c + 8))(piRam80cfd45c,param_1);
      if (piRam80cfd45c != (int *)0x0) {
        (**(code **)(*piRam80cfd45c + 4))(piRam80cfd45c);
      }
      piRam80cfd45c = (int *)0x0;
      return uVar1;
    }
    piRam80cfd45c = (int *)0x0;
    return 0;
  }
  if (*param_1 == 1) {
    FUN_6809e5d4(0x1a90);
    piRam80cfd45c = (int *)FUN_680cd050();
                    /* WARNING: Could not recover jumptable at 0x680279b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd45c + 8))(piRam80cfd45c,param_1);
    return uVar1;
  }
  if (piRam80cfd45c != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x680279f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd45c + 8))(piRam80cfd45c,param_1);
    return uVar1;
  }
  return 0;
}

