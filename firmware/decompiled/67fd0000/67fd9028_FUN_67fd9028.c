// FUN_67fd9028 @ 0x67fd9028 (234 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_67fd9028(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (_DAT_80591f20 != 1) {
    return param_1;
  }
  if ((undefined4 *)(uint)*(ushort *)(_DAT_80591f60 + 8) != (undefined4 *)0x1) {
    return (undefined4 *)(uint)*(ushort *)(_DAT_80591f60 + 8);
  }
  if (_DAT_80591f24 == 1) {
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
  FUN_68074688(10);
  _DAT_80591f20 = 2;
  cVar2 = *(char *)((int)param_1 + 1);
  if (cVar2 != -0x80) {
    thunk_FUN_680a47c8();
    uVar4 = _DAT_80233490;
    iVar3 = _DAT_80591e04 + 1;
    if (0x1fe < _DAT_80591e04) {
      iVar3 = 0;
    }
    if (iVar3 == _DAT_80591e00) {
      *(undefined4 *)(iVar3 * 8 + -0x7cff38ac) = _DAT_8023348c;
      *(undefined4 *)(iVar3 * 8 + -0x7cff38a8) = uVar4;
      *(int *)(iVar3 * 4 + -0x7cff40ac) = _DAT_833b875c + -1;
      thunk_FUN_680a47b8();
      FUN_68074688(2);
      return (undefined4 *)0xffffffff;
    }
    if ((cVar2 != -0x10) || (*(byte *)((int)param_1 + 2) < 0x40)) {
      uVar4 = param_1[1];
      *(undefined4 *)(_DAT_80591e04 * 8 + -0x7cff38ac) = *param_1;
      *(undefined4 *)(_DAT_80591e04 * 8 + -0x7cff38a8) = uVar4;
      iVar1 = _DAT_80591e04 * 4;
      _DAT_80591e04 = iVar3;
      *(int *)(iVar1 + -0x7cff40ac) = _DAT_833b875c + -1;
      thunk_FUN_680a47b8();
      FUN_68074688(2);
      return (undefined4 *)0x1;
    }
  }
  return (undefined4 *)0x1;
}

