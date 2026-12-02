// FUN_680589fe @ 0x680589fe (28 bytes)

int FUN_680589fe(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int local_10;
  
  if (param_2 != (undefined4 *)0x0) {
    local_10 = param_4;
    iVar1 = FUN_68058c3e(param_1,&local_10);
    if (iVar1 == 0) {
      *param_2 = *(undefined4 *)(local_10 + 0x54);
    }
    return iVar1;
  }
  return 1;
}

