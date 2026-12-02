// FUN_6810aaf0 @ 0x6810aaf0 (180 bytes)

void FUN_6810aaf0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_68020ba0();
  param_1[1] = 1;
  param_1[4] = 0x7fffffff;
  param_1[2] = 0x7fffffff;
  param_1[3] = 0x7fffffff;
  iVar1 = FUN_68012018();
  if (iVar1 != 0) {
    *(undefined2 *)((int)param_1 + 5) = 0x101;
    *(undefined1 *)((int)param_1 + 7) = 1;
  }
  uVar2 = FUN_6809fab0(1);
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,1,uVar2);
  iVar3 = (**(code **)(*param_1 + 0xc))(param_1,1,param_2);
  if (iVar1 == iVar3) {
    *(undefined1 *)((int)param_1 + 5) = 1;
  }
  uVar2 = FUN_6809fab0(2);
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,2,uVar2);
  iVar3 = (**(code **)(*param_1 + 0xc))(param_1,2,param_3);
  if (iVar1 == iVar3) {
    *(undefined1 *)((int)param_1 + 6) = 1;
  }
  uVar2 = FUN_6809fab0(3);
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,3,uVar2);
  iVar3 = (**(code **)(*param_1 + 0xc))(param_1,3,param_4);
  if (iVar1 == iVar3) {
    *(undefined1 *)((int)param_1 + 7) = 1;
  }
  return;
}

