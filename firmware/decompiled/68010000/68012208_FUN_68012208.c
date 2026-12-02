// FUN_68012208 @ 0x68012208 (156 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68012208(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = _DAT_802e744c + -1;
  if (_DAT_802e744c < 2) {
    return iVar2;
  }
  iVar3 = iVar2;
  if (iVar2 < 2) {
    iVar3 = 1;
  }
  iVar5 = 0x10;
  iVar4 = 0;
  while( true ) {
    if ((*(int *)(iVar5 + -0x7f4b6d2c) <= param_1) && (param_1 < *(int *)(iVar4 * 4 + -0x7f4b6d18)))
    {
      return iVar4;
    }
    iVar6 = iVar4 - iVar3;
    if (iVar6 == -1) {
      return iVar2;
    }
    iVar1 = iVar4 * 4;
    if ((*(int *)(iVar1 + -0x7f4b6d18) <= param_1) && (param_1 < *(int *)(iVar1 + -0x7f4b6d14))) {
      return iVar4 + 1;
    }
    if (iVar6 == -2) {
      return iVar2;
    }
    if ((*(int *)(iVar1 + -0x7f4b6d14) <= param_1) && (param_1 < *(int *)(iVar1 + -0x7f4b6d10))) {
      return iVar4 + 2;
    }
    if (iVar6 == -3) {
      return iVar2;
    }
    if ((*(int *)(iVar1 + -0x7f4b6d10) <= param_1) && (param_1 < *(int *)(&DAT_80b492e4 + iVar5)))
    break;
    iVar4 = iVar4 + 4;
    iVar5 = iVar5 + 0x10;
    if (iVar4 == iVar3) {
      return iVar2;
    }
  }
  return iVar4 + 3;
}

