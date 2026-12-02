// FUN_6810ac88 @ 0x6810ac88 (130 bytes)

void FUN_6810ac88(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  param_1[1] = 1;
  iVar1 = FUN_68012018();
  if (iVar1 != 0) {
    *(undefined2 *)((int)param_1 + 5) = 0x101;
    *(undefined1 *)((int)param_1 + 7) = 1;
  }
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

