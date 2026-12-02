// FUN_68019308 @ 0x68019308 (54 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68019308(void)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_40c [100];
  undefined1 auStack_3a8 [100];
  undefined1 auStack_344 [100];
  undefined1 auStack_2e0 [100];
  undefined1 auStack_27c [100];
  undefined1 auStack_218 [100];
  undefined1 auStack_1b4 [100];
  undefined1 auStack_150 [100];
  undefined1 auStack_ec [100];
  undefined1 auStack_88 [100];
  
  iVar6 = _DAT_80592390;
  if (DAT_8059237f == '\0') {
    return;
  }
  _DAT_80592390 = _DAT_80592390 + 1;
  if (iVar6 < 0x31) {
    return;
  }
  iVar6 = _DAT_80592394 + 1;
  if (6 < _DAT_80592394) {
    iVar6 = 0;
  }
  _DAT_80592390 = 0;
  if (_DAT_80592398 == iVar6) {
    _DAT_80592390 = 0;
    _DAT_80592394 = iVar6;
    return;
  }
  _DAT_80592394 = iVar6;
  FUN_68012738();
  uVar2 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_88,0x84,uVar2,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_ec,0x84,0xffffffff);
  DAT_8059237e = DAT_82e0e755;
  FUN_6809b198(0x82e0ebbc,7);
  _DAT_80592398 = _DAT_80592394;
  if (_DAT_80592388 != 3) goto LAB_6806c0c2;
  uVar2 = prm_get(&DAT_82e009d0,0xb5,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xb5,uVar2,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xb5,0xffffffff);
  uVar2 = prm_get(&DAT_82e009d0,0xb6,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_218,0xb6,uVar2,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_27c,0xb6,0xffffffff);
  uVar2 = prm_get(&DAT_82e009d0,0xb9,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xb9,uVar2,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xb9,0xffffffff);
  uVar3 = prm_get(&DAT_82e009d0,0xb6,0xffffffff);
  if (uVar3 < 2) {
    uVar2 = 0xba;
LAB_6806bed8:
    uVar4 = prm_get(&DAT_82e009d0,uVar2,0xffffffff);
    prm_value_text(&DAT_82e009d0,auStack_1b4,uVar2,uVar4,0xffffffff);
    prm_name(&DAT_82e009d0,auStack_150,uVar2,0xffffffff);
  }
  else if (uVar3 == 2) {
    uVar2 = 0xbb;
    goto LAB_6806bed8;
  }
  uVar2 = prm_get(&DAT_82e009d0,0x9d,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0x9d,uVar2,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0x9d,0xffffffff);
  sVar1 = prm_get(&DAT_82e009d0,0x9d,0xffffffff);
  iVar6 = (int)(short)(sVar1 + 0x9f);
  uVar2 = prm_get(&DAT_82e009d0,iVar6,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,iVar6,uVar2,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,iVar6,0xffffffff);
  prm_get(&DAT_82e009d0,0xa2,0);
  prm_get(&DAT_82e009d0,0xa2,1);
  prm_get(&DAT_82e009d0,0xa2,2);
  prm_get(&DAT_82e009d0,0xa2,3);
  prm_get(&DAT_82e009d0,0xa2,4);
  prm_get(&DAT_82e009d0,0xa2,5);
  prm_get(&DAT_82e009d0,0xa2,6);
  prm_get(&DAT_82e009d0,0xa2,7);
  prm_get(&DAT_82e009d0,0xa2,8);
  prm_get(&DAT_82e009d0,0xa2,9);
  prm_get(&DAT_82e009d0,0xa2,10);
  prm_get(&DAT_82e009d0,0xa2,0xb);
  prm_get(&DAT_82e009d0,0xa2,0xc);
  prm_get(&DAT_82e009d0,0xa2,0xd);
  prm_get(&DAT_82e009d0,0xa2,0xe);
  prm_get(&DAT_82e009d0,0xa2,0xf);
  iVar6 = prm_get(&DAT_82e009d0,0xad,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xad,iVar6,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xad,0xffffffff);
  if (iVar6 == 0) {
    uVar2 = 0xae;
LAB_6806c042:
    uVar4 = prm_get(&DAT_82e009d0,uVar2,0xffffffff);
    prm_value_text(&DAT_82e009d0,auStack_1b4,uVar2,uVar4,0xffffffff);
    prm_name(&DAT_82e009d0,auStack_150,uVar2,0xffffffff);
  }
  else {
    if (iVar6 == 2) {
      uVar2 = 0xaf;
      goto LAB_6806c042;
    }
    if (iVar6 == 1) {
      uVar2 = 0xb0;
      goto LAB_6806c042;
    }
  }
  uVar2 = prm_get(&DAT_82e009d0,0xbd,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xbd,uVar2,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xbd,0xffffffff);
  uVar2 = prm_get(&DAT_82e009d0,0xbe,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_1b4,0xbe,uVar2,0xffffffff);
  prm_name(&DAT_82e009d0,auStack_150,0xbe,0xffffffff);
LAB_6806c0c2:
  prm_get(&DAT_82e009d0,0xd9,0xffffffff);
  iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar6 == 1) {
    iVar6 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
    iVar5 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
    if (-1 < iVar6) {
      prm_value_text(&DAT_82e009d0,auStack_150,0x81,iVar6,0xffffffff);
      iVar7 = (int)(short)iVar6;
      uVar2 = prm_get(&DAT_82e009d0,0x69,iVar7);
      prm_value_text(&DAT_82e009d0,auStack_1b4,0x69,uVar2,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_27c,0xc5,0);
      prm_value_text(&DAT_82e009d0,auStack_218,0xc5,0,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_344,199,0);
      prm_value_text(&DAT_82e009d0,auStack_2e0,199,0,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_40c,2,iVar7);
      uVar2 = prm_get(&DAT_82e009d0,2,iVar7);
      prm_value_text(&DAT_82e009d0,auStack_3a8,2,uVar2,0xffffffff);
      iVar7 = FUN_6809e6c8(iVar6);
      if (iVar7 != 0) {
        FUN_67fddfd8(iVar6);
      }
    }
    if (-1 < iVar5) {
      prm_value_text(&DAT_82e009d0,auStack_150,0x81,iVar5,0xffffffff);
      iVar6 = (int)(short)iVar5;
      uVar2 = prm_get(&DAT_82e009d0,0x69,iVar6);
      prm_value_text(&DAT_82e009d0,auStack_1b4,0x69,uVar2,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_27c,0xc6,0);
      prm_value_text(&DAT_82e009d0,auStack_218,0xc6,0,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_344,200,0);
      prm_value_text(&DAT_82e009d0,auStack_2e0,200,0,0xffffffff);
      prm_name(&DAT_82e009d0,auStack_40c,2,iVar6);
      uVar2 = prm_get(&DAT_82e009d0,2,iVar6);
      prm_value_text(&DAT_82e009d0,auStack_3a8,2,uVar2,0xffffffff);
      iVar6 = FUN_6809e6c8(iVar5);
      if (iVar6 != 0) {
        FUN_67fddfd8(iVar5);
      }
    }
  }
  else {
    iVar6 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if (iVar6 == 0) {
      iVar6 = 0;
      do {
        uVar2 = FUN_6809e6c8(iVar6 + _DAT_8059239c * 0x10);
        iVar5 = _DAT_8059239c;
        *(undefined4 *)(iVar6 * 4 + -0x7cff5d0c) = uVar2;
        prj_get_param(0x82e2cd08,0x75,iVar6 + iVar5 * 0x10);
        prj_get_param(0x82e2cd08,0x69,iVar6 + _DAT_8059239c * 0x10);
        prj_get_param(0x82e2cd08,0x6a,iVar6 + _DAT_8059239c * 0x10);
        prj_get_param(0x82e2cd08,0x6b,iVar6 + _DAT_8059239c * 0x10);
        if (_DAT_80592388 == 1) {
          prj_get_param(0x82e2cd08,0x76,iVar6 + _DAT_8059239c * 0x10);
          prj_get_param(0x82e2cd08,0x73,iVar6 + _DAT_8059239c * 0x10);
          prj_get_param(0x82e2cd08,0x74,iVar6 + _DAT_8059239c * 0x10);
          iVar5 = FUN_68080518();
          if (iVar5 != 0) {
            uVar2 = 0x77;
LAB_6806c6de:
            prj_get_param(0x82e2cd08,uVar2,iVar6 + _DAT_8059239c * 0x10);
          }
        }
        else {
          sVar1 = (short)iVar6;
          if (_DAT_80592388 == 3) {
            uVar2 = prm_get(&DAT_82e009d0,0x6f,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x6f,uVar2,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x6f,(int)sVar1);
            uVar2 = prm_get(&DAT_82e009d0,0x6e,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x6e,uVar2,0xffffffff);
            uVar2 = 0x6e;
          }
          else {
            if (_DAT_80592388 != 2) {
              uVar2 = prm_get(&DAT_82e009d0,0x6c,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
              prm_value_text(&DAT_82e009d0,auStack_150,0x6c,uVar2,0xffffffff);
              prj_get_param(0x82e2cd08,0x65,iVar6 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x76,iVar6 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x73,iVar6 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x74,iVar6 + _DAT_8059239c * 0x10);
              iVar5 = FUN_68080518();
              if (iVar5 != 0) {
                prj_get_param(0x82e2cd08,0x77,iVar6 + _DAT_8059239c * 0x10);
              }
              prj_get_param(0x82e2cd08,0x67,iVar6 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x71,iVar6 + _DAT_8059239c * 0x10);
              prj_get_param(0x82e2cd08,0x72,iVar6 + _DAT_8059239c * 0x10);
              uVar2 = 0x68;
              goto LAB_6806c6de;
            }
            uVar2 = prm_get(&DAT_82e009d0,0x7d,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7d,uVar2,0xffffffff);
            iVar5 = (int)sVar1;
            prm_name(&DAT_82e009d0,auStack_150,0x7d,iVar5);
            uVar2 = prm_get(&DAT_82e009d0,0x7e,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7e,uVar2,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x7e,iVar5);
            uVar2 = prm_get(&DAT_82e009d0,0x7f,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7f,uVar2,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x7f,iVar5);
            uVar2 = prm_get(&DAT_82e009d0,0x78,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x78,uVar2,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x78,iVar5);
            uVar2 = prm_get(&DAT_82e009d0,0x6d,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x6d,uVar2,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x6d,iVar5);
            uVar2 = prm_get(&DAT_82e009d0,0x79,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x79,uVar2,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x79,iVar5);
            uVar2 = prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7a,uVar2,0xffffffff);
            prm_name(&DAT_82e009d0,auStack_150,0x7a,iVar5);
            uVar2 = prm_get(&DAT_82e009d0,0x7b,(int)(short)(sVar1 + (short)(_DAT_8059239c << 4)));
            prm_value_text(&DAT_82e009d0,auStack_1b4,0x7b,uVar2,0xffffffff);
            uVar2 = 0x7b;
          }
          prm_name(&DAT_82e009d0,auStack_150,uVar2,(int)sVar1);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x10);
    }
    else {
      prm_value_text(&DAT_82e009d0,auStack_150,0x81,0xffffffff,0xffffffff);
    }
  }
  if (_DAT_80592388 == 3) {
    prm_get(&DAT_82e009d0,0xb6,0xffffffff);
  }
  else {
    if (_DAT_80592388 == 1) {
      FUN_68080518();
      FUN_68080518();
      FUN_68080518();
      return;
    }
    if (_DAT_80592388 == 0) {
      FUN_68080518();
      uVar2 = prm_get(&DAT_82e009d0,0xc0,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_150,0xc0,uVar2,0xffffffff);
      uVar2 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_150,0xc2,uVar2,0xffffffff);
      uVar2 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_150,0xc3,uVar2,0xffffffff);
      uVar2 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_1b4,0x81,uVar2,0xffffffff);
      prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      uVar2 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_150,0xc3,uVar2,0xffffffff);
      uVar2 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_1b4,0x81,uVar2,0xffffffff);
      prm_get(&DAT_82e009d0,0xc4,0xffffffff);
      return;
    }
  }
  return;
}

