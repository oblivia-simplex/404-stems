// FUN_6807c264 @ 0x6807c264 (88 bytes)

void FUN_6807c264(int param_1,uint param_2,int *param_3,int *param_4)

{
  uint uVar1;
  
  if (param_2 != 0) {
    *param_3 = -1;
    *param_4 = -1;
    uVar1 = *(uint *)(param_1 + 0x28);
    if (uVar1 != 0xffffffff) {
      param_2 = param_2 / (*(ushort *)(param_1 + 0x24) + 1);
      if (uVar1 < param_2) {
        *param_3 = *(int *)(*(int *)(param_1 + 0x20) + uVar1 * 4);
        *param_4 = (*(ushort *)(param_1 + 0x24) + 1) * *(int *)(param_1 + 0x28);
      }
      else {
        *param_3 = *(int *)(*(int *)(param_1 + 0x20) + param_2 * 4);
        *param_4 = param_2 * (*(ushort *)(param_1 + 0x24) + 1);
      }
    }
    if (*param_3 != -1) {
      return;
    }
  }
  *param_3 = **(int **)(param_1 + 4);
  *param_4 = 0;
  return;
}

