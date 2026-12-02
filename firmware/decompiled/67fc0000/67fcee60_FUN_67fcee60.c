// FUN_67fcee60 @ 0x67fcee60 (206 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcee60(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if ((((DAT_80592245 != '\x01') && (_DAT_8059226c < (int)(_DAT_80592270 - _DAT_80592290))) ||
      (_DAT_8059226c < _DAT_80592268)) || (iVar2 = FUN_68060698(), iVar2 != 0)) {
    return;
  }
  if (_DAT_8059226c < _DAT_80592270) {
    uVar4 = (_DAT_8059226c - _DAT_80592268) * _DAT_8059228c;
    _DAT_80592268 = _DAT_8059226c;
    uVar3 = uVar4 / _DAT_80592290;
    uVar1 = (ushort)uVar3;
    uVar3 = (uint)_DAT_8059224e + (uVar4 - uVar3 * _DAT_80592290);
    _DAT_8059224e = (ushort)uVar3;
    if ((int)_DAT_80592290 <= (int)(uVar3 & 0xffff)) {
      uVar1 = uVar1 + 1;
      _DAT_8059224e = _DAT_8059224e - (short)_DAT_80592290;
    }
    _DAT_80592258 = _DAT_80592258 + (uint)uVar1;
    return;
  }
  _DAT_80592268 = _DAT_80592270;
  _DAT_80592258 = _DAT_80592274;
  _DAT_8059224e = 0;
  if (DAT_80592245 == '\x01') {
    return;
  }
  uVar1 = 20000;
  if ((short)uRam80592250 < 20000) {
    uVar1 = uRam80592250;
  }
  if ((short)uVar1 < 0xfa1) {
    uVar1 = 4000;
  }
  _DAT_8059228c = 0x14;
  _DAT_80592290 = 6000000 / uVar1;
  uVar3 = (uint)uRam8059224c + (6000000 - _DAT_80592290 * uVar1);
  uRam8059224c = (ushort)uVar3;
  if ((int)(short)uRam80592250 <= (int)(uVar3 & 0xffff)) {
    _DAT_80592290 = _DAT_80592290 + 1;
    uRam8059224c = uRam8059224c - uRam80592250;
  }
  _DAT_80592270 = _DAT_80592270 + _DAT_80592290;
  _DAT_80592274 = _DAT_80592274 + 0x14;
  return;
}

