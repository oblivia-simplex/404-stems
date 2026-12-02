// FUN_680b38d0 @ 0x680b38d0 (140 bytes)

void FUN_680b38d0(int *param_1,int *param_2)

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
  if ((iVar1 != 0) && (iVar1 = (**(code **)(*param_1 + 0x10))(param_1), -1 < iVar1)) {
    (**(code **)(*param_1 + 0x8c))(param_1,iStack_18,iStack_14,iStack_10);
    if (iStack_14 + 1 < iStack_c) {
      (**(code **)(*param_1 + 0x90))(param_1,iStack_18,iStack_14 + 1,iStack_c + -1);
      if (iStack_18 != iStack_10) {
        (**(code **)(*param_1 + 0x90))(param_1,iStack_10,iStack_14 + 1,iStack_c + -1);
      }
    }
    if (iStack_14 != iStack_c) {
      (**(code **)(*param_1 + 0x8c))(param_1,iStack_18,iStack_c,iStack_10);
    }
  }
  return;
}

