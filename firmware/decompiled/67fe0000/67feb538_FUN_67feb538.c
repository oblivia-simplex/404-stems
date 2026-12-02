// FUN_67feb538 @ 0x67feb538 (1038 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67feb538(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 auStack_40 [6];
  undefined2 local_28;
  
  auStack_40[5] = 0x320000;
  local_28 = 0xffff;
  uVar1 = FUN_6809f890(0x82e02518,auStack_40 + 5);
  if (uVar1 == 0) {
    return;
  }
  _DAT_83008b7c = 0;
  _DAT_83008b80 = 0x1f;
  _DAT_83008b84 = 0;
  _DAT_83008b88 = 0x1f;
  _DAT_83008b8c = 0;
  _DAT_83008b90 = 0x1f;
  _DAT_83008b94 = 0;
  _DAT_83008b98 = 0x1f;
  _DAT_83008b9c = 0;
  _DAT_83008ba0 = 0x1f;
  _DAT_83008ba4 = 0;
  _DAT_83008ba8 = 0x1f;
  if ((uVar1 != 0x3c) && (FUN_6809a538(), (uVar1 & 0xfffffffe) == 0xe)) {
    thunk_EXT_FUN_0000f89e(&DAT_83008b7c,0x30);
    FUN_6809a3d0(0x2b,0,0);
    FUN_6809a3d0(0x2c,(int)DAT_83008b84,_DAT_83008b88);
    FUN_6809a3d0(0x2d,(int)DAT_83008b8c,_DAT_83008b90);
    FUN_6809a3d0(0x2e,(int)DAT_83008b94,_DAT_83008b98);
    FUN_6809a3d0(0x2f,(int)DAT_83008b9c,_DAT_83008ba0);
    FUN_6809a3d0(0x30,(int)DAT_83008ba4,_DAT_83008ba8);
    return;
  }
  prm_get(&DAT_82e009d0,0,0xffffffff);
  prm_get(&DAT_82e009d0,1,0xffffffff);
  iVar2 = FUN_6809ef98(0x82e01144,0x3a,0);
  iVar3 = FUN_6809be40();
  auStack_40[0] = 0;
  auStack_40[3] = 0;
  auStack_40[4] = 0;
  auStack_40[1] = 0;
  auStack_40[2] = 0;
  auStack_40[1] = FUN_6809fad0(0x82dfeed0,0x276,1);
  auStack_40[2] = FUN_6809fad0(0x82dfeed0,0x276,2);
  FUN_6809ef98(0x82e01144,0x3b,0);
  iVar4 = FUN_6809ef98(0x82e01144,0x38,0);
  iVar5 = FUN_6809fad0(0x82dfeed0,0x27c,(int)(short)iVar2);
  iVar6 = sys_get(&DAT_80591adc,0x25,0);
  if (iVar6 == iVar5) {
    iVar5 = 0x2b;
  }
  else {
    iVar6 = sys_get(&DAT_80591adc,0x26,0);
    if (iVar6 == iVar5) {
      iVar5 = 0x2c;
    }
    else {
      iVar6 = sys_get(&DAT_80591adc,0x27,0);
      if (iVar6 == iVar5) {
        iVar5 = 0x2d;
      }
      else {
        iVar6 = sys_get(&DAT_80591adc,0x28,0);
        if (iVar6 == iVar5) {
          iVar5 = 0x2e;
        }
        else {
          iVar6 = sys_get(&DAT_80591adc,0x29,0);
          if (iVar6 == iVar5) {
            iVar5 = 0x2f;
          }
          else {
            sys_get(&DAT_80591adc,0x2a,0);
            iVar5 = 0x30;
          }
        }
      }
    }
  }
  if (iVar2 - 1U < 2) {
    if (iVar4 != 0) {
      iVar2 = FUN_6809f9e0(iVar5);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar5 * 8 + -0x7cff75dc) = 1;
        *(undefined4 *)(iVar5 * 8 + -0x7cff75d8) = 0xff;
      }
      goto LAB_67feb890;
    }
    if (iVar2 == 1) {
      switch(auStack_40[iVar2]) {
      case 1:
        _DAT_83008b7c = 1;
LAB_67feb80e:
        _DAT_83008b80 = 0xff;
        break;
      case 2:
        _DAT_83008b84 = 1;
LAB_67feb832:
        _DAT_83008b88 = 0xff;
        break;
      case 3:
        _DAT_83008b8c = 1;
LAB_67feb842:
        _DAT_83008b90 = 0xff;
        break;
      case 4:
        _DAT_83008b94 = 1;
LAB_67feb852:
        _DAT_83008b98 = 0xff;
        break;
      case 5:
        _DAT_83008b9c = 1;
LAB_67feb862:
        _DAT_83008ba0 = 0xff;
        break;
      case 6:
        _DAT_83008ba4 = 1;
LAB_67feb872:
        _DAT_83008ba8 = 0xff;
      }
    }
    else if (iVar2 == 2) {
      switch(auStack_40[iVar2]) {
      case 1:
        _DAT_83008b7c = 2;
        goto LAB_67feb80e;
      case 2:
        _DAT_83008b84 = 2;
        goto LAB_67feb832;
      case 3:
        _DAT_83008b8c = 2;
        goto LAB_67feb842;
      case 4:
        _DAT_83008b94 = 2;
        goto LAB_67feb852;
      case 5:
        _DAT_83008b9c = 2;
        goto LAB_67feb862;
      case 6:
        _DAT_83008ba4 = 2;
        goto LAB_67feb872;
      }
    }
    iVar2 = FUN_6809f9e0(0x30);
    if (iVar2 == 0) goto LAB_67feb890;
  }
  else {
    if (iVar2 == 3) {
      if (iVar3 != 0x36) goto LAB_67feb890;
      _DAT_83008b7c = 0;
      _DAT_83008b80 = 0x1f;
      _DAT_83008b84 = 0;
      _DAT_83008b88 = 0x1f;
      _DAT_83008b8c = 0;
      _DAT_83008b90 = 0x1f;
      _DAT_83008b94 = 0;
      _DAT_83008b98 = 0x1f;
      _DAT_83008b9c = 0;
      _DAT_83008ba0 = 0x1f;
      iVar2 = FUN_6809fad0(0x82dfeed0,0x36,0xffffffff);
    }
    else {
      if ((iVar2 != 4) || (iVar3 != 0x36)) goto LAB_67feb890;
      _DAT_83008b7c = 0;
      _DAT_83008b80 = 0x1f;
      _DAT_83008b84 = 0;
      _DAT_83008b88 = 0x1f;
      _DAT_83008b8c = 0;
      _DAT_83008b90 = 0x1f;
      _DAT_83008b94 = 0;
      _DAT_83008b98 = 0x1f;
      _DAT_83008b9c = 0;
      _DAT_83008ba0 = 0x1f;
      iVar2 = FUN_6809fad0(0x82dfeed0,0x3b,0xffffffff);
    }
    if (iVar2 == 0) {
      _DAT_83008ba4 = 0;
      _DAT_83008ba8 = 0x1f;
      goto LAB_67feb890;
    }
  }
  _DAT_83008ba4 = 1;
  _DAT_83008ba8 = 0xff;
LAB_67feb890:
  uVar1 = uVar1 - 0x20;
  if (uVar1 < 0x1a) {
    if ((1 << (uVar1 & 0xff) & 0x80001bU) == 0) {
      if (uVar1 == 0x19) {
        iVar2 = FUN_6809ef98(0x82e01144,0x40,0);
        _DAT_83008b7c = 0;
        _DAT_83008ba8 = 0x1f;
        _DAT_83008b80 = 0x1f;
        _DAT_83008b84 = 0;
        _DAT_83008b88 = 0x1f;
        _DAT_83008b8c = 0;
        _DAT_83008b90 = 0x1f;
        _DAT_83008b94 = 0;
        _DAT_83008b98 = 0x1f;
        _DAT_83008b9c = 0;
        _DAT_83008ba0 = 0x1f;
        _DAT_83008ba4 = 0;
        *(undefined4 *)(&DAT_83008b7c + iVar2 * 8) = 4;
        *(undefined4 *)(&DAT_83008b80 + iVar2 * 8) = 0xff;
      }
    }
    else {
      _DAT_83008b7c = 0;
      _DAT_83008ba8 = 0x1f;
      _DAT_83008b80 = 0x1f;
      _DAT_83008b84 = 0;
      _DAT_83008b88 = 0x1f;
      _DAT_83008b8c = 0;
      _DAT_83008b90 = 0x1f;
      _DAT_83008b94 = 0;
      _DAT_83008b98 = 0x1f;
      _DAT_83008b9c = 0;
      _DAT_83008ba0 = 0x1f;
      _DAT_83008ba4 = 0;
    }
  }
  FUN_6809a3d0(0x2b,(int)DAT_83008b7c,_DAT_83008b80);
  FUN_6809a3d0(0x2c,(int)DAT_83008b84,_DAT_83008b88);
  FUN_6809a3d0(0x2d,(int)DAT_83008b8c,_DAT_83008b90);
  FUN_6809a3d0(0x2e,(int)DAT_83008b94,_DAT_83008b98);
  FUN_6809a3d0(0x2f,(int)DAT_83008b9c,_DAT_83008ba0);
  FUN_6809a3d0(0x30,(int)DAT_83008ba4,_DAT_83008ba8);
  return;
}

