// FUN_680589da @ 0x680589da (36 bytes)

int FUN_680589da(undefined4 param_1,uint *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int local_10;
  
  if (param_2 != (uint *)0x0) {
    local_10 = param_4;
    iVar1 = FUN_68058c5e(param_1,&local_10);
    if (iVar1 == 0) {
      *param_2 = (uint)((*(byte *)(local_10 + 0x28) & 1) != 0);
    }
    return iVar1;
  }
  return 1;
}

