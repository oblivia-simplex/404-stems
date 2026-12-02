// FUN_680b3168 @ 0x680b3168 (82 bytes)

void FUN_680b3168(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iStack_20;
  int iStack_1c;
  
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,&iStack_1c,&iStack_20,param_4);
  if (param_3 <= iStack_20) {
    iStack_20 = param_3;
  }
  iVar2 = iStack_20;
  if (param_3 < iStack_1c) {
    iVar2 = iStack_1c;
  }
  iVar1 = (**(code **)(*param_1 + 0x70))(param_1,param_2,iVar2,param_4);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x18))(param_1,param_2,iVar2,param_4);
  }
  return;
}

