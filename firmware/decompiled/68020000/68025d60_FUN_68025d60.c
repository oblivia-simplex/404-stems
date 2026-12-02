// FUN_68025d60 @ 0x68025d60 (126 bytes)

undefined4 FUN_68025d60(short *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 2) {
    if (piRam80cfd3d8 != (int *)0x0) {
      uVar1 = (**(code **)(*piRam80cfd3d8 + 8))(piRam80cfd3d8,param_1);
      if (piRam80cfd3d8 != (int *)0x0) {
        (**(code **)(*piRam80cfd3d8 + 4))(piRam80cfd3d8);
      }
      piRam80cfd3d8 = (int *)0x0;
      return uVar1;
    }
    piRam80cfd3d8 = (int *)0x0;
    return 0;
  }
  if (*param_1 == 1) {
    FUN_6809e5d4(0x1aa0);
    piRam80cfd3d8 = (int *)FUN_68047e28();
                    /* WARNING: Could not recover jumptable at 0x68025d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd3d8 + 8))(piRam80cfd3d8,param_1);
    return uVar1;
  }
  if (piRam80cfd3d8 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x68025dd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam80cfd3d8 + 8))(piRam80cfd3d8,param_1);
    return uVar1;
  }
  return 0;
}

