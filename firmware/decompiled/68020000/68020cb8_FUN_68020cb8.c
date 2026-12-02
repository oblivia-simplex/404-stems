// FUN_68020cb8 @ 0x68020cb8 (382 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68020cb8(uint param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined4 uStack_26;
  undefined1 auStack_22 [6];
  
  iVar2 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (iVar2 != 2) {
    return 0;
  }
  iVar2 = FUN_6809ef98(0x82e01144,0x61,0);
  if (iVar2 != 0) {
    return 0;
  }
  uVar6 = 0;
  if (param_2 != 0) {
    uVar6 = 0x3f;
  }
  FUN_6809ef98(0x82e01144,0xa4,0);
  FUN_6809ef98(0x82e01144,0xa5,0);
  if (((param_1 < 0x10) && (iVar2 = FUN_6809ef98(0x82e01144,0xa3,0), iVar2 == 1)) &&
     (iVar2 = FUN_6809ef98(0x82e01144,0xa3,0), iVar2 == 1)) {
    iVar2 = FUN_6809ef98(0x82e01144,0xa4,0);
    iVar3 = FUN_6809ef98(0x82e01144,0xa5,0);
    if (((iVar3 == 0 && iVar2 == 0) ||
        ((iVar4 = FUN_6809f9e0(0x17), iVar3 == 0 && (iVar2 != 0 && iVar4 != 0)))) &&
       (iVar2 = FUN_6809f9e0(0x2a), iVar2 == 0)) {
      if (7 < (int)param_1) {
        return 1;
      }
      if (param_2 == 0) {
        return 1;
      }
      bVar1 = FUN_6809ef98(0x82e01144,0x62,0);
      pbVar5 = (byte *)FUN_680a88b8(4);
      pbVar5[2] = (byte)param_1;
      *pbVar5 = 0x9c;
      pbVar5[1] = bVar1 | 0xc0;
      thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
      do {
        iVar2 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar2 << 8);
      _DAT_4018c01c = (uint)*pbVar5;
      do {
        iVar2 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar2 << 8);
      _DAT_4018c01c = (uint)pbVar5[1];
      do {
        iVar2 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar2 << 8);
      _DAT_4018c01c = (uint)pbVar5[2];
      do {
        iVar2 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar2 << 8);
      _DAT_4018c01c = (uint)pbVar5[3];
      thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
      FUN_680a88f8(pbVar5);
      return 1;
    }
  }
  switch(param_1) {
  case 0:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      return 0;
    }
    uStack_28 = _DAT_80245b24;
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uStack_26 = 0x3300000d;
    break;
  case 1:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 0x10:
  case 0x11:
  case 0x12:
    return 0;
  case 2:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      return 0;
    }
    uStack_28 = _DAT_80245b24;
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uStack_26 = 0x4400000d;
    break;
  case 3:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      return 0;
    }
    uStack_28 = _DAT_80245b24;
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uStack_26 = 0x2700000d;
    break;
  case 8:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      return 0;
    }
    uStack_28 = _DAT_80245b24;
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uStack_26 = 0x2500000d;
    break;
  case 10:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      return 0;
    }
    uStack_28 = _DAT_80245b24;
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uStack_26 = 0x2600000d;
    break;
  case 0xb:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      return 0;
    }
    uStack_28 = _DAT_80245b24;
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uStack_26 = 0x4500000d;
    break;
  case 0xc:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      return 0;
    }
    uStack_28 = _DAT_80245b24;
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uStack_26 = 0x4600000d;
    break;
  case 0xd:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      return 0;
    }
    uStack_28 = _DAT_80245b24;
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uStack_26 = 0x4700000d;
    break;
  case 0xe:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      return 0;
    }
    uStack_28 = _DAT_80245b24;
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uStack_26 = 0x4800000d;
    break;
  case 0xf:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0 || param_2 == 0) {
      return iVar2;
    }
    iVar2 = FUN_6809ef98(0x82e01144,0xa3,0);
    if (iVar2 != 2) {
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    iVar2 = FUN_6809ef98(0x82e01144,0xa6,0);
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uStack_28 = _DAT_80245b24;
    uStack_26 = 0x3100000d;
    if (iVar2 == 0) {
      auStack_22._0_3_ = 0xf7003f;
      FUN_680695d8(&uStack_30,0x11,9);
    }
    else {
      auStack_22._0_3_ = 0xf70000;
      FUN_680695d8(&uStack_30,0x11,9);
    }
    FUN_680a2b80(0x82e01144,0xa6,iVar2 == 0,0);
    _DAT_802496f0 = 0xffff;
    return 1;
  case 0x13:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      iVar2 = FUN_6809ef98(0x82e01144,0xa3,0);
      if (iVar2 != 1) {
        iVar2 = FUN_6809ef98(0x82e01144,0x60,0);
        if (-1 < iVar2) {
          uVar7 = *(undefined4 *)(iVar2 * 4 + -0x7fe56280);
          bVar1 = FUN_6809ef98(0x82e01144,0x5e,0);
          pbVar5 = (byte *)FUN_680a88b8(4);
          *pbVar5 = 0x99;
          pbVar5[1] = bVar1 | 0x90;
          pbVar5[2] = (byte)uVar7;
          if (param_2 == 0) {
            pbVar5[3] = 0;
            thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
            do {
              iVar2 = FUN_6809f9d0(0x4018c000);
            } while (-1 < iVar2 << 8);
            _DAT_4018c01c = (uint)*pbVar5;
            do {
              iVar2 = FUN_6809f9d0(0x4018c000);
            } while (-1 < iVar2 << 8);
            _DAT_4018c01c = (uint)pbVar5[1];
            do {
              iVar2 = FUN_6809f9d0(0x4018c000);
            } while (-1 < iVar2 << 8);
            _DAT_4018c01c = (uint)pbVar5[2];
            do {
              iVar2 = FUN_6809f9d0(0x4018c000);
            } while (-1 < iVar2 << 8);
          }
          else {
            pbVar5[3] = 0x7f;
            thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
            do {
              iVar2 = FUN_6809f9d0(0x4018c000);
            } while (-1 < iVar2 << 8);
            _DAT_4018c01c = (uint)*pbVar5;
            do {
              iVar2 = FUN_6809f9d0(0x4018c000);
            } while (-1 < iVar2 << 8);
            _DAT_4018c01c = (uint)pbVar5[1];
            do {
              iVar2 = FUN_6809f9d0(0x4018c000);
            } while (-1 < iVar2 << 8);
            _DAT_4018c01c = (uint)pbVar5[2];
            do {
              iVar2 = FUN_6809f9d0(0x4018c000);
            } while (-1 < iVar2 << 8);
          }
          _DAT_4018c01c = (uint)pbVar5[3];
          thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
          FUN_680a88f8(pbVar5);
          _DAT_802496f0 = 0xffff;
          return 1;
        }
        return 1;
      }
      if (param_2 == 0) {
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      iVar2 = FUN_6809ef98(0x82e01144,0xa4,0);
      uStack_30 = _DAT_80245b1c;
      uStack_2c = _DAT_80245b20;
      uStack_28 = _DAT_80245b24;
      uStack_26 = 0x2200000d;
      if (iVar2 == 0) {
        auStack_22._0_3_ = 0xf7003f;
      }
      else {
        auStack_22._0_3_ = 0xf70000;
      }
    }
    else {
      uStack_28 = _DAT_80245b24;
      uStack_30 = _DAT_80245b1c;
      uStack_2c = _DAT_80245b20;
      uStack_26 = 0x4900000d;
      auStack_22._1_2_ = 0xf700;
      auStack_22[0] = uVar6;
    }
    _DAT_80245b1c = uStack_30;
    _DAT_80245b20 = uStack_2c;
    _DAT_80245b24 = uStack_28;
    FUN_680695d8(&uStack_30,0x11,9);
    _DAT_802496f0 = 0xffff;
    return 1;
  default:
    return 0;
  }
  auStack_22._1_2_ = 0xf700;
  auStack_22[0] = uVar6;
  _DAT_80245b1c = uStack_30;
  _DAT_80245b20 = uStack_2c;
  _DAT_80245b24 = uStack_28;
  FUN_680695d8(&uStack_30,0x11,9);
  return 1;
}

