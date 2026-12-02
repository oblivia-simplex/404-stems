// FUN_67fd9e10 @ 0x67fd9e10 (120 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fd9e10(void)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  
  if (_DAT_80591f20 == 1) {
    if (3 < (uint)(int)*(short *)(_DAT_80591f60 + 8)) {
      return 0x80591f10;
    }
    _DAT_80591f2c = 1;
    if ((**(int **)(*(short *)(_DAT_80591f60 + 8) * 4 + -0x7fe54cac) == 1) && (_DAT_80591f34 == 1))
    {
      _DAT_80591f34 = 0;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc7] = -0x80;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc8] = -1;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc9] = '\x7f';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbca] = '\0';
      FUN_68081ce8(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xbc4);
      cVar3 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc5];
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc7] = '@';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc8] = -1;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc9] = '\x7f';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbca] = '\0';
      if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc5] != -0x80) {
        thunk_FUN_680a47c8();
        uVar2 = _DAT_80233490;
        iVar4 = _DAT_80591e04 + 1;
        if (0x1fe < _DAT_80591e04) {
          iVar4 = 0;
        }
        if (iVar4 == _DAT_80591e00) {
          *(undefined4 *)(iVar4 * 8 + -0x7cff38ac) = _DAT_8023348c;
          *(undefined4 *)(iVar4 * 8 + -0x7cff38a8) = uVar2;
          *(int *)(iVar4 * 4 + -0x7cff40ac) = _DAT_833b875c + -1;
          thunk_FUN_680a47b8();
          FUN_68074688(2);
          return 0xffffffff;
        }
        if ((cVar3 != -0x10) || ((byte)s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc6] < 0x40)) {
          uVar2 = CONCAT13(s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbcb],
                           s_o4__K_4___G_D_6d__KpKX_8_________80245d54._3016_3_);
          *(uint *)(_DAT_80591e04 * 8 + -0x7cff38ac) =
               CONCAT13(s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc7],
                        CONCAT12(s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc6],
                                 CONCAT11(s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc5],
                                          s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc4])));
          *(undefined4 *)(_DAT_80591e04 * 8 + -0x7cff38a8) = uVar2;
          iVar1 = _DAT_80591e04 * 4;
          _DAT_80591e04 = iVar4;
          *(int *)(iVar1 + -0x7cff40ac) = _DAT_833b875c + -1;
          thunk_FUN_680a47b8();
          FUN_68074688(2);
          return 1;
        }
      }
      return 1;
    }
  }
  return 0x80591f10;
}

