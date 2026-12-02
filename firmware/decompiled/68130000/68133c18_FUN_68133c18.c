// FUN_68133c18 @ 0x68133c18 (490 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68133c18(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_38;
  ushort uStack_34;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  iStack_24 = 0x3a;
  uStack_20 = 0x2c;
  iStack_1c = 0x5a;
  uStack_18 = 0x32;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_24);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  uVar1 = FUN_6809ef98(0x82e01144,0x88,0);
  uStack_38 = 0x4556454c;
  uStack_34 = 0x4c;
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)iStack_24,
               (int)(short)((short)uStack_20 + 1),&uStack_38);
  thunk_EXT_FUN_0000e680(&uStack_38,s__s_d_s_s_d_8024087d + 8,uVar1);
  if (_DAT_80bcc204 == 0) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    iStack_24 = iStack_1c + -0xc;
    FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_24);
  }
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iStack_1c + -1),
               (int)(short)((short)uStack_20 + 1),&uStack_38);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  iStack_24 = 0x5d;
  iStack_1c = 0x7d;
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_24);
  iVar2 = FUN_6808aae8(param_1);
  if (iVar2 == 0) {
    uVar1 = FUN_6809ef98(0x82e01144,0x8d,0);
    uStack_34 = uStack_34 & 0xff00;
    uStack_38 = 0x4b424446;
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)iStack_24,
                 (int)(short)((short)uStack_20 + 1),&uStack_38);
                    /* "%d%%" */
    thunk_EXT_FUN_0000e680(&uStack_38,s__d___68133e04,uVar1);
    if (_DAT_80bcc204 == 1) {
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
      iStack_24 = iStack_1c + -0xc;
      FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_24);
    }
  }
  else {
    uVar1 = FUN_680a8190(&DAT_82dffc88,0x3f,0);
    uStack_38 = 0x5254454d;
    uStack_34 = 0x4f;
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)iStack_24,
                 (int)(short)((short)uStack_20 + 1),&uStack_38);
    if (_DAT_80bcc204 == 1) {
      iStack_24 = (iStack_24 + iStack_1c) / 2 + 8;
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
      FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_24);
    }
    thunk_EXT_FUN_0000e680(&uStack_38,s__s_d_s_s_d_8024087d + 8,uVar1);
  }
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),(int)(short)iStack_1c,
               (int)(short)((short)uStack_20 + 1),&uStack_38);
  return;
}

