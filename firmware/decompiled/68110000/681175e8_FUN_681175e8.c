// FUN_681175e8 @ 0x681175e8 (78 bytes)

bool FUN_681175e8(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 == 0) {
    piVar1 = *(int **)(param_1 + 0x1a6c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x90))(piVar1,param_3);
    }
    if (*(int **)(param_1 + 0x1a70) != (int *)0x0) {
      iVar2 = **(int **)(param_1 + 0x1a70);
      if (-1 < param_3) {
        (**(code **)(iVar2 + 0xa4))();
        return true;
      }
      (**(code **)(iVar2 + 0xa0))();
      return true;
    }
  }
  return param_2 == 0;
}

