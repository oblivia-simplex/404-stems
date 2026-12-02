// FUN_6809e600 @ 0x6809e600 (80 bytes)

void FUN_6809e600(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  
  param_1 = param_1 * 0x24;
  puVar1 = (undefined1 *)(param_1 + -0x7d1b6a08);
  if (*(int *)(&DAT_82e495fc + param_1) != param_2) {
    *(int *)(&DAT_82e495fc + param_1) = param_2;
    *puVar1 = 1;
  }
  if (*(int *)(&DAT_82e49600 + param_1) != param_3) {
    *(int *)(&DAT_82e49600 + param_1) = param_3;
    *puVar1 = 1;
  }
  if (*(int *)(&DAT_82e49604 + param_1) == param_4) {
    return;
  }
  *(int *)(&DAT_82e49604 + param_1) = param_4;
  *puVar1 = 1;
  return;
}

