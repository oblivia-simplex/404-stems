// FUN_67ff6d48 @ 0x67ff6d48 (80 bytes)

undefined4 FUN_67ff6d48(int param_1)

{
  if ((*(byte *)(param_1 + 0x101) - 5 < 2) && (*(char *)(param_1 + 0xf6) == '\0')) {
    if (*(int *)(param_1 + 0xb0) == *(int *)(param_1 + 0xd8)) {
      if (*(char *)(param_1 + 0xb5) != *(char *)(param_1 + 0xb4)) {
        return 0;
      }
    }
    else {
      if (*(uint *)(param_1 + 0xb8) < 0x80000000) {
        return 0;
      }
      if (*(char *)(param_1 + 0xb5) != *(char *)(param_1 + 0xb4)) {
        return 0;
      }
    }
    if (*(char *)(param_1 + 0xf7) != '\0') {
      return 1;
    }
  }
  return 0;
}

