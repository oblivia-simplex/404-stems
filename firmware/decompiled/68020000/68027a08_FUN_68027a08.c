// FUN_68027a08 @ 0x68027a08 (264 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68027a08(short *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*param_1 == 2) {
    if (piRam80cfd460 != (int *)0x0) {
      uVar2 = (**(code **)(*piRam80cfd460 + 8))(piRam80cfd460,param_1);
      if (piRam80cfd460 != (int *)0x0) {
        (**(code **)(*piRam80cfd460 + 4))(piRam80cfd460);
      }
      piRam80cfd460 = (int *)0x0;
      return uVar2;
    }
    piRam80cfd460 = (int *)0x0;
    return 0;
  }
  if (*param_1 == 1) {
    piVar1 = (int *)FUN_6809e5d4(0x1a8c);
    FUN_68093c90();
    *piVar1 = -0x7fddf5b4;
    piVar1[0xe] = -0x7fddf454;
    piVar1[0x68e] = -0x7fddf438;
    piVar1[0x6a0] = 0;
    FUN_68094880(piVar1,0x26);
    _DAT_802496f0 = 0xffff;
    FUN_68013368();
    FUN_68091e10(0x82e009d4,piVar1 + 0x68e);
    piVar1[0x69b] = 0;
    piVar1[0x69c] = 0;
    piVar1[0x69d] = 0;
    piVar1[0x69e] = 0;
    piVar1[0x6a1] = 0;
    prm_set(&DAT_82e009d0,0xf4,0,0xffffffff);
    prm_set(&DAT_82e009d0,0xfb,0,0xffffffff);
    piRam80cfd460 = piVar1;
                    /* WARNING: Could not recover jumptable at 0x68027aba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1,param_1);
    return uVar2;
  }
  if (piRam80cfd460 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x68027afe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piRam80cfd460 + 8))(piRam80cfd460,param_1);
    return uVar2;
  }
  return 0;
}

