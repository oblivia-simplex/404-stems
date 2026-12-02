// FUN_67fcf9d8 @ 0x67fcf9d8 (350 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcf9d8(void)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  undefined2 auStack_14 [2];
  undefined4 uStack_10;
  
  iVar1 = func_0x67fd1a20();
  if (iVar1 != 0) {
    uStack_10 = 0xf;
    auStack_14[0] = 0x13;
    FUN_67fd3690(auStack_14);
    return;
  }
  iVar1 = func_0x67fd15e8();
  if (iVar1 != 0) {
    return;
  }
  FUN_67fd0888();
  if ((DAT_80592244 < 5) && ((1 << (uint)DAT_80592244 & 0x19U) != 0)) {
    DAT_80592246 = 1;
    thunk_EXT_FUN_00003ffa(0x80592284);
    if (DAT_80592245 != '\x01') {
      fVar2 = (float)VectorSignedToFloat((int)*(short *)(_DAT_80591f60 + 6),
                                         (byte)(in_fpscr >> 0x16) & 3);
      fRam833b8180 = fRam67fcfb40 / (fVar2 / fRam67fcfb3c);
      _DAT_80592278 = 0;
      uRam80592249 = 0;
      fRam833b8184 = fRam833b8180;
      fRam833b8188 = fRam833b8180;
      fRam833b818c = fRam833b8180;
      fRam833b8190 = fRam833b8180;
      fRam833b8194 = fRam833b8180;
      fRam833b8198 = fRam833b8180;
      fRam833b819c = fRam833b8180;
      fRam833b81a0 = fRam833b8180;
      fRam833b81a4 = fRam833b8180;
      fRam833b81a8 = fRam833b8180;
      fRam833b81ac = fRam833b8180;
      fRam833b81b0 = fRam833b8180;
      fRam833b81b4 = fRam833b8180;
      fRam833b81b8 = fRam833b8180;
      fRam833b81bc = fRam833b8180;
      fRam833b81c0 = fRam833b8180;
      fRam833b81c4 = fRam833b8180;
      fRam833b81c8 = fRam833b8180;
      fRam833b81cc = fRam833b8180;
      fRam833b81d0 = fRam833b8180;
      fRam833b81d4 = fRam833b8180;
      fRam833b81d8 = fRam833b8180;
      fRam833b81dc = fRam833b8180;
      fRam833b81e0 = fRam833b8180;
      fRam833b81e4 = fRam833b8180;
      fRam833b81e8 = fRam833b8180;
      fRam833b81ec = fRam833b8180;
      fRam833b81f0 = fRam833b8180;
      fRam833b81f4 = fRam833b8180;
      fRam833b81f8 = fRam833b8180;
      fRam833b81fc = fRam833b8180;
      fRam833b8200 = fRam833b8180;
      fRam833b8204 = fRam833b8180;
      fRam833b8208 = fRam833b8180;
      fRam833b820c = fRam833b8180;
      fRam833b8210 = fRam833b8180;
      fRam833b8214 = fRam833b8180;
      fRam833b8218 = fRam833b8180;
      fRam833b821c = fRam833b8180;
    }
    DAT_80592244 = 1;
    if (_DAT_833b875c != 0) {
      DAT_83538e40 = 0;
      _DAT_83538e48 = 0;
      _DAT_83538e30 = 1;
    }
    _DAT_80245b2c = _DAT_80592258;
    thunk_EXT_FUN_00001106(_DAT_80591eb4,2);
    return;
  }
  return;
}

