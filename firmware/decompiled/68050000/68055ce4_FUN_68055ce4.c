// FUN_68055ce4 @ 0x68055ce4 (98 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68055ce4(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = _DAT_68055db4;
  piVar1 = _DAT_68055db0;
  iVar3 = -1;
  if (*_DAT_68055db0 != 1) {
    *_DAT_68055db4 = 0;
    iVar5 = 0;
    do {
      iVar4 = iVar5 + 1;
      piVar2[iVar5 + 1] = 0;
      iVar5 = iVar4;
    } while (iVar4 < 4);
    *piVar1 = 1;
  }
  iVar5 = 0;
  do {
    if (piVar2[iVar5 + 1] == param_1) {
      return 0xfffffff6;
    }
    if ((piVar2[iVar5 + 1] == 0) && (iVar3 == -1)) {
      iVar3 = iVar5;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  if (iVar3 != -1) {
    piVar2[iVar3 + 1] = param_1;
    *piVar2 = *piVar2 + 1;
    return 0;
  }
  return 0xfffffff5;
}

