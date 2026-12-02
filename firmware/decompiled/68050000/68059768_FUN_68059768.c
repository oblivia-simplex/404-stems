// FUN_68059768 @ 0x68059768 (32 bytes)

int FUN_68059768(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int local_10;
  
  if (param_2 != 0) {
    local_10 = param_4;
    iVar1 = FUN_68059bc8(param_1,&local_10);
    if (iVar1 == 0) {
      iVar1 = FUN_68058a4e(*(undefined4 *)(local_10 + 4),param_2);
    }
    return iVar1;
  }
  return 1;
}

