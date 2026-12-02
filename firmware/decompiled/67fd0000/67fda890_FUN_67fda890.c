// FUN_67fda890 @ 0x67fda890 (26 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_67fda890(void)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  
  uVar2 = uRam80591eac;
  uVar3 = uRam80591ea8 >> 0x10 & 0xff;
  puVar4 = (undefined1 *)(uVar3 - 1);
  switch(uVar3) {
  case 1:
    DAT_80591e98 = 0;
    FUN_68069410();
    FUN_6805e1a8();
    FUN_68074688(6);
    _DAT_80591ea0 = 0;
    uRam80591ea4 = 0x80006c41;
    puVar4 = (undefined1 *)0x1;
    uRam80591e94 = 1;
  default:
    return puVar4;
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
    return (undefined1 *)(uint)(iVar5 == 0);
  case 5:
  case 6:
    uRam80591e94 = 0;
    puVar4 = (undefined1 *)FUN_68087510();
    if ((undefined1 *)0x2 < puVar4) {
      return puVar4;
    }
    FUN_67fdb690();
    FUN_68069410();
    FUN_6805e1a8();
    FUN_68074688(5);
    _DAT_80591ea0 = 0;
    uRam80591ea4 = 0x80006c41;
    uRam80591e94 = 1;
    return (undefined1 *)0x1;
  case 10:
    uRam80591d68 = 0;
    return &DAT_80591d60;
  case 0x1f:
    break;
  case 0x26:
    uVar1 = (undefined2)uRam80591eac;
    if (DAT_80592245 == '\0') {
      puVar4 = (undefined1 *)((uRam80591eac & 0xffff) - 4000);
      if ((undefined1 *)0x3e80 < puVar4) {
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
    return (undefined1 *)0x80591f10;
  }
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
      return (undefined1 *)0x1;
    }
  }
  thunk_FUN_680a47b8();
  return (undefined1 *)0xffffffff;
}

