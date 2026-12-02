// FUN_680b1d78 @ 0x680b1d78 (72 bytes)

void FUN_680b1d78(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 0x100c) == '\0') {
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x1004);
  uVar3 = uVar4 + 1 & 0x3ff;
  if (uVar3 == *(uint *)(param_1 + 0x1008)) {
    *(int *)(param_1 + 0x103c) = *(int *)(param_1 + 0x103c) + 1;
    return;
  }
  *(undefined4 *)(param_1 + uVar4 * 4 + 4) = *param_2;
  iVar1 = *(int *)(param_1 + 0x1034);
  iVar2 = iVar1 + 1;
  *(uint *)(param_1 + 0x1004) = uVar3;
  *(int *)(param_1 + 0x1034) = iVar2;
  if (*(int *)(param_1 + 0x1038) <= iVar1) {
    *(int *)(param_1 + 0x1038) = iVar2;
  }
  return;
}

