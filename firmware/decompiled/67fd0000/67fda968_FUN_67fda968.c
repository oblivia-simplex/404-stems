// FUN_67fda968 @ 0x67fda968 (24 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short * FUN_67fda968(void)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = uRam80591eac;
  psVar2 = (short *)(uRam80591ea8 >> 0x10 & 0xff);
  switch(psVar2) {
  case (short *)0x0:
    psVar2 = (short *)(uint)bRam80591e9c;
    if ((psVar2 == (short *)0x0) && (psVar2 = (short *)FUN_67fdb730(), psVar2 == (short *)0x1)) {
      bRam80591e9c = 1;
      return (short *)0x1;
    }
    break;
  case (short *)0x1:
    DAT_80591e98 = 0;
    FUN_68069410();
    FUN_6805e1a8();
    FUN_68074688(6);
    _DAT_80591ea0 = 0;
    uRam80591ea4 = 0x80006c41;
    psVar2 = (short *)0x1;
    uRam80591e94 = 1;
    break;
  case (short *)0x3:
    DAT_80591e98 = 1;
    return (short *)0x1;
  case (short *)0x4:
    thunk_FUN_680a47c8();
    if (DAT_80592244 != '\0') {
      if (DAT_80592244 == '\x01') {
        DAT_80592244 = '\0';
        FUN_680698a8(2);
      }
      else {
        DAT_80592244 = '\x03';
      }
    }
    iVar4 = thunk_EXT_FUN_00004814();
    return (short *)(uint)(iVar4 == 0);
  case (short *)0x5:
  case (short *)0x6:
    uRam80591e94 = 0;
    if (_DAT_83538e30 == 1) {
      DAT_80591e98 = 0;
      FUN_6805e1a8();
      FUN_68074688(6);
      _DAT_80591ea0 = 0;
      uRam80591ea4 = 0x80006c41;
      uRam80591e94 = 1;
      return (short *)0x1;
    }
    uVar3 = FUN_68087510();
    if (uVar3 < 3) {
      FUN_6805e1a8();
      FUN_68074688(6);
      _DAT_80591ea0 = 3;
      uRam80591ea4 = 0x8000fd29;
      uRam80591e94 = 1;
      return (short *)0x1;
    }
    if ((short *)0x1 < (short *)(uVar3 - 3)) {
      return (short *)(uVar3 - 3);
    }
    bRam80591e9c = 0;
    return (short *)0x0;
  case (short *)0x8:
    iVar4 = _DAT_80591dcc - _DAT_80591dd0;
    if (iVar4 < 1) {
      iVar4 = iVar4 + 0x200;
    }
    if (iVar4 < 0x41) {
      _DAT_83538e28 = 0;
      return (short *)0x1;
    }
    if (*_DAT_80591f60 == 1 || *_DAT_80591f60 == 6) {
      if (0x1e0 < (int)_DAT_833b875c) {
        FUN_68074688(1);
      }
      return (short *)0x1;
    }
    FUN_68074688(1);
    return (short *)0x1;
  case (short *)0xa:
    uRam80591d68 = 0;
    return (short *)&DAT_80591d60;
  case (short *)0x1f:
    _DAT_833b875c = uRam80591eac;
    thunk_FUN_680a47c8();
    if (_DAT_80591dc4 != 0) {
      iVar4 = _DAT_80591dbc + 1;
      if (0x1e < _DAT_80591dbc) {
        iVar4 = 0;
      }
      if (iVar4 != _DAT_80591dc0) {
        *(uint *)(_DAT_80591dbc * 4 + -0x7cff618c) = uVar3;
        uVar3 = uRam80591eac;
        *(uint *)(_DAT_80591dbc * 8 + -0x7cff610c) = uRam80591ea8;
        *(uint *)(_DAT_80591dbc * 8 + -0x7cff6108) = uVar3;
        _DAT_80591dbc = iVar4;
        thunk_FUN_680a47b8();
        FUN_68074688(3);
        return (short *)0x1;
      }
    }
    thunk_FUN_680a47b8();
    return (short *)0xffffffff;
  case (short *)0x26:
    sVar1 = (short)uRam80591eac;
    if (DAT_80592245 == '\0') {
      psVar2 = (short *)((uRam80591eac & 0xffff) - 4000);
      if ((short *)0x3e80 < psVar2) {
        return psVar2;
      }
      uRam8059224c = 0;
      sRam80592250 = (short)uRam80591eac;
      FUN_68069380(6);
      func_0x67fd7970();
      if (DAT_80592244 != '\0') {
        func_0x67fd8f40();
      }
    }
    else {
      uRam8059224c = 0;
      sRam80592250 = (short)uRam80591eac;
      FUN_68069380(6);
      func_0x67fd7970();
    }
    psVar2 = _DAT_80591f60;
    _DAT_80591f60[3] = sVar1;
    return psVar2;
  case (short *)0x27:
    _DAT_80591f14 = 0;
    _DAT_80591f1c = _DAT_80591f18;
    return (short *)0x80591f10;
  }
  return psVar2;
}

