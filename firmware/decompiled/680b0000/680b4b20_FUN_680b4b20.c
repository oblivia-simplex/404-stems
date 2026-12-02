// FUN_680b4b20 @ 0x680b4b20 (148 bytes)

void FUN_680b4b20(int *param_1,int *param_2)

{
  int iVar1;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1);
  if (-1 < iVar1) {
    iStack_18 = param_2[2];
    iStack_14 = param_2[3];
    iStack_20 = *param_2;
    iStack_1c = param_2[1];
    iVar1 = (**(code **)(*param_1 + 0x188))(param_1,&iStack_20);
    if (iVar1 != 0) {
      (**(code **)(*param_1 + 0x98))(param_1,iStack_20,iStack_1c,iStack_18,1);
      if (iStack_1c + 1 < iStack_14) {
        (**(code **)(*param_1 + 0x9c))(param_1,iStack_20,iStack_1c,iStack_14,1);
        if (iStack_20 != iStack_18) {
          (**(code **)(*param_1 + 0x9c))(param_1,iStack_18,iStack_1c,iStack_14,1);
        }
      }
      if (iStack_1c != iStack_14) {
        (**(code **)(*param_1 + 0x98))(param_1,iStack_20,iStack_14,iStack_18,1);
      }
    }
  }
  return;
}

