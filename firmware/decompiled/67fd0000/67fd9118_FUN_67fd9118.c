// FUN_67fd9118 @ 0x67fd9118 (182 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd9118(void)

{
  if (_DAT_80591f20 == 2) {
    if (*(short *)(_DAT_80591f60 + 8) != 1) {
      return;
    }
    FUN_68081ce8();
    if (_DAT_80591f24 == 1) {
      if (_DAT_80591f30 == 0) {
        _DAT_80591f30 = 1;
      }
      if (_DAT_80591f32 == 0) {
        _DAT_80591f32 = 1;
      }
      if ((_DAT_80591f34 == 0) && (_DAT_80591f2c == 0)) {
        _DAT_80591f34 = 1;
      }
    }
    else {
      if (_DAT_80591f30 == 0) {
        _DAT_80591f30 = 1;
      }
      if (_DAT_80591f32 == 1) {
        _DAT_80591f32 = 0;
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
    FUN_68074688(0xb);
    _DAT_80591f20 = 1;
  }
  return;
}

