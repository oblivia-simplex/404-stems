// FUN_68095910 @ 0x68095910 (454 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68095910(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if ((int)param_2 < 0) {
    uVar4 = _DAT_82e2cd20 + _DAT_82e2cd1c * 0x10;
    if (0xa0 < uVar4) {
      return 0;
    }
    iVar1 = uVar4 * 0x80;
    if (*(int *)(iVar1 + -0x7d1c3af8) == -1) {
      return 0;
    }
    if (*(int *)(iVar1 + -0x7d1c3af4) == -1) {
      return 1;
    }
    if (*(int *)(iVar1 + -0x7d1c3af0) == -1) {
      return 2;
    }
    if (*(int *)(iVar1 + -0x7d1c3aec) == -1) {
      return 3;
    }
    if (*(int *)(iVar1 + -0x7d1c3ae8) == -1) {
      return 4;
    }
    if (*(int *)(iVar1 + -0x7d1c3ae4) == -1) {
      return 5;
    }
    if (*(int *)(iVar1 + -0x7d1c3ae0) == -1) {
      return 6;
    }
    if (*(int *)(iVar1 + -0x7d1c3adc) == -1) {
      return 7;
    }
    if (*(int *)(iVar1 + -0x7d1c3ad8) == -1) {
      return 8;
    }
    if (*(int *)(iVar1 + -0x7d1c3ad4) == -1) {
      return 9;
    }
    if (*(int *)(iVar1 + -0x7d1c3ad0) == -1) {
      return 10;
    }
    if (*(int *)(iVar1 + -0x7d1c3acc) == -1) {
      return 0xb;
    }
    if (*(int *)(iVar1 + -0x7d1c3ac8) == -1) {
      return 0xc;
    }
    if (*(int *)(iVar1 + -0x7d1c3ac4) == -1) {
      return 0xd;
    }
    iVar3 = *(int *)(iVar1 + -0x7d1c3ac0);
  }
  else {
    if ((0xa0 < param_2) || (iVar1 = param_2 * 0x80, *(int *)(iVar1 + -0x7d1c3af8) == -1)) {
      return 0;
    }
    if (*(int *)(iVar1 + -0x7d1c3af4) == -1) {
      return 1;
    }
    if (*(int *)(iVar1 + -0x7d1c3af0) == -1) {
      return 2;
    }
    if (*(int *)(iVar1 + -0x7d1c3aec) == -1) {
      return 3;
    }
    if (*(int *)(iVar1 + -0x7d1c3ae8) == -1) {
      return 4;
    }
    if (*(int *)(iVar1 + -0x7d1c3ae4) == -1) {
      return 5;
    }
    if (*(int *)(iVar1 + -0x7d1c3ae0) == -1) {
      return 6;
    }
    if (*(int *)(iVar1 + -0x7d1c3adc) == -1) {
      return 7;
    }
    if (*(int *)(iVar1 + -0x7d1c3ad8) == -1) {
      return 8;
    }
    if (*(int *)(iVar1 + -0x7d1c3ad4) == -1) {
      return 9;
    }
    if (*(int *)(iVar1 + -0x7d1c3ad0) == -1) {
      return 10;
    }
    if (*(int *)(iVar1 + -0x7d1c3acc) == -1) {
      return 0xb;
    }
    if (*(int *)(iVar1 + -0x7d1c3ac8) == -1) {
      return 0xc;
    }
    if (*(int *)(iVar1 + -0x7d1c3ac4) == -1) {
      return 0xd;
    }
    iVar3 = *(int *)(iVar1 + -0x7d1c3ac0);
  }
  if (iVar3 == -1) {
    return 0xe;
  }
  uVar2 = 0x10;
  if (*(int *)(iVar1 + -0x7d1c3abc) == -1) {
    uVar2 = 0xf;
  }
  return uVar2;
}

