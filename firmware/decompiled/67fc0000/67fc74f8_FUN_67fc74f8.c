// FUN_67fc74f8 @ 0x67fc74f8 (416 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fc74f8(void)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar1 = _DAT_401bc000 & 0xfc7fffff;
  uVar2 = uVar1;
  if (((uVar1 >> 0x16 & 0x10) + (uVar1 >> 0x19 & 8) + (uVar1 >> 0x14 & 4) + (uVar1 >> 0x14 & 2)) -
      ((int)(_DAT_401bc000 << 0xb) >> 0x1f) == 0x17) {
    local_c = 1000;
    do {
      if (((local_c == 0) || (local_c == 1)) || (local_c == 2)) break;
      bVar3 = local_c != 3;
      local_c = local_c + -4;
    } while (bVar3);
    uVar2 = uVar1 | 0x1800000;
    if ((((_DAT_401bc000 & 0x4000000) >> 0x16) + ((_DAT_401bc000 & 0x10000000) >> 0x19) +
         ((_DAT_401bc000 & 0x400000) >> 0x14) + ((_DAT_401bc000 & 0x200000) >> 0x14)) -
        ((int)(_DAT_401bc000 << 0xb) >> 0x1f) == 0x17) {
      local_10 = 1000;
      while ((local_10 != 0 && (local_10 != 1))) {
        if ((local_10 == 2) || (bVar3 = local_10 == 3, local_10 = local_10 + -4, bVar3)) break;
      }
      uVar2 = uVar1 | 0x2800000;
      if ((((_DAT_401bc000 & 0x4000000) >> 0x16) + ((_DAT_401bc000 & 0x10000000) >> 0x19) +
           ((_DAT_401bc000 & 0x400000) >> 0x14) + ((_DAT_401bc000 & 0x200000) >> 0x14)) -
          ((int)(_DAT_401bc000 << 0xb) >> 0x1f) == 0x17) {
        DAT_80bbcd2e = 1;
        uVar2 = 0x3000;
        _DAT_401bc000 = uVar1 | 0x2800000;
        goto LAB_67fc767e;
      }
    }
  }
  _DAT_401bc000 = uVar2;
  DAT_80bbcd2e = 0;
  uVar2 = 0x2000;
LAB_67fc767e:
  _DAT_401b8000 = uVar2 | _DAT_401b8000;
  return;
}

