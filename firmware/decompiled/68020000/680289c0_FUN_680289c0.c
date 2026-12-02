// FUN_680289c0 @ 0x680289c0 (230 bytes)

undefined4 FUN_680289c0(short *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*param_1 == 2) {
    if (piRam80cfd478 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*piRam80cfd478 + 8))(piRam80cfd478,param_1);
      if (piRam80cfd478 != (int *)0x0) {
        (**(code **)(*piRam80cfd478 + 4))(piRam80cfd478);
        piRam80cfd478 = (int *)0x0;
        return uVar3;
      }
    }
    piRam80cfd478 = (int *)0x0;
    return uVar3;
  }
  if (*param_1 == 1) {
    piVar1 = (int *)FUN_6809e5d4(0x1a70);
    FUN_68093c90();
    *piVar1 = -0x7fddd808;
    piVar1[0x68e] = -0x7fddd68c;
    piVar1[0xe] = -0x7fddd6a8;
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    *(bool *)(piVar1 + 0x69b) = iVar2 != 0;
    FUN_68091e10(0x82e009d4,piVar1 + 0x68e);
    FUN_68091e10(0x82dffc8c,piVar1 + 0x68e);
    piRam80cfd478 = piVar1;
                    /* WARNING: Could not recover jumptable at 0x68028a4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*piVar1 + 8))(piVar1,param_1);
    return uVar3;
  }
  if (piRam80cfd478 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x68028a94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*piRam80cfd478 + 8))(piRam80cfd478,param_1);
    return uVar3;
  }
  return 0;
}

