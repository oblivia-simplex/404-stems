// FUN_6801ca50 @ 0x6801ca50 (152 bytes)

undefined4 FUN_6801ca50(short *param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = *param_1;
  if (sVar1 == 0x13) {
    if (piRam80cfd2c0 != (int *)0x0) {
      FUN_68116598(piRam80cfd2c0,param_1);
      return 1;
    }
  }
  else {
    if (sVar1 == 2) {
      if (piRam80cfd2c0 != (int *)0x0) {
        uVar2 = (**(code **)(*piRam80cfd2c0 + 8))(piRam80cfd2c0,param_1);
        if (piRam80cfd2c0 != (int *)0x0) {
          (**(code **)(*piRam80cfd2c0 + 4))(piRam80cfd2c0);
        }
        piRam80cfd2c0 = (int *)0x0;
        return uVar2;
      }
      piRam80cfd2c0 = (int *)0x0;
      return 0;
    }
    if (sVar1 == 1) {
      FUN_6809e5d4(0x1ab4);
      piRam80cfd2c0 = (int *)FUN_68116e90();
                    /* WARNING: Could not recover jumptable at 0x6801ca84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*piRam80cfd2c0 + 8))(piRam80cfd2c0,param_1);
      return uVar2;
    }
    if (piRam80cfd2c0 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6801cae2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*piRam80cfd2c0 + 8))(piRam80cfd2c0,param_1);
      return uVar2;
    }
  }
  return 0;
}

