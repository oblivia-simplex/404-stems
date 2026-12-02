// FUN_680f6568 @ 0x680f6568 (132 bytes)

void FUN_680f6568(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 1;
  if (0x7e < *(int *)(param_1 + 0x30)) {
    iVar3 = -0x7f;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + iVar3;
  uVar2 = *(int *)(param_1 + 0x20) + iVar1;
  *(uint *)(param_1 + 0x20) = uVar2;
  if (iVar1 < 1) {
    if (0x7fffffff < uVar2) {
      iVar3 = *(int *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(int *)(param_1 + 0x24) = -iVar1;
      *(int *)(param_1 + 0x2c) = iVar3 + 1;
      if (1 < iVar3) {
        *(undefined4 *)(param_1 + 0x2c) = 0;
        iVar1 = *(int *)(param_1 + 0x28) + 1;
        *(int *)(param_1 + 0x28) = iVar1;
        iVar3 = func_0x68145d88(param_1 + 0x18);
        if (iVar3 <= iVar1) {
          *(undefined4 *)(param_1 + 0x28) = 0;
        }
      }
    }
  }
  else if (0x7f < (int)uVar2) {
    *(undefined4 *)(param_1 + 0x20) = 0x7f;
    *(int *)(param_1 + 0x24) = -iVar1;
  }
  if (*(int *)(param_1 + 0x9c) != 0) {
    iVar3 = *(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x9c);
    if (iVar3 < 0) {
      iVar3 = iVar3 + 0x168;
    }
    FUN_68143328(param_1 + 0x34,iVar3);
  }
  *(undefined1 *)(param_1 + 0xa0) = 1;
  return;
}

