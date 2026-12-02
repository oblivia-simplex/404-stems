// FUN_68039030 @ 0x68039030 (54 bytes)

void FUN_68039030(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x180);
  iVar1 = iVar2 + 1;
  if (0x3e < iVar2) {
    iVar1 = 0;
  }
  if (iVar1 == *(int *)(param_1 + 0x184)) {
    return;
  }
  *(undefined4 *)(param_1 + iVar2 * 6) = *param_2;
  *(undefined2 *)(param_1 + iVar2 * 6 + 4) = *(undefined2 *)(param_2 + 1);
  *(int *)(param_1 + 0x180) = iVar1;
  return;
}

