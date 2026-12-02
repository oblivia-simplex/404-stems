// FUN_67fce540 @ 0x67fce540 (24 bytes)

/* WARNING: Removing unreachable block (ram,0x67fd344a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short * FUN_67fce540(void)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  short *psVar4;
  ushort uVar5;
  int iVar6;
  bool bVar7;
  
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
  case 3:
    DAT_80591e98 = 1;
    return (short *)0x1;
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
    iVar6 = thunk_EXT_FUN_00004814();
    return (short *)(uint)(iVar6 == 0);
  case 5:
  case 6:
    uRam80591e94 = 0;
    FUN_680692b8();
    uRam8059224a = 1;
    return (short *)&DAT_80592244;
  case 7:
    psVar4 = (short *)FUN_67fd03d0();
    if (psVar4 == (short *)0x1) {
      _DAT_80591ea0 = 2;
      uRam80591ea4 = 0x8000d119;
      uRam80591e94 = 1;
      return (short *)0x1;
    }
    return psVar4;
  case 8:
    iVar6 = _DAT_80591dcc - _DAT_80591dd0;
    if (iVar6 < 1) {
      iVar6 = iVar6 + 0x200;
    }
    if (iVar6 < 0x41) {
      _DAT_83538e28 = 0;
      return (short *)0x1;
    }
    if (*_DAT_80591f60 != 1 && *_DAT_80591f60 != 6) {
      FUN_68074688(1);
      return (short *)0x1;
    }
    if (0x1e0 < (int)_DAT_833b875c) {
      FUN_68074688(1);
    }
    return (short *)0x1;
  case 10:
    uRam80591d68 = 0;
    return (short *)&DAT_80591d60;
  case 0xb:
    FUN_67fd34d0();
    uRam80592254 = 1;
    _DAT_80592268 = _DAT_8059226c;
    _DAT_8059224e = 0;
    _DAT_80592270 = _DAT_80592290 + _DAT_8059226c;
    _DAT_80592274 = (short *)(_DAT_8059228c + _DAT_80592258);
    return (short *)(_DAT_8059228c + _DAT_80592258);
  case 0x1f:
    _DAT_833b875c = uRam80591eac;
    thunk_FUN_680a47c8();
    if (_DAT_80591dc4 != 0) {
      iVar6 = _DAT_80591dbc + 1;
      if (0x1e < _DAT_80591dbc) {
        iVar6 = 0;
      }
      if (iVar6 != _DAT_80591dc0) {
        *(uint *)(_DAT_80591dbc * 4 + -0x7cff618c) = uVar2;
        uVar2 = uRam80591eac;
        *(uint *)(_DAT_80591dbc * 8 + -0x7cff610c) = uRam80591ea8;
        *(uint *)(_DAT_80591dbc * 8 + -0x7cff6108) = uVar2;
        _DAT_80591dbc = iVar6;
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
  case 0x2e:
    break;
  case 0x2f:
    psVar4 = (short *)(uint)uRam80591ea8._3_1_;
    if (psVar4 != (short *)0x64) {
      _DAT_80591f5e = (ushort)uRam80591ea8._3_1_;
      return psVar4;
    }
    bVar7 = _DAT_80591f5e == 3;
    _DAT_80591f5e = (ushort)(_DAT_80591f5e == 2);
    if (bVar7) {
      _DAT_80591f5e = 2;
    }
    if ((_DAT_80591f5e == 0) && (bVar7 = _DAT_805925a4 == 3, _DAT_805925a4 = 0, bVar7)) {
      FUN_68096e38();
    }
    _DAT_802496f0 = _DAT_802496f0 | 2;
    return (short *)&DAT_802496f0;
  }
  uVar5 = (ushort)uRam80591ea8._3_1_;
  if (uRam80591ea8._3_1_ == 100) {
    if (_DAT_80591f5c == 2) {
      _DAT_80591f5c = 1;
      return (short *)0x80591f10;
    }
    if (_DAT_80591f5c != 3) {
      return (short *)0x80591f10;
    }
    uVar5 = 0;
  }
  _DAT_80591f5c = uVar5;
  return (short *)0x80591f10;
}

