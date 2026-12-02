// FUN_680b3268 @ 0x680b3268 (112 bytes)

void FUN_680b3268(int *param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iStack_24;
  int iStack_20;
  
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,&iStack_20,&iStack_24,param_5);
  iVar1 = (((iStack_24 - iStack_20) + 1) * (param_4 - *param_3)) / ((param_3[1] - *param_3) + 1);
  iVar2 = iVar1 + iStack_20;
  if (iStack_24 < iVar2) {
    iVar2 = iStack_24;
  }
  if (iVar1 < 0) {
    iVar2 = iStack_20;
  }
  iVar1 = (**(code **)(*param_1 + 8))(param_1,param_2,param_5);
  if (iVar1 != iVar2) {
    (**(code **)(*param_1 + 0x18))(param_1,param_2,iVar2,param_5);
  }
  return;
}

