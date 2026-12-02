// FUN_681121c0 @ 0x681121c0 (476 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681121c0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_20;
  undefined2 local_1c;
  
  if ((*(uint *)(param_1 + 0x474) & 0xfffffffe) == 2) {
    iVar1 = FUN_68099b20(*(undefined4 *)(param_1 + 0x484),*(undefined4 *)(param_1 + 0x3fc));
  }
  else {
    local_20 = 2;
    local_1c = 0xffff;
    uVar3 = FUN_6809f890(0x82e02518,&local_20);
    *(undefined4 *)(param_1 + 0x47c) = uVar3;
    local_20 = 0x10002;
    local_1c = 0xffff;
    _DAT_80592618 = FUN_6809f890(0x82e02518,&local_20);
    *(int *)(param_1 + 0x480) = _DAT_80592618;
    _DAT_80592618 = _DAT_80592618 + *(int *)(param_1 + 0x47c) * 0x10;
    iVar1 = FUN_68099b20(_DAT_80592618,*(undefined4 *)(param_1 + 0x3fc));
  }
  if (iVar1 == 0) {
    uVar6 = *(uint *)(param_1 + 0x3fc);
    if ((*(uint *)(param_1 + 0x474) & 0xfffffffe) == 2) {
      iVar1 = *(int *)(param_1 + 0x484);
      uVar2 = uVar6;
    }
    else {
      local_20 = 2;
      local_1c = 0xffff;
      uVar3 = FUN_6809f890(0x82e02518,&local_20);
      *(undefined4 *)(param_1 + 0x47c) = uVar3;
      local_20 = 0x10002;
      local_1c = 0xffff;
      iVar1 = FUN_6809f890(0x82e02518,&local_20);
      *(int *)(param_1 + 0x480) = iVar1;
      uVar2 = *(uint *)(param_1 + 0x3fc);
      iVar1 = iVar1 + *(int *)(param_1 + 0x47c) * 0x10;
      _DAT_80592618 = iVar1;
    }
    uVar2 = FUN_68099d30(iVar1,uVar2,*(int *)(param_1 + 0x4d8) * 0x7f + *(int *)(param_1 + 0x4e4));
    if ((*(uint *)(param_1 + 0x474) & 0xfffffffe) == 2) {
      iVar1 = *(int *)(param_1 + 0x484);
    }
    else {
      local_20 = 2;
      local_1c = 0xffff;
      uVar3 = FUN_6809f890(0x82e02518,&local_20);
      *(undefined4 *)(param_1 + 0x47c) = uVar3;
      local_20 = 0x10002;
      local_1c = 0xffff;
      iVar1 = FUN_6809f890(0x82e02518,&local_20);
      *(int *)(param_1 + 0x480) = iVar1;
      iVar1 = iVar1 + *(int *)(param_1 + 0x47c) * 0x10;
      _DAT_80592618 = iVar1;
    }
    uVar4 = FUN_68099d30(iVar1,*(undefined4 *)(param_1 + 0x3fc),
                         *(int *)(param_1 + 0x4e4) + *(int *)(param_1 + 0x4d8) * -0x7f);
    if ((uVar4 & uVar2) == 0xffffffff) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar4;
      if (uVar4 == 0xffffffff) {
        uVar5 = uVar2;
      }
      if ((uVar2 != 0xffffffff && uVar4 != 0xffffffff) &&
         (uVar5 = uVar4, (int)(uVar2 - uVar6) < (int)(uVar6 - uVar4))) {
        uVar5 = uVar2;
      }
    }
    *(undefined4 *)(param_1 + 0x558) = 0;
    if (uVar5 != uVar6) {
      if (*(uint *)(param_1 + 0x3fc) != uVar5) {
        uVar6 = (int)(uVar5 - *(int *)(param_1 + 0x4e4)) / *(int *)(param_1 + 0x4d8);
        if (0x7f < (int)uVar6) {
          uVar6 = 0;
        }
        *(uint *)(param_1 + 0x3fc) = uVar5;
        uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
        if (*(uint *)(param_1 + 0x3f0) != uVar6) {
          *(uint *)(param_1 + 0x3f0) = uVar6;
          FUN_68095ad8(param_1);
        }
      }
      FUN_68095ad8(param_1);
      return;
    }
  }
  return;
}

