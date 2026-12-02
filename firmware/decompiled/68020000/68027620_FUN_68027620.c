// FUN_68027620 @ 0x68027620 (198 bytes)

undefined4 FUN_68027620(short *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*param_1 == 2) {
    if (piRam80cfd44c == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piRam80cfd44c + 8))(piRam80cfd44c,param_1);
      if (piRam80cfd44c != (int *)0x0) {
        (**(code **)(*piRam80cfd44c + 4))(piRam80cfd44c);
        piRam80cfd44c = (int *)0x0;
        return uVar2;
      }
    }
    piRam80cfd44c = (int *)0x0;
    return uVar2;
  }
  if (*param_1 == 1) {
    piVar1 = (int *)FUN_6809e5d4(0x1a78);
    FUN_68093c90();
    *piVar1 = -0x7fde0164;
    piVar1[0x68e] = -0x7fddffe8;
    piVar1[0x69d] = 0;
    piVar1[0xe] = -0x7fde0004;
    FUN_68091e10(0x82e01148,piVar1 + 0x68e);
    piRam80cfd44c = piVar1;
                    /* WARNING: Could not recover jumptable at 0x6802768c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1,param_1);
    return uVar2;
  }
  if (piRam80cfd44c != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x680276d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piRam80cfd44c + 8))(piRam80cfd44c,param_1);
    return uVar2;
  }
  return 0;
}

