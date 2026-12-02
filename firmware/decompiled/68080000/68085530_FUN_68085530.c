// FUN_68085530 @ 0x68085530 (216 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68085530(uint param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  
  if ((0xe6 < (param_1 & 0xffff)) ||
     ((sVar1 = *(short *)(&DAT_83539498 + param_1 * 0x10), param_1 != 0 && (sVar1 == 0)))) {
    return -0x69;
  }
  switch(param_2) {
  case 3:
    return (int)sVar1;
  case 5:
    return (int)*(char *)(param_1 * 0x10 + -0x7cac6b5b);
  case 6:
    return (int)*(short *)(param_1 * 0x10 + -0x7cac6b66);
  case 7:
    return (*(int *)(&DAT_8353949c + param_1 * 0x10) - _DAT_833c1cdc >> 2) * -0x55555555;
  }
  iVar2 = *(int *)(&DAT_8353949c + param_1 * 0x10);
  if (iVar2 == 0) {
    iVar4 = 0;
    iVar2 = 0;
  }
  else {
    uVar5 = 0;
    iVar4 = 0;
    do {
      iVar3 = *(int *)(iVar2 + 4);
      iVar4 = iVar4 + *(short *)(iVar2 + 8);
      if (iVar3 == 0) {
        uVar5 = uVar5 | 1;
        break;
      }
      iVar2 = *(int *)(iVar3 + 4);
      iVar4 = iVar4 + *(short *)(iVar3 + 8);
      if (iVar2 == 0) {
        uVar5 = uVar5 | 2;
        break;
      }
      iVar3 = *(int *)(iVar2 + 4);
      iVar4 = iVar4 + *(short *)(iVar2 + 8);
      if (iVar3 == 0) {
        uVar5 = uVar5 | 3;
        break;
      }
      iVar2 = *(int *)(iVar3 + 4);
      uVar5 = uVar5 + 4;
      iVar4 = iVar4 + *(short *)(iVar3 + 8);
    } while (iVar2 != 0);
    iVar2 = (int)(short)uVar5;
  }
  if (param_2 != 2) {
    if (param_2 == 1) {
      return iVar4;
    }
    if (param_2 == 0) {
      return iVar4 * sVar1;
    }
    iVar2 = 0;
  }
  return iVar2;
}

