// FUN_67ff16e0 @ 0x67ff16e0 (6456 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67ff16e0(void)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  bool bVar19;
  uint local_30;
  undefined4 local_2c;
  undefined2 local_28;
  
  local_2c = 0x320000;
  local_28 = 0xffff;
  uVar3 = FUN_6809f890(0x82e02518,&local_2c);
  _DAT_83008b74 = 0;
  _DAT_83008b78 = 0x1f;
  _DAT_83008b34 = 0;
  _DAT_83008b38 = 0x1f;
  _DAT_83008b3c = 0;
  _DAT_83008b40 = 0x1f;
  _DAT_83008b44 = 0;
  _DAT_83008b48 = 0x1f;
  _DAT_83008af4 = 0;
  _DAT_83008af8 = 0x1f;
  _DAT_83008ab4 = 0;
  _DAT_83008ab8 = 0x1f1f00;
  _DAT_83008b04 = 0;
  _DAT_83008b08 = 0x1f;
  if (uVar3 == 0x31) goto LAB_67ff18d0;
  _DAT_83008afc = 0;
  _DAT_83008b00 = 0x1f;
  switch(uVar3) {
  case 0:
    goto switchD_67ff1754_caseD_0;
  default:
    _DAT_83008afc = 0;
    _DAT_83008b00 = 0x1f;
    break;
  case 2:
    iVar11 = 0;
    iVar4 = 0;
    do {
      iVar13 = iVar4 + 0x50;
      if (0 < *(int *)(iVar4 + -0x7d1fecbc)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fecb8)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fecb4)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fecb0)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fecac)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1feca8)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1feca4)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1feca0)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec9c)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec98)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec94)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec90)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec8c)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec88)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec84)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec80)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec7c)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec78)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec74)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec70)) {
        iVar11 = iVar11 + 1;
      }
      iVar4 = iVar13;
    } while (iVar13 != 0x280);
    _DAT_83008af4 = 2;
    if (iVar11 == 0) {
      _DAT_83008af4 = 1;
    }
    goto LAB_67ff1892;
  case 3:
    _DAT_83008af4 = 2;
LAB_67ff1892:
    _DAT_83008af8 = 0xff;
    break;
  case 0x15:
  case 0x17:
  case 0x19:
  case 0x1a:
  case 0x1c:
    iVar4 = FUN_6809be40();
    _DAT_83008b00 = 0xff;
    _DAT_83008afc = (uint)(iVar4 != 0xf);
    if (iVar4 == 0xf) {
      _DAT_83008b00 = 0x1f;
    }
    break;
  case 0x16:
    iVar4 = FUN_6809ef98(0x82e01144,0x1a,0);
    if ((iVar4 == -1) || (iVar4 = FUN_6809be40(), iVar4 != 0xf)) {
      _DAT_83008b00 = 0xff;
      _DAT_83008afc = 2;
    }
    else {
      _DAT_83008b00 = 0x1f;
      _DAT_83008afc = 0;
    }
  }
LAB_67ff18d0:
  _DAT_83008b34 = 1;
  _DAT_83008b38 = 0xff;
  local_2c = 0x330000;
  local_28 = 0xffff;
  iVar4 = FUN_6809f890(0x82e02518,&local_2c);
  local_2c = CONCAT22(0x25,(undefined2)local_2c);
  local_28 = 0xffff;
  uVar5 = FUN_6809f890(0x82e02518,&local_2c);
  if (_DAT_802458f4 != 0 || iVar4 != 0) {
    _DAT_802458f4 = iVar4;
    if (iVar4 - 3U < 2) {
      _DAT_83008b08 = 0xff;
      _DAT_83008b04 = 1;
    }
    else if (iVar4 == 0) {
      _DAT_83008b08 = 0x1f;
      _DAT_83008b04 = 0;
    }
  }
  uVar6 = FUN_680940a0();
  uVar7 = prm_get(&DAT_82e009d0,0xf8,0xa0);
  uVar8 = _DAT_802458f0 ^ uVar5;
  uVar15 = _DAT_802458f8 ^ uVar3;
  uVar16 = _DAT_80245900 ^ uVar6;
  uVar17 = uVar7 ^ _DAT_80245904;
  uVar9 = _DAT_802458f0;
  uVar10 = _DAT_802458f8;
  if (((uVar8 != 0 || uVar15 != 0) || uVar16 != 0) || uVar17 != 0) {
    if (uVar5 == 0) {
      _DAT_83008ab4 = 1;
      _DAT_83008ab8 = 0;
      FUN_6809a3d0(0x12,1,0);
      _DAT_83008ab8 = 0x1f1f00;
    }
    else {
      _DAT_83008ab8 = 0xffffff;
    }
    _DAT_83008ab4 = (uint)(uVar5 != 0);
    uVar9 = uVar5;
    uVar10 = uVar3;
    if (uVar6 == 0 && uVar7 != 0) {
      _DAT_83008ab4 = 1;
      _DAT_83008ab8 = 0;
      FUN_6809a3d0(0x12,1,0);
      _DAT_83008ab4 = 5;
      _DAT_83008ab8 = 0xffff00;
    }
  }
  _DAT_802458f8 = uVar10;
  _DAT_802458f0 = uVar9;
  uVar5 = uVar3 & 0xfffffffe;
  bVar2 = ((uVar8 != 0 || uVar15 != 0) || uVar16 != 0) || uVar17 != 0;
  _DAT_80245904 = uVar7;
  if (uVar5 == 0x20) {
    _DAT_83008b74 = 0;
    _DAT_83008b78 = 0x1f;
    _DAT_83008b34 = 1;
    _DAT_83008b38 = 0xff;
    _DAT_83008b3c = 0;
    _DAT_83008b40 = 0x1f;
    _DAT_83008b44 = 0;
    _DAT_83008b48 = 0x1f;
    _DAT_83008af4 = 1;
    _DAT_83008af8 = 0xff;
joined_r0x67ff1b14:
    if (uVar3 - 0x22 < 10) {
                    /* WARNING: Could not recover jumptable at 0x67ff1b18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((uint)*(byte *)(uVar3 + 0x67ff1afa) * 2 + 0x67ff1b1c))();
      return;
    }
  }
  else {
    if (uVar5 == 0x2e) {
      iVar4 = FUN_6809fad0(0x82dfeed0,0x7d,0xffffffff);
      if (iVar4 == 2) {
        _DAT_83008ab4 = 2;
        _DAT_83008ab8 = 0xffffff;
LAB_67ff1b0a:
        bVar2 = true;
      }
      else {
        if (iVar4 == 1) {
          _DAT_83008ab8 = 0xffffff;
          _DAT_83008ab4 = 1;
        }
        else {
          if (iVar4 != 0) goto LAB_67ff1b0a;
          _DAT_83008ab4 = 1;
          _DAT_83008ab8 = 0;
          FUN_6809a3d0(0x12,1,0);
          _DAT_83008ab4 = 0;
          _DAT_83008ab8 = 0x1f1f00;
        }
        bVar2 = true;
      }
      goto joined_r0x67ff1b14;
    }
    if (1 < uVar3 - 0x23) goto joined_r0x67ff1b14;
    _DAT_83008b74 = 0;
    _DAT_83008b78 = 0x1f;
    _DAT_83008b34 = 1;
    _DAT_83008b38 = 0xff;
    _DAT_83008b3c = 0;
    _DAT_83008b40 = 0x1f;
    _DAT_83008b44 = 0;
    _DAT_83008b48 = 0x1f;
    _DAT_83008af4 = 1;
    _DAT_83008af8 = 0xff;
    if (uVar3 == 0x24) {
      iVar4 = prm_get(&DAT_82e009d0,0xf4,0xffffffff);
      _DAT_83008b44 = 1;
      if (iVar4 != 1) {
        _DAT_83008b44 = 2;
      }
      _DAT_83008b48 = 0xff;
      iVar4 = prm_get(&DAT_82e009d0,0xfb,0xffffffff);
      if (iVar4 == 0) {
        _DAT_83008b04 = 2;
      }
      else {
        _DAT_83008b04 = 1;
      }
      _DAT_83008b08 = 0xff;
    }
  }
  iVar4 = FUN_6809be40();
  if (iVar4 == 0x1f) {
    _DAT_83008b74 = 0;
    uVar18 = 0x1f;
    _DAT_83008b78 = 0x1f;
    _DAT_83008b34 = 1;
    _DAT_83008b38 = 0xff;
    iVar4 = prm_get(&DAT_82e009d0,0xd5,0xffffffff);
    if (iVar4 == 0) {
      uVar18 = 0xff;
    }
    _DAT_83008af4 = (uint)(iVar4 == 0);
    _DAT_83008b44 = 1;
    _DAT_83008b48 = 0xff;
    _DAT_83008af8 = uVar18;
  }
  switch(uVar3) {
  case 2:
    iVar11 = 0;
    iVar4 = 0;
    do {
      iVar13 = iVar4 + 0x50;
      if (0 < *(int *)(iVar4 + -0x7d1fecbc)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fecb8)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fecb4)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fecb0)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fecac)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1feca8)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1feca4)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1feca0)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec9c)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec98)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec94)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec90)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec8c)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec88)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec84)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec80)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec7c)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec78)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec74)) {
        iVar11 = iVar11 + 1;
      }
      if (0 < *(int *)(iVar4 + -0x7d1fec70)) {
        iVar11 = iVar11 + 1;
      }
      iVar4 = iVar13;
    } while (iVar13 != 0x280);
    _DAT_83008af4 = 2;
    if (iVar11 == 0) {
      _DAT_83008af4 = 1;
    }
    _DAT_83008af8 = 0xff;
    _DAT_83008afc = 0;
    _DAT_83008b00 = 0x1f;
    _DAT_83008b74 = 0;
    _DAT_83008b78 = 0x1f;
    _DAT_83008b34 = 1;
    _DAT_83008b38 = 0xff;
    _DAT_83008b3c = 0;
    _DAT_83008b40 = 0x1f;
    _DAT_83008b44 = 0;
    _DAT_83008b48 = 0x1f;
  default:
    if (uVar3 - 9 < 2) {
      _DAT_83008b74 = 0;
      _DAT_83008b78 = 0x1f;
      _DAT_83008af4 = 0;
      _DAT_83008af8 = 0x1f;
      _DAT_83008afc = 0;
      _DAT_83008b00 = 0x1f;
      _DAT_83008b34 = 1;
      _DAT_83008b48 = 0x1f;
      _DAT_83008b38 = 0xff;
      _DAT_83008b3c = 0;
      _DAT_83008b40 = 0x1f;
      _DAT_83008b44 = 0;
    }
    switch(uVar3) {
    case 6:
      _DAT_83008b34 = 1;
      _DAT_83008b38 = 0xff;
      _DAT_83008b3c = 0;
      _DAT_83008b74 = 0;
      _DAT_83008b78 = 0x1f;
      _DAT_83008b40 = 0x1f;
      _DAT_83008b44 = 0;
      _DAT_83008b48 = 0x1f;
      _DAT_83008ab4 = 0;
      _DAT_83008ab8 = 0x1f1f00;
      _DAT_83008af4 = 0;
      _DAT_83008af8 = 0x1f;
      _DAT_83008afc = 0;
      _DAT_83008b00 = 0x1f;
      _DAT_83008b04 = 0;
      _DAT_83008b08 = 0x1f;
      break;
    case 0x10:
      _DAT_83008af4 = 1;
      _DAT_83008af8 = 0xff;
      _DAT_83008afc = 0;
      _DAT_83008b00 = 0x1f;
      _DAT_83008b74 = 0;
      _DAT_83008b78 = 0x1f;
      _DAT_83008b3c = 1;
      _DAT_83008b40 = 0xff;
      goto LAB_67ff2158;
    case 0x12:
      uVar9 = FUN_6809ef98(0x82e01144,0xe,0);
      uVar10 = FUN_6809ef98(0x82e01144,0xf,0);
      _DAT_83008b3c = 1;
      _DAT_83008af4 = 0;
      _DAT_83008af8 = 0x1f;
      if (-1 < (int)(uVar10 | uVar9)) {
        _DAT_83008b3c = 2;
      }
      _DAT_83008b40 = 0xff;
      goto LAB_67ff21e6;
    case 0x2a:
      _DAT_83008afc = 2;
      _DAT_83008b00 = 0xff;
      _DAT_83008b3c = 0;
      _DAT_83008ab4 = 0;
      _DAT_83008ab8 = 0x1f1f00;
      _DAT_83008b40 = 0x1f;
      _DAT_83008b74 = 1;
      _DAT_83008b78 = 0xff;
      _DAT_83008af4 = 1;
      _DAT_83008af8 = 0xff;
      _DAT_83008b34 = 1;
      _DAT_83008b38 = 0xff;
      iVar4 = prm_get(&DAT_82e009d0,0xfb,0xffffffff);
      _DAT_83008b04 = 1;
      if (iVar4 == 0) {
        _DAT_83008b04 = 2;
      }
      _DAT_83008b08 = 0xff;
      iVar4 = prm_get(&DAT_82e009d0,0xf4,0xffffffff);
      if (iVar4 == 1) {
        _DAT_83008b44 = 1;
        _DAT_83008b48 = 0xff;
      }
      else {
        _DAT_83008b44 = 2;
        _DAT_83008b48 = 0xff;
      }
      break;
    case 0x2d:
      iVar4 = FUN_680a8190(&DAT_82dffc88,0x79,0);
      iVar11 = FUN_680a8190(&DAT_82dffc88,0x81,0);
      uVar18 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      _DAT_83008af4 = 0;
      _DAT_83008af8 = 0x1f;
      _DAT_83008b34 = 1;
      _DAT_83008b40 = 0x1f;
      _DAT_83008b38 = 0xff;
      _DAT_83008b3c = 0;
      switch(uVar18) {
      case 0:
        _DAT_83008af4 = 1;
        _DAT_83008af8 = 0xff;
        _DAT_83008b3c = 1;
        _DAT_83008b40 = 0xff;
        _DAT_83008afc = 0;
        _DAT_83008b00 = 0x1f;
        iVar13 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if (iVar13 == 0xb) {
          _DAT_83008b3c = 0;
          _DAT_83008b40 = 0x1f;
        }
        iVar13 = FUN_68096780();
        if (iVar13 != 0) {
          _DAT_83008afc = 1;
          _DAT_83008b08 = 0xff;
          _DAT_83008b00 = 0xff;
          _DAT_83008b04 = 1;
        }
        if (iVar4 == -1) {
          _DAT_83008b34 = 0;
          _DAT_83008b38 = 0x1f;
        }
        else {
          _DAT_83008b34 = 1;
          _DAT_83008b38 = 0xff;
        }
        break;
      case 1:
        _DAT_83008afc = 0;
        _DAT_83008b00 = 0x1f;
        if (iVar4 == -1) {
          _DAT_83008af4 = 1;
          _DAT_83008af8 = 0xff;
LAB_67ff2f7c:
          _DAT_83008b3c = 1;
          _DAT_83008b40 = 0xff;
        }
        else {
          iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0);
          if (iVar4 != 0xb) goto LAB_67ff2f7c;
        }
        iVar4 = FUN_68096780();
        if (iVar4 == 0) {
          iVar4 = FUN_6809f9e0(0x2a);
          if (iVar4 != 0) goto LAB_67ff2fa8;
        }
        else {
          _DAT_83008afc = 1;
          _DAT_83008b08 = 0xff;
          _DAT_83008b00 = 0xff;
          _DAT_83008b04 = 1;
        }
        break;
      case 2:
        if (iVar4 == -1) goto switchD_67ff2a2e_caseD_3;
LAB_67ff2fa8:
        _DAT_83008afc = 2;
        goto LAB_67ff2faa;
      case 3:
switchD_67ff2a2e_caseD_3:
        _DAT_83008afc = 1;
LAB_67ff2faa:
        _DAT_83008b00 = 0xff;
        break;
      case 4:
        iVar4 = FUN_680a8190(&DAT_82dffc88,0x7d,0);
        if ((iVar4 != 0) || (iVar4 = FUN_680a4788(), iVar4 != 0)) goto LAB_67ff2fa8;
        _DAT_83008af4 = 1;
        _DAT_83008b00 = 0xff;
        _DAT_83008af8 = 0xff;
        _DAT_83008afc = 1;
        break;
      case 5:
        _DAT_83008af4 = 2;
        _DAT_83008b00 = 0xff;
        _DAT_83008af8 = 0xff;
        _DAT_83008afc = 1;
        break;
      case 6:
        iVar4 = FUN_680a8190(&DAT_82dffc88,0x95,0);
        _DAT_83008b44 = 1;
        if (iVar4 != 1) {
          _DAT_83008b44 = 2;
        }
        _DAT_83008b48 = 0xff;
        iVar4 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
        if (((0x2e < iVar4) && (iVar4 = FUN_6809a330(iVar4 + -0x2f,5,0x17), iVar4 != 0)) &&
           (iVar4 = FUN_6809f9e0(0x1b), iVar4 != 0)) goto switchD_67ff2a2e_caseD_3;
        _DAT_83008b00 = 0x1f;
        _DAT_83008afc = 0;
      }
      iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar4 == 6) {
        iVar13 = 0;
        iVar4 = 0;
        do {
          iVar14 = iVar4 + 0x50;
          if (0 < *(int *)(iVar4 + -0x7d200080)) {
            iVar13 = iVar13 + 1;
          }
          if (0 < *(int *)(iVar4 + -0x7d20007c)) {
            iVar13 = iVar13 + 1;
          }
          if (0 < *(int *)(iVar4 + -0x7d200078)) {
            iVar13 = iVar13 + 1;
          }
          if (0 < *(int *)(iVar4 + -0x7d200074)) {
            iVar13 = iVar13 + 1;
          }
          if (0 < *(int *)(iVar4 + -0x7d200070)) {
            iVar13 = iVar13 + 1;
          }
          if (0 < *(int *)(iVar4 + -0x7d20006c)) {
            iVar13 = iVar13 + 1;
          }
          if (0 < *(int *)(iVar4 + -0x7d200068)) {
            iVar13 = iVar13 + 1;
          }
          if (0 < *(int *)(iVar4 + -0x7d200064)) {
            iVar13 = iVar13 + 1;
          }
          if (0 < *(int *)(iVar4 + -0x7d200060)) {
            iVar13 = iVar13 + 1;
          }
          if (0 < *(int *)(iVar4 + -0x7d20005c)) {
            iVar13 = iVar13 + 1;
          }
          if (0 < *(int *)(iVar4 + -0x7d200058)) {
            iVar13 = iVar13 + 1;
          }
          if (0 < *(int *)(iVar4 + -0x7d200054)) {
            iVar13 = iVar13 + 1;
          }
          if (0 < *(int *)(iVar4 + -0x7d200050)) {
            iVar13 = iVar13 + 1;
          }
          if (0 < *(int *)(iVar4 + -0x7d20004c)) {
            iVar13 = iVar13 + 1;
          }
          if (0 < *(int *)(iVar4 + -0x7d200048)) {
            iVar13 = iVar13 + 1;
          }
          if (0 < *(int *)(iVar4 + -0x7d200044)) {
            iVar13 = iVar13 + 1;
          }
          if (0 < *(int *)(iVar4 + -0x7d200040)) {
            iVar13 = iVar13 + 1;
          }
          if (0 < *(int *)(iVar4 + -0x7d20003c)) {
            iVar13 = iVar13 + 1;
          }
          if (0 < *(int *)(iVar4 + -0x7d200038)) {
            iVar13 = iVar13 + 1;
          }
          if (0 < *(int *)(iVar4 + -0x7d200034)) {
            iVar13 = iVar13 + 1;
          }
          iVar4 = iVar14;
        } while (iVar14 != 0x280);
        _DAT_83008af4 = 2;
        if (iVar13 == 0) {
          _DAT_83008af4 = 1;
        }
        _DAT_83008b3c = 0;
        _DAT_83008b40 = 0x1f;
        _DAT_83008af8 = 0xff;
        _DAT_83008afc = 0;
        _DAT_83008b00 = 0x1f;
      }
      iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar4 == 7) {
        _DAT_83008b3c = 0;
        _DAT_83008b40 = 0x1f;
        _DAT_83008af4 = 2;
        _DAT_83008af8 = 0xff;
        _DAT_83008afc = 0;
        _DAT_83008b00 = 0x1f;
      }
      iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar4 == 8) {
        _DAT_83008b3c = 2;
        if (iVar11 == -1) {
          _DAT_83008b3c = 1;
        }
        _DAT_83008af4 = 0;
        _DAT_83008b40 = 0xff;
        _DAT_83008af8 = 0x1f;
        _DAT_83008afc = 0;
        _DAT_83008b00 = 0x1f;
        iVar4 = FUN_6809ef98(0x82e01144,0x2a,0);
        if (iVar4 != 0) {
          iVar4 = FUN_680a8190(&DAT_82dffc88,0x8f,0xa0);
          if (iVar4 == 0) {
            _DAT_83008ab4 = 1;
            uVar18 = 0;
            _DAT_83008ab8 = 0;
            FUN_6809a3d0(0x12,1,0);
          }
          else {
            iVar4 = FUN_680a8190(&DAT_82dffc88,0x8e,0xa0);
            _DAT_83008ab4 = 1;
            _DAT_83008ab8 = 0;
            FUN_6809a3d0(0x12,1,0);
            uVar18 = 0x4f4f00;
            if (iVar4 == 0) {
              uVar18 = 0xffff00;
            }
          }
          _DAT_83008ab4 = 0;
          bVar2 = true;
          _DAT_83008ab8 = uVar18;
        }
        iVar4 = FUN_680a8190(&DAT_82dffc88,0x79,0);
        if (iVar4 != -1) {
          iVar4 = FUN_6809ef98(0x82e01144,0x2a,0);
          if (iVar4 == 0) {
            _DAT_83008b44 = 1;
          }
          else {
            _DAT_83008b44 = 2;
          }
          _DAT_83008b48 = 0xff;
        }
      }
      iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar4 == 9) {
        _DAT_83008af4 = 0;
        _DAT_83008af8 = 0x1f;
        iVar4 = FUN_680a8190(&DAT_82dffc88,0x8a,0);
        iVar13 = FUN_680a8190(&DAT_82dffc88,0x8b,0);
        _DAT_83008b3c = 2;
        if (iVar13 == -1) {
          _DAT_83008b3c = 1;
        }
        if (iVar4 == -1) {
          _DAT_83008b3c = 1;
        }
        if (iVar13 == iVar4) {
          _DAT_83008b3c = 1;
        }
        _DAT_83008b40 = 0xff;
        _DAT_83008afc = 0;
        _DAT_83008b00 = 0x1f;
      }
      iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar4 == 10) {
        _DAT_83008b3c = 2;
        if (iVar11 == -1) {
          _DAT_83008b3c = 1;
        }
        _DAT_83008af4 = 0;
        _DAT_83008b40 = 0xff;
        _DAT_83008af8 = 0x1f;
        _DAT_83008afc = 0;
        _DAT_83008b00 = 0x1f;
      }
      _DAT_83008b74 = 1;
      _DAT_83008b78 = 0xff;
      iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (5 < iVar4) {
        _DAT_83008b74 = 0;
        _DAT_83008b78 = 0x1f;
      }
      iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar4 == 0xb) {
        _DAT_83008b34 = 1;
        _DAT_83008b38 = 0xff;
      }
    }
    break;
  case 4:
    iVar4 = FUN_6809ef98(0x82e01144,0x12,0);
    iVar11 = FUN_6809ef98(0x82e01144,0x13,0);
    _DAT_83008b3c = 1;
    _DAT_83008b74 = 0;
    _DAT_83008b78 = 0x1f;
    _DAT_83008af4 = 0;
    _DAT_83008af8 = 0x1f;
    if (iVar11 != -1) {
      _DAT_83008b3c = 2;
    }
    _DAT_83008afc = 0;
    _DAT_83008b00 = 0x1f;
    if (iVar4 == -1) {
      _DAT_83008b3c = 1;
    }
    _DAT_83008b34 = 1;
    _DAT_83008b38 = 0xff;
    _DAT_83008b40 = 0xff;
    _DAT_83008b44 = 0;
    _DAT_83008b48 = 0x1f;
    break;
  case 5:
    iVar4 = FUN_6809ef98(0x82e01144,0x12,0);
    iVar11 = FUN_6809ef98(0x82e01144,0x13,0);
    _DAT_83008b40 = 0x1f;
    _DAT_83008b3c = 0;
    if (iVar11 != -1 && iVar4 != -1) {
      _DAT_83008b3c = 2;
      _DAT_83008b40 = 0xff;
    }
    goto LAB_67ff206e;
  case 7:
    iVar4 = FUN_6809ef98(0x82e01144,0x15,0);
    iVar11 = FUN_6809ef98(0x82e01144,0x16,0);
    _DAT_83008b3c = 2;
    if (iVar11 == -1) {
      _DAT_83008b3c = 1;
    }
    if (iVar4 == -1) {
      _DAT_83008b3c = 1;
    }
    if (iVar4 == iVar11) {
      _DAT_83008b3c = 1;
    }
    _DAT_83008b40 = 0xff;
LAB_67ff206e:
    _DAT_83008b78 = 0x1f;
    _DAT_83008b74 = 0;
    _DAT_83008b38 = 0xff;
    _DAT_83008b34 = 1;
    _DAT_83008b00 = 0x1f;
    _DAT_83008afc = 0;
    _DAT_83008af8 = 0x1f;
    _DAT_83008af4 = 0;
    _DAT_83008b44 = 0;
    _DAT_83008b48 = 0x1f;
    break;
  case 0x14:
    iVar4 = FUN_6809ef98(0x82e01144,0x10,0);
    _DAT_83008af4 = 1;
    if (-1 < iVar4) {
      _DAT_83008af4 = 2;
    }
    _DAT_83008af8 = 0xff;
    _DAT_83008b3c = 0;
    _DAT_83008b40 = 0x1f;
LAB_67ff21e6:
    _DAT_83008b78 = 0x1f;
    _DAT_83008b74 = 0;
    _DAT_83008b38 = 0xff;
    _DAT_83008b34 = 1;
    _DAT_83008b00 = 0x1f;
    _DAT_83008afc = 0;
    _DAT_83008b44 = 0;
    _DAT_83008b48 = 0x1f;
    break;
  case 0x1d:
    _DAT_83008b74 = 1;
    _DAT_83008b78 = 0xff;
    if (DAT_82e0e755 - 1 < 2) {
      _DAT_83008afc = 1;
      _DAT_83008b00 = 0xff;
    }
    iVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (iVar4 == 4) {
      iVar4 = FUN_680a8190(&DAT_82dffc88,0x7d,0);
      if ((iVar4 == 0) && (iVar4 = FUN_680a4788(), iVar4 == 0)) {
        _DAT_83008afc = 1;
      }
      else {
        _DAT_83008afc = 2;
      }
      _DAT_83008b00 = 0xff;
    }
    break;
  case 0x1e:
    _DAT_83008b74 = 1;
    _DAT_83008b78 = 0xff;
    if (DAT_82e0e755 - 1 < 2) {
      _DAT_83008afc = 1;
      _DAT_83008b00 = 0xff;
    }
    break;
  case 0x27:
    _DAT_83008b3c = 0;
    _DAT_83008b48 = 0x1f;
    _DAT_83008b40 = 0x1f;
    _DAT_83008b44 = 0;
    _DAT_83008b74 = 1;
    _DAT_83008b78 = 0xff;
    _DAT_83008af4 = 1;
    _DAT_83008af8 = 0xff;
    _DAT_83008b34 = 1;
    _DAT_83008b38 = 0xff;
    iVar4 = prm_get(&DAT_82e009d0,0xfc,0xffffffff);
    if (iVar4 == 0) {
      _DAT_83008b04 = 2;
      _DAT_83008b08 = 0xff;
    }
    else {
      _DAT_83008b04 = 1;
      _DAT_83008b08 = 0xff;
    }
    break;
  case 0x28:
    _DAT_83008af4 = 1;
    _DAT_83008af8 = 0xff;
    _DAT_83008b74 = 0;
    _DAT_83008b78 = 0x1f;
    goto LAB_67ff2150;
  case 0x2c:
    _DAT_83008b74 = 1;
    _DAT_83008b78 = 0xff;
    _DAT_83008af4 = 0;
    _DAT_83008af8 = 0x1f;
LAB_67ff2150:
    _DAT_83008b3c = 0;
    _DAT_83008b40 = 0x1f;
LAB_67ff2158:
    _DAT_83008b38 = 0xff;
    _DAT_83008b34 = 1;
    _DAT_83008b44 = 0;
    _DAT_83008b48 = 0x1f;
  }
  uVar18 = FUN_6809be40();
  switch(uVar18) {
  case 4:
    _DAT_83008af4 = 1;
    _DAT_83008af8 = 0xff;
    iVar4 = FUN_6805c520();
    if (iVar4 != 0) {
      _DAT_83008afc = 2;
      _DAT_83008b00 = 0xff;
    }
    break;
  case 5:
  case 0x10:
    iVar4 = FUN_6805c520();
    if (iVar4 != 0) {
      _DAT_83008afc = 2;
      _DAT_83008b00 = 0xff;
    }
    break;
  case 0x14:
    if (_DAT_82e0d6f0 < 3) {
      _DAT_83008b44 = 2 - _DAT_82e0d6f0;
      _DAT_83008b48 = *(undefined4 *)(&DAT_67ff2f54 + _DAT_82e0d6f0 * 4);
    }
    _DAT_83008af4 = 1;
    _DAT_83008af8 = 0xff;
    _DAT_83008b3c = 0;
    _DAT_83008b40 = 0x1f;
    break;
  case 0x18:
    iVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (iVar4 == 4) {
      iVar4 = FUN_680a8190(&DAT_82dffc88,0x7d,0);
      if ((iVar4 == 0) && (iVar4 = FUN_680a4788(), iVar4 == 0)) {
        _DAT_83008afc = 1;
        _DAT_83008af4 = 1;
        _DAT_83008af8 = 0xff;
      }
      else {
        _DAT_83008afc = 2;
      }
LAB_67ff230a:
      _DAT_83008b00 = 0xff;
    }
    else if (iVar4 == 5) {
      _DAT_83008af4 = 2;
      _DAT_83008af8 = 0xff;
      _DAT_83008afc = 1;
      goto LAB_67ff230a;
    }
    iVar4 = FUN_6809ee20();
    if (iVar4 == 0) {
      _DAT_83008b48 = 0x1f;
      _DAT_83008b44 = 0;
    }
    else {
      iVar4 = prm_get(&DAT_82e009d0,0xf3,0xffffffff);
      if (iVar4 == 2) {
        _DAT_83008b48 = 0xff;
        _DAT_83008b44 = 2;
      }
      else {
        iVar4 = prm_get(&DAT_82e009d0,0xf3,0xffffffff);
        _DAT_83008b44 = 1;
        _DAT_83008b48 = 0xff;
        if (iVar4 == 1) {
          _DAT_83008b44 = 5;
        }
      }
    }
    if (DAT_82e0b92c != '\0') {
      FUN_67ff6278();
    }
  case 0x17:
    iVar4 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar4 == 0) {
      if (DAT_82e0b92c == '\0') {
        iVar4 = FUN_68096780();
        if (((iVar4 != 0) || (iVar4 = FUN_68096750(), iVar4 != 0)) ||
           ((iVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0), iVar4 < 1 && (DAT_82e0e755 == 0)))) {
          _DAT_83008b04 = 1;
          _DAT_83008b08 = 0xff;
        }
      }
      else {
        FUN_67ff6278();
      }
    }
    else {
      _DAT_83008b04 = 0;
      _DAT_83008b08 = 0x1f;
    }
    break;
  case 0x23:
    _DAT_83008b34 = 1;
    _DAT_83008b38 = 0xff;
    _DAT_83008b74 = 1;
    _DAT_83008b78 = 0xff;
  }
  iVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  if (uVar3 == 0x1c || uVar3 == 1) {
    iVar11 = FUN_68096780();
    if (iVar11 == 0) {
      if ((iVar4 == 1) && (iVar11 = FUN_6809f9e0(0x2a), iVar11 != 0)) {
        _DAT_83008afc = 2;
        _DAT_83008b00 = 0xff;
      }
    }
    else {
      _DAT_83008afc = 1;
      _DAT_83008b08 = 0xff;
      _DAT_83008b00 = 0xff;
      _DAT_83008b04 = 1;
    }
  }
  iVar11 = FUN_6809be40();
  if (iVar4 == 2 && iVar11 == 0x12) {
    iVar11 = FUN_680a8190(&DAT_82dffc88,0x4a,0);
    _DAT_83008b44 = 1;
    if (iVar11 == 1) {
      _DAT_83008b44 = 2;
    }
    _DAT_83008b48 = 0xff;
  }
  if (DAT_82e109f5 < '\0') {
    if (uVar3 == 0x3c) {
LAB_67ff2548:
      _DAT_83008b74 = 0;
      _DAT_83008b78 = 0x1f;
      _DAT_83008b34 = 0;
      _DAT_83008b38 = 0x1f;
      _DAT_83008b3c = 0;
      _DAT_83008b40 = 0;
      _DAT_83008b44 = 0;
      _DAT_83008b48 = 0x1f;
      _DAT_83008af4 = 0;
      _DAT_83008af8 = 0x1f;
      _DAT_83008afc = 0;
      _DAT_83008b00 = 0x1f;
      _DAT_83008b04 = 0;
      _DAT_83008b08 = 0;
      iVar4 = FUN_6809ef98(0x82e01144,0xa3,0);
      if (iVar4 == 1) {
        iVar4 = FUN_6809ef98(0x82e01144,0xa5,0);
        if (iVar4 == 0) {
          _DAT_83008b00 = 0x1f;
        }
        else {
          _DAT_83008b00 = 0xff;
        }
        _DAT_83008afc = (uint)(iVar4 != 0);
      }
      else if (iVar4 == 0) {
        _DAT_83008b44 = 1;
        _DAT_83008b48 = 0xff;
        _DAT_83008b04 = 0;
        _DAT_83008b08 = 0x1f;
      }
    }
    else {
      if (uVar3 != 0x3b) goto LAB_67ff2450;
      _DAT_83008b74 = 1;
      _DAT_83008b78 = 0xff;
      _DAT_83008af4 = 0;
      _DAT_83008af8 = 0;
      _DAT_83008afc = 0;
      _DAT_83008b00 = 0;
      _DAT_83008b04 = 0;
      _DAT_83008b08 = 0;
      _DAT_83008b3c = 0;
      _DAT_83008b40 = 0;
      _DAT_83008b44 = 0;
      _DAT_83008b48 = 0;
      _DAT_83008b38 = FUN_67ff66a0(0x22,&local_30);
      _DAT_83008b34 = local_30;
    }
    FUN_6809a3d0(0x1b,(int)DAT_83008afc,_DAT_83008b00);
    FUN_6809a3d0(0x23,(int)DAT_83008b3c,_DAT_83008b40);
    FUN_6809a3d0(0x24,(int)DAT_83008b44,_DAT_83008b48);
    FUN_6809a3d0(0x1a,(int)DAT_83008af4,_DAT_83008af8);
    uVar12 = 0x1c;
    uVar18 = _DAT_83008b08;
    cVar1 = DAT_83008b04;
    goto LAB_67ff2838;
  }
  if (uVar3 != 6 && uVar3 != 0x2a) {
    local_30 = 0;
    _DAT_83008b00 = FUN_68060578(0x82e10370,0x1b,&local_30);
    _DAT_83008afc = local_30;
    _DAT_83008b78 = FUN_68060578(0x82e10370,0x2a,&local_30);
    _DAT_83008b74 = local_30;
    _DAT_83008b40 = FUN_68060578(0x82e10370,0x23,&local_30);
    _DAT_83008b3c = local_30;
    _DAT_83008b48 = FUN_68060578(0x82e10370,0x24,&local_30);
    _DAT_83008b44 = local_30;
    _DAT_83008af8 = FUN_68060578(0x82e10370,0x1a,&local_30);
    _DAT_83008af4 = local_30;
    _DAT_83008b08 = FUN_68060578(0x82e10370,0x1c,&local_30);
    _DAT_83008b04 = local_30;
    _DAT_83008b38 = FUN_68060578(0x82e10370,0x22,&local_30);
    _DAT_83008b34 = local_30;
    FUN_6809a3d0(0x1b,(int)DAT_83008afc,_DAT_83008b00);
    FUN_6809a3d0(0x2a,(int)DAT_83008b74,_DAT_83008b78);
    FUN_6809a3d0(0x23,(int)DAT_83008b3c,_DAT_83008b40);
    FUN_6809a3d0(0x24,(int)DAT_83008b44,_DAT_83008b48);
    FUN_6809a3d0(0x1a,(int)DAT_83008af4,_DAT_83008af8);
    FUN_6809a3d0(0x1c,(int)DAT_83008b04,_DAT_83008b08);
    FUN_6809a3d0(0x22,(int)DAT_83008b34,_DAT_83008b38);
joined_r0x67ff2714:
    if (!bVar2) {
      return;
    }
    goto LAB_67ff24ec;
  }
LAB_67ff2450:
  iVar11 = FUN_6809a538();
  if (uVar3 != 0x37 && iVar11 != 0) goto LAB_67ff2548;
  if (uVar5 == 0xe) {
    _DAT_83008af4 = 0;
    _DAT_83008af8 = 0;
    _DAT_83008afc = 0;
    _DAT_83008b00 = 0;
    _DAT_83008b08 = 0;
    _DAT_83008b3c = 0;
    _DAT_83008b40 = 0;
    _DAT_83008b44 = 0;
    _DAT_83008b48 = 0;
    if (uVar3 == 0xf) {
      _DAT_83008b08 = 0xff;
    }
    _DAT_83008b04 = (uint)(uVar3 == 0xf);
    FUN_6809a3d0(0x1b,0,0);
    FUN_6809a3d0(0x23,(int)DAT_83008b3c,_DAT_83008b40);
    FUN_6809a3d0(0x24,(int)DAT_83008b44,_DAT_83008b48);
    FUN_6809a3d0(0x1a,(int)DAT_83008af4,_DAT_83008af8);
    FUN_6809a3d0(0x1c,(int)DAT_83008b04,_DAT_83008b08);
    FUN_6809a3d0(0x12,(int)DAT_83008ab4,_DAT_83008ab8);
    goto joined_r0x67ff2714;
  }
  if (uVar3 == 0x42) {
    uVar5 = FUN_67ff6a48();
    _DAT_83008b00 = 0xff;
    if ((int)_DAT_8024997c < 0) {
      _DAT_83008b00 = 0x1f;
    }
    _DAT_83008afc = uVar5 | _DAT_8024997c < 0x80000000;
    if (uVar5 != 0) {
      _DAT_83008b00 = 0xff;
    }
    iVar11 = FUN_68096780();
    if ((((iVar11 != 0) || (iVar11 = FUN_68096750(), iVar11 != 0)) ||
        (iVar11 = FUN_6805c520(), iVar11 != 0)) ||
       ((iVar11 = FUN_67ff6ad0(), iVar11 != 0 || (iVar11 = FUN_67ff69f0(), iVar11 != 0)))) {
      _DAT_83008afc = 0;
      _DAT_83008b00 = 0x1f;
    }
    _DAT_83008b3c = 0;
    _DAT_83008b40 = 0;
    if (_DAT_8024980c == 0) {
      _DAT_83008b44 = 0;
      _DAT_83008b48 = 0x1f;
    }
    else if (_DAT_8024980c == 1) {
      _DAT_83008b48 = 0xff;
      _DAT_83008b44 = 1;
    }
    else {
      _DAT_83008b48 = 0xff;
      _DAT_83008b44 = 3;
    }
    _DAT_83008af4 = 0;
    _DAT_83008af8 = 0x1f;
    _DAT_83008b04 = 0;
    _DAT_83008b08 = 0;
    iVar11 = FUN_68096750();
    if ((iVar11 != 0) || (iVar11 = FUN_67ff69f0(), iVar11 != 0)) {
      _DAT_83008b04 = 1;
      _DAT_83008b08 = 0xff;
    }
    if (bVar2) {
      uVar12 = 0x12;
      uVar18 = _DAT_83008ab8;
      cVar1 = DAT_83008ab4;
      goto LAB_67ff28f0;
    }
LAB_67ff28f4:
    iVar11 = FUN_6809be40();
    if ((((iVar11 == 0x18) || (iVar11 = FUN_6809be40(), iVar11 == 0x17)) ||
        (iVar11 = FUN_6809be40(), iVar11 == 0x1e)) && (DAT_82e0b92c != '\0')) {
      bVar19 = false;
      goto LAB_67ff2924;
    }
    goto LAB_67ff2be8;
  }
  if (uVar5 == 0x3e) {
    _DAT_83008b74 = 1;
    _DAT_83008b78 = 0xff;
    _DAT_83008af4 = 0;
    _DAT_83008af8 = 0;
    _DAT_83008afc = 0;
    _DAT_83008b00 = 0;
    _DAT_83008b04 = 0;
    _DAT_83008b08 = 0;
    _DAT_83008b34 = 1;
    _DAT_83008b38 = 0xff;
    _DAT_83008b3c = 0;
    _DAT_83008b40 = 0;
    _DAT_83008b44 = 0;
    _DAT_83008b48 = 0;
    FUN_6809a3d0(0x1b,0,0,&DAT_83008b40);
    FUN_6809a3d0(0x23,(int)DAT_83008b3c,_DAT_83008b40);
    FUN_6809a3d0(0x24,(int)DAT_83008b44,_DAT_83008b48);
    FUN_6809a3d0(0x1a,(int)DAT_83008af4,_DAT_83008af8);
    FUN_6809a3d0(0x1c,(int)DAT_83008b04,_DAT_83008b08);
    FUN_6809a3d0(0x2a,(int)DAT_83008b74,_DAT_83008b78);
    if (bVar2) {
      FUN_6809a3d0(0x12,(int)DAT_83008ab4,_DAT_83008ab8);
    }
    uVar12 = 0x22;
    uVar18 = _DAT_83008b38;
    cVar1 = DAT_83008b34;
LAB_67ff28f0:
    FUN_6809a3d0(uVar12,(int)cVar1,uVar18);
    goto LAB_67ff28f4;
  }
  if (uVar3 != 0x3d) goto LAB_67ff28f4;
  bVar19 = true;
LAB_67ff2924:
  _DAT_83008afc = 0;
  _DAT_83008b00 = 0;
  _DAT_83008b04 = 0;
  _DAT_83008b08 = 0;
  switch(DAT_82e0b81d) {
  case 0:
    _DAT_83008afc = 0;
    _DAT_83008b00 = 0x1f;
    goto joined_r0x67ff2ad0;
  case 1:
    _DAT_83008afc = 5;
    break;
  case 2:
  case 3:
    _DAT_83008afc = 2;
    break;
  default:
    goto switchD_67ff294a_caseD_4;
  case 5:
    _DAT_83008afc = 1;
    _DAT_83008b00 = 0xff;
    iVar11 = FUN_68096668(0x82e0b71c);
    goto LAB_67ff2b16;
  case 6:
    _DAT_83008b00 = 0x1f;
    _DAT_83008afc = 0;
    iVar11 = FUN_68096668(0x82e0b71c);
LAB_67ff2b16:
    _DAT_83008b04 = 0;
    _DAT_83008b08 = 0;
    if (iVar11 != 0) {
      _DAT_83008b08 = 0x1f;
    }
    goto switchD_67ff294a_caseD_4;
  case 7:
    _DAT_83008afc = 0;
    _DAT_83008b04 = 5;
    _DAT_83008b00 = 0x1f;
    goto LAB_67ff2b32;
  case 8:
    _DAT_83008b04 = 1;
    goto LAB_67ff2b72;
  case 9:
    _DAT_83008afc = 1;
    _DAT_83008b00 = 0xff;
    goto LAB_67ff2b5a;
  case 10:
    _DAT_83008b04 = 5;
LAB_67ff2b72:
    _DAT_83008b00 = 0xff;
    _DAT_83008afc = 1;
    _DAT_83008b08 = 0xff;
    goto switchD_67ff294a_caseD_4;
  }
  _DAT_83008b00 = 0xff;
joined_r0x67ff2ad0:
  if (_DAT_82e0b7ac == 0) {
LAB_67ff2b5a:
    _DAT_83008b04 = 0;
    _DAT_83008b08 = 0x1f;
  }
  else {
    _DAT_83008b04 = 1;
LAB_67ff2b32:
    _DAT_83008b08 = 0xff;
  }
switchD_67ff294a_caseD_4:
  FUN_6809a3d0(0x1c,_DAT_83008b04);
  FUN_6809a3d0(0x1b,(int)DAT_83008afc,_DAT_83008b00);
  if (bVar19) {
    uVar18 = 1;
    _DAT_83008af4 = 0;
    _DAT_83008af8 = 0;
    _DAT_83008b3c = 0;
    _DAT_83008b40 = 0;
    _DAT_83008b44 = 0;
    _DAT_83008b48 = 0;
    uVar3 = (uint)DAT_82e0b81d;
    _DAT_83008b74 = 1;
    _DAT_83008b78 = 0xff;
    _DAT_83008b34 = 1;
    _DAT_83008b38 = 0xff;
    if (uVar3 == 6) {
      iVar4 = FUN_6809f9e0(0x2a);
      if (iVar4 != 0) {
        uVar18 = 2;
      }
      uVar3 = (uint)DAT_82e0b81d;
      _DAT_83008af8 = 0xff;
      _DAT_83008af4 = uVar18;
    }
    if ((uVar3 - 5 < 2) || ((uVar3 == 9 && (_DAT_82e0b7e8 < 0)))) {
      _DAT_83008b40 = 0xff;
      _DAT_83008b3c = 1;
    }
    else {
      _DAT_83008b40 = 0x1f;
      _DAT_83008b3c = 0;
    }
    FUN_6809a3d0(0x23);
    FUN_6809a3d0(0x24,(int)DAT_83008b44,_DAT_83008b48);
    uVar12 = 0x1a;
    uVar18 = _DAT_83008af8;
    cVar1 = DAT_83008af4;
LAB_67ff2838:
    FUN_6809a3d0(uVar12,(int)cVar1,uVar18);
    FUN_6809a3d0(0x2a,(int)DAT_83008b74,_DAT_83008b78);
    if (bVar2) {
      FUN_6809a3d0(0x12,(int)DAT_83008ab4,_DAT_83008ab8);
    }
    FUN_6809a3d0(0x22,(int)DAT_83008b34,_DAT_83008b38);
    return;
  }
LAB_67ff2be8:
  if (uVar3 == 0x37) {
    _DAT_83008b74 = 1;
    _DAT_83008b78 = 0xff;
    _DAT_83008b34 = 1;
    _DAT_83008b38 = 0xff;
    bVar2 = true;
    _DAT_83008b3c = 0;
    _DAT_83008b40 = 0x1f;
    _DAT_83008b44 = 0;
    _DAT_83008b48 = 0x1f;
    _DAT_83008ab4 = 0;
    _DAT_83008ab8 = 0x1f1f00;
    _DAT_83008af4 = 0;
    _DAT_83008af8 = 0x1f;
    _DAT_83008afc = 0;
    _DAT_83008b00 = 0x1f;
    _DAT_83008b04 = 0;
    _DAT_83008b08 = 0x1f;
  }
  if (iVar4 == 6) {
    _DAT_83008af4 = 1;
    _DAT_83008af8 = 0xff;
  }
  uVar18 = 0xffff00;
  iVar11 = 0;
  iVar13 = FUN_680a8190(&DAT_82dffc88,0x8d,0);
  if (iVar13 != 0) {
    iVar11 = FUN_680a8190(&DAT_82dffc88,0x8f,0xa0);
    if (iVar11 == 0) {
      _DAT_83008ab8 = 0;
    }
    else {
      iVar11 = FUN_680a8190(&DAT_82dffc88,0x8e,0xa0);
      _DAT_83008ab4 = 1;
      _DAT_83008ab8 = 0;
      FUN_6809a3d0(0x12,1,0);
      _DAT_83008ab8 = uVar18;
      if (iVar11 == 0) {
        _DAT_83008ab8 = 0x4f4f00;
      }
    }
    _DAT_83008ab4 = 0;
    iVar11 = 1;
    bVar2 = true;
  }
  if (iVar4 == 5) {
    iVar4 = FUN_680a8190(&DAT_82dffc88,0x7e,0);
    if (iVar4 == 4) {
      iVar4 = FUN_68066b70(0xa0);
      if (iVar4 != 0) {
        _DAT_83008ab4 = 1;
        _DAT_83008ab8 = 0;
        FUN_6809a3d0(0x12,1,0);
        _DAT_83008ab4 = 0;
        _DAT_83008ab8 = 0xffff00;
      }
    }
    else if (iVar4 == 2) {
      iVar4 = FUN_680a8190(&DAT_82dffc88,0x7f,0);
      bVar2 = true;
      iVar11 = 2;
      if (iVar4 == 0xa0) {
        _DAT_83008ab4 = 1;
        _DAT_83008ab8 = 0;
        FUN_6809a3d0(0x12,1,0);
        bVar2 = true;
        _DAT_83008ab4 = 2;
        _DAT_83008ab8 = 0xffff00;
      }
      goto LAB_67ff2d78;
    }
    bVar2 = true;
    iVar11 = 2;
  }
LAB_67ff2d78:
  bVar19 = _DAT_802458fc != iVar11;
  _DAT_802458fc = iVar11;
  iVar4 = FUN_680940a0();
  if (iVar4 == 0) {
    bVar2 = (bool)(bVar2 | bVar19);
  }
  else {
    iVar4 = prm_get(&DAT_82e009d0,0xf8,0xa0);
    _DAT_83008ab8 = 0;
    uVar6 = 1;
    _DAT_83008ab4 = 1;
    FUN_6809a3d0(0x12,1,0);
    _DAT_83008ab4 = 5;
    if (iVar4 == 0) {
      uVar18 = 0xffffff;
      _DAT_83008ab4 = 1;
    }
    bVar2 = true;
    _DAT_83008ab8 = uVar18;
  }
  bVar19 = _DAT_80245900 == uVar6;
  _DAT_80245900 = uVar6;
  iVar4 = FUN_6809be40();
  if ((iVar4 == 1) && (iVar4 = FUN_6809f9e0(0x2a), iVar4 != 0)) {
    _DAT_83008b04 = 3;
    _DAT_83008b08 = 0xff;
  }
  _DAT_83008b74 = 1;
  _DAT_83008b78 = 0xff;
  FUN_6809a3d0(0x2a,1,0xff);
  FUN_6809a3d0(0x22,(int)DAT_83008b34,_DAT_83008b38);
  FUN_6809a3d0(0x23,(int)DAT_83008b3c,_DAT_83008b40);
  FUN_6809a3d0(0x24,(int)DAT_83008b44,_DAT_83008b48);
  FUN_6809a3d0(0x1a,(int)DAT_83008af4,_DAT_83008af8);
  FUN_6809a3d0(0x1b,(int)DAT_83008afc,_DAT_83008b00);
  FUN_6809a3d0(0x1c,(int)DAT_83008b04,_DAT_83008b08);
  if (!bVar2 && bVar19) {
switchD_67ff1754_caseD_0:
    return;
  }
LAB_67ff24ec:
  FUN_6809a3d0(0x12,(int)DAT_83008ab4,_DAT_83008ab8);
  return;
}

