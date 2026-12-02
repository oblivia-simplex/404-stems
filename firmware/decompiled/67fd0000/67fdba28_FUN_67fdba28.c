// FUN_67fdba28 @ 0x67fdba28 (1654 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_67fdba28(uint param_1)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  byte bVar8;
  uint in_fpscr;
  double dVar9;
  double dVar10;
  
  uVar5 = *(byte *)(param_1 + 2) - 0x11;
  switch(*(byte *)(param_1 + 2)) {
  case 0x12:
    uVar1 = *(ushort *)(param_1 + 6);
    if ((uVar1 & 1) != 0) {
      iVar3 = FUN_68086420();
      if ((iVar3 != 0) && (FUN_67fe0ca8(0xf8), DAT_80591dc9 == '\0')) {
        FUN_68083e40();
      }
      if (((DAT_80591d9d != '\0') && (DAT_80591d9d = DAT_80591d9d + -1, DAT_80591d9d == '\0')) &&
         ((iVar3 = FUN_67fd3600(), iVar3 == 0 && ((_DAT_80591da0 == 1 && (DAT_80591d9c == '\x01'))))
         )) {
        DAT_80591d9d = '\0';
      }
      uVar1 = *(ushort *)(param_1 + 6);
    }
    uVar5 = (uint)uVar1;
    if (1 < uVar5) {
      FUN_67fd5e68();
      uVar5 = (uint)*(ushort *)(param_1 + 6);
      if ((int)(uVar5 << 0x1e) < 0) {
        FUN_67fd7248(param_1);
        uVar5 = (uint)*(ushort *)(param_1 + 6);
      }
      if ((int)(uVar5 << 0x1d) < 0) {
        return ((short)_DAT_80591f60[3] + 5) / 10;
      }
      return uVar5 << 0x1d;
    }
    break;
  case 0x15:
    if (_DAT_80591f20 != 1) {
      if (_DAT_80591f20 == 2) {
        _DAT_80591f24 = 1;
        FUN_68081ce8(0x8022e0c8);
        FUN_68081ce8(0x8023c308);
        FUN_68081ce8(param_1);
        uVar5 = (uint)(short)_DAT_80591f60[4];
        if (uVar5 < 3) {
          if (_DAT_80591f30 == 0) {
            _DAT_80591f30 = 1;
          }
        }
        else {
          if (uVar5 != 3) {
            return uVar5;
          }
          if (_DAT_80591f28 != 1) {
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
          uVar5 = FUN_68074688(8);
          return uVar5;
        }
LAB_67fd9c38:
        uVar5 = FUN_68074688(8);
        return uVar5;
      }
      if (_DAT_80591f20 == 3) {
        _DAT_80591f14 = 0;
        _DAT_80591f1c = _DAT_80591f18;
        uVar5 = FUN_68074688(8);
        return uVar5;
      }
switchD_67fd9a2e_default:
      return param_1;
    }
    _DAT_80591f24 = 1;
    FUN_68081ce8(0x8022e0c8);
    FUN_68081ce8(0x8023c308);
    FUN_68081ce8(param_1);
    param_1 = (uint)(short)_DAT_80591f60[4];
    switch(param_1) {
    case 0:
    case 2:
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
          iVar3 = _DAT_80591f18 + 1;
          if (0x1e < _DAT_80591f18) {
            iVar3 = 0;
          }
          _DAT_80591f18 = iVar3;
        } while (iVar3 != _DAT_80591f1c);
      }
      if (0 < _DAT_80591f14) {
        iVar3 = 0;
        puVar7 = &DAT_80b164f8;
        do {
          FUN_68081ce8(puVar7);
          iVar3 = iVar3 + 1;
          puVar7 = puVar7 + 8;
        } while (iVar3 < _DAT_80591f14);
      }
      break;
    case 1:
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
          iVar3 = _DAT_80591f18 + 1;
          if (0x1e < _DAT_80591f18) {
            iVar3 = 0;
          }
          _DAT_80591f18 = iVar3;
        } while (iVar3 != _DAT_80591f1c);
      }
      if (0 < _DAT_80591f14) {
        iVar3 = 0;
        puVar7 = &DAT_80b164f8;
        do {
          FUN_68081ce8(puVar7);
          iVar3 = iVar3 + 1;
          puVar7 = puVar7 + 8;
        } while (iVar3 < _DAT_80591f14);
      }
      break;
    case 3:
      if (_DAT_80591f28 != 1) {
        if (_DAT_80591f30 == 0) {
          _DAT_80591f30 = 1;
        }
        if (_DAT_80591f32 == 0) {
          _DAT_80591f32 = 1;
        }
        if (_DAT_80591f34 != 1) {
          return (uint)_DAT_80591f34;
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
        uVar5 = FUN_68081ce8(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xbc4);
        return uVar5;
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
          iVar3 = _DAT_80591f18 + 1;
          if (0x1e < _DAT_80591f18) {
            iVar3 = 0;
          }
          _DAT_80591f18 = iVar3;
        } while (iVar3 != _DAT_80591f1c);
      }
      if (0 < _DAT_80591f14) {
        iVar3 = 0;
        puVar7 = &DAT_80b164f8;
        do {
          FUN_68081ce8(puVar7);
          iVar3 = iVar3 + 1;
          puVar7 = puVar7 + 8;
        } while (iVar3 < _DAT_80591f14);
      }
      break;
    default:
      goto switchD_67fd9a2e_default;
    }
    _DAT_80591f14 = 0;
    uVar5 = FUN_68074688(8);
    return uVar5;
  case 0x16:
    if ((int)_DAT_80591f20 - 1U < 2) {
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
      FUN_68081ce8(param_1);
      FUN_68081ce8(0x8023c310);
      FUN_68081ce8(0x8022e0d0);
      _DAT_80591f24 = 0;
      return 0;
    }
    return param_1;
  case 0x1f:
    _DAT_833b875c = *(uint *)(param_1 + 4);
    if (_DAT_833b875c == 0) {
      _DAT_802e2868 = 1;
      _DAT_802e286c = 0;
    }
    FUN_68080528(_DAT_833b875c,param_1);
    FUN_67fd4508();
    uVar5 = _DAT_833b875c;
    if (_DAT_833b875c == 0) {
      uVar5 = 0;
      if (_DAT_80245b4c != 0xffffffff) {
        iVar3 = FUN_680a8190(&DAT_82dffc88,0xa0,0);
        uVar5 = _DAT_80245b4c;
        if (iVar3 - 1U < 4) {
          iVar3 = *(int *)(s_0123____________x_8022db70 + (iVar3 - 1U) * 4 + 0x10);
          uVar5 = iVar3 * ((int)_DAT_80245b4c / iVar3);
          dVar9 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
          dVar10 = (double)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
          if (dVar9 * DAT_67fd87d0 < dVar10) {
            uVar5 = uVar5 + iVar3;
          }
        }
        uVar6 = _DAT_80245b4c;
        if ((int)uVar5 < *(int *)(_DAT_80591f60 + 0x24)) {
          uVar6 = uVar5;
        }
        if ((int)uVar6 < *(int *)(_DAT_80591f60 + 0x24)) {
          bVar8 = 0;
          iVar3 = FUN_680a8190(&DAT_82dffc88,0x98,0);
          if (iVar3 == 0) {
            cVar2 = FUN_680a8190(&DAT_82dffc88,0x99,0);
            bVar8 = cVar2 + 0xdU | 0x80;
          }
          uVar4 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
          iVar3 = FUN_680a8190(&DAT_82dffc88,0x97,0);
          if (iVar3 < 0x10) {
            cVar2 = (char)*(undefined4 *)(iVar3 * 4 + -0x7fdfd958);
          }
          else {
            cVar2 = '\x7f';
          }
          FUN_67fd9ee8(uVar6,uVar4,(int)cVar2,*(int *)(_DAT_80591f60 + 0x24) + ~uVar6,bVar8,0);
          FUN_67fd8ef0();
        }
        uVar5 = 0xffffffff;
        _DAT_80245b4c = 0xffffffff;
      }
      return uVar5;
    }
    break;
  case 0x20:
    FUN_68060928();
    DAT_80591d61 = 0;
    DAT_80591ee0 = 0;
    if (0 < _DAT_80591d6c) {
      _DAT_80591d6c = _DAT_80591d6c + -1;
    }
    if ((((*_DAT_80591f60 - 3 < 4) || (*_DAT_80591f60 == 1)) &&
        (_DAT_80591f60[1] != _DAT_80591f60[2])) && (DAT_80591d60 != '\0')) {
      DAT_80591d60 = '\0';
      _DAT_80591f60[1] = _DAT_80591f60[2];
      FUN_67fd8550();
      if (*_DAT_80591f60 == 6) {
        FUN_67fd5090(2);
      }
      FUN_68069450();
      FUN_68085768(0xc);
      FUN_67fd8450();
      if (DAT_80591d62 != '\0') {
        FUN_67fd84a0();
      }
      DAT_80591d62 = '\0';
    }
  case 0x11:
    uVar5 = FUN_68080528(_DAT_833b875c,param_1);
    return uVar5;
  case 0x2a:
    uVar5 = FUN_68085768(0xb);
    return uVar5;
  }
  return uVar5;
}

