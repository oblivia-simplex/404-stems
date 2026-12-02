// FUN_67fc14e0 @ 0x67fc14e0 (118 bytes)

uint FUN_67fc14e0(uint param_1)

{
  uint uVar1;
  
  if (499 < (int)param_1) {
    if ((int)param_1 < 0x3a99) {
      return param_1;
    }
    do {
      uVar1 = param_1;
      if ((int)uVar1 < 0x3a99) {
        return uVar1;
      }
      if (uVar1 < 0x7532) {
        return uVar1 >> 1;
      }
      if (uVar1 < 0xea64) {
        return uVar1 >> 2;
      }
      param_1 = uVar1 >> 4;
    } while (0x1d4c7 < uVar1);
    return uVar1 >> 3;
  }
  do {
    uVar1 = param_1;
    if (499 < (int)uVar1) {
      return uVar1;
    }
    if (0xf9 < (int)uVar1) {
      return uVar1 << 1;
    }
    if (0x7c < (int)uVar1) {
      return uVar1 << 2;
    }
    param_1 = uVar1 << 4;
  } while ((int)uVar1 < 0x3f);
  return uVar1 << 3;
}

