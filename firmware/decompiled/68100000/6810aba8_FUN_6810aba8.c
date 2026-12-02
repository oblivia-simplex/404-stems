// FUN_6810aba8 @ 0x6810aba8 (160 bytes)

void FUN_6810aba8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  param_1[1] = 1;
  param_1[2] = 0x7fffffff;
  param_1[3] = 0x7fffffff;
  param_1[4] = 0x7fffffff;
  uVar1 = FUN_6809fab0(1);
  iVar2 = (**(code **)(*param_1 + 0x18))(param_1,1,uVar1);
  iVar3 = (**(code **)(*param_1 + 0xc))(param_1,1,param_2);
  if (iVar2 == iVar3) {
    *(undefined1 *)((int)param_1 + 5) = 1;
  }
  uVar1 = FUN_6809fab0(2);
  iVar2 = (**(code **)(*param_1 + 0x18))(param_1,2,uVar1);
  iVar3 = (**(code **)(*param_1 + 0xc))(param_1,2,param_3);
  if (iVar2 == iVar3) {
    *(undefined1 *)((int)param_1 + 6) = 1;
  }
  uVar1 = FUN_6809fab0(3);
  iVar2 = (**(code **)(*param_1 + 0x18))(param_1,3,uVar1);
  iVar3 = (**(code **)(*param_1 + 0xc))(param_1,3,param_4);
  if (iVar2 == iVar3) {
    *(undefined1 *)((int)param_1 + 7) = 1;
  }
  return;
}

