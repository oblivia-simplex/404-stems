// FUN_680fd500 @ 0x680fd500 (38 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680fd500(int param_1)

{
  if (cRam80b5f3b0 == '\x01') {
    FUN_680fd6d0(param_1);
    cRam80b5f3b0 = '\0';
  }
  *(undefined1 *)(param_1 + 4) = 1;
  _DAT_80249720 = _DAT_80249720 | 1;
  return;
}

