// FUN_6810d460 @ 0x6810d460 (24 bytes)

void FUN_6810d460(int param_1)

{
  if (*(char *)(param_1 + 0x1b3f) == '\0') {
    return;
  }
  *(byte *)(param_1 + 0x1b40) = *(byte *)(param_1 + 0x1b40) ^ 1;
  return;
}

