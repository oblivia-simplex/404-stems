// FUN_680b7008 @ 0x680b7008 (30 bytes)

void FUN_680b7008(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x18) != param_2) {
    iVar1 = FUN_68096380((int)(short)param_2);
    if (iVar1 == 0) {
      return;
    }
    *(int *)(param_1 + 0x20) = iVar1;
    *(int *)(param_1 + 0x18) = param_2;
  }
  return;
}

