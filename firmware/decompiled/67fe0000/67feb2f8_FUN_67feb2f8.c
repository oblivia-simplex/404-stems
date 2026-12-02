// FUN_67feb2f8 @ 0x67feb2f8 (26 bytes)

bool FUN_67feb2f8(int param_1)

{
  if (*(int *)(param_1 + 0x14268) != 0) {
    return *(char *)(*(int *)(param_1 + 0x14268) + 1) != -1;
  }
  return false;
}

