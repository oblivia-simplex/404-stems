// FUN_67ffb068 @ 0x67ffb068 (288 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67ffb068(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar1 = (_DAT_401bc000 >> 0x1d & 2) - ((int)(_DAT_401bc000 << 4) >> 0x1f);
  if (0x7fffffff < _DAT_401bc000) {
    uVar1 = uVar1 + 4;
  }
  if (uVar1 == bRam80592470) {
    uVar2 = func_0x67ffafe8(0x403b0000,0,0);
    *(undefined4 *)((uint)bRam80592470 * 4 + -0x7fa6db6c) = uVar2;
    uVar2 = func_0x67ffafe8(0x403b0000,0,1);
    *(undefined4 *)((uint)bRam80592470 * 4 + -0x7fa6db4c) = uVar2;
    uVar2 = func_0x67ffafe8(0x403b0000,0,2);
    *(undefined4 *)((uint)bRam80592470 * 4 + -0x7fa6dac0) = uVar2;
    uVar2 = func_0x67ffafe8(0x403b0000,0,3);
    uVar3 = (uint)bRam80592471;
    *(undefined4 *)((uint)bRam80592470 * 4 + -0x7fa6daa0) = uVar2;
    uVar1 = uVar3 + 1 & 7;
    bRam80592471 = (byte)uVar1;
    if ((uVar3 + 1 & 1) == 0) {
LAB_67ffb136:
      _DAT_401bc000 = _DAT_401bc000 & 0xf7ffffff;
      bRam80592470 = bRam80592471;
      goto joined_r0x67ffb10e;
    }
  }
  else {
    uVar1 = (uint)bRam80592471;
    if ((bRam80592471 & 1) == 0) goto LAB_67ffb136;
  }
  _DAT_401bc000 = _DAT_401bc000 | 0x8000000;
  bRam80592470 = bRam80592471;
joined_r0x67ffb10e:
  if ((int)(uVar1 << 0x1e) < 0) {
    _DAT_401bc000 = _DAT_401bc000 | 0x40000000;
  }
  else {
    _DAT_401bc000 = _DAT_401bc000 & 0xbfffffff;
  }
  if ((int)(uVar1 << 0x1d) < 0) {
    _DAT_401bc000 = _DAT_401bc000 | 0x80000000;
  }
  else {
    _DAT_401bc000 = _DAT_401bc000 & 0x7fffffff;
  }
  bRam80592471 = bRam80592470;
  func_0x67ffafa8(0x403b0000,0,1);
  DataSynchronizationBarrier(0xf);
  uVar1 = (_DAT_401bc000 >> 0x12 & 2) - ((int)(_DAT_401bc000 << 0xd) >> 0x1f) ^ 3;
  if (uRam80592474 != uVar1) {
    FUN_67ffddc0(uVar1);
  }
  uRam80592474 = uVar1;
  return;
}

