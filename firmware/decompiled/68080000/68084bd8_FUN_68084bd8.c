// FUN_68084bd8 @ 0x68084bd8 (58 bytes)

void FUN_68084bd8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_1[0xe] != '\0') {
    (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3);
  }
  FUN_6809e710(param_1 + 1,param_2,param_3);
  if ((char)param_1[0x25] != '\0') {
    *(undefined1 *)((int)param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x1e) = 1;
  return;
}

