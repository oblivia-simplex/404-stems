// FUN_680fcdd8 @ 0x680fcdd8 (40 bytes)

void FUN_680fcdd8(int param_1)

{
  if (*(char *)(param_1 + 0x104) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0xec) == '\0') {
    return;
  }
  FUN_68158dd8(param_1 + 0x9c);
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

