// FUN_680293f0 @ 0x680293f0 (126 bytes)

undefined4 FUN_680293f0(short *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 2) {
    if (piRam80cfd49c != (int *)0x0) {
      uVar1 = (**(code **)(*piRam80cfd49c + 8))(piRam80cfd49c,param_1);
      if (piRam80cfd49c != (int *)0x0) {
        (**(code **)(*piRam80cfd49c + 4))(piRam80cfd49c);
      }
      piRam80cfd49c = (int *)0x0;
      return uVar1;
    }
    piRam80cfd49c = (int *)0x0;
    return 0;
  }
  if (*param_1 == 1) {
    FUN_6809e5d4(0x1ab4);
    piRam80cfd49c = (int *)FUN_68102228();
                    /* WARNING: Could not recover jumptable at 0x68029420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd49c + 8))(piRam80cfd49c,param_1);
    return uVar1;
  }
  if (piRam80cfd49c != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x68029466. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd49c + 8))(piRam80cfd49c,param_1);
    return uVar1;
  }
  return 0;
}

