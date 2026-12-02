// FUN_67ff6a68 @ 0x67ff6a68 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_67ff6a68(int param_1)

{
  if (_DAT_80591c54 - 1U < 6) {
    return *(char *)(*(int *)((_DAT_80591c54 - 1U) * 4 + -0x7fe54b5c) +
                    ((((*(int *)(param_1 * 4 + -0x7fe561a0) + _DAT_80591c4c * 0xc) - _DAT_80591c50)
                     - _DAT_80591c58) + 0x3c) % 0xc) != '\0';
  }
  return true;
}

