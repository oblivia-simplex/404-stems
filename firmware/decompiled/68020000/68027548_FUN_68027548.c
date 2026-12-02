// FUN_68027548 @ 0x68027548 (208 bytes)

undefined4 FUN_68027548(short *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*param_1 == 2) {
    if (piRam80cfd448 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piRam80cfd448 + 8))(piRam80cfd448,param_1);
      if (piRam80cfd448 != (int *)0x0) {
        (**(code **)(*piRam80cfd448 + 4))(piRam80cfd448);
        piRam80cfd448 = (int *)0x0;
        return uVar2;
      }
    }
    piRam80cfd448 = (int *)0x0;
    return uVar2;
  }
  if (*param_1 == 1) {
    piVar1 = (int *)FUN_6809e5d4(0x1aa4);
    FUN_68093c90();
    *piVar1 = -0x7fde02f0;
    piVar1[0x68e] = -0x7fde0174;
    *(undefined1 *)((int)piVar1 + 0x1a89) = 0;
    *(undefined1 *)(piVar1 + 0x6a8) = 0;
    piVar1[0xe] = -0x7fde0190;
    piVar1[0x6a7] = 2;
    FUN_68091e10(0x82e009d4,piVar1 + 0x68e);
    piRam80cfd448 = piVar1;
                    /* WARNING: Could not recover jumptable at 0x680275be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1,param_1);
    return uVar2;
  }
  if (piRam80cfd448 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x68027604. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piRam80cfd448 + 8))(piRam80cfd448,param_1);
    return uVar2;
  }
  return 0;
}

