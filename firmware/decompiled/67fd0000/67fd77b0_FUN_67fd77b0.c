// FUN_67fd77b0 @ 0x67fd77b0 (360 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd77b0(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  char *pcVar6;
  char *pcVar7;
  
  cVar2 = *(char *)(param_1 + 1);
  if (cVar2 < '\0') {
    if (cVar2 == -0x73) {
      FUN_67fda730(param_1);
      return;
    }
    if (cVar2 == -0x72) {
      if ((((*(byte *)(param_1 + 5) & 0xfe) != 0x54) && (iVar3 = FUN_67fdc598(), iVar3 == 3)) &&
         (iVar3 = FUN_680861a0(), iVar3 == 0)) {
        return;
      }
      FUN_68083488(&stack0xffffffe8);
      return;
    }
    return;
  }
  bVar5 = *(byte *)(param_1 + 2) & 0x3f;
  if (*(char *)(param_1 + 4) < '\x01') {
    if (0 < _DAT_80591e80) {
      iVar3 = 0;
      pcVar7 = (char *)(_DAT_80591e80 * 3 + -0x7f49efbc);
      do {
        pcVar6 = pcVar7 + -3;
        if (((*pcVar6 == cVar2) && (pcVar7[-2] == bVar5)) && (pcVar7[-1] == *(char *)(param_1 + 3)))
        {
          _DAT_80591e80 = _DAT_80591e80 + -1;
          if (iVar3 != 0) {
            iVar3 = _DAT_80591e80 * 3;
            *(undefined2 *)pcVar6 = *(undefined2 *)(iVar3 + -0x7f49efbc);
            pcVar7[-1] = *(char *)(iVar3 + -0x7f49efba);
          }
          goto LAB_67fd77fc;
        }
        iVar3 = iVar3 + -1;
        pcVar7 = pcVar6;
      } while (1 < _DAT_80591e80 + 1 + iVar3);
    }
  }
  else if (_DAT_80591e80 < 0x400) {
    iVar3 = _DAT_80591e80 * 3;
    uVar1 = *(undefined1 *)(param_1 + 3);
    *(char *)(iVar3 + -0x7f49efbc) = cVar2;
    _DAT_80591e80 = _DAT_80591e80 + 1;
    *(byte *)(iVar3 + -0x7f49efbb) = bVar5;
    *(undefined1 *)(iVar3 + -0x7f49efba) = uVar1;
LAB_67fd77fc:
    if (((*(char *)(param_1 + 4) < '\0') &&
        (iVar3 = FUN_68085100(*(byte *)(param_1 + 2) & 0x3f,*(undefined1 *)(param_1 + 1)),
        -1 < iVar3)) && (iVar4 = FUN_67fd8f58(), iVar4 != 0)) {
      FUN_67fda790(iVar3,param_1);
      return;
    }
    FUN_67fda5b0(param_1);
    return;
  }
  return;
}

