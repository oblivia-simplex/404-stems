// FUN_680e8810 @ 0x680e8810 (36 bytes)

void FUN_680e8810(int param_1)

{
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  if (*(int *)(param_1 + 0xd4) == 0) {
    return;
  }
  FUN_68095ad8(param_1);
  *(undefined4 *)(param_1 + 0xd4) = 0;
  return;
}

