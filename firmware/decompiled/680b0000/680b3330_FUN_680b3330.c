// FUN_680b3330 @ 0x680b3330 (92 bytes)

void FUN_680b3330(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iStack_24;
  int iStack_20;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_1,param_2,param_4);
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,&iStack_20,&iStack_24,param_4);
  iVar2 = -1;
  if (0 < param_3) {
    iVar2 = 1;
  }
  iVar2 = iVar2 + iVar1;
  iVar1 = iVar2;
  if (iVar2 < iStack_20) {
    iVar1 = iStack_24;
  }
  if (iStack_24 < iVar2) {
    iVar1 = iStack_20;
  }
  (**(code **)(*param_1 + 0x18))(param_1,param_2,iVar1,param_4);
  return;
}

