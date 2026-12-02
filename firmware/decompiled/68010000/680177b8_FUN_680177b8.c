// FUN_680177b8 @ 0x680177b8 (62 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680177b8(void)

{
  uint in_fpscr;
  
  if (DAT_80592245 == '\x01') {
    return;
  }
  _DAT_8059226c = _DAT_80592268;
  _DAT_80592260 = VectorSignedToFloat(_DAT_80592268,(byte)(in_fpscr >> 0x16) & 3);
  _DAT_8059224e = 0;
  _DAT_80592258 = _DAT_80245b28;
  _DAT_80592270 = _DAT_80592290 + _DAT_80592268;
  _DAT_80592274 = _DAT_80245b28 + _DAT_8059228c;
  return;
}

