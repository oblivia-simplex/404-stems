// FUN_680126b0 @ 0x680126b0 (126 bytes)

undefined4 FUN_680126b0(short *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 2) {
    if (piRam80cfd204 != (int *)0x0) {
      uVar1 = (**(code **)(*piRam80cfd204 + 8))(piRam80cfd204,param_1);
      if (piRam80cfd204 != (int *)0x0) {
        (**(code **)(*piRam80cfd204 + 4))(piRam80cfd204);
      }
      piRam80cfd204 = (int *)0x0;
      return uVar1;
    }
    piRam80cfd204 = (int *)0x0;
    return 0;
  }
  if (*param_1 == 1) {
    FUN_6809e5d4(0x1b10);
    piRam80cfd204 = (int *)FUN_6804d7b8();
                    /* WARNING: Could not recover jumptable at 0x680126e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd204 + 8))(piRam80cfd204,param_1);
    return uVar1;
  }
  if (piRam80cfd204 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x68012726. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd204 + 8))(piRam80cfd204,param_1);
    return uVar1;
  }
  return 0;
}

