// FUN_68115510 @ 0x68115510 (48 bytes)

bool FUN_68115510(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 == 0) && (iVar2 = *(int *)(param_1 + 0x1a6c), iVar2 != 0)) {
    iVar1 = FUN_68083e80(iVar2);
    FUN_68083e50(iVar2,iVar1 + param_3);
    return true;
  }
  return param_2 == 0;
}

