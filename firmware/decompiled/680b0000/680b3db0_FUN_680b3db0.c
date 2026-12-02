// FUN_680b3db0 @ 0x680b3db0 (28 bytes)

void FUN_680b3db0(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x18) == param_2) {
    return;
  }
  iVar1 = FUN_68096380((int)(short)param_2);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x1c) = param_2;
  }
  return;
}

