// FUN_67ff32e0 @ 0x67ff32e0 (5130 bytes)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67ff32e0(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 uVar15;
  bool bVar16;
  bool bVar17;
  uint local_30;
  undefined4 local_2c;
  undefined2 local_28;
  
  local_2c = 0x320000;
  local_28 = 0xffff;
  if ((-1 < DAT_82e109f5) && (DAT_82e109f4 == '\0')) {
    local_30 = 0;
    _DAT_83008b18 = FUN_68060578(0x82e10370,0x1e,&local_30);
    _DAT_83008b14 = local_30;
    _DAT_83008b30 = FUN_68060578(0x82e10370,0x21,&local_30);
    _DAT_83008b2c = local_30;
    _DAT_83008b28 = FUN_68060578(0x82e10370,0x20,&local_30);
    _DAT_83008b24 = local_30;
    _DAT_83008b20 = FUN_68060578(0x82e10370,0x1f,&local_30);
    _DAT_83008b1c = local_30;
    _DAT_83008b10 = FUN_68060578(0x82e10370,0x1d,&local_30);
    _DAT_83008b0c = local_30;
    _DAT_83008ac0 = FUN_68060578(0x82e10370,0x13,&local_30);
    _DAT_83008abc = local_30;
    _DAT_83008ab0 = FUN_68060578(0x82e10370,0x11,&local_30);
    _DAT_83008aac = local_30;
LAB_67ff339a:
    FUN_6809a3d0(0x1e,(int)DAT_83008b14,_DAT_83008b18);
    FUN_6809a3d0(0x21,(int)DAT_83008b2c,_DAT_83008b30);
    FUN_6809a3d0(0x20,(int)DAT_83008b24,_DAT_83008b28);
    FUN_6809a3d0(0x1f,(int)DAT_83008b1c,_DAT_83008b20);
    FUN_6809a3d0(0x1d,(int)DAT_83008b0c,_DAT_83008b10);
    FUN_6809a3d0(0x13,(int)DAT_83008abc,_DAT_83008ac0);
    FUN_6809a3d0(0x11,(int)DAT_83008aac,_DAT_83008ab0);
    return;
  }
  iVar3 = prj_get_param(0x82e2cd08,0,0);
  iVar14 = 1;
  iVar4 = prj_get_param(0x82e2cd08,1,0);
  uVar5 = FUN_6809f890(0x82e02518,&local_2c);
  if (uVar5 != 0x3c) {
    if (uVar5 == 0x3b) {
      _DAT_83008aac = 0;
      _DAT_83008ab0 = 0;
      thunk_EXT_FUN_0000f89e(&DAT_83008b0c,0x28);
      local_30 = 0;
      _DAT_83008ac0 = FUN_67ff66a0(0x13,&local_30);
      _DAT_83008abc = local_30;
      _DAT_83008b30 = FUN_67ff66a0(0x21,&local_30);
      _DAT_83008b2c = local_30;
      FUN_6809a3d0(0x1e,(int)DAT_83008b14,_DAT_83008b18);
      FUN_6809a3d0(0x21,(int)DAT_83008b2c,_DAT_83008b30);
      FUN_6809a3d0(0x20,(int)DAT_83008b24,_DAT_83008b28);
      FUN_6809a3d0(0x1f,(int)DAT_83008b1c,_DAT_83008b20);
      FUN_6809a3d0(0x1d,(int)DAT_83008b0c,_DAT_83008b10);
      FUN_6809a3d0(0x13,(int)DAT_83008abc,_DAT_83008ac0);
      FUN_6809a3d0(0x11,(int)DAT_83008aac,_DAT_83008ab0);
      return;
    }
    iVar14 = FUN_6809a538();
  }
  if (uVar5 != 0x37 && iVar14 != 0) {
    _DAT_83008b0c = 0;
    _DAT_83008b10 = 0;
    _DAT_83008aac = 0;
    _DAT_83008ab0 = 0;
    iVar3 = FUN_6809ef98(0x82e01144,0x96,0xffffffff);
    uVar5 = FUN_6809ef98(0x82e01144,0x97,0xffffffff);
    iVar4 = FUN_6809ef98(0x82e01144,0x95,0xffffffff);
    _DAT_83008b28 = 0xff;
    if (iVar3 == 0) {
      _DAT_83008b28 = 0x1f;
    }
    _DAT_83008b24 = (uint)(iVar3 != 0);
    if (uVar5 < 3) {
      _DAT_83008b20 = *(undefined4 *)(&DAT_67ff43fc + uVar5 * 4);
      _DAT_83008b1c = uVar5;
    }
    _DAT_83008b18 = 0x1f;
    if (iVar4 == 0) {
      _DAT_83008b18 = 0xff;
    }
    _DAT_83008b14 = (uint)(iVar4 == 0);
    iVar3 = FUN_6809ef98(0x82e01144,0xa3,0);
    iVar4 = FUN_6809ef98(0x82e01144,0x60,0);
    _DAT_83008b2c = 0;
    _DAT_83008b30 = 0x1f;
    if (iVar3 == 1) {
      iVar3 = FUN_6809ef98(0x82e01144,0xa4,0);
      if (iVar3 == 0) {
        _DAT_83008abc = 0;
        _DAT_83008ac0 = 0x1f;
      }
      else {
        _DAT_83008abc = 1;
        _DAT_83008ac0 = 0xff;
      }
    }
    else {
      if (iVar4 < 0) {
        _DAT_83008abc = 0;
        _DAT_83008ac0 = 0;
      }
      else {
        _DAT_83008abc = FUN_6809f9e0(0x13);
        _DAT_83008ac0 = 0x1f;
        if (_DAT_83008abc != 0) {
          _DAT_83008ac0 = 0xff;
        }
      }
      if (iVar3 != 0) {
        if (iVar3 == 2) {
          _DAT_83008b2c = 1;
          _DAT_83008b30 = 0xff;
        }
        iVar3 = FUN_6809ef98(0x82e01144,0xa6,0);
        if (iVar3 == 0) {
          _DAT_83008aac = 1;
          _DAT_83008ab0 = 0x1f;
        }
      }
    }
    goto LAB_67ff339a;
  }
  if ((uVar5 & 0xfffffffe) == 0xe) {
    _DAT_83008aac = 0;
    _DAT_83008ab0 = 0;
    thunk_EXT_FUN_0000f89e(&DAT_83008b0c,0x28);
    FUN_6809a3d0(0x1e,0,0);
    FUN_6809a3d0(0x21,(int)DAT_83008b2c,_DAT_83008b30);
    FUN_6809a3d0(0x20,(int)DAT_83008b24,_DAT_83008b28);
    FUN_6809a3d0(0x1f,(int)DAT_83008b1c,_DAT_83008b20);
    FUN_6809a3d0(0x1d,(int)DAT_83008b0c,_DAT_83008b10);
    FUN_6809a3d0(0x13,(int)DAT_83008abc,_DAT_83008ac0);
    FUN_6809a3d0(0x11,(int)DAT_83008aac,_DAT_83008ab0);
    return;
  }
  iVar14 = FUN_680a8190(&DAT_82dffc88,0x77,0);
  if (((uVar5 & 0xfffffffe) == 0x3e) || (0 < iVar14 && uVar5 == 0x3d)) {
    _DAT_83008aac = 0;
    _DAT_83008ab0 = 0;
    _DAT_83008abc = 0;
    _DAT_83008ac0 = 0;
    thunk_EXT_FUN_0000f89e(&DAT_83008b0c,0x28);
    return;
  }
  if (uVar5 == 0x3d) {
    uVar5 = 1;
  }
  if (uVar5 == 0x24) {
    sVar2 = FUN_68066b38();
    uVar6 = prm_get(&DAT_82e009d0,(int)sVar2,0xffffffff);
  }
  else {
    uVar6 = iVar4 + iVar3 * 0x10;
  }
  if (uVar5 == 0x2a) {
    uVar6 = 0xa0;
  }
  iVar3 = sys_get(&DAT_80591adc,0xd6,0);
  iVar4 = FUN_6809ef98(0x82e01144,0x34,0);
  if (iVar3 == 1) {
    if (iVar4 != 0) {
LAB_67ff3732:
      _DAT_83008abc = 2;
      goto LAB_67ff3738;
    }
    FUN_67ff6370();
  }
  else {
    if (iVar4 != 0) goto LAB_67ff3732;
    iVar3 = FUN_6809f9e0(0x13);
    if ((iVar3 == 0) || (iVar3 = FUN_6809be40(), iVar3 != 0x11)) {
      _DAT_83008abc = 0;
      _DAT_83008ac0 = 0x1f;
      goto LAB_67ff3746;
    }
    _DAT_83008abc = 1;
LAB_67ff3738:
    _DAT_83008ac0 = 0xff;
  }
LAB_67ff3746:
  bVar17 = false;
  iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
  if (iVar3 == 6) {
    iVar3 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
    bVar17 = 0x2e < iVar3;
    if (0x2e < iVar3) {
      uVar6 = iVar3 - 0x2f;
    }
  }
  if (uVar5 == 0x2d) {
    iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    uVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
    iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
    if ((iVar3 != 4) &&
       (((iVar4 != 3 || (iVar3 != 2 || 0x7fffffff < uVar7)) && iVar3 != 3) && !bVar17)) {
      _DAT_83008b0c = 0;
      _DAT_83008b10 = 0x1f;
      _DAT_83008b14 = 0;
      _DAT_83008b18 = 0x1f;
      _DAT_83008b1c = 0;
      _DAT_83008b20 = 0x1f;
      _DAT_83008b24 = 0;
      _DAT_83008b28 = 0x1f;
      uVar5 = FUN_6809be40();
      if (uVar5 == 0x25) {
        _DAT_83008abc = 2;
        _DAT_83008ac0 = 0xff;
      }
      else {
        iVar3 = sys_get(&DAT_80591adc,0xd6,0);
        if (iVar3 == 1) {
          FUN_67ff6370();
        }
        else {
          iVar3 = FUN_6809f9e0(0x13);
          if ((iVar3 == 0) || (iVar3 = FUN_6809be40(), iVar3 != 0x11)) {
            _DAT_83008abc = 0;
            _DAT_83008ac0 = 0x1f;
          }
          else {
            _DAT_83008abc = 1;
            _DAT_83008ac0 = 0xff;
          }
        }
        if (uVar5 == 0x14) {
          iVar3 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
          _DAT_83008aac = 2;
          _DAT_83008ab0 = 0xff;
          if (iVar3 == 0) {
            iVar3 = FUN_67ff72c8(0x82e0d660);
            if (iVar3 == 0) {
              _DAT_83008abc = 0;
              _DAT_83008ac0 = 0x1f;
            }
            else {
              _DAT_83008abc = 2;
              _DAT_83008ac0 = 0xff;
            }
          }
          else {
            _DAT_83008abc = 1;
            _DAT_83008ac0 = 0xff;
          }
          goto LAB_67ff3f7e;
        }
        if (((((uVar5 & 0xffff) == 0x13) && (iVar3 = FUN_6809f9e0(0x1a), iVar3 != 0)) &&
            (iVar3 = FUN_680a8190(&DAT_82dffc88,0x79,0), -1 < iVar3)) &&
           (iVar3 = FUN_680a8190(&DAT_82dffc88,0x7c,0), iVar3 == 0)) {
          _DAT_83008b24 = 2;
          _DAT_83008b28 = 0xff;
        }
      }
      _DAT_83008aac = 0;
      _DAT_83008ab0 = 0x1f;
LAB_67ff3f7e:
      if (DAT_80591a37 != '\0') {
        _DAT_83008aac = 5;
        _DAT_83008ab0 = 0xff;
      }
      iVar3 = FUN_6809f9e0(0x12);
      if (iVar3 != 0) {
        iVar3 = FUN_6809ef98(0x82e01144,0x58,0);
        _DAT_83008b18 = 0xff;
        _DAT_83008b2c = 0;
        _DAT_83008b30 = 0x1f;
        _DAT_83008b14 = (uint)(iVar3 != 0);
        _DAT_83008b0c = 0;
        _DAT_83008b10 = 0x1f;
        if (iVar3 == 0) {
          _DAT_83008b18 = 0x1f;
        }
        _DAT_83008b20 = 0x1f;
        _DAT_83008b24 = 0;
        _DAT_83008b1c = 0;
        _DAT_83008b28 = 0x1f;
      }
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x8d,0);
      if ((iVar3 != 0) || (iVar3 = FUN_680a8190(&DAT_82dffc88,0x7c,0), iVar3 == 5)) {
        _DAT_83008aac = 0;
        _DAT_83008ab0 = 0;
        _DAT_83008abc = 0;
        _DAT_83008ac0 = 0;
      }
      FUN_6809a3d0(0x1e,(int)DAT_83008b14,_DAT_83008b18);
      FUN_6809a3d0(0x20,(int)DAT_83008b24,_DAT_83008b28);
      uVar15 = 0x1f;
      FUN_6809a3d0(0x1f,(int)DAT_83008b1c,_DAT_83008b20);
      FUN_6809a3d0(0x1d,(int)DAT_83008b0c,_DAT_83008b10);
      FUN_6809a3d0(0x13,(int)DAT_83008abc,_DAT_83008ac0);
      FUN_6809a3d0(0x11,(int)DAT_83008aac,_DAT_83008ab0);
      _DAT_83008b2c = FUN_68093130(uVar6 & 0xffff);
      if (_DAT_83008b2c != 0) {
        uVar15 = 0xff;
      }
      _DAT_83008b30 = uVar15;
      FUN_6809a3d0(0x21,_DAT_83008b2c,uVar15);
      return;
    }
  }
  else if (uVar5 == 0) {
    return;
  }
  uVar7 = uVar6 & 0xffff;
  _DAT_83008b2c = 0;
  _DAT_83008b0c = 0;
  _DAT_83008b10 = 0x1f;
  _DAT_83008b14 = 0;
  _DAT_83008b18 = 0x1f;
  _DAT_83008b1c = 0;
  _DAT_83008b20 = 0x1f;
  _DAT_83008b24 = 0;
  _DAT_83008b28 = 0x1f;
  _DAT_83008aac = 0;
  _DAT_83008ab0 = 0x1f;
  _DAT_83008b30 = 0x1f;
  cVar1 = prj_get_param(0x82e2cd08,0x6a,uVar7);
  uVar15 = 0xff;
  if (cVar1 == '\0') {
    iVar3 = prm_get(&DAT_82e009d0,0x100,(int)(short)uVar6);
    if (iVar3 == 0) {
      uVar15 = 0x1f;
      _DAT_83008b14 = 0;
    }
    else {
      _DAT_83008b14 = 5;
    }
  }
  else {
    _DAT_83008b14 = 1;
  }
  _DAT_83008b18 = uVar15;
  iVar3 = FUN_68093130(uVar7);
  _DAT_83008b30 = 0x1f;
  if (iVar3 != 0) {
    _DAT_83008b30 = 0xff;
  }
  _DAT_83008b2c = iVar3;
  uVar6 = prj_get_param(0x82e2cd08,0x75,uVar7);
  iVar4 = prj_get_param(0x82e2cd08,0x6b,uVar7);
  uVar8 = ((uVar6 | iVar4 << 2) & 0xff) >> 1;
  if (uVar8 == 0) {
    _DAT_83008b1c = 0;
    _DAT_83008b20 = 0x1f;
  }
  else if (uVar8 == 3) {
    _DAT_83008b1c = 2;
    _DAT_83008b20 = 0xff;
  }
  else if (uVar8 == 2) {
    _DAT_83008b1c = 1;
    _DAT_83008b20 = 0xff;
  }
  prj_get_param(0x82e2cd08,0x75,uVar7);
  _DAT_83008b28 = 0xff;
  _DAT_83008b24 = uVar6 & 1;
  if (_DAT_83008b24 == 0) {
    _DAT_83008b28 = 0x1f;
  }
  uVar15 = 0xff;
  cVar1 = prj_get_param(0x82e2cd08,0x6e,uVar7);
  if (cVar1 == '\0') {
    uVar15 = 0x1f;
  }
  _DAT_83008b0c = (uint)(cVar1 != '\0');
  iVar4 = 0;
  _DAT_83008b10 = uVar15;
  if (uVar5 == 0x1e) {
    do {
      iVar14 = FUN_6809ef98(0x82e01144,10,(int)(short)iVar4);
      if (((iVar14 == 2) && (iVar14 = FUN_6809a330(iVar4,4,0xffffffff), iVar14 != 0)) ||
         ((iVar14 = FUN_6809ef98(0x82e01144,10,(int)(short)iVar4), iVar14 == 2 &&
          (iVar14 = FUN_67ff6358(iVar4), iVar14 != 0)))) goto LAB_67ff3a1c;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xa0);
  }
  else {
    do {
      iVar14 = FUN_6809ef98(0x82e01144,10,(int)(short)iVar4);
      if ((iVar14 == 2) && (iVar14 = FUN_6809a330(iVar4,4,0xffffffff), iVar14 != 0))
      goto LAB_67ff3a1c;
      FUN_6809ef98(0x82e01144,10,(int)(short)iVar4);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xa0);
  }
  _DAT_83008ab0 = 0x1f;
  _DAT_83008aac = 0;
LAB_67ff3a28:
  if (uVar5 - 0x20 < 5) {
    _DAT_83008b14 = 0;
    _DAT_83008b18 = 0x1f;
    _DAT_83008b2c = 0;
    _DAT_83008b30 = 0x1f;
    if (uVar5 != 0x24) {
      _DAT_83008b1c = 0;
      _DAT_83008b20 = 0x1f;
      _DAT_83008b24 = 0;
      _DAT_83008b28 = 0x1f;
    }
    if ((uVar5 == 0x22) && (iVar4 = prm_get(&DAT_82e009d0,0xf0,0xffffffff), -1 < iVar4)) {
      iVar14 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      if (iVar4 == 1) {
        iVar14 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
      }
      if (iVar14 == -1) {
        return;
      }
      uVar6 = prj_get_param(0x82e2cd08,0x75,iVar14);
      bVar16 = (uVar6 & 1) != 0;
      if (bVar16) {
        _DAT_83008b28 = 0xff;
      }
      else {
        _DAT_83008b28 = 0x1f;
      }
      _DAT_83008b24 = (uint)bVar16;
    }
    _DAT_83008b0c = 0;
    _DAT_83008b10 = 0x1f;
    _DAT_83008aac = 0;
    _DAT_83008ab0 = 0x1f;
    if (uVar5 == 0x24) {
      _DAT_83008b2c = 2;
      _DAT_83008b30 = 0xff;
    }
  }
  if (uVar5 == 0x22) {
    uVar6 = 1;
switchD_67ff3b7a_caseD_25:
    _DAT_83008ab0 = 0xff;
    _DAT_83008aac = uVar6;
    uVar6 = FUN_6809be40();
LAB_67ff3b38:
    iVar4 = sys_get(&DAT_80591adc,0xd6,0);
    if (iVar4 == 1) goto joined_r0x67ff3e3e;
    iVar4 = FUN_6809ef98(0x82e01144,0x34,0);
    if (iVar4 == 0) {
LAB_67ff3c68:
      _DAT_83008abc = 0;
      _DAT_83008ac0 = 0x1f;
    }
    else {
LAB_67ff3b66:
      _DAT_83008abc = 2;
LAB_67ff3b68:
      _DAT_83008ac0 = 0xff;
    }
    if (uVar5 == 0x2d) goto LAB_67ff3d9e;
LAB_67ff3c76:
    bVar16 = uVar5 == 0x37;
    switch(uVar5) {
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
    case 0x14:
    case 0x37:
      _DAT_83008b0c = 0;
      _DAT_83008b10 = 0x1f;
      _DAT_83008b14 = 0;
      _DAT_83008b18 = 0x1f;
      _DAT_83008b1c = 0;
      _DAT_83008b20 = 0x1f;
      _DAT_83008b24 = 0;
      _DAT_83008b28 = 0x1f;
      _DAT_83008b2c = 0;
      _DAT_83008b30 = 0x1f;
      _DAT_83008abc = 0;
      _DAT_83008ac0 = 0x1f;
      _DAT_83008aac = 0;
      _DAT_83008ab0 = 0x1f;
      if (uVar5 == 0x1e) goto switchD_67ff3c8c_caseD_1e;
      if (uVar5 == 8) goto LAB_67ff417c;
      break;
    case 8:
      iVar4 = prm_get(&DAT_82e009d0,0x86,0xffffffff);
      if (iVar4 < 0) {
        _DAT_83008b0c = 0;
        _DAT_83008b28 = 0x1f;
        _DAT_83008b10 = 0x1f;
        _DAT_83008b14 = 0;
        _DAT_83008b18 = 0x1f;
        _DAT_83008b1c = 0;
        _DAT_83008b20 = 0x1f;
        _DAT_83008b24 = 0;
      }
      else {
        iVar4 = FUN_6809e5c0();
        if (iVar4 == 0) {
          uVar10 = FUN_6809ef98(0x82e01144,0xa8,0);
          uVar8 = FUN_6809ef98(0x82e01144,0xa9,0);
          iVar4 = FUN_6809ef98(0x82e01144,0xaa,0);
          iVar14 = FUN_6809ef98(0x82e01144,0xab,0);
          bVar17 = 1 < uVar10 - 1;
          if (bVar17) {
            uVar10 = 0;
          }
          _DAT_83008b18 = 0x1f;
          if (!bVar17) {
            _DAT_83008b18 = 0xff;
          }
          _DAT_83008b20 = 0x1f;
          if (uVar8 - 1 < 2) {
            _DAT_83008b20 = 0xff;
          }
          else {
            uVar8 = 0;
          }
          _DAT_83008b24 = (uint)(iVar4 != 0);
          _DAT_83008b28 = 0xff;
          if (iVar4 == 0) {
            _DAT_83008b28 = 0x1f;
          }
          _DAT_83008b14 = uVar10;
          _DAT_83008b1c = uVar8;
          if (iVar14 == 0) {
            _DAT_83008b0c = 0;
            _DAT_83008b10 = 0x1f;
          }
          else {
            _DAT_83008b0c = 1;
            _DAT_83008b10 = 0xff;
          }
        }
      }
LAB_67ff417c:
      _DAT_83008b30 = 0x1f;
      _DAT_83008b2c = 0;
      _DAT_83008ac0 = 0x1f;
      _DAT_83008abc = 0;
      _DAT_83008ab0 = 0x1f;
      _DAT_83008aac = 0;
      thunk_FUN_67ff8b48(&local_30);
      iVar4 = FUN_67ff6a58();
      _DAT_83008abc = 1;
      if ((char)local_30 == '\0') {
        _DAT_83008abc = 2;
      }
      _DAT_83008ac0 = 0x1f;
      if (iVar4 < 1) {
        _DAT_83008abc = 0;
      }
      else {
        _DAT_83008ac0 = 0xff;
      }
      break;
    case 0x1e:
switchD_67ff3c8c_caseD_1e:
      iVar4 = prj_get_param(0x82e2cd08,0x77,uVar7);
      if (iVar4 != 0) {
        _DAT_83008b0c = 0;
        _DAT_83008b10 = 0x1f;
      }
      iVar4 = FUN_6809f9e0(0x12);
      if (iVar4 != 0) {
        iVar4 = FUN_6809ef98(0x82e01144,0x58,0);
        if (iVar4 == 0) {
          _DAT_83008b18 = 0x1f;
        }
        else {
          _DAT_83008b18 = 0xff;
        }
        _DAT_83008b14 = (uint)(iVar4 != 0);
      }
    }
  }
  else {
    uVar6 = 2;
    switch(uVar5) {
    case 0x25:
      goto switchD_67ff3b7a_caseD_25;
    case 0x26:
    case 0x29:
    case 0x2b:
      _DAT_83008b2c = 0;
      _DAT_83008b30 = 0x1f;
      if (uVar5 != 0x26) {
        _DAT_83008aac = 0;
        _DAT_83008ab0 = 0x1f;
      }
      iVar4 = FUN_6809be40();
      if (iVar4 == 5) {
        _DAT_83008b2c = 2;
        _DAT_83008b30 = 0xff;
      }
    }
    if ((uVar5 & 0xfffffffd) == 0x29) {
      puVar9 = (undefined4 *)&DAT_83008b30;
      puVar13 = (undefined4 *)&DAT_83008b2c;
LAB_67ff3c04:
      *puVar13 = 0;
      *puVar9 = 0x1f;
    }
    else if (uVar5 - 0x27 < 2) {
      _DAT_83008b2c = 0;
      _DAT_83008b30 = 0x1f;
      _DAT_83008b0c = 0;
      _DAT_83008b10 = 0x1f;
      _DAT_83008b14 = 0;
      _DAT_83008b18 = 0x1f;
      _DAT_83008b1c = 0;
      _DAT_83008b20 = 0x1f;
      _DAT_83008b24 = 0;
      _DAT_83008b28 = 0x1f;
      puVar9 = (undefined4 *)&DAT_83008ab0;
      puVar13 = (undefined4 *)&DAT_83008aac;
      goto LAB_67ff3c04;
    }
    uVar6 = FUN_6809be40();
    if (uVar5 != 0x2d) {
      if (uVar5 == 1) {
        if (uVar6 != 0x25) {
          iVar4 = sys_get(&DAT_80591adc,0xd6,0);
          if (iVar4 != 1) {
            iVar4 = FUN_6809ef98(0x82e01144,0x34,0);
            if (iVar4 == 0) {
              iVar4 = FUN_6809f9e0(0x13);
              if (iVar4 != 0) goto LAB_67ff40e4;
              goto LAB_67ff3c68;
            }
            goto LAB_67ff3b66;
          }
          goto LAB_67ff3e36;
        }
        goto LAB_67ff3d8a;
      }
      goto LAB_67ff3b38;
    }
    if (uVar6 != 0x25) {
      iVar4 = sys_get(&DAT_80591adc,0xd6,0);
      if (iVar4 == 1) {
LAB_67ff3e36:
        FUN_67ff6370();
        goto joined_r0x67ff3e3e;
      }
      iVar4 = FUN_6809ef98(0x82e01144,0x34,0);
      if (iVar4 != 0) goto LAB_67ff3b66;
      iVar4 = FUN_6809f9e0(0x13);
      if (iVar4 == 0) goto LAB_67ff3c68;
      iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      iVar14 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar11 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      if (((iVar4 != 4) && (iVar4 != 3)) && (iVar11 != 3 || (iVar4 != 2 || iVar14 < 0)))
      goto LAB_67ff3c68;
LAB_67ff40e4:
      _DAT_83008abc = 1;
      goto LAB_67ff3b68;
    }
LAB_67ff3d8a:
    _DAT_83008abc = 2;
    _DAT_83008ac0 = 0xff;
    uVar6 = 0x25;
joined_r0x67ff3e3e:
    if (uVar5 != 0x2d) goto LAB_67ff3c76;
LAB_67ff3d9e:
    iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    uVar8 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
    bVar16 = false;
    iVar14 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
    if ((iVar4 != 4) &&
       (((iVar14 != 3 || (iVar4 != 2 || 0x7fffffff < uVar8)) && iVar4 != 3) && !bVar17)) {
      bVar16 = false;
      _DAT_83008b0c = 0;
      _DAT_83008b28 = 0x1f;
      _DAT_83008b10 = 0x1f;
      _DAT_83008b14 = 0;
      _DAT_83008b18 = 0x1f;
      _DAT_83008b1c = 0;
      _DAT_83008b20 = 0x1f;
      _DAT_83008b24 = 0;
    }
  }
  if (uVar5 == 0x2a) {
    _DAT_83008b0c = 0;
    _DAT_83008b10 = 0x1f;
    _DAT_83008b2c = 0;
    _DAT_83008b30 = 0x1f;
    _DAT_83008aac = 0;
    _DAT_83008ab0 = 0x1f;
    iVar4 = FUN_6809a330(uVar7,4,0xffffffff);
    _DAT_83008abc = 2;
    if (iVar4 != 0) {
      _DAT_83008abc = 1;
    }
    _DAT_83008ac0 = 0xff;
    _DAT_83008b2c = 2;
    _DAT_83008b30 = 0xff;
    iVar4 = FUN_6809ef98(0x82e01144,0x18,0);
    if ((iVar4 == 0) || (iVar4 = FUN_6809a330(uVar7,4,0xffffffff), iVar4 == 0)) {
      _DAT_83008ab0 = 0x1f;
      _DAT_83008aac = 0;
    }
    else {
      _DAT_83008ab0 = 0xff;
      _DAT_83008aac = 1;
    }
  }
  if (uVar6 == 0x14) {
    iVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (iVar4 == 0) {
      _DAT_83008aac = 2;
      _DAT_83008ab0 = 0xff;
      iVar4 = FUN_67ff72c8(0x82e0d660);
      _DAT_83008ac0 = 0x1f;
      _DAT_83008abc = 0;
      if (iVar4 != 0) {
        _DAT_83008abc = 2;
        _DAT_83008ac0 = 0xff;
      }
    }
    else {
      _DAT_83008ab0 = 0x1f;
      _DAT_83008ac0 = 0xff;
      _DAT_83008abc = 1;
      _DAT_83008aac = 0;
    }
  }
  iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
  if (iVar4 == 6) {
    iVar4 = prm_get(&DAT_82e009d0,0xfe,0xffffffff);
    _DAT_83008ab0 = 0xff;
    if (iVar4 == 0) {
      _DAT_83008ab0 = 0x1f;
    }
    _DAT_83008aac = (uint)(iVar4 != 0);
    iVar4 = FUN_6809f9e0(0x13);
    _DAT_83008abc = 2;
    if (iVar4 != 0) {
      _DAT_83008abc = 1;
    }
    _DAT_83008ac0 = 0xff;
  }
  if ((uVar6 == 0x23) || (DAT_80591a37 != '\0')) {
    _DAT_83008aac = 5;
    _DAT_83008ab0 = 0xff;
  }
  if (bVar16) {
    _DAT_83008b2c = 0;
    _DAT_83008b30 = 0x1f;
    _DAT_83008b0c = 0;
    _DAT_83008b10 = 0x1f;
    _DAT_83008b14 = 0;
    _DAT_83008b18 = 0x1f;
    _DAT_83008b1c = 0;
    _DAT_83008b20 = 0x1f;
    _DAT_83008b24 = 0;
    _DAT_83008b28 = 0x1f;
    _DAT_83008aac = 0;
    _DAT_83008ab0 = 0x1f;
    _DAT_83008abc = 0;
    _DAT_83008ac0 = 0x1f;
  }
  if (uVar5 - 9 < 2) {
    _DAT_83008b2c = 2;
    _DAT_83008b30 = 0xff;
  }
  if ((uVar5 < 0x1d) && ((1 << (uVar5 & 0xff) & 0x1be00000U) != 0)) {
    _DAT_83008b2c = 0;
    _DAT_83008b30 = 0x1f;
    _DAT_83008b0c = 0;
    _DAT_83008b10 = 0x1f;
    _DAT_83008b14 = 0;
    _DAT_83008b18 = 0x1f;
    _DAT_83008b1c = 0;
    _DAT_83008b20 = 0x1f;
    _DAT_83008b24 = 0;
    _DAT_83008b28 = 0x1f;
  }
  if ((uVar6 & 0xffff) < 0x20) {
    if ((1 << (uVar6 & 0xff) & 0x81918132U) != 0) goto LAB_67ff434e;
    if ((uVar6 & 0xffff) != 0x16) goto LAB_67ff447e;
  }
  else {
LAB_67ff447e:
    iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    uVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
    iVar14 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
    if (iVar4 == 4) {
      bVar17 = true;
    }
    else {
      bVar17 = iVar14 == 3 && (iVar4 == 2 && uVar7 < 0x80000000) || iVar4 == 3;
    }
    if ((uVar6 != 0x11) || (!bVar17)) goto LAB_67ff4396;
LAB_67ff434e:
    iVar4 = FUN_6809f9e0(0x12);
    if (iVar4 == 0) goto LAB_67ff4396;
  }
  iVar4 = FUN_6809ef98(0x82e01144,0x58,0);
  _DAT_83008b18 = 0xff;
  _DAT_83008b2c = 0;
  _DAT_83008b30 = 0x1f;
  _DAT_83008b14 = (uint)(iVar4 != 0);
  _DAT_83008b0c = 0;
  _DAT_83008b10 = 0x1f;
  if (iVar4 == 0) {
    _DAT_83008b18 = 0x1f;
  }
  _DAT_83008b20 = 0x1f;
  _DAT_83008b24 = 0;
  _DAT_83008b1c = 0;
  _DAT_83008b28 = 0x1f;
LAB_67ff4396:
  if (uVar6 == 0x1f) {
    iVar4 = prm_get(&DAT_82e009d0,0xd5,0xffffffff);
    if (iVar4 == 0) {
      uVar15 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      uVar12 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
      iVar3 = FUN_6809a3b8(uVar15);
      iVar4 = FUN_6809a3b8(uVar12);
      _DAT_83008b2c = 2;
      if (iVar4 == 0 && iVar3 == 0) {
        _DAT_83008b2c = 1;
      }
      _DAT_83008b30 = 0xff;
      iVar3 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
      if (iVar3 == 1) {
        _DAT_83008b0c = 2;
        _DAT_83008b10 = 0xff;
      }
      else {
        if (iVar3 != 0) {
          _DAT_83008b10 = 0x1f;
        }
        else {
          _DAT_83008b10 = 0xff;
        }
        _DAT_83008b0c = (uint)(iVar3 == 0);
      }
    }
    else if (iVar3 == 0) {
      _DAT_83008b2c = 0;
      _DAT_83008b30 = 0x1f;
    }
    else {
      _DAT_83008b2c = 1;
      _DAT_83008b30 = 0xff;
    }
  }
  if ((uVar5 == 0x1d) && (iVar3 = FUN_6809f9e0(0x12), iVar3 != 0)) {
    iVar3 = FUN_6809ef98(0x82e01144,0x58,0);
    if (iVar3 == 0) {
      _DAT_83008b18 = 0x1f;
    }
    else {
      _DAT_83008b18 = 0xff;
    }
    _DAT_83008b14 = (uint)(iVar3 != 0);
  }
  if (uVar6 == 4) {
    iVar3 = FUN_67ff6438();
    _DAT_83008b2c = 1;
    if (iVar3 != 0) {
      _DAT_83008b2c = 5;
    }
    _DAT_83008b30 = 0xff;
  }
  if (uVar5 - 0x18 < 5) {
    iVar3 = FUN_6809f9e0(0x12);
    if (iVar3 != 0) {
      iVar3 = FUN_6809ef98(0x82e01144,0x58,0);
      _DAT_83008b18 = 0xff;
      _DAT_83008b2c = 0;
      _DAT_83008b30 = 0x1f;
      _DAT_83008b14 = (uint)(iVar3 != 0);
      _DAT_83008b0c = 0;
      _DAT_83008b10 = 0x1f;
      if (iVar3 == 0) {
        _DAT_83008b18 = 0x1f;
      }
      _DAT_83008b20 = 0x1f;
      _DAT_83008b24 = 0;
      _DAT_83008b1c = 0;
      _DAT_83008b28 = 0x1f;
    }
  }
  else if (uVar5 == 0x10) {
    iVar3 = FUN_6809ef98(0x82e01144,0x85,0);
    if (iVar3 == 0) {
      _DAT_83008abc = 2;
    }
    else {
      _DAT_83008abc = 1;
    }
    _DAT_83008ac0 = 0xff;
  }
  iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
  if (iVar3 == 6) {
    iVar4 = 0;
    iVar3 = FUN_680a8190(&DAT_82dffc88,0x98,0);
    if (iVar3 == 0) {
      iVar3 = FUN_6809f9e0(0x21);
      iVar4 = 2;
      _DAT_83008b30 = 0xff;
      if (iVar3 != 0) {
        iVar4 = 1;
      }
    }
    else {
      _DAT_83008b30 = 0x1f;
    }
    _DAT_83008b2c = iVar4;
    iVar3 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
    if (((0x2e < iVar3) && (iVar3 = prj_get_param(0x82e2cd08,0x77,iVar3 + -0x2f), iVar3 == 1)) &&
       (iVar3 = FUN_680a8190(&DAT_82dffc88,0x98,0), iVar3 == 0)) {
      _DAT_83008b0c = 0;
      _DAT_83008b10 = 0x1f;
    }
    iVar3 = FUN_6809be40();
    if (iVar3 == 0x2a) {
      _DAT_83008b2c = 0;
      _DAT_83008b30 = 0x1f;
      _DAT_83008b0c = 0;
      _DAT_83008b10 = 0x1f;
      _DAT_83008b14 = 0;
      _DAT_83008b18 = 0x1f;
      _DAT_83008b1c = 0;
      _DAT_83008b20 = 0x1f;
      _DAT_83008b24 = 0;
      _DAT_83008b28 = 0x1f;
      _DAT_83008aac = 0;
      _DAT_83008ab0 = 0x1f;
      _DAT_83008abc = 0;
      _DAT_83008ac0 = 0x1f;
    }
  }
  if (uVar5 == 0x42) {
    _DAT_83008ac0 = 0xff;
    _DAT_83008abc = (uint)DAT_80249800;
    if (_DAT_83008abc == 0) {
      _DAT_83008ac0 = 0x1f;
    }
  }
  if (-1 < DAT_82e109f5) {
    if (DAT_82e109f4 != '\0') {
      local_30 = 0;
      _DAT_83008ac0 = FUN_68060578(0x82e10370,0x13,&local_30);
      _DAT_83008abc = local_30;
      _DAT_83008ab0 = FUN_68060578(0x82e10370,0x11,&local_30);
      _DAT_83008aac = local_30;
    }
    if (DAT_82e109f5 == '\b' || DAT_82e109f5 == '\x06') {
      local_30 = 0;
      _DAT_83008ac0 = FUN_68060578(0x82e10370,0x13,&local_30);
      _DAT_83008abc = local_30;
    }
  }
  FUN_6809a3d0(0x1e,(int)DAT_83008b14,_DAT_83008b18);
  FUN_6809a3d0(0x21,(int)DAT_83008b2c,_DAT_83008b30);
  FUN_6809a3d0(0x20,(int)DAT_83008b24,_DAT_83008b28);
  FUN_6809a3d0(0x1f,(int)DAT_83008b1c,_DAT_83008b20);
  FUN_6809a3d0(0x1d,(int)DAT_83008b0c,_DAT_83008b10);
  FUN_6809a3d0(0x11,(int)DAT_83008aac,_DAT_83008ab0);
  FUN_6809a3d0(0x13,(int)DAT_83008abc,_DAT_83008ac0);
  return;
LAB_67ff3a1c:
  _DAT_83008ab0 = 0xff;
  _DAT_83008aac = 1;
  goto LAB_67ff3a28;
}

