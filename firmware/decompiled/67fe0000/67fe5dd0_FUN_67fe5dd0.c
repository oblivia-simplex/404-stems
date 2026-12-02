// FUN_67fe5dd0 @ 0x67fe5dd0 (34 bytes)

int FUN_67fe5dd0(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar2 = (**(code **)(*piVar1 + 4))(piVar1,param_2,param_3);
  if (param_3 <= iVar2) {
    return iVar2;
  }
  *param_1 = 0;
  return iVar2;
}

