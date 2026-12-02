// FUN_68048fb0 @ 0x68048fb0 (480 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68048fb0(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  uVar4 = _DAT_82dfd318;
  piVar6 = (int *)(param_1 + 0x1a80);
  uRam80591bd4 = *(undefined4 *)(param_1 + 0x1acc);
  if ((*(char *)(param_1 + 0x1b08) != '\0') &&
     (*(undefined1 *)(param_1 + 0x1b08) = 0, 0x7fffffff < uVar4)) {
    FUN_6809e748(0x82dfd314,0x77,0);
  }
  iVar2 = *piVar6;
  if (DAT_80591a37 == '\0') {
    if ((-1 < iVar2) && (*(int *)(param_1 + 0x1a94) != 0)) {
      FUN_68095ad8();
    }
    iVar2 = -1;
LAB_6804902c:
    *piVar6 = iVar2;
  }
  else {
    if (iVar2 < 0) {
      *piVar6 = 0x14;
      if (*(int *)(param_1 + 0x1a94) == 0) {
        iVar2 = 0x13;
        goto LAB_6804902c;
      }
      FUN_68095ad8();
      iVar2 = *piVar6 + -1;
      *piVar6 = iVar2;
    }
    else {
      iVar2 = iVar2 + -1;
      *piVar6 = iVar2;
    }
    if (iVar2 == 10) {
      if (*(int *)(param_1 + 0x1a94) == 0) {
        iVar2 = 10;
      }
      else {
        FUN_68095ad8();
        iVar2 = *piVar6;
      }
    }
  }
  uRam80591bdc = *(undefined4 *)(param_1 + 0x1b0c);
  iRam80591bd8 = iVar2;
  if (cRam80249ae4 != '\0') {
    if (*(int *)(param_1 + 0x1a94) != 0) {
      FUN_68095ad8();
    }
    cRam80249ae4 = '\0';
  }
  FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a94));
  if (*(char *)(param_1 + 0x1a90) != '\0') {
    _DAT_802496f0 = 0xffff;
    *(undefined1 *)(param_1 + 0x1a90) = 0;
  }
  if (*(int *)(param_1 + 0x1acc) < 2) goto LAB_680490f2;
  FUN_6809a420(0x80591b24);
  iVar2 = FUN_680a4788();
  if (*(int *)(param_1 + 0x1a8c) == iVar2) goto LAB_680490f2;
  *(int *)(param_1 + 0x1a8c) = iVar2;
  if (iVar2 == 0) {
    if (_DAT_805925a4 == 3) {
LAB_680490d0:
      uVar3 = FUN_68099ae8(0);
                    /* "PAD MUTE MODE" */
      FUN_68099ab0(s_PAD_MUTE_MODE__Motion_REC__80240288,uVar3);
      FUN_68088af0(2);
      goto LAB_680490ea;
    }
    if (_DAT_805925a4 == 2) {
      FUN_6808a8c0(param_1,3);
      goto LAB_680490d0;
    }
    FUN_6808a8c0(param_1,0);
    iVar2 = *(int *)(param_1 + 0x1a94);
  }
  else {
LAB_680490ea:
    iVar2 = *(int *)(param_1 + 0x1a94);
  }
  if (iVar2 != 0) {
    FUN_68095ad8();
  }
LAB_680490f2:
  FUN_680faac0(param_1);
  iVar2 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
  if (iVar2 == 6) {
    _DAT_802496f0 = _DAT_802496f0 | 2;
  }
  else {
    uVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if ((uVar4 & 0xfc) == 0) {
      uRam80591be0 = 0;
    }
  }
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x95,0);
  iVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
  bVar1 = iVar5 == 6;
  if (*(int *)(param_1 + 0x1b04) == iVar2) {
    if ((bool)*(char *)(param_1 + 0x1a91) != bVar1) {
      FUN_68087078();
    }
    *(bool *)(param_1 + 0x1a91) = bVar1;
    return;
  }
  *(bool *)(param_1 + 0x1a91) = bVar1;
  *(int *)(param_1 + 0x1b04) = iVar2;
  _DAT_8024587c = 0xfffd;
  _DAT_80592438 = CONCAT11(DAT_80592439,1);
  if (DAT_80592439 != '\0') {
    return;
  }
  _DAT_8059245c = _DAT_8059245c | 0x8000;
  _DAT_80592438 = 0x100;
  DAT_8059243a = 0;
  return;
}

