// FUN_67ff90b0 @ 0x67ff90b0 (342 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67ff90b0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_218 [512];
  
  piVar1 = (int *)&DAT_80b63004;
  iVar6 = 0xf;
  do {
    if (piVar1[-0x3c] == 0) {
      iVar6 = iVar6 + -0xf;
      goto LAB_67ff9e96;
    }
    if (piVar1[-0x38] == 0) {
      iVar6 = iVar6 + -0xe;
      goto LAB_67ff9e96;
    }
    if (piVar1[-0x34] == 0) {
      iVar6 = iVar6 + -0xd;
      goto LAB_67ff9e96;
    }
    if (piVar1[-0x30] == 0) {
      iVar6 = iVar6 + -0xc;
      goto LAB_67ff9e96;
    }
    if (piVar1[-0x2c] == 0) {
      iVar6 = iVar6 + -0xb;
      goto LAB_67ff9e96;
    }
    if (piVar1[-0x28] == 0) {
      iVar6 = iVar6 + -10;
      goto LAB_67ff9e96;
    }
    if (piVar1[-0x24] == 0) {
      iVar6 = iVar6 + -9;
      goto LAB_67ff9e96;
    }
    if (piVar1[-0x20] == 0) {
      iVar6 = iVar6 + -8;
      goto LAB_67ff9e96;
    }
    if (piVar1[-0x1c] == 0) {
      iVar6 = iVar6 + -7;
      goto LAB_67ff9e96;
    }
    if (piVar1[-0x18] == 0) {
      iVar6 = iVar6 + -6;
      goto LAB_67ff9e96;
    }
    if (piVar1[-0x14] == 0) {
      iVar6 = iVar6 + -5;
      goto LAB_67ff9e96;
    }
    if (piVar1[-0x10] == 0) {
      iVar6 = iVar6 + -4;
      goto LAB_67ff9e96;
    }
    if (piVar1[-0xc] == 0) {
      iVar6 = iVar6 + -3;
      goto LAB_67ff9e96;
    }
    if (piVar1[-8] == 0) {
      iVar6 = iVar6 + -2;
      goto LAB_67ff9e96;
    }
    if (piVar1[-4] == 0) {
      iVar6 = iVar6 + -1;
      goto LAB_67ff9e96;
    }
    if (*piVar1 == 0) goto LAB_67ff9e96;
    iVar6 = iVar6 + 0x10;
    piVar1 = piVar1 + 0x40;
  } while (iVar6 != 0x10f);
  iVar6 = -1;
LAB_67ff9e96:
  FUN_67ffa0a0(auStack_218);
  FUN_67ffa000(auStack_218,param_2);
  iVar3 = -1;
  if ((param_3 == 0) && (-1 < iVar6)) {
    uVar2 = FUN_67ffa0b0(0x82e4ac88,param_2);
    if (0x56 < uVar2) {
      return -1;
    }
    iVar3 = iVar6 * 0x10;
    uVar4 = *(undefined4 *)(uVar2 * 0x10 + -0x7fe51a58);
    *(undefined4 *)(&DAT_80b62f14 + iVar6 * 0x10) = uVar4;
    iVar5 = *(int *)(uVar2 * 8 + -0x7d0235e0);
    *(undefined4 *)(iVar3 + -0x7f49d0e8) = uVar4;
    *(int *)(uVar2 * 8 + -0x7d0235e0) = iVar5 + 1;
    *(uint *)(iVar3 + -0x7f49d0e0) = uVar2;
    *(int *)(uVar2 * 8 + -0x7d0235dc) = *(int *)(uVar2 * 8 + -0x7d0235dc) + 1;
    _DAT_80b63f14 = _DAT_80b63f14 + 1;
    *(undefined4 *)(iVar3 + -0x7f49d0e4) = *(undefined4 *)(uVar2 * 0x10 + -0x7fe51a54);
    iVar3 = iVar6;
  }
  return iVar3;
}

