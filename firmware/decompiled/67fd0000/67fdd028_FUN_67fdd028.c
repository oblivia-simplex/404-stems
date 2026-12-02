// FUN_67fdd028 @ 0x67fdd028 (520 bytes)

uint FUN_67fdd028(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = prj_get_param(param_1,0x68,param_2);
  iVar2 = prj_get_param(param_1,0x67,param_2);
  if (param_2 < 0xa1) {
    param_1 = param_1 + param_2 * 0x80;
    uVar4 = (uint)(iVar2 <= *(int *)(param_1 + 0xf804) && *(int *)(param_1 + 0xf804) < iVar1);
    uVar3 = 1;
    if (uVar4 != 0) {
      uVar3 = 2;
    }
    if (iVar1 <= *(int *)(param_1 + 0xf808)) {
      uVar3 = uVar4;
    }
    if (*(int *)(param_1 + 0xf808) < iVar2) {
      uVar3 = uVar4;
    }
    uVar3 = uVar3 + (*(int *)(param_1 + 0xf80c) < iVar1 && iVar2 <= *(int *)(param_1 + 0xf80c)) +
            (uint)(iVar2 <= *(int *)(param_1 + 0xf810) && *(int *)(param_1 + 0xf810) < iVar1) +
            (uint)(*(int *)(param_1 + 0xf814) < iVar1 && iVar2 <= *(int *)(param_1 + 0xf814)) +
            (uint)(iVar2 <= *(int *)(param_1 + 0xf818) && *(int *)(param_1 + 0xf818) < iVar1);
    if ((iVar2 <= *(int *)(param_1 + 0xf81c)) && (*(int *)(param_1 + 0xf81c) < iVar1)) {
      if (5 < uVar3) {
        return 7;
      }
      uVar3 = uVar3 + 1;
    }
    if ((iVar2 <= *(int *)(param_1 + 0xf820)) && (*(int *)(param_1 + 0xf820) < iVar1)) {
      if (5 < uVar3) {
        return 7;
      }
      uVar3 = uVar3 + 1;
    }
    if ((iVar2 <= *(int *)(param_1 + 0xf824)) && (*(int *)(param_1 + 0xf824) < iVar1)) {
      if (5 < uVar3) {
        return 7;
      }
      uVar3 = uVar3 + 1;
    }
    if ((iVar2 <= *(int *)(param_1 + 0xf828)) && (*(int *)(param_1 + 0xf828) < iVar1)) {
      if (5 < uVar3) {
        return 7;
      }
      uVar3 = uVar3 + 1;
    }
    if ((iVar2 <= *(int *)(param_1 + 0xf82c)) && (*(int *)(param_1 + 0xf82c) < iVar1)) {
      if (5 < uVar3) {
        return 7;
      }
      uVar3 = uVar3 + 1;
    }
    if ((iVar2 <= *(int *)(param_1 + 0xf830)) && (*(int *)(param_1 + 0xf830) < iVar1)) {
      if (5 < uVar3) {
        return 7;
      }
      uVar3 = uVar3 + 1;
    }
    if ((iVar2 <= *(int *)(param_1 + 0xf834)) && (*(int *)(param_1 + 0xf834) < iVar1)) {
      if (5 < uVar3) {
        return 7;
      }
      uVar3 = uVar3 + 1;
    }
    if ((iVar2 <= *(int *)(param_1 + 0xf838)) && (*(int *)(param_1 + 0xf838) < iVar1)) {
      if (5 < uVar3) {
        return 7;
      }
      uVar3 = uVar3 + 1;
    }
    if ((iVar2 <= *(int *)(param_1 + 0xf83c)) && (*(int *)(param_1 + 0xf83c) < iVar1)) {
      if (5 < uVar3) {
        return 7;
      }
      return uVar3 + 1;
    }
  }
  else {
    uVar3 = 0;
    if (-1 < iVar1) {
      uVar3 = 7;
    }
    uVar3 = uVar3 & iVar2 >> 0x1f;
  }
  return uVar3;
}

