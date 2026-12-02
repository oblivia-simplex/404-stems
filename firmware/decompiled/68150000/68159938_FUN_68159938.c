// FUN_68159938 @ 0x68159938 (264 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68159938(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uStack_3c;
  int iStack_38;
  undefined1 auStack_34 [4];
  int iStack_30;
  int iStack_28;
  undefined1 auStack_24 [4];
  int iStack_20;
  
  puVar6 = (uint *)(param_1 + 0x1a6c);
  uStack_3c = param_2;
  iStack_38 = param_3;
  FUN_6809e710(auStack_24,0,0x11);
  FUN_6809e730(auStack_24,0x79,0x2d);
  iVar1 = FUN_6808c620(auStack_24,&uStack_3c);
  if (iVar1 != 0) {
    iVar1 = (param_3 - iStack_20) / 9;
    if (3 < iVar1) {
      iVar1 = 4;
    }
    uVar3 = *puVar6;
    if (0 < iVar1) {
      uVar3 = uVar3 + iVar1;
    }
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if (_DAT_80591bf8 <= (int)uVar3) {
      uVar3 = _DAT_80591bf8 - 1;
    }
    if (_DAT_80591bfc != uVar3) {
      _DAT_80591bfc = uVar3;
      FUN_68091d58();
    }
    *(undefined4 *)(param_1 + 0x1a70) = 1;
    return;
  }
  iVar1 = FUN_68159890(param_1,auStack_24,auStack_34);
  if ((iVar1 != 0) &&
     (iVar2 = FUN_6808c620(auStack_24,&uStack_3c), uVar3 = _DAT_80591bfc, iVar1 = _DAT_80591bf8,
     iVar2 != 0)) {
    if (param_3 < iStack_30) {
      uVar5 = *puVar6 - 5;
      if ((int)*puVar6 < 5) {
        uVar5 = 0;
      }
      uVar4 = uVar5 & ~((int)uVar5 >> 0x1f);
      if (_DAT_80591bf8 <= (int)uVar4) {
        uVar4 = _DAT_80591bf8 - 1;
      }
      *puVar6 = uVar5;
      if (uVar3 != uVar4) {
        _DAT_80591bfc = uVar4;
        FUN_68091d58();
        return;
      }
    }
    else if (iStack_28 < param_3) {
      uVar3 = *puVar6 + 5;
      if ((int)(_DAT_80591bf8 - 5U) < (int)(*puVar6 + 5)) {
        uVar3 = _DAT_80591bf8 - 5U;
      }
      *puVar6 = uVar3;
      if ((int)uVar3 < -3) {
        uVar3 = 0xfffffffc;
      }
      uVar3 = uVar3 + 4;
      if (iVar1 <= (int)uVar3) {
        uVar3 = iVar1 - 1;
      }
      if (_DAT_80591bfc != uVar3) {
        _DAT_80591bfc = uVar3;
        FUN_68091d58();
      }
    }
  }
  return;
}

