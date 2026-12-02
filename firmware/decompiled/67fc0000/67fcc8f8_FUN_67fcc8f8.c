// FUN_67fcc8f8 @ 0x67fcc8f8 (404 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcc8f8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = _DAT_80592274;
  iVar1 = _DAT_80592270;
  iVar5 = _DAT_80592268;
  if (DAT_80592245 != '\x01') {
    iVar5 = _DAT_80592270 - _DAT_80592290;
  }
  if (_DAT_8059226c < iVar5) {
    return;
  }
  if (DAT_80592244 == '\x04') {
    DAT_80592244 = 0;
    FUN_67fcee60();
  }
  else {
    if (_DAT_8059226c < _DAT_80592270) {
      uVar6 = (_DAT_8059226c - _DAT_80592268) * _DAT_8059228c;
      _DAT_80592268 = _DAT_8059226c;
      uVar3 = uVar6 / _DAT_80592290;
      uVar6 = (uint)_DAT_8059224e + (uVar6 - uVar3 * _DAT_80592290);
      _DAT_8059224e = (ushort)uVar6;
      if ((int)_DAT_80592290 <= (int)(uVar6 & 0xffff)) {
        uVar3 = uVar3 + 1;
        _DAT_8059224e = _DAT_8059224e - (short)_DAT_80592290;
      }
      uVar6 = uVar3 & 0xffff;
      _DAT_80592258 = _DAT_80592258 + (uVar3 & 0xffff);
      if (uVar6 == 0) {
        return;
      }
      uVar3 = uVar3 & 3;
      if (2 < uVar6 - 1) {
        iVar5 = uVar3 - uVar6;
        do {
          iVar5 = iVar5 + 4;
          uRam805968b8 = (uint)(uRam805968b8 != 0);
        } while (iVar5 != 0);
      }
      if (uVar3 == 0) {
        return;
      }
      if (uVar3 == 1) {
        uRam805968b8 = (uint)(uRam805968b8 == 0);
        return;
      }
      uRam805968b8 = (uint)((uRam805968b8 == 0) == 0);
      if (uVar3 == 2) {
        return;
      }
      uRam805968b8 = (uint)(uRam805968b8 == 0);
      return;
    }
    _DAT_80592268 = _DAT_80592270;
    _DAT_80592258 = _DAT_80592274;
    uRam805968bc = (uint)(uRam805968bc == 0);
    _DAT_8059224e = 0;
    if (DAT_80592245 != '\x01') {
      uVar4 = 20000;
      if ((short)uRam80592250 < 20000) {
        uVar4 = uRam80592250;
      }
      if ((short)uVar4 < 0xfa1) {
        uVar4 = 4000;
      }
      _DAT_8059228c = 0x14;
      _DAT_80592290 = 6000000 / uVar4;
      uVar3 = (6000000 - _DAT_80592290 * uVar4) + (uint)uRam8059224c;
      uRam8059224c = (ushort)uVar3;
      if ((int)(short)uRam80592250 <= (int)(uVar3 & 0xffff)) {
        _DAT_80592290 = _DAT_80592290 + 1;
        uRam8059224c = uRam8059224c - uRam80592250;
      }
      _DAT_80592270 = _DAT_80592290 + _DAT_80592270;
      _DAT_80592274 = _DAT_80592274 + 0x14;
    }
    if (DAT_80592244 != '\x03') {
      return;
    }
    DAT_80592244 = 4;
    _DAT_8059225c = iVar2;
    _DAT_80592270 = _DAT_80592290 + iVar1;
    _DAT_80592274 = _DAT_8059228c + iVar2;
  }
  thunk_EXT_FUN_00001106(_DAT_80591eb4,2);
  return;
}

