// FUN_68055aa4 @ 0x68055aa4 (186 bytes)

int FUN_68055aa4(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int aiStack_42c [256];
  uint auStack_2c [2];
  
  iVar1 = 0;
  uVar3 = 0;
  auStack_2c[0] = 0;
  if (*(int *)(param_2 + 0xc) == 0) {
    iVar1 = -3;
  }
  else {
    for (; uVar2 = *(uint *)(param_2 + 8), uVar3 <= uVar2; uVar3 = uVar3 + 0x100) {
      iVar1 = FUN_67ffaa2a(param_1,uVar3,0x100,aiStack_42c,auStack_2c);
      uVar2 = auStack_2c[0];
      if (iVar1 != 0) {
        return -5;
      }
      if ((auStack_2c[0] != 0x100) && ((uVar3 + auStack_2c[0]) - 1 < *(uint *)(param_2 + 8))) {
        return -2;
      }
      iVar1 = 0;
      uVar4 = 0;
      while ((uVar4 < uVar2 &&
             (iVar1 = FUN_6805565c(param_2,uVar3 + uVar4,1,aiStack_42c[uVar4] == 0,1), -1 < iVar1)))
      {
        uVar4 = uVar4 + 1;
      }
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    if (-1 < iVar1) {
      iVar1 = FUN_6805565c(param_2,uVar2 + 1,0x20 - (uVar2 + 1 & 0x1f),0,1);
    }
  }
  return iVar1;
}

