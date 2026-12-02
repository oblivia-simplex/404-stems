// FUN_68020378 @ 0x68020378 (96 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68020378(uint param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  
  if (param_1 < 0x10) {
    return 1;
  }
  if (param_1 == 0x13) {
    return 1;
  }
  iVar2 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (iVar2 != 2) {
    return 0;
  }
  iVar2 = FUN_6809ef98(0x82e01144,0x61,0);
  if (iVar2 != 0) {
    return 0;
  }
  uStack_22 = 0;
  if (param_2 != 0) {
    uStack_22 = 0x3f;
  }
  switch(param_1) {
  case 0x11:
    uStack_28 = _DAT_80245b24;
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uVar4 = 0x400000d;
    break;
  case 0x12:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      return 0;
    }
    uStack_28 = _DAT_80245b24;
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uStack_26 = 0xd;
    uStack_24 = 0;
    uStack_23 = 0x32;
    uStack_21 = 0;
    uStack_20 = 0xf7;
    FUN_680695d8(&uStack_30,0x11,9);
    return 0;
  case 0x13:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 != 0) {
      uStack_28 = _DAT_80245b24;
      uStack_30 = _DAT_80245b1c;
      uStack_2c = _DAT_80245b20;
      uStack_26 = 0xd;
      uStack_24 = 0;
      uStack_23 = 0x49;
      uStack_21 = 0;
      uStack_20 = 0xf7;
      FUN_680695d8(&uStack_30,0x11,9);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    iVar2 = FUN_6809ef98(0x82e01144,0xa3,0);
    if (iVar2 == 1) {
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    iVar2 = FUN_6809ef98(0x82e01144,0x60,0);
    if (-1 < iVar2) {
      uVar4 = *(undefined4 *)(iVar2 * 4 + -0x7fe56280);
      bVar1 = FUN_6809ef98(0x82e01144,0x5e,0);
      pbVar3 = (byte *)FUN_680a88b8(4);
      *pbVar3 = 0x99;
      pbVar3[1] = bVar1 | 0x90;
      pbVar3[2] = (byte)uVar4;
      if (param_2 == 0) {
        pbVar3[3] = 0;
        thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
        do {
          iVar2 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar2 << 8);
        _DAT_4018c01c = (uint)*pbVar3;
        do {
          iVar2 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar2 << 8);
        _DAT_4018c01c = (uint)pbVar3[1];
        do {
          iVar2 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar2 << 8);
        _DAT_4018c01c = (uint)pbVar3[2];
        do {
          iVar2 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar2 << 8);
      }
      else {
        pbVar3[3] = 0x7f;
        thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
        do {
          iVar2 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar2 << 8);
        _DAT_4018c01c = (uint)*pbVar3;
        do {
          iVar2 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar2 << 8);
        _DAT_4018c01c = (uint)pbVar3[1];
        do {
          iVar2 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar2 << 8);
        _DAT_4018c01c = (uint)pbVar3[2];
        do {
          iVar2 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar2 << 8);
      }
      _DAT_4018c01c = (uint)pbVar3[3];
      thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
      FUN_680a88f8(pbVar3);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    return 1;
  case 0x14:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      if (param_2 == 0) {
        return 1;
      }
      uVar4 = 0;
      iVar2 = FUN_6809ef98(0x82e01144,0xa3,0);
      uStack_20 = 0xf7;
      uStack_30 = _DAT_80245b1c;
      uStack_2c = _DAT_80245b20;
      uStack_28 = _DAT_80245b24;
      uStack_26 = 0xd;
      uStack_24 = 0;
      uStack_23 = 0x20;
      if (iVar2 == 1) {
        uStack_22 = 0;
        uStack_21 = 0;
        FUN_680695d8(&uStack_30,0x11,9);
      }
      else {
        uStack_22 = 0x3f;
        uStack_21 = 0;
        FUN_680695d8(&uStack_30,0x11,9);
        uVar4 = 1;
      }
      goto code_r0x680209ce;
    }
    uStack_28 = _DAT_80245b24;
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uVar4 = 0x2400000d;
    break;
  case 0x15:
    uStack_28 = _DAT_80245b24;
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uVar4 = 0x2100000d;
    break;
  case 0x16:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
    return 0;
  case 0x17:
    iVar2 = FUN_6809ef98(0x82e01144,0xa3,0);
    if (iVar2 != 0) {
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    uStack_28 = _DAT_80245b24;
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uStack_26 = 0xd;
    uStack_24 = 0;
    uStack_23 = 0x10;
    uStack_21 = 0;
    uStack_20 = 0xf7;
    FUN_680695d8(&uStack_30,0x11,9);
    _DAT_802496f0 = 0xffff;
    return 1;
  case 0x1b:
    iVar2 = FUN_6809ef98(0x82e01144,0xa3,0);
    if (iVar2 == 1) {
      if (param_2 == 0) {
        return 1;
      }
      iVar2 = FUN_6809ef98(0x82e01144,0xa5,0);
      uStack_30 = _DAT_80245b1c;
      uStack_2c = _DAT_80245b20;
      uStack_28 = _DAT_80245b24;
      uStack_26 = 0xd;
      uStack_23 = 0x23;
      if (iVar2 == 0) {
        uStack_22 = 0x3f;
      }
      else {
        uStack_22 = 0;
      }
    }
    else {
      iVar2 = FUN_6809f9e0(0x2a);
      uStack_20 = 0xf7;
      uStack_24 = 0;
      uStack_30 = _DAT_80245b1c;
      uStack_2c = _DAT_80245b20;
      uStack_28 = _DAT_80245b24;
      uStack_26 = 0xd;
      if (iVar2 == 0) {
        uStack_21 = 0;
        uStack_23 = 1;
        FUN_680695d8(&uStack_30,0x11,9);
        return 1;
      }
      uStack_23 = 3;
    }
    goto code_r0x6802096e;
  case 0x1c:
    uStack_28 = _DAT_80245b24;
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uVar4 = 0x200000d;
    break;
  case 0x21:
    if (param_2 == 0) {
      return 1;
    }
    uVar4 = 0;
    iVar2 = FUN_6809ef98(0x82e01144,0xa3,0);
    uStack_20 = 0xf7;
    uStack_24 = 0;
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uStack_28 = _DAT_80245b24;
    uStack_26 = 0xd;
    if (iVar2 == 2) {
      uStack_23 = 0x20;
      uStack_22 = 0;
      uStack_21 = 0;
      FUN_680695d8(&uStack_30,0x11,9);
    }
    else {
      uStack_23 = 0x30;
      uStack_22 = 0x3f;
      uStack_21 = 0;
      FUN_680695d8(&uStack_30,0x11,9);
      uVar4 = 2;
    }
code_r0x680209ce:
    FUN_680a2b80(0x82e01144,0xa3,uVar4,0);
    _DAT_802496f0 = 0xffff;
    return 1;
  case 0x22:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 != 0) {
      return 0;
    }
    uStack_28 = _DAT_80245b24;
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uVar4 = 0x4000000d;
    break;
  case 0x23:
    uStack_28 = _DAT_80245b24;
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uVar4 = 0x4200000d;
    break;
  case 0x24:
    if (param_2 != 0) {
      iVar2 = FUN_6809ef98(0x82e01144,0xa3,0);
      if (iVar2 != 0) {
        uStack_20 = 0xf7;
        uStack_30 = _DAT_80245b1c;
        uStack_2c = _DAT_80245b20;
        uStack_28 = _DAT_80245b24;
        uStack_26 = 0xd;
        uStack_24 = 0;
        uStack_23 = 0x43;
        uStack_22 = 0x3f;
        uStack_21 = 0;
        FUN_680695d8(&uStack_30,0x11,9);
        uStack_30 = _DAT_80245b1c;
        uStack_2c = _DAT_80245b20;
        uStack_28 = _DAT_80245b24;
        uStack_26 = 0xd;
        uStack_24 = 0;
        uStack_23 = 0x20;
        uStack_20 = 0xf7;
        uStack_22 = 0;
        uStack_21 = 0;
        FUN_680695d8(&uStack_30,0x11,9);
        FUN_680a2b80(0x82e01144,0xa3,0,0);
      }
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    return 1;
  case 0x31:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 != 0) {
      return 0;
    }
    uStack_28 = _DAT_80245b24;
    uStack_30 = _DAT_80245b1c;
    uStack_2c = _DAT_80245b20;
    uVar4 = 0x5100000d;
    break;
  case 0x3f:
    uStack_22 = 0;
    goto code_r0x680207d2;
  case 0x40:
    uStack_22 = 0x3f;
code_r0x680207d2:
    uStack_23 = 0x50;
    uStack_26 = 0xd;
    uStack_28 = _DAT_80245b24;
    uStack_2c = _DAT_80245b20;
    uStack_30 = _DAT_80245b1c;
    goto code_r0x6802096e;
  default:
    return 0;
  }
  uStack_26 = (undefined2)uVar4;
  uStack_23 = (undefined1)((uint)uVar4 >> 0x18);
code_r0x6802096e:
  uStack_21 = 0;
  uStack_24 = 0;
  uStack_20 = 0xf7;
  _DAT_80245b1c = uStack_30;
  _DAT_80245b20 = uStack_2c;
  _DAT_80245b24 = uStack_28;
  FUN_680695d8(&uStack_30,0x11,9);
  return 1;
}

