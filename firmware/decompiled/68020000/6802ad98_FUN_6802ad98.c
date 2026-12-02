// FUN_6802ad98 @ 0x6802ad98 (190 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6802ad98(short *param_1)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  sVar1 = *param_1;
  if (sVar1 == 2) {
    if (piRam80591cc8 == (int *)0x0) {
      piRam80591cc8 = (int *)0x0;
      return 0;
    }
    uVar3 = (**(code **)(*piRam80591cc8 + 8))(piRam80591cc8,param_1);
    if (piRam80591cc8 != (int *)0x0) {
      (**(code **)(*piRam80591cc8 + 4))(piRam80591cc8);
    }
    piRam80591cc8 = (int *)0x0;
    return uVar3;
  }
  if (sVar1 == 1) {
    piVar2 = (int *)FUN_6809e5d4(0x1a70);
    thunk_EXT_FUN_0000f89e(piVar2,0x1a70);
    FUN_68093c90(piVar2);
    *piVar2 = -0x7fdd6d70;
    piVar2[0x68e] = -0x7fdd6bf4;
    piVar2[0xe] = -0x7fdd6c10;
    piRam80591cc8 = piVar2;
    switch(*param_1) {
    case 1:
      FUN_68094b88(piVar2 + 5,0,0,0x7f,0x3f);
      uVar3 = FUN_6809e5d4(0xb4);
      iVar4 = FUN_68148df8(uVar3,piVar2 + 5,0);
      piVar2[0xd] = iVar4;
      FUN_68088140(iVar4,piVar2 + 3);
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
  if (sVar1 == 0) {
    _DAT_80591cc4 = 1;
    return 0;
  }
  if (piRam80591cc8 == (int *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x6802ae4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*piRam80591cc8 + 8))(piRam80591cc8,param_1);
  return uVar3;
}

