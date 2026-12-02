// FUN_68029478 @ 0x68029478 (214 bytes)

undefined4 FUN_68029478(short *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*param_1 == 2) {
    if (piRam80cfd4a0 == (int *)0x0) {
      piRam80cfd4a0 = (int *)0x0;
      return 0;
    }
    uVar2 = (**(code **)(*piRam80cfd4a0 + 8))(piRam80cfd4a0,param_1);
    if (piRam80cfd4a0 != (int *)0x0) {
      (**(code **)(*piRam80cfd4a0 + 4))(piRam80cfd4a0);
    }
    piRam80cfd4a0 = (int *)0x0;
    return uVar2;
  }
  if (*param_1 != 1) {
    if (piRam80cfd4a0 == (int *)0x0) {
      return 0;
    }
                    /* WARNING: Could not recover jumptable at 0x6802953c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piRam80cfd4a0 + 8))(piRam80cfd4a0,param_1);
    return uVar2;
  }
  piVar1 = (int *)FUN_6809e5d4(0x1a98);
  thunk_EXT_FUN_0000f89e(piVar1,0x1a98);
  FUN_68093c90(piVar1);
  *piVar1 = -0x7fddb2ac;
  piVar1[0xe] = -0x7fddb148;
  piVar1[0x68e] = -0x7fddb12c;
  piVar1[0x69b] = 0;
  piVar1[0x69c] = 0;
  piVar1[0x69e] = 0;
  *(undefined2 *)(piVar1 + 0x69f) = 0;
  *(undefined1 *)(piVar1 + 0x6a4) = 0;
  piVar1[0x6a5] = 0;
  piVar1[0x6a3] = -1;
  piRam80cfd4a0 = piVar1;
  switch(*param_1) {
  case 1:
    FUN_68094b88(piVar1 + 5,0,0,0x7f,0x3f);
    uVar2 = FUN_6809e5d4(0xb4);
    iVar3 = FUN_68148df8(uVar2,piVar1 + 5,0);
    piVar1[0xd] = iVar3;
    FUN_68088140(iVar3,piVar1 + 3);
    piVar1[9] = 0x34;
    piVar1[10] = 0x14;
    piVar1[0xb] = 0x79;
    piVar1[0xc] = 0x20;
    piVar1[1] = 0;
    (**(code **)(*piVar1 + 0x10))(piVar1);
    (**(code **)(*piVar1 + 0x40))(piVar1);
    *(undefined1 *)(piVar1 + 2) = 1;
    return 0;
  default:
    return 0;
  }
}

