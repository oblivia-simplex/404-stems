// FUN_680588cc @ 0x680588cc (48 bytes)

int FUN_680588cc(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int local_18;
  
  if (param_3 == (undefined4 *)0x0) {
    iVar1 = 1;
  }
  else {
    local_18 = param_4;
    iVar1 = FUN_68058c5e(param_1,&local_18);
    if (iVar1 == 0) {
      if (*(int *)(local_18 + 0x40) != 0x200) {
        param_2 = FUN_68058b68(param_2,0);
      }
      *param_3 = param_2;
    }
  }
  return iVar1;
}

