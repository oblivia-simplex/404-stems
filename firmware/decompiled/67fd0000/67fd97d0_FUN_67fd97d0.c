// FUN_67fd97d0 @ 0x67fd97d0 (284 bytes)

/* WARNING: Removing unreachable block (ram,0x6807469a) */
/* WARNING: Removing unreachable block (ram,0x680746a8) */
/* WARNING: Removing unreachable block (ram,0x680746b0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd97d0(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  if ((*(short *)(_DAT_80591f60 + 8) != 3) || (_DAT_80591f28 != 0)) {
    return;
  }
  if (_DAT_80591f20 == 2) {
    _DAT_80591f28 = 1;
    if (_DAT_80591f30 == 0) {
      _DAT_80591f30 = 1;
    }
    if (_DAT_80591f32 == 0) {
      _DAT_80591f32 = 1;
    }
    if (_DAT_80591f34 == 1) {
      _DAT_80591f34 = 0;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc7] = -0x80;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc8] = -1;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc9] = '\x7f';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbca] = '\0';
      FUN_68081ce8(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xbc4);
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc7] = '@';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc8] = -1;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc9] = '\x7f';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbca] = '\0';
      FUN_68081ce8(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xbc4);
    }
  }
  else {
    if (_DAT_80591f20 != 1) {
      return;
    }
    _DAT_80591f28 = 1;
    if (_DAT_80591f30 == 1) {
      _DAT_80591f30 = 0;
      FUN_68060928();
    }
    if (_DAT_80591f32 == 1) {
      _DAT_80591f32 = 0;
    }
    if (_DAT_80591f34 == 0 && _DAT_80591f2c == 0) {
      _DAT_80591f34 = 1;
    }
    else if (_DAT_80591f2c == 1) goto FUN_68074688;
    if (_DAT_80591f18 != _DAT_80591f1c) {
      do {
        FUN_68081ce8(_DAT_80591f18 * 8 + -0x7f4b7224);
        iVar1 = _DAT_80591f18 + 1;
        if (0x1e < _DAT_80591f18) {
          iVar1 = 0;
        }
        _DAT_80591f18 = iVar1;
      } while (iVar1 != _DAT_80591f1c);
    }
    if (0 < _DAT_80591f14) {
      iVar1 = 0;
      puVar3 = &DAT_80b164f8;
      do {
        FUN_68081ce8(puVar3);
        iVar1 = iVar1 + 1;
        puVar3 = puVar3 + 8;
      } while (iVar1 < _DAT_80591f14);
    }
    _DAT_80591f14 = 0;
  }
FUN_68074688:
  thunk_FUN_680a47c8();
  iVar2 = (int)_DAT_80591ec4;
  iVar1 = iVar2 + 1;
  if (0x13e < iVar2) {
    iVar1 = 0;
  }
  if (iVar1 == _DAT_80591ec6) {
    *(undefined2 *)(iVar1 * 2 + -0x7f49e3bc) = 0xe;
  }
  else {
    _DAT_80591ec4 = (short)iVar1;
    *(undefined2 *)(iVar2 * 2 + -0x7f49e3bc) = 8;
  }
  thunk_FUN_680a47b8();
  thunk_EXT_FUN_00001106(_DAT_80591ecc,2);
  return;
}

