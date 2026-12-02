// FUN_68139e00 @ 0x68139e00 (106 bytes)

bool FUN_68139e00(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0) {
    return param_2 == 0;
  }
  piVar1 = *(int **)(param_1 + 0x1a70);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x90))(piVar1,param_3);
    return true;
  }
  if (*(int *)(param_1 + 0x1a74) != 0) {
    FUN_6813d298(*(int *)(param_1 + 0x1a74),param_3);
    return true;
  }
  iVar3 = *(int *)(param_1 + 0x1a6c);
  if (iVar3 != 0) {
    iVar2 = FUN_68083e80(iVar3);
    FUN_68083e50(iVar3,iVar2 + param_3);
  }
  FUN_68139870(param_1);
  return true;
}

