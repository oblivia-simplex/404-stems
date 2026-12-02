// FUN_680d2d50 @ 0x680d2d50 (38 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d2d50(int param_1)

{
  if (*(int *)(param_1 + 0x28) == iRam80b4c120) {
    return;
  }
  FUN_680d2de8(param_1);
  *(undefined1 *)(param_1 + 4) = 1;
  _DAT_80249720 = _DAT_80249720 | 1;
  return;
}

