// FUN_68026480 @ 0x68026480 (126 bytes)

undefined4 FUN_68026480(short *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 2) {
    if (piRam80cfd42c != (int *)0x0) {
      uVar1 = (**(code **)(*piRam80cfd42c + 8))(piRam80cfd42c,param_1);
      if (piRam80cfd42c != (int *)0x0) {
        (**(code **)(*piRam80cfd42c + 4))(piRam80cfd42c);
      }
      piRam80cfd42c = (int *)0x0;
      return uVar1;
    }
    piRam80cfd42c = (int *)0x0;
    return 0;
  }
  if (*param_1 == 1) {
    FUN_6809e5d4(0x1e6c);
    piRam80cfd42c = (int *)FUN_680bc4f0();
                    /* WARNING: Could not recover jumptable at 0x680264b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd42c + 8))(piRam80cfd42c,param_1);
    return uVar1;
  }
  if (piRam80cfd42c != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x680264f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd42c + 8))(piRam80cfd42c,param_1);
    return uVar1;
  }
  return 0;
}

