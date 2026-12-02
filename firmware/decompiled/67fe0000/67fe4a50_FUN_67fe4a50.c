// FUN_67fe4a50 @ 0x67fe4a50 (54 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fe4a50(void)

{
  if (DAT_80592438 == '\x01') {
    _DAT_8059245c = _DAT_8059245c | 0x8000;
    DAT_80592438 = 0;
    DAT_8059243a = 0;
    return;
  }
  if (DAT_8059243a != '\x01') {
    return;
  }
  _DAT_8059245c = _DAT_8059245c | 0x4000;
  DAT_8059243a = 0;
  return;
}

