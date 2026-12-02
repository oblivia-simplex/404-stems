// FUN_68030400 @ 0x68030400 (40 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68030400(void)

{
  if (_DAT_80591648 != 0) {
    FUN_680a8768();
    _DAT_80591648 = 0;
  }
  if (_DAT_80591650 == 0) {
    return;
  }
  FUN_680a8768();
  _DAT_80591650 = 0;
  return;
}

