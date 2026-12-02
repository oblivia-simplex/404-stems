// FUN_67fc02cc @ 0x67fc02cc (154 bytes)

int FUN_67fc02cc(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  param_1 = param_1 + param_2 * 0x20;
  piVar1 = (int *)(param_1 + 0x1c);
  iVar3 = *piVar1;
  if (iVar3 == -1) {
    iVar3 = thunk_EXT_FUN_800dec48
                      (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14),0x2000);
    *piVar1 = iVar3;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (param_4 < 1) {
    iVar5 = 0;
  }
  else {
    piVar2 = (int *)(param_1 + 0x18);
    iVar4 = *piVar2;
    iVar5 = 0;
    if (iVar4 < iVar3) goto LAB_67fc031c;
    while (0x1fff < iVar3) {
      iVar3 = thunk_EXT_FUN_800dec48(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x14),0x2000);
      *piVar1 = iVar3;
      if (iVar3 == 0) {
        return iVar5;
      }
      iVar4 = 0;
      *piVar2 = 0;
LAB_67fc031c:
      do {
        *(undefined1 *)(param_3 + iVar5) = *(undefined1 *)(*(int *)(param_1 + 0x14) + iVar4);
        iVar4 = *piVar2 + 1;
        *piVar2 = iVar4;
        if (param_4 + -1 == iVar5) {
          return param_4;
        }
        iVar5 = iVar5 + 1;
        iVar3 = *piVar1;
      } while (iVar4 < iVar3);
    }
  }
  return iVar5;
}

