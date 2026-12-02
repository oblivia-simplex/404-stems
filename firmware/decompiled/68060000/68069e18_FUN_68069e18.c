// FUN_68069e18 @ 0x68069e18 (412 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68069e18(int param_1,undefined4 param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  
  param_1 = param_1 * 0x10;
  puVar5 = (ushort *)(&DAT_83538e58 + param_1);
  switch(param_2) {
  case 0:
    return (int)(short)*puVar5;
  case 3:
    iVar3 = *(int *)(&DAT_8353949c + (short)*puVar5 * 0x10);
    if ((iVar3 == 0) || (iVar7 = *(int *)(param_1 + -0x7cac71a4), iVar7 == 0)) {
      return 0;
    }
    iVar6 = 1;
    while (iVar3 != iVar7) {
      iVar4 = *(int *)(iVar3 + 4);
      iVar6 = iVar6 + *(short *)(iVar3 + 8);
      if (iVar4 == iVar7) break;
      iVar3 = *(int *)(iVar4 + 4);
      iVar6 = iVar6 + *(short *)(iVar4 + 8);
      if (iVar3 == iVar7) break;
      iVar4 = *(int *)(iVar3 + 4);
      iVar6 = iVar6 + *(short *)(iVar3 + 8);
      if (iVar4 == iVar7) break;
      iVar6 = iVar6 + *(short *)(iVar4 + 8);
      iVar3 = *(int *)(iVar4 + 4);
    }
    return iVar6 + *(short *)(param_1 + -0x7cac71a6);
  case 4:
    iVar3 = (*(int *)(param_1 + -0x7cac71a4) - _DAT_833c1cdc >> 2) * -0x55555555;
    if (*(int *)(param_1 + -0x7cac71a4) == 0) {
      iVar3 = -1;
    }
    return iVar3;
  case 5:
    return (int)*(short *)(param_1 + -0x7cac71a6);
  }
  uVar2 = *puVar5;
  iVar3 = (int)(short)uVar2;
  if ((0xe6 < uVar2) ||
     ((sVar1 = *(short *)(&DAT_83539498 + iVar3 * 0x10), uVar2 != 0 && (sVar1 == 0)))) {
    return -0x69;
  }
  iVar7 = (int)(short)((short)param_2 + -10);
  switch(iVar7) {
  case 3:
    return (int)sVar1;
  case 5:
    return (int)*(char *)(iVar3 * 0x10 + -0x7cac6b5b);
  case 6:
    return (int)*(short *)(iVar3 * 0x10 + -0x7cac6b66);
  case 7:
    return (*(int *)(&DAT_8353949c + iVar3 * 0x10) - _DAT_833c1cdc >> 2) * -0x55555555;
  }
  iVar3 = *(int *)(&DAT_8353949c + iVar3 * 0x10);
  if (iVar3 == 0) {
    iVar6 = 0;
    iVar3 = 0;
  }
  else {
    uVar2 = 0;
    iVar6 = 0;
    do {
      iVar4 = *(int *)(iVar3 + 4);
      iVar6 = iVar6 + *(short *)(iVar3 + 8);
      if (iVar4 == 0) {
        uVar2 = uVar2 | 1;
        break;
      }
      iVar3 = *(int *)(iVar4 + 4);
      iVar6 = iVar6 + *(short *)(iVar4 + 8);
      if (iVar3 == 0) {
        uVar2 = uVar2 | 2;
        break;
      }
      iVar4 = *(int *)(iVar3 + 4);
      iVar6 = iVar6 + *(short *)(iVar3 + 8);
      if (iVar4 == 0) {
        uVar2 = uVar2 | 3;
        break;
      }
      iVar3 = *(int *)(iVar4 + 4);
      uVar2 = uVar2 + 4;
      iVar6 = iVar6 + *(short *)(iVar4 + 8);
    } while (iVar3 != 0);
    iVar3 = (int)(short)uVar2;
  }
  if (iVar7 != 2) {
    if (iVar7 == 1) {
      return iVar6;
    }
    if (iVar7 == 0) {
      return iVar6 * sVar1;
    }
    iVar3 = 0;
  }
  return iVar3;
}

