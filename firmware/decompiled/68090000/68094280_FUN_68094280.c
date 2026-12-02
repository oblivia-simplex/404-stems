// FUN_68094280 @ 0x68094280 (1132 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68094280(uint param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  
  if (param_1 == 0x3e9) {
    iVar2 = sys_get(&DAT_80591adc,0x1cd,0);
    if (iVar2 == 1) {
      _DAT_80245b18 = 300;
      return;
    }
    DAT_805925e4 = 1;
    bVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (5 < bVar1) {
      return;
    }
    FUN_680a2b80(0x82e01144,0x5d,1,0);
    if (1 < bVar1) {
      FUN_68096698();
    }
    FUN_680a2af0();
    FUN_68096698();
    FUN_680a2af0();
    FUN_6809b1a8(0x82e0d660);
    FUN_6800d878();
    FUN_68096de8(&DAT_82e009d0,0);
    iVar2 = FUN_68096e20(0x80591b24);
    if (iVar2 != 0) {
      FUN_6809a420(0x80591b24);
    }
    FUN_680a2b80(0x82e01144,0x5d,1,0);
    FUN_680a2b80(0x82e01144,0x61,0,0);
    local_28 = 0x320000;
    local_24 = CONCAT22(local_24._2_2_,0xffff);
    uRam80592604 = 0;
    _DAT_80592600 = 0;
    _DAT_80592607 = 0;
    _DAT_8059260b = 0;
    _DAT_8059260f = 0;
    _DAT_80592613 = 0;
    FUN_6809ef28(0x82e02518,&local_28,0x3b);
  }
  else {
    if (param_1 != 1000) {
      if (param_1 == 999) {
        iVar2 = FUN_6809ef98(0x82e01144,0x5d,0);
        if (iVar2 != 0) {
          iVar2 = FUN_6809ef98(0x82e01144,0x5d,0);
          if (iVar2 == 2) {
            _DAT_805925f8 = 6;
          }
          iVar2 = FUN_68096e20(0x80591b24);
          if (iVar2 != 0) {
            FUN_6809a420(0x80591b24);
          }
          local_28 = 0x320000;
          local_24 = CONCAT22(local_24._2_2_,0xffff);
          FUN_6809ef28(0x82e02518,&local_28,1);
          FUN_68021448();
          _DAT_802496f0 = 0xffff;
          return;
        }
        return;
      }
      if (param_1 >> 1 != 0x1f5) {
        _DAT_802496f0 = 0xffff;
        return;
      }
      iVar2 = sys_get(&DAT_80591adc,0x1cd,0);
      if (iVar2 != 1) {
        FUN_680a8190(&DAT_82dffc88,0x7c,0);
        uStack_18 = 0xf7;
        uStack_1f = 2;
        uStack_1e = 0;
        uStack_1c = 0x1d010060;
        local_28 = _DAT_80245b1c;
        local_24 = _DAT_80245b20;
        local_20 = DAT_80245b24;
        FUN_680695d8(&local_28,0x11,0);
        if (param_1 == 0x3ea) {
          FUN_680a2b80(0x82e01144,0x5e,0,0);
          FUN_680a2b80(0x82e01144,0x60,0xffffffff,0);
          FUN_680a2b80(0x82e01144,0x62,0,0);
          FUN_680a2b80(0x82e01144,99,0,0);
          FUN_680a2b80(0x82e01144,100,0xffffffff,0);
          FUN_680a2b80(0x82e01144,0x65,0,0);
          FUN_680a2b80(0x82e01144,0x65,0,1);
          FUN_680a2b80(0x82e01144,0x65,0,2);
          FUN_680a2b80(0x82e01144,0x65,0,3);
          FUN_680a2b80(0x82e01144,0x65,0,4);
          FUN_680a2b80(0x82e01144,0xa3,0,0);
          FUN_680a2b80(0x82e01144,0xa4,0,0);
          FUN_680a2b80(0x82e01144,0xa5,0,0);
          FUN_680a2b80(0x82e01144,0xa6,0,0);
        }
        thunk_EXT_FUN_0000408c(200);
        iVar2 = FUN_68096e20(0x80591b24);
        if (iVar2 != 0) {
          FUN_6809a420(0x80591b24);
        }
        iVar2 = FUN_6809ef98(0x82e01144,0x5d,0);
        FUN_680a2b80(0x82e01144,0x5d,2,0);
        FUN_680a2b80(0x82e01144,0x61,0,0);
        FUN_680a2b80(0x82e01144,0x5e,0,0);
        FUN_680a2b80(0x82e01144,0x60,0xffffffff,0);
        uRam80592604 = 0;
        _DAT_80592600 = 0;
        _DAT_80592607 = 0;
        _DAT_8059260b = 0;
        _DAT_8059260f = 0;
        _DAT_80592613 = 0;
        if (iVar2 != 2) {
          uStack_18 = 0xf7;
          uStack_1c = 0xf7f7f7f7;
          local_28 = _DAT_80245b1c;
          local_24 = _DAT_80245b20;
          local_20 = (undefined1)_DAT_80245b24;
          uStack_1f = (undefined1)((ushort)_DAT_80245b24 >> 8);
          uStack_1e = 1;
          FUN_680695d8(&local_28,0xd,9);
        }
        iVar2 = FUN_6809be40();
        if (iVar2 == 1) {
          prj_set_param(0x82e2cd08,0,0,0);
          FUN_68021448();
          FUN_680a0058(1);
          FUN_6801b408();
        }
        FUN_68085768(0xd);
        _DAT_802496f0 = 0xffff;
        return;
      }
      return;
    }
    iVar2 = FUN_6809ef98(0x82e01144,0x5d,0);
    if (iVar2 == 0) {
      return;
    }
    iVar2 = FUN_6809ef98(0x82e01144,0x5d,0);
    if (iVar2 == 2) {
      FUN_680122c0(0x90,0,0,0);
    }
    iVar2 = FUN_68096e20(0x80591b24);
    if (iVar2 != 0) {
      FUN_6809a420(0x80591b24);
    }
    local_28 = 0x320000;
    local_24 = CONCAT22(local_24._2_2_,0xffff);
    FUN_6809ef28(0x82e02518,&local_28,1);
    thunk_EXT_FUN_0000408c(100);
    FUN_680a2b80(0x82e01144,0x5d,0,0);
    FUN_680a2b80(0x82e01144,0x61,0,0);
    _DAT_805925f8 = 0;
    iVar2 = FUN_6809be40();
    if ((iVar2 != 0x2b) && (iVar2 = FUN_6809be40(), iVar2 != 1)) {
      _DAT_802496f0 = 0xffff;
      return;
    }
  }
  FUN_680a0058(1);
  _DAT_802496f0 = 0xffff;
  return;
}

