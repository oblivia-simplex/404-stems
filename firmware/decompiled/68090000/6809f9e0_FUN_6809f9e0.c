// FUN_6809f9e0 @ 0x6809f9e0 (38 bytes)

byte FUN_6809f9e0(uint param_1)

{
  if (0x54 < (param_1 & 0xffff)) {
    return 0;
  }
  return *(byte *)(((param_1 & 0xffff) >> 3) + 0x80592448) >> (param_1 & 7) & 1;
}

