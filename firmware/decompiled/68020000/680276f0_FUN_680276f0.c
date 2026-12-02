// FUN_680276f0 @ 0x680276f0 (202 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680276f0(short *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  if (*param_1 == 2) {
    if (piRam80cfd450 != (int *)0x0) {
      uVar3 = (**(code **)(*piRam80cfd450 + 8))(piRam80cfd450,param_1);
      if (piRam80cfd450 != (int *)0x0) {
        (**(code **)(*piRam80cfd450 + 4))(piRam80cfd450);
      }
      piRam80cfd450 = (int *)0x0;
      return uVar3;
    }
    piRam80cfd450 = (int *)0x0;
    return 0;
  }
  if (*param_1 == 1) {
    piVar1 = (int *)FUN_6809e5d4(0x1a70);
    FUN_68093c90();
    piVar1[0xe] = -0x7fddfce8;
    bVar4 = DAT_80591a37 == '\0';
    iVar2 = -0x7fddfe48;
    *piVar1 = -0x7fddfe48;
    piVar1[0x68e] = -0x7fddfccc;
    if (bVar4) {
      func_0x68158b48(0x80591a35);
      iVar2 = *piVar1;
    }
    _DAT_802496f0 = 0xffff;
    piRam80cfd450 = piVar1;
                    /* WARNING: Could not recover jumptable at 0x6802776a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(iVar2 + 8))(piVar1,param_1);
    return uVar3;
  }
  if (piRam80cfd450 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x680277ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*piRam80cfd450 + 8))(piRam80cfd450,param_1);
    return uVar3;
  }
  return 0;
}

