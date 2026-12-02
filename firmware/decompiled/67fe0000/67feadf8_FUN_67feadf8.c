// FUN_67feadf8 @ 0x67feadf8 (70 bytes)

int FUN_67feadf8(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = -1;
  if (*(int **)(param_2 + 4) != (int *)0x0) {
    sVar3 = *(short *)(param_2 + 2);
    sVar1 = sVar3 + -1;
    *(short *)(param_2 + 2) = sVar1;
    if (-1 < sVar1) {
      return 1;
    }
    iVar2 = **(int **)(param_2 + 4);
    *(int *)(param_2 + 4) = iVar2;
    if (iVar2 == 0) {
      *(short *)(param_2 + 2) = sVar3;
      return -1;
    }
    sVar3 = 1;
    *(short *)(param_2 + 2) = *(short *)(iVar2 + 8) + -1;
  }
  return (int)sVar3;
}

