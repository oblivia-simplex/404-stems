// FUN_6810ad10 @ 0x6810ad10 (112 bytes)

void FUN_6810ad10(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  param_1[1] = 1;
  iVar1 = (**(code **)*param_1)(param_1,1);
  iVar2 = (**(code **)(*param_1 + 4))(param_1,1,param_2);
  if (iVar1 == iVar2) {
    *(undefined1 *)((int)param_1 + 5) = 1;
  }
  iVar1 = (**(code **)*param_1)(param_1,2);
  iVar2 = (**(code **)(*param_1 + 4))(param_1,2,param_2);
  if (iVar1 == iVar2) {
    *(undefined1 *)((int)param_1 + 6) = 1;
  }
  iVar1 = (**(code **)*param_1)(param_1,3);
  iVar2 = (**(code **)(*param_1 + 4))(param_1,3,param_2);
  if (iVar1 == iVar2) {
    *(undefined1 *)((int)param_1 + 7) = 1;
  }
  return;
}

