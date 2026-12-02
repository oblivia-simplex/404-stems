// FUN_6802ab38 @ 0x6802ab38 (252 bytes)

undefined4 FUN_6802ab38(short *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*param_1 == 2) {
    if (piRam80cfd4ec == (int *)0x0) {
      piRam80cfd4ec = (int *)0x0;
      return 0;
    }
    uVar4 = (**(code **)(*piRam80cfd4ec + 8))(piRam80cfd4ec,param_1);
    if (piRam80cfd4ec != (int *)0x0) {
      (**(code **)(*piRam80cfd4ec + 4))(piRam80cfd4ec);
    }
    piRam80cfd4ec = (int *)0x0;
    return uVar4;
  }
  if (*param_1 != 1) {
    if (piRam80cfd4ec == (int *)0x0) {
      return 0;
    }
                    /* WARNING: Could not recover jumptable at 0x6802ac26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(*piRam80cfd4ec + 8))(piRam80cfd4ec,param_1);
    return uVar4;
  }
  piVar1 = (int *)FUN_6809e5d4(0x1a88);
  thunk_EXT_FUN_0000f89e(piVar1,0x1a88);
  FUN_68093c90(piVar1);
  *piVar1 = -0x7fdd7214;
  piVar1[0x68e] = -0x7fdd7098;
  piVar1[0xe] = -0x7fdd70b4;
  piVar1[0x69b] = -0x7fddc878;
  iVar2 = thunk_FUN_6809e5d4(0x2000);
  piVar1[0x69c] = iVar2;
  iVar3 = thunk_FUN_6809e5d4(0x2000);
  piVar1[0x69d] = iVar3;
  thunk_EXT_FUN_0000f85a(iVar2,0x2000);
  thunk_EXT_FUN_0000f83a(iVar3,0x2000,0xff);
  *(undefined2 *)(piVar1 + 0x69e) = 1;
  piVar1[0x69f] = 0xfa;
  piVar1[0x6a0] = 0xfa;
  piVar1[0x6a1] = 4;
  piRam80cfd4ec = piVar1;
  switch(*param_1) {
  case 1:
    FUN_68094b88(piVar1 + 5,0,0,0x7f,0x3f);
    uVar4 = FUN_6809e5d4(0xb4);
    iVar2 = FUN_68148df8(uVar4,piVar1 + 5,0);
    piVar1[0xd] = iVar2;
    FUN_68088140(iVar2,piVar1 + 3);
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

