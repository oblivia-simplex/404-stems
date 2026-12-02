// FUN_68039440 @ 0x68039440 (50 bytes)

void FUN_68039440(int *param_1)

{
  *(undefined1 *)(param_1 + 0x15) = 0;
  (**(code **)(*param_1 + 0xc))(param_1);
  param_1[0x1f] = -1;
  param_1[0x20] = -1;
  if ((char)param_1[0x25] != '\0') {
    *(undefined1 *)((int)param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x1e) = 1;
  return;
}

