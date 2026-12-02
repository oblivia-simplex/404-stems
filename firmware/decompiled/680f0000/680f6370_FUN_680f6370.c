// FUN_680f6370 @ 0x680f6370 (106 bytes)

void FUN_680f6370(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (0x7e < *(int *)(param_1 + 0x30)) {
    iVar2 = -0x7f;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + iVar2;
  iVar2 = *(int *)(param_1 + 0x20) + iVar1;
  *(int *)(param_1 + 0x20) = iVar2;
  if (iVar1 < 1) {
    if (iVar2 < 0) {
      iVar2 = *(int *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(int *)(param_1 + 0x24) = -iVar1;
      *(int *)(param_1 + 0x2c) = iVar2 + 1;
      if (1 < iVar2) {
        *(undefined4 *)(param_1 + 0x2c) = 0;
        iVar1 = *(int *)(param_1 + 0x28) + 1;
        *(int *)(param_1 + 0x28) = iVar1;
        iVar2 = func_0x68145d88(param_1 + 0x18);
        if (iVar1 < iVar2) {
          return;
        }
        *(undefined4 *)(param_1 + 0x28) = 0;
        return;
      }
    }
  }
  else if (0x7f < iVar2) {
    *(undefined4 *)(param_1 + 0x20) = 0x7f;
    *(int *)(param_1 + 0x24) = -iVar1;
    return;
  }
  return;
}

