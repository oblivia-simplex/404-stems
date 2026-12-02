// FUN_68027870 @ 0x68027870 (266 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68027870(short *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*param_1 == 2) {
    if (piRam80cfd458 != (int *)0x0) {
      uVar4 = (**(code **)(*piRam80cfd458 + 8))(piRam80cfd458,param_1);
      if (piRam80cfd458 != (int *)0x0) {
        (**(code **)(*piRam80cfd458 + 4))(piRam80cfd458);
      }
      piRam80cfd458 = (int *)0x0;
      return uVar4;
    }
    piRam80cfd458 = (int *)0x0;
    return 0;
  }
  if (*param_1 == 1) {
    piVar1 = (int *)FUN_6809e5d4(0x1a74);
    FUN_68093c90();
    *piVar1 = -0x7fddf9a4;
    piVar1[0x68e] = -0x7fddf828;
    *(undefined1 *)((int)piVar1 + 0x1a6f) = 0;
    piVar1[0xe] = -0x7fddf844;
    FUN_68091e10(0x82e009d4,piVar1 + 0x68e);
    FUN_68091e10(0x82dffc8c,piVar1 + 0x68e);
    iVar2 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x77,0);
    *(bool *)(piVar1 + 0x69b) = iVar3 != 0 || iVar2 != 0;
    FUN_680a6c90(&DAT_82dffc88,0x77,0xc,0);
    piRam80cfd458 = piVar1;
                    /* WARNING: Could not recover jumptable at 0x68027924. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(*piVar1 + 8))(piVar1,param_1);
    return uVar4;
  }
  if (piRam80cfd458 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6802796a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(*piRam80cfd458 + 8))(piRam80cfd458,param_1);
    return uVar4;
  }
  return 0;
}

