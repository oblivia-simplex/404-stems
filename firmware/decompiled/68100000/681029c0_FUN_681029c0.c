// FUN_681029c0 @ 0x681029c0 (136 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681029c0(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  uVar3 = FUN_6809ef98(0x82e01144,0xe,0);
  *(undefined4 *)(param_1 + 0x1a84) = uVar3;
  uVar4 = FUN_6809ef98(0x82e01144,0xf,0);
  *(uint *)(param_1 + 0x1a88) = uVar4;
  if ((int)(*(uint *)(param_1 + 0x1a84) | uVar4) < 0) {
    return;
  }
  FUN_6809e748(0x82dfd314,0xd,0);
  post_cmd(0x67,*(undefined4 *)(param_1 + 0x1a84),*(undefined4 *)(param_1 + 0x1a88));
  _DAT_802496f0 = _DAT_802496f0 | 2;
  FUN_681030d0(param_1);
  FUN_681030d0(param_1);
  sVar1 = 1;
  if (_DAT_80bcf218 == 1) {
    sVar1 = 0x11;
  }
  if (sVar1 == 1) {
    iVar2 = FUN_6809a520();
    if (iVar2 != 0) {
      return;
    }
    thunk_EXT_FUN_0000e668(s_REQUEST_TOP_680a00d8);
  }
  _DAT_8059245c = _DAT_8059245c | 0x8000;
  DAT_80592438 = 0;
  DAT_8059243a = 0;
  if (DAT_80592439 == '\0') {
    DAT_80592439 = '\x01';
  }
  _DAT_8024587c = sVar1;
  FUN_6809a420(0x80591b24);
  if (sVar1 == 0x13) {
    FUN_680a3d30(0x82dfeed0,0x276,0,1,unaff_r4,unaff_lr);
    FUN_680a3d30(0x82dfeed0,0x276,0,2);
    return;
  }
  return;
}

