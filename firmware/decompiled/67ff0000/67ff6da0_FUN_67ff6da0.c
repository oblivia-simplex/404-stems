// FUN_67ff6da0 @ 0x67ff6da0 (72 bytes)

undefined4 FUN_67ff6da0(int param_1)

{
  if (1 < *(byte *)(param_1 + 0x101) - 5) {
    return 0;
  }
  if (*(char *)(param_1 + 0xf6) == '\0') {
    if (*(int *)(param_1 + 0xb0) == *(int *)(param_1 + 0xd8)) {
      if (*(char *)(param_1 + 0xb5) == *(char *)(param_1 + 0xb4)) {
        return 0;
      }
    }
    else if ((0x7fffffff < *(uint *)(param_1 + 0xb8)) &&
            (*(char *)(param_1 + 0xb5) == *(char *)(param_1 + 0xb4))) {
      return 0;
    }
  }
  return 1;
}

