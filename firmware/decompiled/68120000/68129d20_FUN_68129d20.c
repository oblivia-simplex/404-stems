// FUN_68129d20 @ 0x68129d20 (196 bytes)

undefined4 FUN_68129d20(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = FUN_68107158();
  if (iVar1 != 0) {
    return 1;
  }
  if (param_2 == 0x3e) {
    iVar1 = func_0x68084160(param_1);
    if (iVar1 == 0) {
      iVar2 = *(int *)(param_1 + 0x2c);
      iVar1 = iVar2 + -1;
      if (8 < iVar2) {
        iVar1 = 8;
      }
      if (iVar1 < 2) {
        iVar1 = 1;
      }
      if (iVar2 == iVar1) {
        return 1;
      }
LAB_68129dd4:
      *(int *)(param_1 + 0x2c) = iVar1;
      func_0x6815c398(0x802499cc);
      return 1;
    }
    uVar3 = FUN_6807fce0(0x802499cc);
    uVar5 = uVar3 - 1;
    if (0x7f < (int)uVar3) {
      uVar5 = 0x7f;
    }
    if (uVar3 == (uVar5 & ~((int)uVar5 >> 0x1f))) {
      return 1;
    }
LAB_68129dac:
    FUN_6807fcd8(0x802499cc);
    return 1;
  }
  if (param_2 != 0x3d) {
    return 0;
  }
  iVar1 = func_0x68084160(param_1);
  if (iVar1 == 0) {
    iVar2 = *(int *)(param_1 + 0x2c);
    iVar1 = iVar2;
    if (6 < iVar2) {
      iVar1 = 7;
    }
    iVar1 = iVar1 + 1;
    if (iVar2 < 1) {
      iVar1 = 1;
    }
    if (iVar2 != iVar1) goto LAB_68129dd4;
  }
  else {
    iVar2 = FUN_6807fce0(0x802499cc);
    iVar1 = iVar2;
    if (0x7d < iVar2) {
      iVar1 = 0x7e;
    }
    iVar4 = iVar1 + 1;
    if (iVar1 < 0) {
      iVar4 = 0;
    }
    if (iVar2 != iVar4) goto LAB_68129dac;
  }
  return 1;
}

