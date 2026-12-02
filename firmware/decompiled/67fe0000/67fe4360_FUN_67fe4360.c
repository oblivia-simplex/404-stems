// FUN_67fe4360 @ 0x67fe4360 (80 bytes)

int FUN_67fe4360(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  iVar2 = *(int *)(param_2 + 4);
  sVar3 = -1;
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 4);
    *(int *)(param_2 + 4) = iVar2;
    if (iVar2 != 0) {
      *(undefined2 *)(param_2 + 2) = 0;
      return 1;
    }
  }
  else if (*(short *)(param_2 + 2) < *(short *)(iVar2 + 8)) {
    sVar1 = *(short *)(param_2 + 2) + 1;
    *(short *)(param_2 + 2) = sVar1;
    if (sVar1 < param_3) {
      return 1;
    }
    if (*(int *)(iVar2 + 4) != 0) {
      sVar3 = 1;
      *(int *)(param_2 + 4) = *(int *)(iVar2 + 4);
      *(undefined2 *)(param_2 + 2) = 0;
    }
  }
  return (int)sVar3;
}

