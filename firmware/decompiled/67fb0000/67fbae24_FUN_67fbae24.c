// FUN_67fbae24 @ 0x67fbae24 (34 bytes)

void FUN_67fbae24(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined1 param_4)

{
  thunk_EXT_FUN_800ded08();
  *(undefined1 *)(param_2 + 1) = param_4;
  param_2[2] = param_3;
  param_2[3] = 0;
  *param_2 = 0xffffffff;
  (*(code *)&LAB_800decf8)();
  return;
}

