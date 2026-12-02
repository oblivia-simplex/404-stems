// FUN_680b6d20 @ 0x680b6d20 (128 bytes)

void FUN_680b6d20(int *param_1,int *param_2)

{
  int iVar1;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  iStack_18 = *param_2;
  iStack_10 = param_2[2];
  iStack_c = param_2[3];
  iStack_14 = param_2[1];
  iVar1 = (**(code **)(*param_1 + 0x188))(param_1,&iStack_18);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0xb0))(param_1,iStack_18,iStack_14,iStack_10);
    if (iStack_14 + 1 < iStack_c) {
      (**(code **)(*param_1 + 0xb4))(param_1,iStack_18,iStack_14 + 1,iStack_c + -1);
      if (iStack_18 != iStack_10) {
        (**(code **)(*param_1 + 0xb4))(param_1,iStack_10,iStack_14 + 1,iStack_c + -1);
      }
    }
    if (iStack_14 != iStack_c) {
      (**(code **)(*param_1 + 0xb0))(param_1,iStack_18,iStack_c,iStack_10);
    }
  }
  return;
}

