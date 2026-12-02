// FUN_680faac0 @ 0x680faac0 (92 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680faac0(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  iVar1 = _DAT_80249ae8;
  if (_DAT_80249ae8 + 1 == 0) {
    return;
  }
  _DAT_80249ae8 = _DAT_80249ae8 + 1;
  if (iVar1 < 0x3b) {
    return;
  }
  _DAT_80249ae8 = 0xffffffff;
  iVar1 = FUN_6809ef98(0x82e01144,0x5a,0);
  FUN_680a2b80(0x82e01144,0x5a,iVar1 == 0,0);
  uVar2 = FUN_68099ae8(0);
  if (iVar1 == 0) {
    pcVar3 = s_LIVE_MODE_ON_680fab30;
  }
  else {
    pcVar3 = s_LIVE_MODE_OFF_680fab20;
  }
  thunk_EXT_FUN_0000f4a8(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xb84,pcVar3);
  _DAT_802458a4 = uVar2;
  if (DAT_8024589c != '\0') {
    _DAT_802458a0 = 3;
    DAT_805922ac = 1;
    return;
  }
  return;
}

