// FUN_68058a9a @ 0x68058a9a (26 bytes)

int FUN_68058a9a(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int local_10;
  
  if (param_2 != 0) {
    local_10 = param_4;
    iVar1 = FUN_68058c3e(param_1,&local_10);
    if (iVar1 == 0) {
      *(int *)(local_10 + 0x50) = param_2;
    }
    return iVar1;
  }
  return 1;
}

