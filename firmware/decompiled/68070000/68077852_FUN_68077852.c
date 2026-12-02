// FUN_68077852 @ 0x68077852 (44 bytes)

void FUN_68077852(int *param_1,int param_2)

{
  int iVar1;
  
  if (*param_1 != param_2) {
    if (*(int *)(*param_1 + 0x28) != param_2) {
      *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x24) = *(undefined4 *)(param_2 + 0x24);
      *(undefined4 *)(*(int *)(param_2 + 0x24) + 0x28) = *(undefined4 *)(param_2 + 0x28);
      iVar1 = *param_1;
      *(int *)(param_2 + 0x24) = iVar1;
      *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(*param_1 + 0x28);
      *(int *)(iVar1 + 0x28) = param_2;
      *(int *)(*(int *)(param_2 + 0x28) + 0x24) = param_2;
    }
    *param_1 = param_2;
  }
  return;
}

