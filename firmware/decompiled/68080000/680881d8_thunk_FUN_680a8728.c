// thunk_FUN_680a8728 @ 0x680881d8 (4 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * thunk_FUN_680a8728(int param_1)

{
  int iVar1;
  int *piStack_14;
  
  if (-1 < _DAT_80245820) {
    iVar1 = thunk_EXT_FUN_00001eec(_DAT_80245820,param_1 + 4,&piStack_14,0);
    if (iVar1 == 0) {
      *piStack_14 = param_1;
      return piStack_14 + 1;
    }
    FUN_67feafb8(1);
  }
  return (int *)0x0;
}

