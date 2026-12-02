// FUN_6805b6c0 @ 0x6805b6c0 (52 bytes)

bool FUN_6805b6c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x180);
  iVar2 = *(int *)(param_1 + 0x184);
  if (iVar1 != iVar2) {
    iVar3 = iVar2 + 1;
    *param_2 = *(undefined4 *)(param_1 + iVar2 * 6);
    if (0x3e < iVar2) {
      iVar3 = 0;
    }
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param_1 + iVar2 * 6 + 4);
    *(int *)(param_1 + 0x184) = iVar3;
  }
  return iVar1 != iVar2;
}

