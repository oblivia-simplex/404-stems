// FUN_68095780 @ 0x68095780 (342 bytes)

undefined4 FUN_68095780(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = prj_get_param(param_1,0x68,param_2);
  iVar2 = prj_get_param(param_1,0x67,param_2);
  if (0xa0 < param_2) {
    uVar3 = 0xffffffff;
    if (-1 < iVar1) {
      uVar3 = 1;
    }
    if (-1 < iVar2) {
      uVar3 = 0xffffffff;
    }
    return uVar3;
  }
  param_1 = param_1 + param_2 * 0x80;
  if ((iVar2 <= *(int *)(param_1 + 0xf804)) && (*(int *)(param_1 + 0xf804) < iVar1)) {
    return 1;
  }
  if ((iVar2 <= *(int *)(param_1 + 0xf808)) && (*(int *)(param_1 + 0xf808) < iVar1)) {
    return 2;
  }
  if ((iVar2 <= *(int *)(param_1 + 0xf80c)) && (*(int *)(param_1 + 0xf80c) < iVar1)) {
    return 3;
  }
  if ((iVar2 <= *(int *)(param_1 + 0xf810)) && (*(int *)(param_1 + 0xf810) < iVar1)) {
    return 4;
  }
  if ((iVar2 <= *(int *)(param_1 + 0xf814)) && (*(int *)(param_1 + 0xf814) < iVar1)) {
    return 5;
  }
  if ((iVar2 <= *(int *)(param_1 + 0xf818)) && (*(int *)(param_1 + 0xf818) < iVar1)) {
    return 6;
  }
  if ((iVar2 <= *(int *)(param_1 + 0xf81c)) && (*(int *)(param_1 + 0xf81c) < iVar1)) {
    return 7;
  }
  if ((iVar2 <= *(int *)(param_1 + 0xf820)) && (*(int *)(param_1 + 0xf820) < iVar1)) {
    return 8;
  }
  if ((iVar2 <= *(int *)(param_1 + 0xf824)) && (*(int *)(param_1 + 0xf824) < iVar1)) {
    return 9;
  }
  if ((iVar2 <= *(int *)(param_1 + 0xf828)) && (*(int *)(param_1 + 0xf828) < iVar1)) {
    return 10;
  }
  if ((iVar2 <= *(int *)(param_1 + 0xf82c)) && (*(int *)(param_1 + 0xf82c) < iVar1)) {
    return 0xb;
  }
  if ((iVar2 <= *(int *)(param_1 + 0xf830)) && (*(int *)(param_1 + 0xf830) < iVar1)) {
    return 0xc;
  }
  if ((iVar2 <= *(int *)(param_1 + 0xf834)) && (*(int *)(param_1 + 0xf834) < iVar1)) {
    return 0xd;
  }
  if ((iVar2 <= *(int *)(param_1 + 0xf838)) && (*(int *)(param_1 + 0xf838) < iVar1)) {
    return 0xe;
  }
  uVar3 = 0xffffffff;
  if (*(int *)(param_1 + 0xf83c) < iVar1) {
    uVar3 = 0xf;
  }
  if (*(int *)(param_1 + 0xf83c) < iVar2) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

