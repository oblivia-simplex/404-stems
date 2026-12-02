// FUN_67fcf8a0 @ 0x67fcf8a0 (292 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcf8a0(void)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_20;
  int iStack_1c;
  
  iStack_1c = uRam8023b678;
  uStack_20 = uRam8023b674;
  if (DAT_80592245 == '\x01') {
    fVar3 = (float)VectorUnsignedToFloat(uRame0001004 - uRam80592264,(byte)(in_fpscr >> 0x16) & 3);
    iVar4 = VectorFloatToUnsigned((fVar3 * fRam67fcf9c4) / fRam67fcf9c8,3);
    iVar2 = _DAT_8059226c;
    if (uRam80592264 <= uRame0001004 && uRame0001004 - uRam80592264 != 0) {
      iVar2 = _DAT_8059226c + iVar4;
    }
    uRam80592280 = uRame0001004;
    _DAT_80592290 = iVar2 - _DAT_8059227c;
    if (_DAT_8059227c == 0) {
      _DAT_8059227c = iVar2;
      return;
    }
    uVar5 = VectorSignedToFloat(_DAT_80592290,(byte)(in_fpscr >> 0x16) & 3);
    _DAT_8059227c = iVar2;
    fVar3 = (float)func_0x67fd1670(uVar5);
    if (fVar3 < 0.0) {
      return;
    }
    fRam80245b3c = fRam67fcf9d0;
    if (fVar3 != 0.0) {
      fRam80245b3c = fRam67fcf9cc / fVar3;
    }
    coprocessor_function2(10,8,0,in_cr0,in_cr0,in_cr2);
    coprocessor_function2(10,8,2,in_cr0,in_cr0,in_cr1);
    iVar4 = (int)(fRam80245b3c + 0.5) * 100;
    if (_DAT_80245b34 != iVar4) {
      _DAT_80245b34 = iVar4;
      FUN_68069450();
    }
    _DAT_80245b34 = iVar4;
    _DAT_80245b38 = fRam80245b3c;
    iVar1 = _DAT_80592274;
    if (1 < DAT_80592244 - 3) {
      _DAT_80592258 = _DAT_80592274;
      _DAT_80592270 = _DAT_80592290 + iVar2;
      _DAT_8059224e = 0;
      _DAT_80592268 = iVar2;
      iVar1 = _DAT_8059228c + _DAT_80592274;
      if (DAT_80592244 == 1) {
        DAT_80592244 = 2;
        _DAT_80245b28 = _DAT_80592274;
        _DAT_80592274 = _DAT_8059228c + _DAT_80592274;
        func_0x68065bd0(2);
        iVar1 = _DAT_80592274;
      }
    }
    _DAT_80592274 = iVar1;
    if (DAT_80592247 == '\n') {
      func_0x67fd3530();
    }
  }
  iStack_1c = _DAT_8059226c;
  FUN_67fd0600(&uStack_20);
  return;
}

