// FUN_67faaf12 @ 0x67faaf12 (244 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67faaf12(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  if (*(int *)(param_1 + 0xa0) << 6 < 0) {
    return -0x39;
  }
  if (param_3 == 0) {
    return -0x11;
  }
  param_3 = param_2 + param_3;
  if ((int)((uint)*(byte *)(param_1 + 0x98) << 0x1c) < 0) {
    param_3 = param_3 + -1;
  }
  else {
    param_2 = *(int *)(param_1 + 0x90) * param_2;
    param_3 = *(int *)(param_1 + 0x90) * (param_3 + -1);
  }
  puVar4 = (uint *)(param_1 + 0xa0);
  iVar2 = FUN_67fadbe8(param_1);
  uVar1 = _DAT_67fab618;
  if (-1 < iVar2) {
    FUN_67facf4c(param_1);
    if (*(int *)(param_1 + 0x94) == 1) {
      iVar2 = FUN_67faf004(param_1,param_2,puVar4);
    }
    else {
      iVar2 = FUN_67faf158();
    }
    if (-1 < iVar2) {
      if ((*puVar4 & uVar1) != 0) {
        return -0x39;
      }
      goto LAB_67faaf96;
    }
  }
  FUN_67fad7ce(param_1,*(undefined2 *)(param_1 + 0x110),puVar4);
LAB_67faaf96:
  if (-1 < iVar2) {
    if (*(int *)(param_1 + 0x94) == 1) {
      iVar2 = FUN_67faf0ae(param_1,param_3,puVar4);
    }
    else {
      iVar2 = FUN_67faf202();
    }
    if (iVar2 < 0) {
      FUN_67fad7ce(param_1,*(undefined2 *)(param_1 + 0x110),puVar4);
    }
    else if ((*puVar4 & uVar1) != 0) {
      return -0x39;
    }
    if (-1 < iVar2) {
      iVar2 = FUN_67faf2ac(param_1,puVar4);
      if ((-1 < iVar2) && ((*puVar4 & uVar1) != 0)) {
        iVar2 = -0x39;
      }
      iVar3 = func_0x67fafafc(param_1);
      if (iVar3 < 0) {
        FUN_67facee0(param_1,param_1 + 0xe4);
        FUN_67faa2e2(param_1);
      }
    }
  }
  return iVar2;
}

