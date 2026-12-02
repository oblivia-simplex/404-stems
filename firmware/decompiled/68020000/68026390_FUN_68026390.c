// FUN_68026390 @ 0x68026390 (230 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68026390(short *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*param_1 == 2) {
    if (piRam80591b58 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piRam80591b58 + 8))(piRam80591b58,param_1);
      if (piRam80591b58 != (int *)0x0) {
        (**(code **)(*piRam80591b58 + 4))(piRam80591b58);
        piRam80591b58 = (int *)0x0;
        return uVar2;
      }
    }
    piRam80591b58 = (int *)0x0;
    return uVar2;
  }
  if (*param_1 == 1) {
    piVar1 = (int *)FUN_6809e5d4(0x1a80);
    FUN_68093c90();
    *piVar1 = -0x7fde13ec;
    piVar1[0x68e] = -0x7fde1270;
    piVar1[0xe] = -0x7fde128c;
    piVar1[0x69e] = -1;
    _DAT_80591b54 = 0;
    FUN_68094880(piVar1,0x26);
    _DAT_802496f0 = 0xffff;
    FUN_68013368();
    FUN_68091e10(0x82e009d4,piVar1 + 0x68e);
    piRam80591b58 = piVar1;
                    /* WARNING: Could not recover jumptable at 0x6802641c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1,param_1);
    return uVar2;
  }
  if (piRam80591b58 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x68026464. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piRam80591b58 + 8))(piRam80591b58,param_1);
    return uVar2;
  }
  return 0;
}

