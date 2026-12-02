// FUN_67feae48 @ 0x67feae48 (80 bytes)

int FUN_67feae48(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  
  iVar3 = *(int *)(param_2 + 4);
  sVar4 = -1;
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 4);
    *(int *)(param_2 + 4) = iVar3;
    if (iVar3 != 0) {
      *(undefined2 *)(param_2 + 2) = 0;
      return 1;
    }
  }
  else {
    sVar1 = *(short *)(iVar3 + 8);
    if (*(short *)(param_2 + 2) < sVar1) {
      sVar2 = *(short *)(param_2 + 2) + 1;
      *(short *)(param_2 + 2) = sVar2;
      if (sVar2 < sVar1) {
        return 1;
      }
      if (*(int *)(iVar3 + 4) != 0) {
        sVar4 = 1;
        *(int *)(param_2 + 4) = *(int *)(iVar3 + 4);
        *(undefined2 *)(param_2 + 2) = 0;
      }
    }
  }
  return (int)sVar4;
}

