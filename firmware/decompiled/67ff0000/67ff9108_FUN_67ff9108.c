// FUN_67ff9108 @ 0x67ff9108 (118 bytes)

int FUN_67ff9108(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_2 < 0x101) && (iVar1 = *(int *)(&DAT_80b62f14 + param_2 * 0x10), iVar1 != 0)) {
    if (param_4 == 0) {
      iVar3 = *(int *)(param_2 * 0x10 + -0x7f49d0e4);
    }
    else {
      if (param_4 != 1) {
        if (param_4 == 2) {
          iVar3 = *(int *)(param_2 * 0x10 + -0x7f49d0e4);
          if (param_3 < 0) {
            iVar3 = iVar3 + param_3;
          }
          iVar2 = iVar1;
          if (0 < iVar3) {
            iVar2 = iVar1 + iVar3;
          }
          *(int *)(param_2 * 0x10 + -0x7f49d0e8) = iVar2;
          return iVar2 - iVar1;
        }
        return *(int *)(param_2 * 0x10 + -0x7f49d0e8) - iVar1;
      }
      iVar3 = *(int *)(param_2 * 0x10 + -0x7f49d0e4);
      param_3 = param_3 + (*(int *)(param_2 * 0x10 + -0x7f49d0e8) - iVar1);
    }
    if (iVar3 < param_3) {
      param_3 = iVar3;
    }
    iVar3 = iVar1;
    if (0 < param_3) {
      iVar3 = iVar1 + param_3;
    }
    *(int *)(param_2 * 0x10 + -0x7f49d0e8) = iVar3;
    return iVar3 - iVar1;
  }
  return 0;
}

