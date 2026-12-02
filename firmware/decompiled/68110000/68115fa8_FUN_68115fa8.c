// FUN_68115fa8 @ 0x68115fa8 (250 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68115fa8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_680fa488();
  iVar1 = FUN_6809ef98(0x82e01144,0x36,0);
  if (iVar1 == 0) {
    FUN_680a6c90(&DAT_82dffc88,0x77,1,0);
    uRam80245a74 = 0xffffffff;
    _DAT_80245a78 = 0xffffffff;
    _DAT_80245a7c = 0xffffffff;
    uVar2 = FUN_68087d80(param_1,1);
                    /* "Select PAD" */
    FUN_68099ab0(s_Select_PAD_for_RECORDING_80240457,uVar2);
    FUN_680a2af0();
    FUN_68085488(param_1,4);
    FUN_68094880(param_1,0x15);
    FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
    FUN_680a2b80(0x82e01144,0x59,0,0);
  }
  else {
    uRam80245a74 = 0xffffffff;
  }
  if (DAT_82e0e755 == '\x02') {
    uVar2 = 0x1c;
  }
  else if (DAT_82e0e755 == '\x01') {
    uVar2 = 0x1b;
  }
  else {
    if (DAT_82e0e755 != '\0') goto LAB_68116080;
    iVar1 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar2 = 0x16;
    if (iVar1 == -1) {
      uVar2 = 0x15;
    }
  }
  FUN_68094880(param_1,uVar2);
LAB_68116080:
  _DAT_802496f0 = 0xffff;
  FUN_680a2b80(0x82e01144,0x36,2,0);
  _DAT_802496f0 = 0xffff;
  return;
}

