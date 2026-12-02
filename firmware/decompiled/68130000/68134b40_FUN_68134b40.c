// FUN_68134b40 @ 0x68134b40 (26 bytes)

void FUN_68134b40(int param_1)

{
  *(undefined2 *)(param_1 + 0x29c) = 0x101;
  FUN_68000e50();
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

