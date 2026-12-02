// FUN_6810ac48 @ 0x6810ac48 (64 bytes)

void FUN_6810ac48(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)((int)param_1 + 7) = 0;
  param_1[4] = 0x7fffffff;
  uVar1 = FUN_6809fab0(3);
  iVar2 = (**(code **)(*param_1 + 0x18))(param_1,3,uVar1);
  iVar3 = (**(code **)(*param_1 + 0xc))(param_1,3,param_2);
  if (iVar2 == iVar3) {
    *(undefined1 *)((int)param_1 + 7) = 1;
  }
  return;
}

