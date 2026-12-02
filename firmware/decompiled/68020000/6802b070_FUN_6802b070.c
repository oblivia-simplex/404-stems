// FUN_6802b070 @ 0x6802b070 (160 bytes)

undefined4 FUN_6802b070(short *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*param_1 == 2) {
    if (piRam80cfd504 == (int *)0x0) {
      piRam80cfd504 = (int *)0x0;
      return 0;
    }
    uVar3 = (**(code **)(*piRam80cfd504 + 8))(piRam80cfd504,param_1);
    if (piRam80cfd504 != (int *)0x0) {
      (**(code **)(*piRam80cfd504 + 4))(piRam80cfd504);
    }
    piRam80cfd504 = (int *)0x0;
    return uVar3;
  }
  if (*param_1 != 1) {
    if (piRam80cfd504 == (int *)0x0) {
      return 0;
    }
                    /* WARNING: Could not recover jumptable at 0x6802b106. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*piRam80cfd504 + 8))(piRam80cfd504,param_1);
    return uVar3;
  }
  iVar1 = FUN_6809e5d4(0x1a98);
  piVar2 = (int *)FUN_6813a918();
  *piVar2 = -0x7fdd68cc;
  piVar2[0x68e] = -0x7fdd6750;
  *(undefined4 *)(iVar1 + 0x1a94) = 1;
  piVar2[0xe] = -0x7fdd676c;
  piRam80cfd504 = piVar2;
  switch(*param_1) {
  case 1:
    FUN_68094b88(piVar2 + 5,0,0,0x7f,0x3f);
    uVar3 = FUN_6809e5d4(0xb4);
    iVar1 = FUN_68148df8(uVar3,piVar2 + 5,0);
    piVar2[0xd] = iVar1;
    FUN_68088140(iVar1,piVar2 + 3);
    piVar2[9] = 0x34;
    piVar2[10] = 0x14;
    piVar2[0xb] = 0x79;
    piVar2[0xc] = 0x20;
    piVar2[1] = 0;
    (**(code **)(*piVar2 + 0x10))(piVar2);
    (**(code **)(*piVar2 + 0x40))(piVar2);
    *(undefined1 *)(piVar2 + 2) = 1;
    return 0;
  default:
    return 0;
  }
}

