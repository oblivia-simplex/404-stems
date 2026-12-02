// FUN_67fdf2e0 @ 0x67fdf2e0 (72 bytes)

void FUN_67fdf2e0(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x101) != '\0') {
    return;
  }
  if (0 < *(int *)(param_1 + 0x20c)) {
    return;
  }
  FUN_680a2b80(0x82e01144,0x1b,param_2,100);
  FUN_68086650(param_1,*(undefined1 *)(param_1 + 0xb4));
  *(undefined1 *)(param_1 + 0xb5) = *(undefined1 *)(param_1 + 0xb4);
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x50);
  return;
}

