// FUN_68132d38 @ 0x68132d38 (174 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68132d38(undefined4 param_1,int param_2)

{
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_lr;
  bool bVar3;
  
  if (param_2 == 2) {
    (*(code *)&LAB_0001d0d0)();
    return;
  }
  if (param_2 == 1) {
    (*(code *)*_DAT_80b0d328)(&DAT_80b0d328);
    FUN_680a47c8();
    if (_DAT_80b0d32c != _DAT_80b0d330) {
      do {
        iVar1 = *(int *)(_DAT_80b0d32c * 8 + -0x7f4f2ccc);
        uVar2 = *(undefined4 *)(_DAT_80b0d32c * 8 + -0x7f4f2cc8);
        FUN_680a47b8();
        if (iVar1 != -1) {
          FUN_6814b068(&DAT_80591800,iVar1,uVar2);
        }
        iVar1 = _DAT_80b0d32c + 1;
        if (0x3e < _DAT_80b0d32c) {
          iVar1 = 0;
        }
        _DAT_80b0d32c = iVar1;
        (*(code *)_DAT_80b0d328[1])(&DAT_80b0d328);
        (*(code *)*_DAT_80b0d328)(&DAT_80b0d328);
        FUN_680a47c8();
      } while (_DAT_80b0d32c != _DAT_80b0d330);
    }
    FUN_680a47b8();
                    /* WARNING: Could not recover jumptable at 0x68132d94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)_DAT_80b0d328[1])(&DAT_80b0d328);
    return;
  }
  if (param_2 != 0) {
    return;
  }
  func_0x680245c0();
  bVar3 = iRam82e2cd28 != 0;
  iVar1 = iRam82e2cd28;
  if (-1 < iRam82e2cd28) {
    iRam82e2cd28 = iRam82e2cd28 + -1;
    if (bVar3) {
      return;
    }
    iVar1 = -1;
    if (cRam82e2cd24 != '\0') {
      thunk_EXT_FUN_0000e668(s_AUTO_SAVE_PRM_6814fb2c);
      post_cmd(0xd,1,0,extraout_r3,unaff_r4,unaff_lr);
      iRam82e2cd28 = 100;
      thunk_EXT_FUN_0000e668(s_AUTO_SAVE_PRM_END_6814fb3c);
      return;
    }
  }
  iRam82e2cd28 = iVar1;
  return;
}

