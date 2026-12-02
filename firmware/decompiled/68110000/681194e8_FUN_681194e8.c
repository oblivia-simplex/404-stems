// FUN_681194e8 @ 0x681194e8 (102 bytes)

void FUN_681194e8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + param_2;
    if ((piVar2[2] < 1) || (iVar1 = piVar2[2] - param_2, piVar2[2] = iVar1, 0 < iVar1)) {
      iVar1 = piVar2[4];
    }
    else {
      (**(code **)(*piVar2 + 0x10))(piVar2);
      iVar1 = piVar2[4];
    }
    if ((-1 < iVar1) && (piVar2[4] = iVar1 - param_2, iVar1 - param_2 < 1)) {
      piVar2[4] = piVar2[3];
      (**(code **)(*piVar2 + 0xc))(piVar2);
    }
    piVar2 = *(int **)(param_1 + 4);
    FUN_68094248(piVar2[5]);
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_68094218(piVar2[5]);
    return;
  }
  return;
}

