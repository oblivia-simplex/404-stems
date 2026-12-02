// FUN_680f99b8 @ 0x680f99b8 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f99b8(int param_1,int param_2)

{
  if (param_2 == 2) {
    FUN_6808a910(param_1 + 0x38,5,1);
    _DAT_805925a0 = 0;
  }
  else {
    if (param_2 != 1) {
      return;
    }
    if (_DAT_8059259c == 0) {
      return;
    }
    FUN_680898b8(0);
    FUN_6808a910(param_1 + 0x38,4,1);
    _DAT_8059259c = 0;
    FUN_680a29c8(0x833b8504);
  }
  _DAT_80592438 = CONCAT11(DAT_80592439,1);
  if (DAT_80592439 != '\0') {
    return;
  }
  _DAT_8059245c = _DAT_8059245c | 0x8000;
  _DAT_80592438 = 0x100;
  DAT_8059243a = 0;
  return;
}

