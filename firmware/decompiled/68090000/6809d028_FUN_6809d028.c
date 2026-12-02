// FUN_6809d028 @ 0x6809d028 (248 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_6809d028(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_18 [4];
  int local_14;
  
  thunk_EXT_FUN_00003ffa(auStack_18);
  iVar1 = (int)_DAT_80591d66;
  iVar2 = local_14 - _DAT_80591d90;
  if (iVar1 - 1U < 2) {
    if (iVar2 < 2000) {
      _DAT_80591d90 = local_14;
      _DAT_80591d94 = _DAT_80591d94 + iVar2;
      _DAT_80591d98 = iVar2;
      _DAT_80591d66 = _DAT_80591d66 + 1;
      return 0xffffffff;
    }
  }
  else if (iVar1 != 0) {
    if (iVar1 == 0xc) {
      if (_DAT_80591d98 * 2 <= iVar2) {
        _DAT_80591d66 = 1;
        _DAT_80591d90 = local_14;
        _DAT_80591d94 = 0;
        return 0xffffffff;
      }
      iVar4 = (_DAT_80591d94 + iVar2) / 0xc;
      _DAT_80591d94 = iVar4 * 0xc;
    }
    else {
      if (_DAT_80591d98 * 2 <= iVar2) {
        _DAT_80591d66 = 1;
        _DAT_80591d90 = local_14;
        _DAT_80591d94 = 0;
        return 0xffffffff;
      }
      iVar4 = 0;
      _DAT_80591d94 = _DAT_80591d94 + iVar2;
    }
    uVar5 = 6000000 / (_DAT_80591d94 / iVar1);
    _DAT_80591d90 = local_14;
    if (iVar1 < 0xc) {
      _DAT_80591d66 = _DAT_80591d66 + 1;
    }
    else {
      _DAT_80591d94 = _DAT_80591d94 - iVar4;
    }
    uVar3 = 20000;
    if (uVar5 < 20000) {
      uVar3 = uVar5;
    }
    if (uVar3 < 0xfa1) {
      uVar3 = 4000;
    }
    _DAT_80591d8c = uVar3;
    _DAT_80591d98 = iVar2;
    iVar1 = FUN_6809f928();
    if (iVar1 != 1) {
      *(short *)(_DAT_80591f60 + 6) = (short)uVar3;
      return uVar3;
    }
    return 0xffffffff;
  }
  _DAT_80591d66 = 1;
  _DAT_80591d90 = local_14;
  _DAT_80591d94 = 0;
  return 0xffffffff;
}

