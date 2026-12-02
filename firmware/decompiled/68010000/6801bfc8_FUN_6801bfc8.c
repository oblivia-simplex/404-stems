// FUN_6801bfc8 @ 0x6801bfc8 (400 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6801bfc8(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  int unaff_r10;
  uint uVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  uVar3 = param_2;
  if (0x7e < (int)param_2) {
    uVar3 = param_2 - 0x50;
  }
  if (_DAT_802e7438 <= param_1) goto LAB_6801c02e;
  if ((param_1 < _DAT_802e7430) && (param_1 < 0x10)) {
    unaff_r7 = *(int *)(param_1 * 4 + -0x7fa6df70) + _DAT_80592084;
    if (_DAT_802e7430 <= param_1 + 1) goto LAB_6801c01e;
LAB_6801c01a:
    if (0xe < param_1) goto LAB_6801c01e;
    iVar1 = *(int *)((param_1 + 1) * 4 + -0x7fa6df70);
  }
  else {
    unaff_r7 = _DAT_802e7430 * _DAT_802e7440 + _DAT_80592084;
    if (param_1 + 1 < _DAT_802e7430) goto LAB_6801c01a;
LAB_6801c01e:
    iVar1 = _DAT_802e7430 * _DAT_802e7440;
  }
  unaff_r10 = iVar1 + _DAT_80592084;
LAB_6801c02e:
  uVar2 = FUN_68085780((int)*(short *)(_DAT_80591f60 + 2));
  _DAT_8059208c = FUN_68085530(uVar2,1);
  uRam80b67fad = 0x80;
  uRam80b67fb9 = 0x80;
  uRam80b67fc5 = 0x80;
  uRam80b67fd1 = 0x80;
  uRam80b67fdd = 0x80;
  uRam80b67fe9 = 0x80;
  uRam80b67ff5 = 0x80;
  uRam80b68001 = 0x80;
  uRam80b6800d = 0x80;
  uRam80b68019 = 0x80;
  uRam80b68025 = 0x80;
  uRam80b68031 = 0x80;
  uRam80b6803d = 0x80;
  uRam80b68049 = 0x80;
  uRam80b68055 = 0x80;
  uRam80b67fa1 = 0x80;
  iRam80592088 = 0;
  iStack_28 = unaff_r7;
  FUN_68085780((int)*(short *)(_DAT_80591f60 + 2));
  uVar2 = FUN_68086438();
  iVar1 = FUN_68084f78(uVar2,&iStack_28);
  if (iVar1 == 1) {
    iVar1 = unaff_r7;
    if (iStack_28 != unaff_r7) {
      FUN_68084fd0(uVar2,&uStack_30);
      iStack_28 = (uStack_30 & 0xff) + iStack_28;
      FUN_68083e88(uVar2);
      iVar1 = iStack_28;
    }
    if (iVar1 < unaff_r10) {
      do {
        iVar1 = FUN_68084fd0(uVar2,&uStack_30);
        if (iVar1 != 1) break;
        if ((((uVar3 == uStack_30._1_1_) && (-1 < (char)uStack_30._1_1_)) && (iRam80592088 < 0x10))
           && ((bool)(uStack_30._2_1_ & 0x3f) == 0x7e < (int)param_2)) {
          *(uint *)(iRam80592088 * 0xc + -0x7f498060) = uStack_30;
          *(undefined4 *)(iRam80592088 * 0xc + -0x7f49805c) = uStack_2c;
          *(int *)(iRam80592088 * 0xc + -0x7f498058) = iStack_28 - unaff_r7;
          iRam80592088 = iRam80592088 + 1;
        }
        iStack_28 = (uStack_30 & 0xff) + iStack_28;
        FUN_68083e88(uVar2);
      } while (iStack_28 < unaff_r10);
    }
  }
  FUN_680864b8(uVar2);
  return;
}

