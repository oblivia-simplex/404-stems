// FUN_6805e9d2 @ 0x6805e9d2 (44 bytes)

void FUN_6805e9d2(int *param_1,int param_2)

{
  int iVar1;
  
  if (*param_1 != param_2) {
    if (*(int *)(*param_1 + 0x20) != param_2) {
      *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x20) = *(undefined4 *)(param_2 + 0x20);
      iVar1 = *param_1;
      *(int *)(param_2 + 0x1c) = iVar1;
      *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(*param_1 + 0x20);
      *(int *)(iVar1 + 0x20) = param_2;
      *(int *)(*(int *)(param_2 + 0x20) + 0x1c) = param_2;
    }
    *param_1 = param_2;
  }
  return;
}

