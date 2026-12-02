// FUN_6809ad60 @ 0x6809ad60 (84 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_6809ad60(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *local_18;
  
  if (-1 < _DAT_80245820) {
    iVar1 = thunk_EXT_FUN_00001eec(_DAT_80245820,param_2 + 4,&local_18,0);
    if (iVar1 == 0) {
      piVar2 = local_18 + 1;
      *local_18 = param_2;
      thunk_EXT_FUN_0000f64e(piVar2,param_1,param_2);
      if (_DAT_80245820 < 0) {
        return piVar2;
      }
      thunk_EXT_FUN_00002008(_DAT_80245820,param_1 + -4);
      return piVar2;
    }
    FUN_67feafb8(1);
  }
  return (int *)0x0;
}

