// FUN_680da2c0 @ 0x680da2c0 (258 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680da2c0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_38;
  int local_34;
  undefined1 auStack_30 [4];
  int local_2c;
  int local_24;
  undefined1 auStack_20 [4];
  int local_1c;
  
  local_38 = param_2;
  local_34 = param_3;
  FUN_6809e710(auStack_20,0,0x11);
  FUN_6809e730(auStack_20,0x79,0x2d);
  iVar1 = FUN_6808c620(auStack_20,&local_38);
  if (iVar1 != 0) {
    iVar1 = (param_3 - local_1c) / 9;
    if (3 < iVar1) {
      iVar1 = 4;
    }
    uVar3 = *(uint *)(param_1 + 0x38);
    if (0 < iVar1) {
      uVar3 = uVar3 + iVar1;
    }
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if (_DAT_80591ca4 <= (int)uVar3) {
      uVar3 = _DAT_80591ca4 - 1;
    }
    if (_DAT_80591ca8 != uVar3) {
      _DAT_80591ca8 = uVar3;
      FUN_68091d58();
    }
    *(undefined4 *)(param_1 + 0x3c) = 1;
    return;
  }
  iVar1 = FUN_680da220(param_1,auStack_20,auStack_30);
  if ((iVar1 != 0) &&
     (iVar2 = FUN_6808c620(auStack_20,&local_38), uVar3 = _DAT_80591ca8, iVar1 = _DAT_80591ca4,
     iVar2 != 0)) {
    if (param_3 < local_2c) {
      uVar5 = *(int *)(param_1 + 0x38) - 5;
      if (*(int *)(param_1 + 0x38) < 5) {
        uVar5 = 0;
      }
      uVar4 = uVar5 & ~((int)uVar5 >> 0x1f);
      if (_DAT_80591ca4 <= (int)uVar4) {
        uVar4 = _DAT_80591ca4 - 1;
      }
      *(uint *)(param_1 + 0x38) = uVar5;
      if (uVar3 != uVar4) {
        _DAT_80591ca8 = uVar4;
        FUN_68091d58();
        return;
      }
    }
    else if (local_24 < param_3) {
      iVar2 = *(int *)(param_1 + 0x38) + 5;
      if (_DAT_80591ca4 + -5 < iVar2) {
        iVar2 = _DAT_80591ca4 + -5;
      }
      *(int *)(param_1 + 0x38) = iVar2;
      if (iVar2 < -3) {
        iVar2 = -4;
      }
      uVar3 = iVar2 + 4;
      if (iVar1 <= (int)uVar3) {
        uVar3 = iVar1 - 1;
      }
      if (_DAT_80591ca8 != uVar3) {
        _DAT_80591ca8 = uVar3;
        FUN_68091d58();
      }
    }
  }
  return;
}

