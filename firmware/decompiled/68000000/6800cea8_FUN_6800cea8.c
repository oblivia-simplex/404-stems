// FUN_6800cea8 @ 0x6800cea8 (28 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6800cea8(undefined4 param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  
  switch(param_1) {
  case 0x20:
    FUN_680a2af0();
    uRam805968c8 = 0;
    thunk_EXT_FUN_0000f89e(0x8300a2f4,0x40);
    func_0x6806bdc8();
    return 1;
  default:
    return 1;
  case 0x2c:
    if (0 < iRam80592384) {
      iRam80592384 = iRam80592384 + -1;
    }
    break;
  case 0x2e:
    if (iRam80592384 < 0xf) {
      iRam80592384 = iRam80592384 + 1;
    }
    break;
  case 0x30:
    uVar3 = 0xd;
    goto code_r0x6800d4da;
  case 0x31:
    bVar1 = 2 < _DAT_80592388;
    _DAT_80592388 = _DAT_80592388 + 1;
    if (bVar1) {
      _DAT_80592388 = 0;
    }
    break;
  case 0x32:
    iVar4 = prj_get_param(0x82e2cd08,0x69,iRam80592384 + _DAT_8059239c * 0x10);
    if (iVar4 < 1) {
      return 1;
    }
    uVar5 = iVar4 - 10;
    uVar3 = 0x69;
    iVar7 = iRam80592384 + _DAT_8059239c * 0x10;
    if (iVar4 < 0xb) {
      uVar5 = 0;
    }
    goto code_r0x6800d45e;
  case 0x33:
    iVar4 = prj_get_param(0x82e2cd08,0x69,iRam80592384 + _DAT_8059239c * 0x10);
    if (0x7e < iVar4) {
      return 1;
    }
    uVar5 = iVar4 + 10;
    uVar3 = 0x69;
    iVar7 = iRam80592384 + _DAT_8059239c * 0x10;
    if (0x74 < iVar4) {
      uVar5 = 0x7f;
    }
    goto code_r0x6800d45e;
  case 0x34:
    uVar5 = prj_get_param(0x82e2cd08,0x67,iRam80592384 + _DAT_8059239c * 0x10);
    if (0 < (int)uVar5) {
      uVar5 = uVar5 - iRam80249a50;
    }
    uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
    uVar3 = 0x67;
    goto code_r0x6800d170;
  case 0x35:
    iVar7 = prj_get_param(0x82e2cd08,0x67,iRam80592384 + _DAT_8059239c * 0x10);
    iVar4 = iRam80592384 + _DAT_8059239c * 0x10;
    uVar5 = iRam80249a50 + iVar7;
    uVar3 = 0x67;
    goto code_r0x6800d1ac;
  case 0x36:
    uVar5 = prj_get_param(0x82e2cd08,0x71,iRam80592384 + _DAT_8059239c * 0x10);
    if (0 < (int)uVar5) {
      uVar5 = uVar5 - iRam80249a50;
    }
    uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
    uVar3 = 0x71;
    goto code_r0x6800d170;
  case 0x37:
    iVar7 = prj_get_param(0x82e2cd08,0x71,iRam80592384 + _DAT_8059239c * 0x10);
    iVar4 = iRam80592384 + _DAT_8059239c * 0x10;
    uVar5 = iRam80249a50 + iVar7;
    uVar3 = 0x71;
    goto code_r0x6800d1ac;
  case 0x38:
    uVar5 = prj_get_param(0x82e2cd08,0x68,iRam80592384 + _DAT_8059239c * 0x10);
    if (0 < (int)uVar5) {
      uVar5 = uVar5 - iRam80249a50;
    }
    uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
    uVar3 = 0x68;
code_r0x6800d170:
    iVar4 = iRam80592384 + _DAT_8059239c * 0x10;
    goto code_r0x6800d1ac;
  case 0x39:
    iVar7 = prj_get_param(0x82e2cd08,0x68,iRam80592384 + _DAT_8059239c * 0x10);
    iVar4 = iRam80592384 + _DAT_8059239c * 0x10;
    uVar5 = iRam80249a50 + iVar7;
    uVar3 = 0x68;
code_r0x6800d1ac:
    FUN_6809b3e0(uVar3,uVar5,iVar4);
    uVar3 = 9;
code_r0x6800d1b2:
    iVar7 = 0;
code_r0x6800d1b6:
    post_cmd(uVar3,iVar7,0);
    break;
  case 0x41:
    uVar3 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    uVar5 = LZCOUNT(uVar3);
    uVar3 = 0xbf;
    goto code_r0x6800d216;
  case 0x44:
    uVar3 = 0xc0;
    goto code_r0x6800d25e;
  case 0x46:
    uVar3 = prm_get(&DAT_82e009d0,0xd9,0xffffffff);
    uVar5 = LZCOUNT(uVar3);
    uVar3 = 0xd9;
    goto code_r0x6800d216;
  case 0x4a:
    uVar3 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    uVar5 = LZCOUNT(uVar3);
    uVar3 = 0xc2;
code_r0x6800d216:
    prm_set(&DAT_82e009d0,uVar3,uVar5 >> 5,0xffffffff);
    break;
  case 0x4b:
    uVar3 = 0xc3;
    goto code_r0x6800d276;
  case 0x4c:
    uVar3 = 0xc3;
    goto code_r0x6800d25e;
  case 0x4d:
    iVar7 = iRam80592384 + _DAT_8059239c * 0x10;
    uVar3 = 0xf;
    goto code_r0x6800d1b6;
  case 0x4e:
    uVar3 = 0x11;
    goto code_r0x6800d1b2;
  case 0x4f:
    uVar3 = 0xc4;
    goto code_r0x6800d276;
  case 0x50:
    uVar3 = 0xc4;
code_r0x6800d25e:
    iVar7 = -1;
code_r0x6800d2ac:
    FUN_68092378(&DAT_82e009d0,uVar3,1,0,iVar7);
    func_0x6806bdc8();
    return 1;
  case 0x53:
    uVar3 = 0xc0;
code_r0x6800d276:
    iVar7 = -1;
code_r0x6800d2de:
    FUN_68092378(&DAT_82e009d0,uVar3,0xffffffff,0,iVar7);
    break;
  case 0x58:
    uVar3 = 0x6c;
    iVar7 = (int)(short)((short)iRam80592384 + (short)(_DAT_8059239c << 4));
    goto code_r0x6800d2ac;
  case 0x5a:
    uVar3 = 0x6c;
    iVar7 = (int)(short)((short)iRam80592384 + (short)(_DAT_8059239c << 4));
    goto code_r0x6800d2de;
  case 0x61:
    uVar3 = 0x14;
    goto code_r0x6800d4da;
  case 0x62:
    iVar7 = prj_get_param(0x82e2cd08,0x74,iRam80592384 + _DAT_8059239c * 0x10);
    uVar5 = iVar7 - 1;
    goto code_r0x6800d3fe;
  case 99:
    iVar7 = prj_get_param(0x82e2cd08,0x73,iRam80592384 + _DAT_8059239c * 0x10);
    if (-0xc < iVar7) {
      FUN_6809b3e0(0x73,iVar7 + -1,iRam80592384 + _DAT_8059239c * 0x10);
    }
    break;
  case 100:
    if (DAT_82e0e755 != '\0') {
      uVar3 = 0x18;
      goto code_r0x6800d4da;
    }
    cVar2 = FUN_6809b198(0x82e0ebbc,7);
    cVar6 = '\0';
    if (cVar2 != '\x03') {
      cVar6 = cVar2 + '\x01';
    }
    FUN_6809a3a8(0x82e0ebbc,7,cVar6,0);
    break;
  case 0x65:
    if (0 < _DAT_8059239c) {
      _DAT_8059239c = _DAT_8059239c + -1;
    }
    goto code_r0x6800d4b6;
  case 0x69:
    iVar7 = prj_get_param(0x82e2cd08,0x6a,iRam80592384 + _DAT_8059239c * 0x10);
    uVar5 = (uint)(iVar7 == 0);
    uVar3 = 0x6a;
    goto code_r0x6800d45a;
  case 0x6d:
    iVar7 = prj_get_param(0x82e2cd08,0x77,iRam80592384 + _DAT_8059239c * 0x10);
    uVar5 = (uint)(iVar7 == 0);
    uVar3 = 0x77;
    goto code_r0x6800d45a;
  case 0x6e:
    iVar7 = prj_get_param(0x82e2cd08,0x74,iRam80592384 + _DAT_8059239c * 0x10);
    uVar5 = iVar7 + 1;
code_r0x6800d3fe:
    uVar3 = 0x74;
    goto code_r0x6800d45a;
  case 0x6f:
    iVar7 = prj_get_param(0x82e2cd08,0x6b,iRam80592384 + _DAT_8059239c * 0x10);
    uVar5 = (uint)(iVar7 == 0);
    uVar3 = 0x6b;
    goto code_r0x6800d45a;
  case 0x70:
    iVar7 = prj_get_param(0x82e2cd08,0x72,iRam80592384 + _DAT_8059239c * 0x10);
    uVar5 = (uint)(iVar7 == 0);
    uVar3 = 0x72;
code_r0x6800d45a:
    iVar7 = iRam80592384 + _DAT_8059239c * 0x10;
code_r0x6800d45e:
    FUN_6809b3e0(uVar3,uVar5,iVar7);
    break;
  case 0x71:
    FUN_680a2af0();
    uRam805968c8 = 0;
    DAT_8059237f = 0;
    return 0;
  case 0x72:
    bVar1 = 7 < _DAT_8059239c;
    _DAT_8059239c = _DAT_8059239c + 1;
    if (bVar1) {
      _DAT_8059239c = 9;
    }
code_r0x6800d4b6:
    prm_set(&DAT_82e009d0,0,_DAT_8059239c,0xffffffff);
    iVar7 = iRam80592384 + _DAT_8059239c * 0x10;
    iRam80592384 = iVar7 % 0x10;
    iRam8059238c = (int)(iVar7 + ((uint)(iVar7 >> 0x1f) >> 0x1c)) >> 4;
    break;
  case 0x73:
    uVar3 = 0x17;
code_r0x6800d4da:
    post_cmd(uVar3,0,0);
    return 1;
  case 0x74:
    iRam80249a50 = iRam80249a50 * 10;
    if (10000 < iRam80249a50) {
      iRam80249a50 = 1;
    }
    break;
  case 0x75:
    iVar7 = 0;
    do {
      while (iVar4 = iVar7 + _DAT_8059239c * 0x10,
            *(int *)(_DAT_8059239c * 0x40 + -0x7cff5d0c + iVar7 * 4) == 0) {
        uRam805968d4 = 1;
        FUN_68093690(iVar4,0x7f,0);
        uRam805968d4 = 0;
        func_0x6806bdc8();
        iVar7 = iVar7 + 1;
        if (iVar7 == 0x10) {
          return 1;
        }
      }
      uRam805968c8 = 0;
      FUN_68093690(iVar4,0x7f,0);
      func_0x6806bdc8();
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x10);
    return 1;
  case 0x76:
    iVar7 = prj_get_param(0x82e2cd08,0x73,iRam80592384 + _DAT_8059239c * 0x10);
    if (iVar7 < 0xc) {
      FUN_6809b3e0(0x73,iVar7 + 1,iRam80592384 + _DAT_8059239c * 0x10);
    }
    break;
  case 0x78:
    iVar7 = prj_get_param(0x82e2cd08,0x76,iRam80592384 + _DAT_8059239c * 0x10);
    if (iVar7 < 15000) {
      iVar4 = iVar7 + 1000;
      if (13999 < iVar7) {
        iVar4 = 15000;
      }
      FUN_6809b3e0(0x76,iVar4,iRam80592384 + _DAT_8059239c * 0x10);
    }
    break;
  case 0x79:
    iVar7 = prj_get_param(0x82e2cd08,0x75,iRam80592384 + _DAT_8059239c * 0x10);
    uVar5 = 0;
    if (iVar7 < 3) {
      uVar5 = iVar7 + 1;
    }
    iVar7 = iRam80592384 + _DAT_8059239c * 0x10;
    uVar3 = 0x75;
    goto code_r0x6800d45e;
  case 0x7a:
    iVar4 = FUN_68080518();
    iVar7 = 1000;
    if (iVar4 == 0) {
      iVar7 = 5000;
    }
    iVar4 = prj_get_param(0x82e2cd08,0x76,iRam80592384 + _DAT_8059239c * 0x10);
    if (iVar7 < iVar4) {
      if (iVar7 < iVar4 + -1000) {
        iVar7 = iVar4 + -1000;
      }
      FUN_6809b3e0(0x76,iVar7,iRam80592384 + _DAT_8059239c * 0x10);
    }
  }
  func_0x6806bdc8();
  return 1;
}

