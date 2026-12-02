// FUN_68023cd0 @ 0x68023cd0 (254 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68023cd0(short *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*param_1 == 2) {
    if (piRam80591bc8 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piRam80591bc8 + 8))(piRam80591bc8,param_1);
      if (piRam80591bc8 != (int *)0x0) {
        (**(code **)(*piRam80591bc8 + 4))(piRam80591bc8);
        piRam80591bc8 = (int *)0x0;
        return uVar2;
      }
    }
    piRam80591bc8 = (int *)0x0;
    return uVar2;
  }
  if (*param_1 == 1) {
    piVar1 = (int *)FUN_6809e5d4(0x1a74);
    FUN_68093c90();
    *piVar1 = -0x7fde1578;
    piVar1[0x68e] = -0x7fde13fc;
    piVar1[0x69b] = -1;
    piVar1[0xe] = -0x7fde1418;
    prm_set(&DAT_82e009d0,0xd9,1,0xffffffff);
    uVar2 = FUN_6809fad0(0x82dfeed0,0x57,0xffffffff);
    FUN_68145e50(0x80591bc4,uVar2);
    FUN_68094880(piVar1,0x1f);
    _DAT_802496f0 = _DAT_802496f0 | 2;
    piRam80591bc8 = piVar1;
                    /* WARNING: Could not recover jumptable at 0x68023d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1,param_1);
    return uVar2;
  }
  if (piRam80591bc8 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x68023dbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piRam80591bc8 + 8))(piRam80591bc8,param_1);
    return uVar2;
  }
  return 0;
}

