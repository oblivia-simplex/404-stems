// FUN_67ff0a70 @ 0x67ff0a70 (3068 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67ff0a70(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  bool bVar8;
  undefined1 uStack_2a;
  char local_29;
  uint local_28;
  undefined4 local_24;
  undefined2 local_20;
  
  local_24 = 0x320000;
  local_20 = 0xffff;
  uVar2 = FUN_6809f890(0x82e02518,&local_24);
  if (uVar2 == 0) {
    return;
  }
  _DAT_83008ac4 = 0;
  _DAT_83008ac8 = 0x1f;
  _DAT_83008acc = 0;
  _DAT_83008ad0 = 0x1f;
  _DAT_83008ad4 = 0;
  _DAT_83008ad8 = 0x1f;
  _DAT_83008adc = 0;
  _DAT_83008ae0 = 0x1f;
  _DAT_83008ae4 = 0;
  _DAT_83008ae8 = 0x1f;
  _DAT_83008aec = 0;
  _DAT_83008af0 = 0x1f;
  _DAT_83008aa4 = 0;
  _DAT_83008aa8 = 0x1f;
  if (uVar2 != 0x3c) {
    if (uVar2 != 0x3b) {
      iVar4 = FUN_6809a538();
      goto LAB_67ff0b20;
    }
    _DAT_83008aa4 = 0;
    _DAT_83008aa8 = 0;
    _DAT_83008ac4 = 0;
    _DAT_83008ac8 = 0;
    _DAT_83008acc = 0;
    _DAT_83008ad0 = 0;
    _DAT_83008ad4 = 0;
    _DAT_83008ad8 = 0;
    _DAT_83008ae4 = 0;
    _DAT_83008ae8 = 0;
    _DAT_83008aec = 0;
    _DAT_83008af0 = 0;
    _DAT_83008ae0 = FUN_67ff66a0(0x17,&local_28);
    _DAT_83008adc = local_28;
    _DAT_83008ae8 = FUN_67ff66a0(0x18,&local_28);
    _DAT_83008ae4 = local_28;
LAB_67ff0dc0:
    iVar4 = (int)DAT_83008ac4;
    uVar6 = _DAT_83008ac8;
LAB_67ff0dc6:
    FUN_6809a3d0(0x14,iVar4,uVar6);
    FUN_6809a3d0(0x15,(int)DAT_83008acc,_DAT_83008ad0);
    FUN_6809a3d0(0x16,(int)DAT_83008ad4,_DAT_83008ad8);
    FUN_6809a3d0(0x17,(int)DAT_83008adc,_DAT_83008ae0);
    FUN_6809a3d0(0x18,(int)DAT_83008ae4,_DAT_83008ae8);
    FUN_6809a3d0(0x19,(int)DAT_83008aec,_DAT_83008af0);
    FUN_6809a3d0(0x10,(int)DAT_83008aa4,_DAT_83008aa8);
    return;
  }
  iVar4 = 1;
LAB_67ff0b20:
  if (uVar2 != 0x37 && iVar4 != 0) {
    _DAT_83008ac4 = 0;
    _DAT_83008ac8 = 0x1f;
    thunk_EXT_FUN_0000f89e(&DAT_83008acc,0x28);
    iVar4 = FUN_6809ef98(0x82e01144,0x3b,0);
    if (iVar4 == 0) {
      _DAT_83008aa4 = 1;
LAB_67ff0bd6:
      _DAT_83008aa8 = 0xff;
    }
    else if (iVar4 == 1) {
      _DAT_83008aa4 = 2;
      goto LAB_67ff0bd6;
    }
    iVar4 = FUN_6809ef98(0x82e01144,0x3c,0);
    if (iVar4 != 0) {
      _DAT_83008aa4 = 0;
      _DAT_83008aa8 = 0x1f;
    }
    iVar4 = FUN_6809be40();
    uVar2 = 0;
    if (iVar4 == 1) {
      _DAT_83008ae8 = 0x1f;
    }
    else {
      iVar4 = FUN_6809be40();
      _DAT_83008ae8 = uVar2;
      if (iVar4 == 0x2b) {
        _DAT_83008ae8 = 0xff;
      }
      uVar2 = (uint)(iVar4 == 0x2b);
    }
    _DAT_83008ae4 = uVar2;
    iVar4 = FUN_6809ef98(0x82e01144,0xa3,0);
    if (iVar4 == 1) {
      _DAT_83008ac4 = 1;
      _DAT_83008ac8 = 0xff;
      _DAT_83008acc = 0;
      _DAT_83008ad0 = 0x1f;
      iVar4 = FUN_6809ef98(0x82e01144,0xa4,0);
      _DAT_83008ae0 = 0;
      if (iVar4 != 0) {
        _DAT_83008ae0 = 0x1f;
      }
LAB_67ff0c80:
      _DAT_83008adc = 0;
    }
    else if (iVar4 == 0) {
      _DAT_83008ac4 = 0;
      _DAT_83008ae0 = 0x1f;
      _DAT_83008ac8 = 0x1f;
      goto LAB_67ff0c80;
    }
    iVar4 = FUN_6809b930(0x82e0b71c);
    if (iVar4 == 0) {
      FUN_67ff6468(0,&local_28);
      _DAT_83008af0 = 0xff;
      if ((local_28 & 0xff) == 0) {
        _DAT_83008af0 = 0x1f;
        _DAT_83008aec = 0;
      }
      else {
        _DAT_83008aec = 5;
      }
    }
    else {
      _DAT_83008aec = 1;
      _DAT_83008af0 = 0xff;
    }
LAB_67ff0dbc:
    goto LAB_67ff0dc0;
  }
  if ((uVar2 & 0xfffffffe) == 0xe) {
    _DAT_83008aa4 = 0;
    _DAT_83008aa8 = 0;
    thunk_EXT_FUN_0000f89e(&DAT_83008ac4,0x30);
LAB_67ff0b40:
    iVar4 = 0;
    uVar6 = 0;
    goto LAB_67ff0dc6;
  }
  if (uVar2 == 0x3d) {
    _DAT_83008ac4 = 0;
    _DAT_83008ac8 = 0;
    iVar4 = FUN_6809f9e0(0x2a);
    if (iVar4 == 0) {
      _DAT_83008ac4 = 1;
LAB_67ff0cf4:
      _DAT_83008ac8 = 0xff;
    }
    else {
      iVar4 = FUN_67ff6da0(0x82e0b71c);
      if (iVar4 != 0) {
        _DAT_83008ac4 = 5;
        goto LAB_67ff0cf4;
      }
      iVar4 = FUN_67ff6d48(0x82e0b71c);
      if (iVar4 != 0) {
        _DAT_83008ac4 = 3;
        goto LAB_67ff0cf4;
      }
    }
    _DAT_83008acc = 0;
    _DAT_83008ad0 = 0;
    if ((DAT_82e0b81d == '\0') && (_DAT_82e0b928 < 1)) {
      _DAT_83008ae4 = 1;
    }
    else if ((int)((float)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_ * DAT_67ff107c) <
             1000) {
      _DAT_83008ae4 = 5;
    }
    else {
      _DAT_83008ae4 = 2;
      if ((int)((float)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_ * DAT_67ff107c) == 1000)
      {
        _DAT_83008ae4 = 1;
      }
    }
    _DAT_83008ae8 = 0xff;
    _DAT_83008ad4 = FUN_6809f9e0(0x2a);
    _DAT_83008ad8 = 0x1f;
    uVar6 = 1;
    _DAT_83008aec = 1;
    _DAT_83008af0 = 0xff;
    if (_DAT_83008ad4 != 0) {
      _DAT_83008ad8 = 0xff;
    }
    _DAT_83008adc = 0;
    _DAT_83008ae0 = 0;
    iVar4 = FUN_6809ef98(0x82e01144,0x3b,0);
    if (iVar4 == 0) {
LAB_67ff0d9a:
      _DAT_83008aa8 = 0xff;
      _DAT_83008aa4 = uVar6;
    }
    else if (iVar4 == 1) {
      uVar6 = 2;
      goto LAB_67ff0d9a;
    }
    iVar4 = FUN_6809ef98(0x82e01144,0x3c,0);
    if (iVar4 != 0) {
      _DAT_83008aa4 = 0;
      _DAT_83008aa8 = 0x1f;
    }
    goto LAB_67ff0dbc;
  }
  if ((uVar2 & 0xfffffffe) == 0x3e) {
    _DAT_83008ae4 = 2;
    _DAT_83008ae8 = 0xff;
    _DAT_83008aec = 0;
    _DAT_83008af0 = 0;
    _DAT_83008aa4 = 0;
    _DAT_83008aa8 = 0;
    _DAT_83008ac4 = 0;
    _DAT_83008ac8 = 0;
    _DAT_83008acc = 0;
    _DAT_83008ad0 = 0;
    _DAT_83008ad4 = 0;
    _DAT_83008ad8 = 0;
    _DAT_83008adc = 0;
    _DAT_83008ae0 = 0;
    goto LAB_67ff0b40;
  }
  iVar4 = FUN_6809ef98(0x82e01144,0x3b,0);
  if (iVar4 == 0) {
    _DAT_83008aa4 = 1;
LAB_67ff0e26:
    _DAT_83008aa8 = 0xff;
  }
  else if (iVar4 == 1) {
    _DAT_83008aa4 = 2;
    goto LAB_67ff0e26;
  }
  iVar4 = FUN_6809ef98(0x82e01144,0x3c,0);
  if (iVar4 != 0) {
    _DAT_83008aa4 = 0;
    _DAT_83008aa8 = 0x1f;
  }
  FUN_67ff6468(0,&local_29);
  if (local_29 != '\0') {
    _DAT_83008aec = 5;
    _DAT_83008af0 = 0xff;
  }
  iVar4 = FUN_6809b930(0x82e0b71c);
  if ((iVar4 != 0) &&
     ((((iVar4 = FUN_6809be40(), iVar4 == 1 || (iVar4 = FUN_6809be40(), iVar4 == 0x11)) ||
       (iVar4 = FUN_6809be40(), iVar4 == 0x1e)) || (iVar4 = FUN_6809be40(), iVar4 == 0x1d)))) {
    _DAT_83008aec = 1;
    _DAT_83008af0 = 0xff;
  }
  iVar4 = FUN_6809be40();
  switch(iVar4) {
  case 1:
    iVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if ((iVar4 < 1) && (iVar4 = FUN_68096780(), iVar4 == 0)) {
      iVar4 = FUN_68096780();
      if (iVar4 == 0) goto LAB_67ff0ffe;
LAB_67ff127a:
      _DAT_83008aec = 1;
      _DAT_83008af0 = 0xff;
      iVar4 = FUN_6809f9e0(0x2a);
    }
    else {
      _DAT_83008ac4 = 1;
      _DAT_83008ac8 = 0xff;
      iVar4 = FUN_68096780();
      if (iVar4 != 0) goto LAB_67ff127a;
LAB_67ff0ffe:
      iVar4 = FUN_6809f9e0(0x2a);
    }
    if (iVar4 == 0) {
      _DAT_83008ad4 = 0;
      _DAT_83008ad8 = 0x1f;
    }
    else {
      _DAT_83008ad4 = 3;
LAB_67ff1154:
      _DAT_83008ad8 = 0xff;
    }
    break;
  case 5:
    _DAT_83008adc = 1;
    _DAT_83008ae0 = 0xff;
    _DAT_83008aec = 1;
    _DAT_83008af0 = 0xff;
    break;
  case 8:
    _DAT_83008adc = 2;
    _DAT_83008ae0 = 0xff;
    iVar4 = FUN_68096eb8(&DAT_82e009d0);
    if (0 < iVar4) {
LAB_67ff1258:
      _DAT_83008aec = 1;
      _DAT_83008af0 = 0xff;
    }
    break;
  case 0xd:
  case 0xe:
    uVar7 = 0;
    iVar3 = FUN_6809ef98(0x82e01144,0x24,0);
    uVar6 = 0x1f;
    if (iVar3 == 6) {
      iVar3 = FUN_6809ef98(0x82e01144,0x59,0);
      uVar7 = 1;
      _DAT_83008ae0 = 0xff;
      if (iVar3 == 0) {
        uVar7 = 2;
      }
    }
    else {
      _DAT_83008ae0 = 0x1f;
    }
    cVar1 = DAT_82e0e755;
    _DAT_83008adc = uVar7;
    uVar7 = FUN_6809f9e0(0x2a);
    uVar7 = uVar7 & iVar4 == 0xe;
    uVar5 = 0xff;
    _DAT_83008ad4 = 0;
    if (uVar7 != 0) {
      uVar6 = 0xff;
      uVar5 = 0x1f;
      _DAT_83008ad4 = 2;
    }
    _DAT_83008ad8 = uVar6;
    if (cVar1 == '\0') {
      _DAT_83008ad4 = uVar7 ^ 1;
      _DAT_83008ad8 = uVar5;
    }
    iVar4 = FUN_68096750();
    if ((iVar4 != 0) || (iVar4 = FUN_67ff69f0(), iVar4 != 0)) goto LAB_67ff1258;
    break;
  case 0xf:
    uVar7 = 0;
    iVar4 = FUN_6809ef98(0x82e01144,0x24,0);
    if (iVar4 == 6) {
      iVar4 = FUN_6809ef98(0x82e01144,0x59,0);
      uVar7 = 1;
      _DAT_83008ae0 = 0xff;
      if (iVar4 == 0) {
        uVar7 = 2;
      }
    }
    else {
      _DAT_83008ae0 = 0x1f;
    }
    _DAT_83008ad4 = 1;
    _DAT_83008ad8 = 0xff;
    _DAT_83008ac4 = 1;
    _DAT_83008ac8 = 0xff;
    _DAT_83008adc = uVar7;
    break;
  case 0x10:
switchD_67ff0eb2_caseD_10:
    _DAT_83008ae4 = 2;
    goto LAB_67ff12f6;
  case 0x11:
  case 0x14:
    cVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    iVar4 = FUN_680a8190(&DAT_82dffc88,0x93,0);
    bVar8 = iVar4 - 1U < 2;
    _DAT_83008ae0 = 0x1f;
    if (bVar8) {
      _DAT_83008ae0 = 0xff;
    }
    _DAT_83008adc = (uint)bVar8 << 1;
    if ((cVar1 == '\x04') ||
       (iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0), iVar3 == 6)) {
      if (iVar4 == 3) {
        _DAT_83008aec = 5;
        goto LAB_67ff12a2;
      }
      if (iVar4 == 2) goto LAB_67ff1260;
      _DAT_83008aec = 0;
      _DAT_83008af0 = 0x1f;
    }
    break;
  case 0x13:
    iVar4 = FUN_6809f9e0(0x1a);
    if (((iVar4 != 0) && (iVar4 = FUN_680a8190(&DAT_82dffc88,0x79,0), -1 < iVar4)) &&
       (iVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0), iVar4 == 0)) {
      _DAT_83008aec = 2;
      _DAT_83008af0 = 0xff;
    }
    _DAT_83008ad4 = 0;
    _DAT_83008ad8 = 0x1f;
    iVar4 = FUN_680a8190(&DAT_82dffc88,0x79,0);
    if ((-1 < iVar4) && (iVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0), iVar4 == 0)) {
      iVar4 = FUN_67ff65a8();
      if (iVar4 == 0) {
        _DAT_83008ad4 = 1;
      }
      else {
        _DAT_83008ad4 = 2;
      }
      goto LAB_67ff1154;
    }
    break;
  case 0x16:
    _DAT_83008ad4 = 2;
    _DAT_83008ad8 = 0xff;
    iVar4 = FUN_6809ef98(0x82e01144,0x33,0);
    if (iVar4 == 4) {
      _DAT_83008ac4 = 1;
      _DAT_83008ac8 = 0xff;
    }
    iVar4 = FUN_6809ef98(0x82e01144,0x36,0);
    if ((iVar4 == 1) && (iVar4 = FUN_6809ef98(0x82e01144,0x33,0), iVar4 == 1)) {
      _DAT_83008ad4 = 5;
      goto LAB_67ff1154;
    }
    break;
  case 0x17:
  case 0x18:
    uVar7 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if ((uVar7 & 0xfe) != 0) {
      _DAT_83008ac4 = 1;
      _DAT_83008ac8 = 0xff;
    }
  case 4:
switchD_67ff0eb2_caseD_4:
    _DAT_83008ae4 = 1;
LAB_67ff12f6:
    _DAT_83008ae8 = 0xff;
    break;
  case 0x1f:
    _DAT_83008aec = 1;
    _DAT_83008af0 = 0xff;
    if (uVar2 == 0x25) {
      iVar4 = FUN_67ff65b8(0,&local_28);
      _DAT_83008af0 = 0x1f;
      _DAT_83008aec = 0;
      if (iVar4 != 0) {
        _DAT_83008aec = 5;
        _DAT_83008af0 = 0xff;
      }
    }
    uVar7 = 2;
    _DAT_83008ac4 = 2;
    _DAT_83008ac8 = 0xff;
    iVar4 = prm_get(&DAT_82e009d0,0xd6,0xffffffff);
    if (iVar4 == 0) {
      uVar7 = 1;
    }
    _DAT_83008ad0 = 0xff;
    _DAT_83008acc = uVar7;
    iVar4 = prm_get(&DAT_82e009d0,0xd6,0xffffffff);
    if (iVar4 == 0) {
      iVar4 = FUN_67ff6a20();
      _DAT_83008adc = 1;
      _DAT_83008ae0 = 0xff;
      if (iVar4 == 0) {
        _DAT_83008adc = 2;
      }
    }
    else {
      _DAT_83008ae0 = 0x1f;
      _DAT_83008adc = 0;
    }
    iVar4 = FUN_68088620();
    if (iVar4 == 2) {
      _DAT_83008ae4 = 5;
      goto LAB_67ff12f6;
    }
    if (iVar4 == 1) goto switchD_67ff0eb2_caseD_10;
    if (iVar4 == 0) goto switchD_67ff0eb2_caseD_4;
    break;
  case 0x21:
    iVar4 = FUN_67ff6690();
    if (iVar4 == 0) {
LAB_67ff1260:
      _DAT_83008aec = 2;
    }
    else {
      _DAT_83008aec = 1;
    }
LAB_67ff12a2:
    _DAT_83008af0 = 0xff;
    break;
  case 0x23:
    iVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (0 < iVar4) {
      _DAT_83008ac4 = 1;
      _DAT_83008ac8 = 0xff;
    }
  }
  if ((int)uVar2 < 0x2d) {
    if (uVar2 == 8) {
      _DAT_83008aec = 1;
      _DAT_83008af0 = 0xff;
      goto LAB_67ff1544;
    }
    if (uVar2 != 0x2a) {
LAB_67ff13f4:
      if (uVar2 == 0x42) {
        _DAT_83008acc = 0;
        _DAT_83008ae4 = 0;
        _DAT_83008ae8 = 0;
        uVar2 = (uint)DAT_80249870;
        _DAT_83008ad8 = 0;
        _DAT_83008ac4 = 0;
        _DAT_83008ac8 = 0;
        _DAT_83008ad0 = 0;
        _DAT_83008ad4 = 0;
        if ((uVar2 < 0xf) && ((1 << uVar2 & 0x7fdbU) != 0)) {
          if (((uVar2 < 0xf) && ((1 << uVar2 & 0x7fdbU) != 0)) && (DAT_80249804 == '\0')) {
            _DAT_83008adc = 0;
            _DAT_83008ae0 = 0x1f;
          }
          else {
            _DAT_83008adc = 1;
            _DAT_83008ae0 = 0xff;
          }
        }
        else {
          _DAT_83008ae4 = 0;
          _DAT_83008ae8 = 0;
        }
      }
      goto LAB_67ff1544;
    }
    _DAT_83008aec = 1;
    _DAT_83008af0 = 0xff;
  }
  else {
    if (uVar2 != 0x37) {
      if (uVar2 != 0x2d) goto LAB_67ff13f4;
      _DAT_83008ac4 = 1;
      _DAT_83008ac8 = 0xff;
      iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((iVar4 == 8) && (iVar4 = FUN_6809ef98(0x82e01144,0x28,0), iVar4 != 0)) {
        _DAT_83008ac4 = 0;
        _DAT_83008ac8 = 0x1f;
      }
      iVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x79,0);
      if (iVar3 == -1) {
        if (2 < iVar4 - 3U) goto LAB_67ff1456;
LAB_67ff13a6:
        _DAT_83008ad4 = 1;
        _DAT_83008ad8 = 0xff;
        iVar4 = FUN_6809be40();
joined_r0x67ff1460:
        if (iVar4 != 0x12) goto LAB_67ff1464;
LAB_67ff168a:
        _DAT_83008ad4 = 2;
        _DAT_83008ad8 = 0xff;
        iVar4 = FUN_6809be40();
        if (iVar4 == 0x14) goto LAB_67ff16a0;
LAB_67ff146e:
        iVar4 = FUN_6805c520();
      }
      else {
        if (iVar4 - 2U < 4) goto LAB_67ff13a6;
LAB_67ff1456:
        if (iVar4 != 0) {
          iVar4 = FUN_6809be40();
          goto joined_r0x67ff1460;
        }
        iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if (iVar4 == 0xb) {
          _DAT_83008acc = 2;
        }
        else {
          _DAT_83008acc = 1;
        }
        _DAT_83008ad0 = 0xff;
        iVar4 = FUN_6809be40();
        if (iVar4 == 0x12) goto LAB_67ff168a;
LAB_67ff1464:
        iVar4 = FUN_6809be40();
        if (iVar4 != 0x14) goto LAB_67ff146e;
LAB_67ff16a0:
        _DAT_83008ac4 = 1;
        _DAT_83008ac8 = 0xff;
        _DAT_83008acc = 0;
        _DAT_83008ad8 = 0x1f;
        _DAT_83008ad0 = 0x1f;
        _DAT_83008ad4 = 0;
        _DAT_83008ae4 = 0;
        _DAT_83008ae8 = 0x1f;
        _DAT_83008aec = 0;
        _DAT_83008af0 = 0x1f;
        iVar4 = FUN_6805c520();
      }
      if (iVar4 != 0) {
        _DAT_83008adc = 1;
        _DAT_83008ae8 = 0xff;
        _DAT_83008ae0 = 0xff;
        _DAT_83008ae4 = 1;
      }
      iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
      if (iVar4 == 6) {
        iVar4 = FUN_680a8190(&DAT_82dffc88,0x98,0);
        iVar3 = FUN_6809be40();
        if (iVar3 == 0x2a) {
          iVar4 = FUN_67ff6348();
        }
        _DAT_83008ae4 = 2;
        _DAT_83008ac4 = 0;
        _DAT_83008ac8 = 0x1f;
        _DAT_83008acc = 1;
        _DAT_83008ae0 = 0x1f;
        _DAT_83008ad0 = 0xff;
        _DAT_83008ad4 = 0;
        _DAT_83008ad8 = 0x1f;
        _DAT_83008adc = 0;
        _DAT_83008aa4 = 0;
        _DAT_83008aa8 = 0x1f;
        if (iVar4 == 0) {
          _DAT_83008ae4 = 1;
        }
        _DAT_83008aec = 0;
        _DAT_83008af0 = 0x1f;
        _DAT_83008ae8 = 0xff;
      }
      iVar4 = FUN_680a8190(&DAT_82dffc88,0x8d,0);
      if ((iVar4 != 0) || (iVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0), iVar4 == 5)) {
        _DAT_83008aa4 = 0;
        _DAT_83008aa8 = 0;
      }
      goto LAB_67ff1544;
    }
    _DAT_83008aec = 0;
    _DAT_83008af0 = 0x1f;
  }
  _DAT_83008ae8 = 0x1f;
  _DAT_83008ae4 = 0;
  _DAT_83008ae0 = 0x1f;
  _DAT_83008adc = 0;
  _DAT_83008ad8 = 0x1f;
  _DAT_83008ad4 = 0;
  _DAT_83008ad0 = 0x1f;
  _DAT_83008acc = 0;
  _DAT_83008ac8 = 0x1f;
  _DAT_83008ac4 = 0;
  _DAT_83008aa4 = 0;
  _DAT_83008aa8 = 0x1f;
LAB_67ff1544:
  if (-1 < DAT_82e109f5) {
    local_28 = 0;
    if (DAT_82e109f4 == '\0') {
      _DAT_83008ac8 = FUN_68060578(0x82e10370,0x14,&local_28);
      _DAT_83008ac4 = local_28;
      _DAT_83008ad0 = FUN_68060578(0x82e10370,0x15,&local_28);
      _DAT_83008acc = local_28;
      _DAT_83008ad8 = FUN_68060578(0x82e10370,0x16,&local_28);
      _DAT_83008ad4 = local_28;
      _DAT_83008ae8 = FUN_68060578(0x82e10370,0x18,&local_28);
      _DAT_83008ae4 = local_28;
      if (_DAT_82e10824 != 2) {
        _DAT_83008af0 = FUN_68060578(0x82e10370,0x19,&local_28);
        _DAT_83008aec = local_28;
      }
      _DAT_83008ae0 = FUN_68060578(0x82e10370,0x17,&local_28);
      _DAT_83008adc = local_28;
    }
    else {
      thunk_EXT_FUN_0000f89e(&DAT_83008ac4,0x30);
      if (_DAT_82e10824 != 2) {
        iVar4 = FUN_67ff65b8(0,&uStack_2a);
        _DAT_83008af0 = 0x1f;
        _DAT_83008aec = 0;
        if (iVar4 != 0) {
          _DAT_83008aec = 5;
          _DAT_83008af0 = 0xff;
        }
      }
    }
  }
  FUN_6809a3d0(0x14,(int)DAT_83008ac4,_DAT_83008ac8);
  FUN_6809a3d0(0x15,(int)DAT_83008acc,_DAT_83008ad0);
  FUN_6809a3d0(0x16,(int)DAT_83008ad4,_DAT_83008ad8);
  FUN_6809a3d0(0x17,(int)DAT_83008adc,_DAT_83008ae0);
  FUN_6809a3d0(0x18,(int)DAT_83008ae4,_DAT_83008ae8);
  FUN_6809a3d0(0x19,(int)DAT_83008aec,_DAT_83008af0);
  FUN_6809a3d0(0x10,(int)DAT_83008aa4,_DAT_83008aa8);
  return;
}

