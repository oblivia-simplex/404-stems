// FUN_68084c18 @ 0x68084c18 (58 bytes)

void FUN_68084c18(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_1[0xe] != '\0') {
    (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3);
  }
  FUN_6809e730(param_1 + 1,param_2,param_3);
  if ((char)param_1[0x25] != '\0') {
    *(undefined1 *)((int)param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x1e) = 1;
  return;
}

