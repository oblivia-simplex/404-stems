// FUN_68102dc0 @ 0x68102dc0 (106 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68102dc0(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  uVar3 = FUN_6809ef98(0x82e01144,0x10,0);
  *(uint *)(param_1 + 0x1a8c) = uVar3;
  if (0xf < uVar3) {
    return;
  }
  FUN_6809e748(0x82dfd314,0xd,0);
  FUN_680a6c50();
  post_cmd(0x68,*(undefined4 *)(param_1 + 0x1a8c),0);
  sVar1 = 1;
  if (_DAT_80bcf218 == 1) {
    sVar1 = 0x11;
  }
  _DAT_802496f0 = _DAT_802496f0 | 2;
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

