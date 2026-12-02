// FUN_680a88b8 @ 0x680a88b8 (62 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_680a88b8(int param_1)

{
  int iVar1;
  int *local_14;
  
  if (_DAT_80245824 < 0) {
    return (int *)0x0;
  }
  iVar1 = thunk_EXT_FUN_00001eec(_DAT_80245824,param_1 + 4,&local_14,0);
  if (iVar1 != 0) {
    return (int *)0x0;
  }
  *local_14 = param_1;
  return local_14 + 1;
}

