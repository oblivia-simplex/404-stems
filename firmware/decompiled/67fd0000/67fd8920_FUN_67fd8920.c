// FUN_67fd8920 @ 0x67fd8920 (28 bytes)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short * FUN_67fd8920(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  short *psVar12;
  uint uVar13;
  short *psVar14;
  int iVar15;
  ushort uVar16;
  int iVar17;
  undefined1 *puVar18;
  char *pcVar19;
  byte *pbVar20;
  undefined4 uVar21;
  bool bVar22;
  
  uVar13 = _uRam80591eac;
  psVar12 = (short *)(uRam80591ea8 >> 0x10 & 0xff);
  switch(psVar12) {
  case (short *)0x0:
    psVar12 = (short *)FUN_67fdb730();
    if (psVar12 != (short *)0x1) {
      return psVar12;
    }
    _DAT_80591ea0 = 7;
    uRam80591ea4 = 0x80014dd1;
    uRam80591e94 = 1;
    return (short *)0x1;
  case (short *)0x1:
    DAT_80591e98 = 0;
    FUN_68069410();
    FUN_6805e1a8();
    FUN_68074688(6);
    _DAT_80591ea0 = 0;
    uRam80591ea4 = 0x80006c41;
    psVar12 = (short *)0x1;
    uRam80591e94 = 1;
  default:
    return psVar12;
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
    iVar15 = thunk_EXT_FUN_00004814();
    return (short *)(uint)(iVar15 == 0);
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
    psVar12 = (short *)FUN_68087510();
    if ((short *)0x4 < psVar12) {
      return psVar12;
    }
    if (psVar12 != (short *)0x2) {
      uRam80591e94 = 1;
      _DAT_80591ea0 = 6;
      uRam80591ea4 = 0x80014ea9;
      return (short *)0x1;
    }
    if (cRam80591e90 == '\0') {
      cRam80591e90 = '\x01';
      func_0x67fd9ee0();
      func_0x67fd9008();
      FUN_67fd8f30();
      func_0x67fd9fd0();
      func_0x67fd8f28(_DAT_833b875c);
      if (_DAT_833b875c == 0) {
        func_0x67fd8f48();
      }
      else {
        func_0x67fd8f40();
      }
      if (DAT_80592246 != '\0') {
        thunk_EXT_FUN_00003ffa(&stack0xffffffe8);
      }
    }
    psVar12 = (short *)FUN_68074688(4);
    return psVar12;
  case (short *)0x8:
    iVar15 = _DAT_80591dcc - _DAT_80591dd0;
    if (iVar15 < 1) {
      iVar15 = iVar15 + 0x200;
    }
    if (iVar15 < 0x41) {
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
  case (short *)0x9:
    iVar15 = FUN_6809f928();
    if (iVar15 == 1) {
      FUN_67fd5bd8(0x80591ea8);
    }
    if ((_DAT_80591d70 == (short *)0x0) && (iVar15 = FUN_6809f928(), iVar15 == 0)) {
      FUN_68074688(0xf);
    }
    _DAT_80591d74 = 0;
    _DAT_80591d70 = (short *)((int)_DAT_80591d70 + 1);
    return _DAT_80591d70;
  case (short *)0xa:
    uRam80591d68 = 0;
    return (short *)&DAT_80591d60;
  case (short *)0xb:
    FUN_67fd34d0();
    psVar12 = (short *)FUN_67fd3438(0);
    if (_DAT_80591e80 == (short *)0x0) {
      return psVar12;
    }
    pbVar20 = (byte *)((int)_DAT_80591e80 * 3 + -0x7f49efbd);
    psVar12 = _DAT_80591e80;
    do {
      bRam80591e8a = pbVar20[-1];
      bRam80591e8b = *pbVar20;
      bRam80591e89 = pbVar20[-2];
      uRam80591e8c = 0x40ff;
      iVar15 = FUN_68085100(bRam80591e8a & 0x3f);
      if ((iVar15 < 0) || (iVar17 = FUN_67fd8f58(), iVar17 == 0)) {
        FUN_67fda5b0(0x80591e88);
      }
      else {
        FUN_67fda790(iVar15,0x80591e88);
      }
      bVar22 = psVar12 != _DAT_80591e80;
      psVar14 = (short *)((int)_DAT_80591e80 - 1);
      _DAT_80591e80 = psVar14;
      if (bVar22) {
        *(undefined2 *)(pbVar20 + -2) = *(undefined2 *)((int)psVar14 * 3 + -0x7f49efbc);
        bVar1 = *(byte *)((int)psVar14 * 3 + -0x7f49efba);
        psVar14 = (short *)(uint)bVar1;
        *pbVar20 = bVar1;
      }
      psVar12 = (short *)((int)psVar12 - 1);
      pbVar20 = pbVar20 + -3;
    } while (psVar12 != (short *)0x0);
    return psVar14;
  case (short *)0x15:
    psVar12 = (short *)0x80591ea8;
    if (_DAT_80591f20 != 1) {
      if (_DAT_80591f20 == 2) {
        _DAT_80591f24 = 1;
        FUN_68081ce8(0x8022e0c8);
        FUN_68081ce8(0x8023c308);
        FUN_68081ce8(0x80591ea8);
        psVar12 = (short *)(int)_DAT_80591f60[4];
        if (psVar12 < (short *)0x3) {
          if (_DAT_80591f30 == 0) {
            _DAT_80591f30 = 1;
          }
        }
        else {
          if (psVar12 != (short *)0x3) {
            return psVar12;
          }
          if (_DAT_80591f28 != (short *)0x1) {
            return _DAT_80591f28;
          }
          if (_DAT_80591f30 == 0) {
            _DAT_80591f30 = 1;
          }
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
          psVar12 = (short *)FUN_68074688(8);
          return psVar12;
        }
LAB_67fd9c38:
        psVar12 = (short *)FUN_68074688(8);
        return psVar12;
      }
      if (_DAT_80591f20 == 3) {
        _DAT_80591f14 = 0;
        _DAT_80591f1c = _DAT_80591f18;
        psVar12 = (short *)FUN_68074688(8);
        return psVar12;
      }
switchD_67fd9a2e_default:
      return psVar12;
    }
    _DAT_80591f24 = 1;
    FUN_68081ce8(0x8022e0c8);
    FUN_68081ce8(0x8023c308);
    FUN_68081ce8(0x80591ea8);
    psVar12 = (short *)(int)_DAT_80591f60[4];
    switch(psVar12) {
    case (short *)0x0:
    case (short *)0x2:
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
      else if (_DAT_80591f2c == 1) goto LAB_67fd9c38;
      if (_DAT_80591f18 != _DAT_80591f1c) {
        do {
          FUN_68081ce8(_DAT_80591f18 * 8 + -0x7f4b7224);
          iVar15 = _DAT_80591f18 + 1;
          if (0x1e < _DAT_80591f18) {
            iVar15 = 0;
          }
          _DAT_80591f18 = iVar15;
        } while (iVar15 != _DAT_80591f1c);
      }
      if (0 < _DAT_80591f14) {
        iVar15 = 0;
        puVar18 = &DAT_80b164f8;
        do {
          FUN_68081ce8(puVar18);
          iVar15 = iVar15 + 1;
          puVar18 = puVar18 + 8;
        } while (iVar15 < _DAT_80591f14);
      }
      break;
    case (short *)0x1:
      if (_DAT_80591f30 == 0) {
        _DAT_80591f30 = 1;
      }
      if (_DAT_80591f32 == 0) {
        _DAT_80591f32 = 1;
      }
      if (_DAT_80591f34 == 0 && _DAT_80591f2c == 0) {
        _DAT_80591f34 = 1;
      }
      else if (_DAT_80591f2c == 1) goto LAB_67fd9c38;
      if (_DAT_80591f18 != _DAT_80591f1c) {
        do {
          FUN_68081ce8(_DAT_80591f18 * 8 + -0x7f4b7224);
          iVar15 = _DAT_80591f18 + 1;
          if (0x1e < _DAT_80591f18) {
            iVar15 = 0;
          }
          _DAT_80591f18 = iVar15;
        } while (iVar15 != _DAT_80591f1c);
      }
      if (0 < _DAT_80591f14) {
        iVar15 = 0;
        puVar18 = &DAT_80b164f8;
        do {
          FUN_68081ce8(puVar18);
          iVar15 = iVar15 + 1;
          puVar18 = puVar18 + 8;
        } while (iVar15 < _DAT_80591f14);
      }
      break;
    case (short *)0x3:
      if (_DAT_80591f28 != (short *)0x1) {
        if (_DAT_80591f30 == 0) {
          _DAT_80591f30 = 1;
        }
        if (_DAT_80591f32 == 0) {
          _DAT_80591f32 = 1;
        }
        if ((short *)(uint)_DAT_80591f34 != (short *)0x1) {
          return (short *)(uint)_DAT_80591f34;
        }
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
        psVar12 = (short *)FUN_68081ce8(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xbc4);
        return psVar12;
      }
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
      else if (_DAT_80591f2c == 1) goto LAB_67fd9c38;
      if (_DAT_80591f18 != _DAT_80591f1c) {
        do {
          FUN_68081ce8(_DAT_80591f18 * 8 + -0x7f4b7224);
          iVar15 = _DAT_80591f18 + 1;
          if (0x1e < _DAT_80591f18) {
            iVar15 = 0;
          }
          _DAT_80591f18 = iVar15;
        } while (iVar15 != _DAT_80591f1c);
      }
      if (0 < _DAT_80591f14) {
        iVar15 = 0;
        puVar18 = &DAT_80b164f8;
        do {
          FUN_68081ce8(puVar18);
          iVar15 = iVar15 + 1;
          puVar18 = puVar18 + 8;
        } while (iVar15 < _DAT_80591f14);
      }
      break;
    default:
      goto switchD_67fd9a2e_default;
    }
    _DAT_80591f14 = 0;
    psVar12 = (short *)FUN_68074688(8);
    return psVar12;
  case (short *)0x16:
    if (1 < (int)(short)_DAT_80591f20 - 1U) {
      return (short *)0x80591ea8;
    }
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
    FUN_68074688(9);
    FUN_68081ce8(0x80591ea8);
    FUN_68081ce8(0x8023c310);
    FUN_68081ce8(0x8022e0d0);
    _DAT_80591f24 = 0;
    return (short *)0x0;
  case (short *)0x17:
    pcVar19 = (char *)0x80591ea8;
    if (_DAT_80591f20 != 1) {
      return (short *)0x80591ea8;
    }
    if ((short *)(uint)(ushort)_DAT_80591f60[4] != (short *)0x1) {
      return (short *)(uint)(ushort)_DAT_80591f60[4];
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
code_r0x68081ce8:
    cVar2 = pcVar19[1];
    if (cVar2 != -0x80) {
      thunk_FUN_680a47c8();
      uVar21 = _DAT_80233490;
      iVar15 = _DAT_80591e04 + 1;
      if (0x1fe < _DAT_80591e04) {
        iVar15 = 0;
      }
      if (iVar15 == _DAT_80591e00) {
        *(undefined4 *)(iVar15 * 8 + -0x7cff38ac) = _DAT_8023348c;
        *(undefined4 *)(iVar15 * 8 + -0x7cff38a8) = uVar21;
        *(uint *)(iVar15 * 4 + -0x7cff40ac) = _DAT_833b875c + -1;
        thunk_FUN_680a47b8();
        FUN_68074688(2);
        return (short *)0xffffffff;
      }
      if ((cVar2 != -0x10) || ((byte)pcVar19[2] < 0x40)) {
        uVar21 = *(undefined4 *)(pcVar19 + 4);
        *(undefined4 *)(_DAT_80591e04 * 8 + -0x7cff38ac) = *(undefined4 *)pcVar19;
        *(undefined4 *)(_DAT_80591e04 * 8 + -0x7cff38a8) = uVar21;
        iVar17 = _DAT_80591e04 * 4;
        _DAT_80591e04 = iVar15;
        *(uint *)(iVar17 + -0x7cff40ac) = _DAT_833b875c + -1;
        thunk_FUN_680a47b8();
        FUN_68074688(2);
        return (short *)0x1;
      }
    }
    return (short *)0x1;
  case (short *)0x18:
    psVar12 = (short *)0x80591ea8;
    if (_DAT_80591f20 == 2) {
      if (_DAT_80591f60[4] != 1) {
        return (short *)0x80591ea8;
      }
      FUN_68081ce8(0x80591ea8);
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
      psVar12 = (short *)0x1;
      _DAT_80591f20 = 1;
    }
    return psVar12;
  case (short *)0x19:
    psVar12 = (short *)0x80591ea8;
    if (_DAT_80591f20 == 2) {
      bVar1 = DAT_80591f3c;
      bVar9 = DAT_80591f40;
      bVar10 = DAT_80591f44;
      bVar11 = DAT_80591f48;
      switch(uRam80591ea8._3_1_) {
      case 0:
      case 1:
        _DAT_80591f36 = 0;
        psVar12 = (short *)thunk_EXT_FUN_0000f83a(&DAT_80591f39,0x22,0x80);
        return psVar12;
      case 2:
        _DAT_80591f36 = 2;
        return (short *)0x2;
      case 3:
        bVar1 = DAT_80591f39;
        if (DAT_80591f39 == 0x80) {
          bVar1 = DAT_80591f3a;
        }
        if (DAT_80591f39 == 0x80 && bVar1 == 0x80) {
          uVar13 = _DAT_80591f3b & 0xff;
          bVar22 = uVar13 == 0x80;
          if (bVar22) {
            uVar13 = (uint)DAT_80591f3c;
          }
          if (bVar22 && uVar13 == 0x80) {
            cVar2 = DAT_80591f3d;
            if (DAT_80591f3d == -0x80) {
              cVar2 = DAT_80591f3e;
            }
            if (DAT_80591f3d == -0x80 && cVar2 == -0x80) {
              uVar13 = _DAT_80591f3f & 0xff;
              bVar22 = uVar13 == 0x80;
              if (bVar22) {
                uVar13 = (uint)DAT_80591f40;
              }
              if (bVar22 && uVar13 == 0x80) {
                cVar2 = DAT_80591f41;
                if (DAT_80591f41 == -0x80) {
                  cVar2 = DAT_80591f42;
                }
                if (DAT_80591f41 == -0x80 && cVar2 == -0x80) {
                  uVar13 = _DAT_80591f43 & 0xff;
                  bVar22 = uVar13 == 0x80;
                  if (bVar22) {
                    uVar13 = (uint)DAT_80591f44;
                  }
                  if (bVar22 && uVar13 == 0x80) {
                    cVar2 = DAT_80591f45;
                    if (DAT_80591f45 == -0x80) {
                      cVar2 = DAT_80591f46;
                    }
                    if (DAT_80591f45 == -0x80 && cVar2 == -0x80) {
                      uVar13 = _DAT_80591f47 & 0xff;
                      bVar22 = uVar13 == 0x80;
                      if (bVar22) {
                        uVar13 = (uint)DAT_80591f48;
                      }
                      if ((bVar22 && uVar13 == 0x80) && (DAT_80591f49 != -0x80)) {
                        _DAT_80591f36 = 0;
                        return (short *)0x0;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        _DAT_80591f36 = 1;
        return (short *)0x1;
      case 4:
        pbVar20 = &DAT_80591f39;
        if ((((((DAT_80591f39 == 0x80) || (pbVar20 = &DAT_80591f3a, DAT_80591f3a == 0x80)) ||
              (pbVar20 = &DAT_80591f3b, DAT_80591f3b == 0x80)) ||
             ((pbVar20 = &DAT_80591f3c, DAT_80591f3c == 0x80 ||
              (pbVar20 = &DAT_80591f3d, DAT_80591f3d == -0x80)))) ||
            (((pbVar20 = &DAT_80591f3e, DAT_80591f3e == -0x80 ||
              ((pbVar20 = &DAT_80591f3f, DAT_80591f3f == 0x80 ||
               (pbVar20 = &DAT_80591f40, DAT_80591f40 == 0x80)))) ||
             (pbVar20 = &DAT_80591f41, DAT_80591f41 == -0x80)))) ||
           ((((pbVar20 = &DAT_80591f42, DAT_80591f42 == -0x80 ||
              (pbVar20 = &DAT_80591f43, DAT_80591f43 == 0x80)) ||
             (pbVar20 = &DAT_80591f44, DAT_80591f44 == 0x80)) ||
            (((pbVar20 = &DAT_80591f45, DAT_80591f45 == -0x80 ||
              (pbVar20 = &DAT_80591f46, DAT_80591f46 == -0x80)) ||
             ((pbVar20 = &DAT_80591f47, DAT_80591f47 == 0x80 ||
              ((pbVar20 = &DAT_80591f48, DAT_80591f48 == 0x80 ||
               (pbVar20 = &DAT_80591f49, DAT_80591f49 == -0x80)))))))))) {
          if (_DAT_80591f36 != 2) {
            _DAT_80591f36 = 1;
          }
          DAT_80591f38 = (undefined1)uRam80591eac;
          psVar12 = (short *)(uint)uRam80591eac._1_1_;
          *pbVar20 = uRam80591eac._1_1_;
          return psVar12;
        }
        break;
      case 5:
        if (DAT_80591f39 == uRam80591eac._1_1_) {
          DAT_80591f39 = 0x80;
          uVar13 = 1;
        }
        else {
          uVar13 = (uint)(DAT_80591f39 == 0x80);
        }
        if (DAT_80591f3a == uRam80591eac._1_1_) {
          DAT_80591f3a = 0x80;
        }
        else if (DAT_80591f3a != 0x80) {
          uVar13 = 0;
        }
        if (DAT_80591f3b == uRam80591eac._1_1_) {
          _DAT_80591f3b = CONCAT31(_DAT_80591f3c,0x80);
          uVar3 = _DAT_80591f3b;
        }
        else {
          uVar3 = _DAT_80591f3b;
          if (DAT_80591f3b != 0x80) {
            uVar13 = 0;
          }
        }
        if (bVar1 == uRam80591eac._1_1_) {
          _DAT_80591f3d = (undefined2)(uVar3 >> 0x10);
          DAT_80591f3b = (byte)uVar3;
          _DAT_80591f3b = CONCAT11(0x80,DAT_80591f3b);
          uVar7 = _DAT_80591f3b;
        }
        else {
          uVar7 = uVar3;
          if (bVar1 != 0x80) {
            uVar13 = 0;
          }
        }
        bVar1 = (byte)(uVar3 >> 0x10);
        DAT_80591f3e = (byte)(uVar7 >> 0x18);
        if (bVar1 == uRam80591eac._1_1_) {
          _DAT_80591f3b = (undefined2)uVar7;
          _DAT_80591f3b = CONCAT12(0x80,_DAT_80591f3b);
          uVar7 = _DAT_80591f3b;
        }
        else if (bVar1 != 0x80) {
          uVar13 = 0;
        }
        if (DAT_80591f3e == uRam80591eac._1_1_) {
          _DAT_80591f3b = (undefined3)uVar7;
          _DAT_80591f3b = CONCAT13(0x80,_DAT_80591f3b);
          uVar7 = _DAT_80591f3b;
        }
        else if (DAT_80591f3e != 0x80) {
          uVar13 = 0;
        }
        if (DAT_80591f3f == uRam80591eac._1_1_) {
          _DAT_80591f3f = CONCAT31(_DAT_80591f40,0x80);
          uVar3 = _DAT_80591f3f;
        }
        else {
          uVar3 = _DAT_80591f3f;
          if (DAT_80591f3f != 0x80) {
            uVar13 = 0;
          }
        }
        if (bVar9 == uRam80591eac._1_1_) {
          _DAT_80591f41 = (undefined2)(uVar3 >> 0x10);
          DAT_80591f3f = (byte)uVar3;
          _DAT_80591f3f = CONCAT11(0x80,DAT_80591f3f);
          uVar6 = _DAT_80591f3f;
        }
        else {
          uVar6 = uVar3;
          if (bVar9 != 0x80) {
            uVar13 = 0;
          }
        }
        bVar1 = (byte)(uVar3 >> 0x10);
        DAT_80591f42 = (byte)(uVar6 >> 0x18);
        if (bVar1 == uRam80591eac._1_1_) {
          _DAT_80591f3f = (undefined2)uVar6;
          _DAT_80591f3f = CONCAT12(0x80,_DAT_80591f3f);
          uVar6 = _DAT_80591f3f;
        }
        else if (bVar1 != 0x80) {
          uVar13 = 0;
        }
        if (DAT_80591f42 == uRam80591eac._1_1_) {
          _DAT_80591f3f = (undefined3)uVar6;
          _DAT_80591f3f = CONCAT13(0x80,_DAT_80591f3f);
          uVar6 = _DAT_80591f3f;
        }
        else if (DAT_80591f42 != 0x80) {
          uVar13 = 0;
        }
        if (DAT_80591f43 == uRam80591eac._1_1_) {
          _DAT_80591f43 = CONCAT31(_DAT_80591f44,0x80);
          uVar3 = _DAT_80591f43;
        }
        else {
          uVar3 = _DAT_80591f43;
          if (DAT_80591f43 != 0x80) {
            uVar13 = 0;
          }
        }
        if (bVar10 == uRam80591eac._1_1_) {
          _DAT_80591f45 = (undefined2)(uVar3 >> 0x10);
          DAT_80591f43 = (byte)uVar3;
          _DAT_80591f43 = CONCAT11(0x80,DAT_80591f43);
          uVar5 = _DAT_80591f43;
        }
        else {
          uVar5 = uVar3;
          if (bVar10 != 0x80) {
            uVar13 = 0;
          }
        }
        bVar1 = (byte)(uVar3 >> 0x10);
        DAT_80591f46 = (byte)(uVar5 >> 0x18);
        if (bVar1 == uRam80591eac._1_1_) {
          _DAT_80591f43 = (undefined2)uVar5;
          _DAT_80591f43 = CONCAT12(0x80,_DAT_80591f43);
          uVar5 = _DAT_80591f43;
        }
        else if (bVar1 != 0x80) {
          uVar13 = 0;
        }
        if (DAT_80591f46 == uRam80591eac._1_1_) {
          _DAT_80591f43 = (undefined3)uVar5;
          _DAT_80591f43 = CONCAT13(0x80,_DAT_80591f43);
          uVar5 = _DAT_80591f43;
        }
        else if (DAT_80591f46 != 0x80) {
          uVar13 = 0;
        }
        if (DAT_80591f47 == uRam80591eac._1_1_) {
          _DAT_80591f47 = CONCAT31(_DAT_80591f48,0x80);
          uVar3 = _DAT_80591f47;
        }
        else {
          uVar3 = _DAT_80591f47;
          if (DAT_80591f47 != 0x80) {
            uVar13 = 0;
          }
        }
        if (bVar11 == uRam80591eac._1_1_) {
          _DAT_80591f49 = (undefined2)(uVar3 >> 0x10);
          DAT_80591f47 = (byte)uVar3;
          _DAT_80591f47 = CONCAT11(0x80,DAT_80591f47);
          uVar4 = _DAT_80591f47;
        }
        else {
          uVar4 = uVar3;
          if (bVar11 != 0x80) {
            uVar13 = 0;
          }
        }
        bVar1 = (byte)(uVar3 >> 0x10);
        if (bVar1 != uRam80591eac._1_1_) {
          _DAT_80591f3b = uVar7;
          _DAT_80591f3f = uVar6;
          _DAT_80591f43 = uVar5;
          _DAT_80591f47 = uVar4;
          if (bVar1 != 0x80) {
            uVar13 = 0;
          }
          _DAT_80591f36 = (short)(short *)(uVar13 ^ 1);
          return (short *)(uVar13 ^ 1);
        }
        _DAT_80591f3b = uVar7;
        _DAT_80591f3f = uVar6;
        _DAT_80591f43 = uVar5;
        DAT_80591f4a = (undefined1)(uVar4 >> 0x18);
        _DAT_80591f47 = (undefined2)uVar4;
        _DAT_80591f47 = CONCAT12(0x80,_DAT_80591f47);
        _DAT_80591f36 = (short)(short *)(uVar13 ^ 1);
        return (short *)(uVar13 ^ 1);
      case 6:
        _DAT_80591f36 = 4;
        DAT_80591f38 = (undefined1)uRam80591eac;
        _DAT_80591f3b = 0x80808080;
        DAT_80591f39 = uRam80591eac._1_1_;
        DAT_80591f3a = 0x80;
        DAT_80591f4b = 0x80;
        _DAT_80591f3f = 0x80808080;
        _DAT_80591f43 = 0x80808080;
        _DAT_80591f4c = 0x80808080;
        _DAT_80591f50 = 0x80808080;
        _DAT_80591f54 = 0x80808080;
        _DAT_80591f47 = 0x80808080;
        _DAT_80591f58 = 0x8080;
        DAT_80591f5a = 0x80;
        return (short *)0x80;
      case 7:
        thunk_EXT_FUN_0000f83a(&DAT_80591f39,0x22,0x80);
        _DAT_80591f36 = 0;
        return (short *)0x0;
      case 8:
        pbVar20 = &DAT_80591f39;
        if (DAT_80591f39 == 0x80) {
          iVar15 = 0;
        }
        else {
          pbVar20 = &DAT_80591f3a;
          if (DAT_80591f3a == 0x80) {
            iVar15 = 1;
          }
          else {
            pbVar20 = &DAT_80591f3b;
            if (DAT_80591f3b == 0x80) {
              iVar15 = 2;
            }
            else {
              pbVar20 = &DAT_80591f3c;
              if (DAT_80591f3c == 0x80) {
                iVar15 = 3;
              }
              else {
                pbVar20 = &DAT_80591f3d;
                if (DAT_80591f3d == -0x80) {
                  iVar15 = 4;
                }
                else {
                  pbVar20 = &DAT_80591f3e;
                  if (DAT_80591f3e == -0x80) {
                    iVar15 = 5;
                  }
                  else {
                    pbVar20 = &DAT_80591f3f;
                    if (DAT_80591f3f == 0x80) {
                      iVar15 = 6;
                    }
                    else {
                      pbVar20 = &DAT_80591f40;
                      if (DAT_80591f40 == 0x80) {
                        iVar15 = 7;
                      }
                      else {
                        pbVar20 = &DAT_80591f41;
                        if (DAT_80591f41 == -0x80) {
                          iVar15 = 8;
                        }
                        else {
                          pbVar20 = &DAT_80591f42;
                          if (DAT_80591f42 == -0x80) {
                            iVar15 = 9;
                          }
                          else {
                            pbVar20 = &DAT_80591f43;
                            if (DAT_80591f43 == 0x80) {
                              iVar15 = 10;
                            }
                            else {
                              pbVar20 = &DAT_80591f44;
                              if (DAT_80591f44 == 0x80) {
                                iVar15 = 0xb;
                              }
                              else {
                                pbVar20 = &DAT_80591f45;
                                if (DAT_80591f45 == -0x80) {
                                  iVar15 = 0xc;
                                }
                                else {
                                  pbVar20 = &DAT_80591f46;
                                  if (DAT_80591f46 == -0x80) {
                                    iVar15 = 0xd;
                                  }
                                  else {
                                    pbVar20 = &DAT_80591f47;
                                    if (DAT_80591f47 == 0x80) {
                                      iVar15 = 0xe;
                                    }
                                    else {
                                      pbVar20 = &DAT_80591f48;
                                      if (DAT_80591f48 == 0x80) {
                                        iVar15 = 0xf;
                                      }
                                      else {
                                        pbVar20 = &DAT_80591f49;
                                        if (DAT_80591f49 != -0x80) {
                                          return (short *)0x80591ea8;
                                        }
                                        iVar15 = 0x10;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        if (_DAT_80591f36 != 6) {
          _DAT_80591f36 = 3;
        }
        DAT_80591f38 = (undefined1)uRam80591eac;
        *pbVar20 = uRam80591eac._1_1_;
        psVar12 = (short *)(_uRam80591eac >> 0x10 & 0x1f);
        (&DAT_80591f4a)[iVar15] = (char)psVar12;
        return psVar12;
      case 9:
        bVar22 = true;
        iVar15 = 0;
        do {
          while( true ) {
            if (((&DAT_80591f39)[iVar15] == uRam80591eac._1_1_) &&
               (((&DAT_80591f4a)[iVar15] & 0x1f) == bRam80591eae)) break;
            if ((&DAT_80591f39)[iVar15] != -0x80) {
              bVar22 = false;
            }
            iVar15 = iVar15 + 1;
            if (iVar15 == 0x11) goto code_r0x67fd9546;
          }
          (&DAT_80591f39)[iVar15] = 0x80;
          (&DAT_80591f4a)[iVar15] = 0x80;
          iVar15 = iVar15 + 1;
        } while (iVar15 != 0x11);
code_r0x67fd9546:
        psVar12 = (short *)0x0;
        if (!bVar22) {
          psVar12 = (short *)0x3;
        }
        _DAT_80591f36 = (short)psVar12;
      }
    }
    return psVar12;
  case (short *)0x1a:
    psVar12 = (short *)(uint)(ushort)_DAT_80591f60[4];
    if (((short *)(uint)(ushort)_DAT_80591f60[4] != (short *)0x3) ||
       (psVar12 = _DAT_80591f28, _DAT_80591f28 != (short *)0x0)) {
      return psVar12;
    }
    psVar12 = (short *)(int)(short)_DAT_80591f20;
    if (psVar12 == (short *)0x2) {
      _DAT_80591f28 = (short *)0x1;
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
        uVar13 = 8;
        break;
      }
LAB_67fd982a:
      uVar13 = 8;
    }
    else {
      if (psVar12 != (short *)0x1) {
        return psVar12;
      }
      _DAT_80591f28 = (short *)0x1;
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
      else if (_DAT_80591f2c == 1) goto LAB_67fd982a;
      if (_DAT_80591f18 != _DAT_80591f1c) {
        do {
          FUN_68081ce8(_DAT_80591f18 * 8 + -0x7f4b7224);
          iVar15 = _DAT_80591f18 + 1;
          if (0x1e < _DAT_80591f18) {
            iVar15 = 0;
          }
          _DAT_80591f18 = iVar15;
        } while (iVar15 != _DAT_80591f1c);
      }
      if (0 < _DAT_80591f14) {
        iVar15 = 0;
        puVar18 = &DAT_80b164f8;
        do {
          FUN_68081ce8(puVar18);
          iVar15 = iVar15 + 1;
          puVar18 = puVar18 + 8;
        } while (iVar15 < _DAT_80591f14);
      }
      _DAT_80591f14 = 0;
      uVar13 = 8;
    }
    break;
  case (short *)0x1b:
    psVar12 = (short *)(uint)(ushort)_DAT_80591f60[4];
    if (((short *)(uint)(ushort)_DAT_80591f60[4] != (short *)0x3) ||
       (psVar12 = _DAT_80591f28, _DAT_80591f28 != (short *)0x1)) {
      return psVar12;
    }
    psVar12 = (short *)(int)(short)_DAT_80591f20;
    if (psVar12 == (short *)0x2) {
      _DAT_80591f28 = (short *)0x0;
      if (_DAT_80591f30 == 1) {
        _DAT_80591f30 = 0;
        FUN_68060928();
      }
      if (_DAT_80591f32 == 1) {
        _DAT_80591f32 = 0;
      }
    }
    else {
      if (psVar12 != (short *)0x1) {
        return psVar12;
      }
      _DAT_80591f28 = (short *)0x0;
      if (_DAT_80591f30 == 0) {
        _DAT_80591f30 = 1;
      }
      if (_DAT_80591f32 == 0) {
        _DAT_80591f32 = 1;
      }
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
      uVar13 = 9;
    }
    else {
      uVar13 = 9;
    }
    break;
  case (short *)0x1c:
    if (_DAT_80591f20 == 1) {
      if (3 < (uint)(int)_DAT_80591f60[4]) {
        return (short *)0x80591f10;
      }
      _DAT_80591f2c = 1;
      if ((**(int **)(_DAT_80591f60[4] * 4 + -0x7fe54cac) == 1) && (_DAT_80591f34 == 1)) {
        pcVar19 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xbc4;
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
        goto code_r0x68081ce8;
      }
    }
    return (short *)0x80591f10;
  case (short *)0x1d:
    if ((_DAT_80591f20 == 1) && ((uint)(int)_DAT_80591f60[4] < 4)) {
      _DAT_80591f2c = 0;
      if (**(int **)(_DAT_80591f60[4] * 4 + -0x7fe54cac) != 1) {
        return (short *)0x80591f10;
      }
      if (_DAT_80591f34 == 0) {
        _DAT_80591f34 = 1;
      }
      _DAT_80591f14 = 0;
      _DAT_80591f1c = _DAT_80591f18;
    }
    return (short *)0x80591f10;
  case (short *)0x1f:
    _DAT_833b875c = _uRam80591eac;
    thunk_FUN_680a47c8();
    if (_DAT_80591dc4 != 0) {
      iVar15 = _DAT_80591dbc + 1;
      if (0x1e < _DAT_80591dbc) {
        iVar15 = 0;
      }
      if (iVar15 != _DAT_80591dc0) {
        *(uint *)(_DAT_80591dbc * 4 + -0x7cff618c) = uVar13;
        uVar13 = _uRam80591eac;
        *(uint *)(_DAT_80591dbc * 8 + -0x7cff610c) = uRam80591ea8;
        *(uint *)(_DAT_80591dbc * 8 + -0x7cff6108) = uVar13;
        _DAT_80591dbc = iVar15;
        thunk_FUN_680a47b8();
        FUN_68074688(3);
        return (short *)0x1;
      }
    }
    thunk_FUN_680a47b8();
    return (short *)0xffffffff;
  case (short *)0x26:
    sVar8 = uRam80591eac;
    if (DAT_80592245 == '\0') {
      psVar12 = (short *)((_uRam80591eac & 0xffff) - 4000);
      if ((short *)0x3e80 < psVar12) {
        return psVar12;
      }
      uRam8059224c = 0;
      sRam80592250 = uRam80591eac;
      FUN_68069380(6);
      func_0x67fd7970();
      if (DAT_80592244 != '\0') {
        func_0x67fd8f40();
      }
    }
    else {
      uRam8059224c = 0;
      sRam80592250 = uRam80591eac;
      FUN_68069380(6);
      func_0x67fd7970();
    }
    psVar12 = _DAT_80591f60;
    _DAT_80591f60[3] = sVar8;
    return psVar12;
  case (short *)0x27:
    _DAT_80591f14 = 0;
    _DAT_80591f1c = _DAT_80591f18;
    return (short *)0x80591f10;
  case (short *)0x28:
    if ((short *)(uint)_DAT_80591f20 != (short *)0x0) {
      return (short *)(uint)_DAT_80591f20;
    }
    FUN_68074688(0x15);
    _DAT_80591f14 = 0;
    _DAT_80591f1c = _DAT_80591f18;
    _DAT_80591f20 = 1;
    if (_DAT_80591f30 == 0) {
      _DAT_80591f30 = 1;
    }
    if (_DAT_80591f32 == 0) {
      _DAT_80591f32 = 1;
    }
    if ((_DAT_80591f34 == 0) && (_DAT_80591f2c == 0)) {
      _DAT_80591f34 = 1;
    }
    FUN_68074688(8);
    _DAT_80591da4 = 1;
    return (short *)&DAT_80591d60;
  case (short *)0x2b:
    func_0x67fd9e08();
    uVar13 = 0x16;
    break;
  case (short *)0x2c:
    uVar13 = 0x17;
    break;
  case (short *)0x2d:
    if (cRam80591e90 == '\x01') {
      FUN_67fd78c8();
      FUN_67fd76d0();
      FUN_680a6c60();
      func_0x68069a90();
      uRam80d3db40 = 0;
      FUN_67fd5d70();
      func_0x67fd8f40();
      FUN_68083e40();
    }
    uVar13 = 0x18;
    break;
  case (short *)0x2e:
    uVar16 = (ushort)uRam80591ea8._3_1_;
    if (uRam80591ea8._3_1_ == 100) {
      if (_DAT_80591f5c == 2) {
        _DAT_80591f5c = 1;
        return (short *)0x80591f10;
      }
      if (_DAT_80591f5c != 3) {
        return (short *)0x80591f10;
      }
      uVar16 = 0;
    }
    _DAT_80591f5c = uVar16;
    return (short *)0x80591f10;
  case (short *)0x2f:
    psVar12 = (short *)(uint)uRam80591ea8._3_1_;
    if (psVar12 == (short *)0x64) {
      bVar22 = _DAT_80591f5e == 3;
      _DAT_80591f5e = (ushort)(_DAT_80591f5e == 2);
      if (bVar22) {
        _DAT_80591f5e = 2;
      }
      if ((_DAT_80591f5e == 0) && (bVar22 = _DAT_805925a4 == 3, _DAT_805925a4 = 0, bVar22)) {
        FUN_68096e38();
      }
      _DAT_802496f0 = _DAT_802496f0 | 2;
      return (short *)&DAT_802496f0;
    }
    _DAT_80591f5e = (ushort)uRam80591ea8._3_1_;
    return psVar12;
  }
  if (uVar13 < 4) {
    thunk_FUN_680a47c8();
    if ((1 << uVar13 & (uint)_DAT_80591ec2) != 0) {
      psVar12 = (short *)thunk_FUN_680a47b8();
      return psVar12;
    }
    _DAT_80591ec2 = _DAT_80591ec2 | (ushort)(1 << uVar13);
    thunk_FUN_680a47b8();
  }
  thunk_FUN_680a47c8();
  iVar17 = (int)_DAT_80591ec4;
  iVar15 = iVar17 + 1;
  if (0x13e < iVar17) {
    iVar15 = 0;
  }
  if (iVar15 == _DAT_80591ec6) {
    *(undefined2 *)(iVar15 * 2 + -0x7f49e3bc) = 0xe;
  }
  else {
    _DAT_80591ec4 = (short)iVar15;
    *(short *)(iVar17 * 2 + -0x7f49e3bc) = (short)uVar13;
  }
  thunk_FUN_680a47b8();
  psVar12 = (short *)thunk_EXT_FUN_00001106(_DAT_80591ecc,2);
  return psVar12;
}

