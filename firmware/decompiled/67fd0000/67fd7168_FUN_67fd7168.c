// FUN_67fd7168 @ 0x67fd7168 (24 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short * FUN_67fd7168(void)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  
  uVar2 = uRam80591eac;
  uVar3 = uRam80591ea8 >> 0x10 & 0xff;
  psVar4 = (short *)(uVar3 - 1);
  switch(uVar3) {
  case 1:
    DAT_80591e98 = 0;
    FUN_68069410();
    _DAT_80591ea0 = 0;
    uRam80591ea4 = 0x80006c41;
    psVar4 = (short *)0x1;
    uRam80591e94 = 1;
  default:
    return psVar4;
  case 4:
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
    iVar5 = thunk_EXT_FUN_00004814();
    return (short *)(uint)(iVar5 == 0);
  case 5:
  case 6:
    break;
  case 8:
    iVar5 = _DAT_80591dcc - _DAT_80591dd0;
    if (iVar5 < 1) {
      iVar5 = iVar5 + 0x200;
    }
    if (iVar5 < 0x41) {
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
  case 10:
    uRam80591d68 = 0;
    return (short *)&DAT_80591d60;
  case 0x1f:
    _DAT_833b875c = uRam80591eac;
    thunk_FUN_680a47c8();
    if (_DAT_80591dc4 != 0) {
      iVar5 = _DAT_80591dbc + 1;
      if (0x1e < _DAT_80591dbc) {
        iVar5 = 0;
      }
      if (iVar5 != _DAT_80591dc0) {
        *(uint *)(_DAT_80591dbc * 4 + -0x7cff618c) = uVar2;
        uVar2 = uRam80591eac;
        *(uint *)(_DAT_80591dbc * 8 + -0x7cff610c) = uRam80591ea8;
        *(uint *)(_DAT_80591dbc * 8 + -0x7cff6108) = uVar2;
        _DAT_80591dbc = iVar5;
        thunk_FUN_680a47b8();
        FUN_68074688(3);
        return (short *)0x1;
      }
    }
    thunk_FUN_680a47b8();
    return (short *)0xffffffff;
  case 0x26:
    sVar1 = (short)uRam80591eac;
    if (DAT_80592245 == '\0') {
      psVar4 = (short *)((uRam80591eac & 0xffff) - 4000);
      if ((short *)0x3e80 < psVar4) {
        return psVar4;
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
    psVar4 = _DAT_80591f60;
    _DAT_80591f60[3] = sVar1;
    return psVar4;
  case 0x27:
    _DAT_80591f14 = 0;
    _DAT_80591f1c = _DAT_80591f18;
    return (short *)0x80591f10;
  }
  uRam80591e94 = 0;
  psVar4 = (short *)FUN_68087510();
  if (psVar4 + -1 < (short *)0x3) {
    _DAT_80591ea0 = 5;
    uRam80591ea4 = 0x80012e61;
    uRam80591e94 = 1;
    return (short *)0x1;
  }
  if (psVar4 != (short *)0x0) {
    return psVar4;
  }
  _DAT_80591ea0 = 3;
  uRam80591ea4 = 0x8000fd29;
  uRam80591e94 = 1;
  return (short *)0x1;
}

