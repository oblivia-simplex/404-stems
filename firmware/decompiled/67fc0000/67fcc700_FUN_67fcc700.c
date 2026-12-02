// FUN_67fcc700 @ 0x67fcc700 (26 bytes)

/* WARNING: Removing unreachable block (ram,0x67fd344a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_67fcc700(void)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  uVar3 = uRam80591eac;
  uVar2 = uRam80591ea8 >> 0x10 & 0xff;
  switch(uVar2) {
  case 1:
    FUN_68069410();
    FUN_67fd34d0();
    puVar4 = (undefined *)FUN_67fd3438(0);
    DAT_80591e98 = 0;
    return puVar4;
  case 2:
    break;
  case 3:
    DAT_80591e98 = '\x01';
    break;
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
    iVar7 = thunk_EXT_FUN_00004814();
    return (undefined *)(uint)(iVar7 == 0);
  case 5:
  case 6:
    uRam80591e94 = 0;
    thunk_FUN_680a47c8();
    if (_DAT_83538e30 == 1) {
      _DAT_83538e30 = 0;
      thunk_FUN_680a47b8();
      uRam83538e38 = 1;
      FUN_68074688(0);
    }
    else {
      thunk_FUN_680a47b8();
    }
    iVar7 = FUN_68087510();
    if (iVar7 - 1U < 2) {
      uRam80591e94 = 1;
      _DAT_80591ea0 = 1;
      uRam80591ea4 = 0x80008a81;
    }
    if (DAT_80591e98 == '\x01') {
      uRam80591e94 = 1;
      _DAT_80591ea0 = 1;
      uRam80591ea4 = 0x80008a81;
    }
  case 0xb:
    FUN_67fd34d0();
    uRam80592254 = 1;
    _DAT_80592268 = _DAT_8059226c;
    _DAT_8059224e = 0;
    _DAT_80592270 = _DAT_80592290 + _DAT_8059226c;
    _DAT_80592274 = (undefined *)(_DAT_8059228c + _DAT_80592258);
    return (undefined *)(_DAT_8059228c + _DAT_80592258);
  default:
    return (undefined *)(uVar2 - 1);
  case 9:
    iVar7 = FUN_6809f928();
    if (iVar7 == 1) {
      FUN_67fd5bd8(0x80591ea8);
    }
    if ((_DAT_80591d70 == (undefined *)0x0) && (iVar7 = FUN_6809f928(), iVar7 == 0)) {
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
    FUN_67fd34d0();
    FUN_67fd3438(0);
    uVar3 = 7;
    goto code_r0x68074688;
  case 0x14:
    func_0x67fd0298();
    FUN_67fcde30();
    uVar3 = 6;
code_r0x68074688:
    if (uVar3 < 4) {
      thunk_FUN_680a47c8();
      if ((1 << uVar3 & (uint)_DAT_80591ec2) != 0) {
        puVar4 = (undefined *)thunk_FUN_680a47b8();
        return puVar4;
      }
      _DAT_80591ec2 = _DAT_80591ec2 | (ushort)(1 << uVar3);
      thunk_FUN_680a47b8();
    }
    thunk_FUN_680a47c8();
    iVar6 = (int)_DAT_80591ec4;
    iVar7 = iVar6 + 1;
    if (0x13e < iVar6) {
      iVar7 = 0;
    }
    if (iVar7 == _DAT_80591ec6) {
      *(undefined2 *)(iVar7 * 2 + -0x7f49e3bc) = 0xe;
    }
    else {
      _DAT_80591ec4 = (short)iVar7;
      *(short *)(iVar6 * 2 + -0x7f49e3bc) = (short)uVar3;
    }
    thunk_FUN_680a47b8();
    puVar4 = (undefined *)thunk_EXT_FUN_00001106(_DAT_80591ecc,2);
    return puVar4;
  case 0x1f:
    _DAT_833b875c = uRam80591eac;
    if (uRam80591eac == 0) {
      _DAT_802e2868 = 1;
      _DAT_802e286c = 0;
    }
    thunk_FUN_680a47c8();
    if (_DAT_80591dc4 != 0) {
      iVar7 = _DAT_80591dbc + 1;
      if (0x1e < _DAT_80591dbc) {
        iVar7 = 0;
      }
      if (iVar7 != _DAT_80591dc0) {
        *(uint *)(_DAT_80591dbc * 4 + -0x7cff618c) = uVar3;
        uVar3 = uRam80591eac;
        *(uint *)(_DAT_80591dbc * 8 + -0x7cff610c) = uRam80591ea8;
        *(uint *)(_DAT_80591dbc * 8 + -0x7cff6108) = uVar3;
        _DAT_80591dbc = iVar7;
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
    if (puVar4 == (undefined *)0x64) {
      bVar8 = _DAT_80591f5e == 3;
      _DAT_80591f5e = (ushort)(_DAT_80591f5e == 2);
      if (bVar8) {
        _DAT_80591f5e = 2;
      }
      if ((_DAT_80591f5e == 0) && (bVar8 = _DAT_805925a4 == 3, _DAT_805925a4 = 0, bVar8)) {
        FUN_68096e38();
      }
      _DAT_802496f0 = _DAT_802496f0 | 2;
      return &DAT_802496f0;
    }
    _DAT_80591f5e = (ushort)uRam80591ea8._3_1_;
    return puVar4;
  }
  uRam80591e94 = 1;
  _DAT_80591ea0 = 1;
  uRam80591ea4 = 0x80008a81;
  return (undefined *)0x1;
}

