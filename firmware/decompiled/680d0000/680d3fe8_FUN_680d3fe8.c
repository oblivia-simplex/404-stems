// FUN_680d3fe8 @ 0x680d3fe8 (112 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_680d3fe8(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*param_1 < 0) {
    *param_1 = param_2;
    param_1[1] = param_3;
    iVar3 = FUN_6808c608();
    param_1[2] = iVar3;
  }
  else {
    uVar1 = FUN_6808c608();
    iVar3 = _DAT_802459fc;
    if ((int)uVar1 < param_1[2]) {
      uVar1 = uVar1 & 0x7fffffff;
    }
    iVar4 = *param_1;
    iVar2 = param_1[1];
    *param_1 = -1;
    param_1[1] = -1;
    if ((int)(uVar1 - param_1[2]) < iVar3) {
      iVar2 = iVar2 - param_3;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      iVar4 = iVar4 - param_2;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      return iVar4 < _DAT_802459f8 && iVar2 < _DAT_802459f8;
    }
  }
  return false;
}

