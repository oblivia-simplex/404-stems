// FUN_67fc6320 @ 0x67fc6320 (54 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fc6320(int param_1,uint param_2)

{
  _DAT_400d8100 =
       (param_2 & 0x3f) << (param_1 << 3 & 0xffU) |
       _DAT_400d8100 & ~(0xbf << (param_1 << 3 & 0xffU));
  return;
}

