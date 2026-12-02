// FUN_67fd57e8 @ 0x67fd57e8 (26 bytes)

/* WARNING: Removing unreachable block (ram,0x67fd34b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_67fd57e8(void)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  ushort uVar5;
  int iVar6;
  bool bVar7;
  
  uVar2 = uRam80591eac;
  uVar3 = uRam80591ea8 >> 0x10 & 0xff;
  puVar4 = (undefined *)(uVar3 - 1);
  switch(uVar3) {
  case 1:
    DAT_80591e98 = '\0';
    FUN_68069410();
    _DAT_80591ea0 = 0;
    uRam80591ea4 = 0x80006c41;
    puVar4 = (undefined *)0x1;
    uRam80591e94 = 1;
  default:
    return puVar4;
  case 3:
    thunk_FUN_680a47c8();
    if (DAT_80592244 == '\0') {
      if (DAT_80592245 != '\x01') {
        _DAT_80592268 = _DAT_8059226c;
      }
      DAT_80592244 = 1;
      thunk_FUN_680a47b8();
      FUN_680698a8(2);
      return (undefined *)0x1;
    }
    thunk_FUN_680a47b8();
    return (undefined *)0xffffffff;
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
    return (undefined *)(uint)(iVar6 == 0);
  case 5:
  case 6:
    uRam80591e94 = 0;
    if (DAT_80591e98 == '\x01') {
      FUN_67fd3488(0xffffffff);
      DAT_80591e98 = '\0';
    }
    if (_DAT_83538e30 != 1) {
      iVar6 = FUN_68087510();
      if ((undefined1 *)(iVar6 + -1) < &Reset) {
        _DAT_80591ea0 = 4;
        uRam80591ea4 = 0x800116a9;
        uRam80591e94 = 1;
        return (undefined *)0x1;
      }
      return (undefined1 *)(iVar6 + -1);
    }
    break;
  case 9:
    iVar6 = FUN_6809f928();
    if (iVar6 == 1) {
      FUN_67fd5bd8(0x80591ea8);
    }
    if ((_DAT_80591d70 == (undefined *)0x0) && (iVar6 = FUN_6809f928(), iVar6 == 0)) {
      FUN_68074688(0xf);
    }
    _DAT_80591d74 = 0;
    _DAT_80591d70 = (undefined *)((int)_DAT_80591d70 + 1);
    return _DAT_80591d70;
  case 10:
    uRam80591d68 = 0;
    return &DAT_80591d60;
  case 0x13:
    func_0x67fd3478();
    if (*(short *)(_DAT_80591f60 + 0x58) == 1) {
      func_0x67fd45a0();
    }
    else {
      func_0x67fd4588();
    }
    FUN_68074688(7);
    break;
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
        return (undefined *)0x1;
      }
    }
    thunk_FUN_680a47b8();
    return (undefined *)0xffffffff;
  case 0x26:
    uVar1 = (undefined2)uRam80591eac;
    if (DAT_80592245 == '\0') {
      puVar4 = (undefined *)((uRam80591eac & 0xffff) - 4000);
      if ((undefined *)0x3e80 < puVar4) {
        return puVar4;
      }
      uRam8059224c = 0;
      uRam80592250 = (undefined2)uRam80591eac;
      FUN_68069380(6);
      func_0x67fd7970();
      if (DAT_80592244 != '\0') {
        func_0x67fd8f40();
      }
    }
    else {
      uRam8059224c = 0;
      uRam80592250 = (undefined2)uRam80591eac;
      FUN_68069380(6);
      func_0x67fd7970();
    }
    puVar4 = _DAT_80591f60;
    *(undefined2 *)(_DAT_80591f60 + 6) = uVar1;
    return puVar4;
  case 0x27:
    _DAT_80591f14 = 0;
    _DAT_80591f1c = _DAT_80591f18;
    return (undefined *)0x80591f10;
  case 0x2e:
    uVar5 = (ushort)uRam80591ea8._3_1_;
    if (uRam80591ea8._3_1_ == 100) {
      if (_DAT_80591f5c == 2) {
        _DAT_80591f5c = 1;
        return (undefined *)0x80591f10;
      }
      if (_DAT_80591f5c != 3) {
        return (undefined *)0x80591f10;
      }
      uVar5 = 0;
    }
    _DAT_80591f5c = uVar5;
    return (undefined *)0x80591f10;
  case 0x2f:
    puVar4 = (undefined *)(uint)uRam80591ea8._3_1_;
    if (puVar4 != (undefined *)0x64) {
      _DAT_80591f5e = (ushort)uRam80591ea8._3_1_;
      return puVar4;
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
    return &DAT_802496f0;
  }
  _DAT_80591ea0 = 0;
  uRam80591ea4 = 0x80006c41;
  uRam80591e94 = 1;
  return (undefined *)0x1;
}

