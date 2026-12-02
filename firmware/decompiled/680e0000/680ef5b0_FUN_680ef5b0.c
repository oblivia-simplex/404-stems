// FUN_680ef5b0 @ 0x680ef5b0 (258 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ef5b0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_30 [4];
  int iStack_2c;
  int iStack_24;
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  uStack_38 = param_2;
  iStack_34 = param_3;
  FUN_6809e710(auStack_20,0,0x11);
  FUN_6809e730(auStack_20,0x79,0x36);
  iVar1 = FUN_6808c620(auStack_20,&uStack_38);
  if (iVar1 != 0) {
    iVar1 = (param_3 - iStack_1c) / 9;
    if (4 < iVar1) {
      iVar1 = 5;
    }
    uVar3 = *(uint *)(param_1 + 0x38);
    if (0 < iVar1) {
      uVar3 = uVar3 + iVar1;
    }
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if (_DAT_80591cb0 <= (int)uVar3) {
      uVar3 = _DAT_80591cb0 - 1;
    }
    if (_DAT_80591cb4 != uVar3) {
      _DAT_80591cb4 = uVar3;
      FUN_68091d58();
    }
    *(undefined4 *)(param_1 + 0x3c) = 1;
    return;
  }
  iVar1 = FUN_680ef508(param_1,auStack_20,auStack_30);
  if ((iVar1 != 0) &&
     (iVar2 = FUN_6808c620(auStack_20,&uStack_38), uVar3 = _DAT_80591cb4, iVar1 = _DAT_80591cb0,
     iVar2 != 0)) {
    if (param_3 < iStack_2c) {
      uVar5 = *(int *)(param_1 + 0x38) - 6;
      if (*(int *)(param_1 + 0x38) < 6) {
        uVar5 = 0;
      }
      uVar4 = uVar5 & ~((int)uVar5 >> 0x1f);
      if (_DAT_80591cb0 <= (int)uVar4) {
        uVar4 = _DAT_80591cb0 - 1;
      }
      *(uint *)(param_1 + 0x38) = uVar5;
      if (uVar3 != uVar4) {
        _DAT_80591cb4 = uVar4;
        FUN_68091d58();
        return;
      }
    }
    else if (iStack_24 < param_3) {
      iVar2 = *(int *)(param_1 + 0x38) + 6;
      if (_DAT_80591cb0 + -6 < iVar2) {
        iVar2 = _DAT_80591cb0 + -6;
      }
      *(int *)(param_1 + 0x38) = iVar2;
      if (iVar2 < -4) {
        iVar2 = -5;
      }
      uVar3 = iVar2 + 5;
      if (iVar1 <= (int)uVar3) {
        uVar3 = iVar1 - 1;
      }
      if (_DAT_80591cb4 != uVar3) {
        _DAT_80591cb4 = uVar3;
        FUN_68091d58();
      }
    }
  }
  return;
}

