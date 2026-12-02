// FUN_6811ea80 @ 0x6811ea80 (38 bytes)

undefined4 FUN_6811ea80(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_2), iVar2 != 0))
  {
    FUN_680fea50(param_1 + 0x40,param_2);
    return 1;
  }
  return 0;
}

