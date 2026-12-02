// FUN_68016f78 @ 0x68016f78 (38 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68016f78(int param_1)

{
  if ((param_1 < _DAT_802e744c) && (param_1 < 0x40)) {
    return *(int *)(&DAT_80b492e4 + param_1 * 4);
  }
  return _DAT_802e744c * _DAT_802e7450;
}

