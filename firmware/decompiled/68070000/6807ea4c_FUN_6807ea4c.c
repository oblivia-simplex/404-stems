// FUN_6807ea4c @ 0x6807ea4c (78 bytes)

int FUN_6807ea4c(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int local_20;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = 10;
  }
  else if (((*(byte *)(DAT_6807ee58 + param_1) & 1) == 0) ||
          (local_20 = param_4, iVar1 = FUN_67ff86da(param_1), iVar1 == 0)) {
    iVar1 = 9;
  }
  else {
    iVar1 = FUN_680781f2(param_1,param_3,&local_20);
    if (iVar1 == 0) {
      FUN_6807f378(param_2,*(int *)(local_20 + 8) + param_4,param_5);
      iVar1 = 0;
    }
  }
  return iVar1;
}

