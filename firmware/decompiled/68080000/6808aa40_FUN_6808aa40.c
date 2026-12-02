// FUN_6808aa40 @ 0x6808aa40 (34 bytes)

int * FUN_6808aa40(int *param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 != param_2) {
    FUN_6809aad0(param_1,0);
    iVar1 = *param_2;
    *param_1 = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
    }
  }
  return param_1;
}

