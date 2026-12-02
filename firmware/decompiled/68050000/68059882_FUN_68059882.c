// FUN_68059882 @ 0x68059882 (24 bytes)

void FUN_68059882(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int local_10;
  
  local_10 = param_4;
  iVar1 = FUN_68059bc8(param_1,&local_10);
  if (iVar1 == 0) {
    *(undefined4 *)(local_10 + 0x30) = param_2;
    *(undefined4 *)(local_10 + 0x34) = param_3;
  }
  return;
}

