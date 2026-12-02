// FUN_680f4640 @ 0x680f4640 (136 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f4640(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  FUN_680946f8(&DAT_82e46610);
  FUN_6809e748(0x82dfd314,0xd,0);
  post_cmd(0x1c,*(undefined4 *)(param_1 + 0x1a84),*(undefined4 *)(param_1 + 0x1a88));
  iVar2 = *(int *)(param_1 + 0x1a90);
  *(undefined1 *)(param_1 + 0x1a7d) = 1;
  if (iVar2 == 6) {
    sVar1 = 0x27;
  }
  else {
    if (iVar2 == 0x65) {
      if (-1 < DAT_82e109f5) {
        sVar1 = 0x1c;
        goto FUN_680a0058;
      }
      DAT_82e1082a = 0;
    }
    else if (iVar2 == 100) {
      sVar1 = 0x1f;
      goto FUN_680a0058;
    }
    sVar1 = 1;
  }
FUN_680a0058:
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

