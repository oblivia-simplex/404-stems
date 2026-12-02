// FUN_6807ea9a @ 0x6807ea9a (104 bytes)

int FUN_6807ea9a(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int local_20;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = 10;
  }
  else if ((((*(byte *)(param_1 + 0xaa088) & 1) == 0) ||
           (local_20 = param_4, iVar1 = FUN_67ff86da(param_1), iVar1 == 0)) ||
          ((int)((uint)*(ushort *)(param_1 + 0xaa088) << 0x17) < 0)) {
    iVar1 = 9;
  }
  else {
    iVar1 = FUN_680781f2(param_1,param_3,&local_20);
    if (iVar1 == 0) {
      FUN_6807f378(*(int *)(local_20 + 8) + param_4,param_2,param_5);
      FUN_68077d5c(param_1,local_20,1);
      iVar1 = FUN_680783f0(param_1,local_20);
    }
  }
  return iVar1;
}

