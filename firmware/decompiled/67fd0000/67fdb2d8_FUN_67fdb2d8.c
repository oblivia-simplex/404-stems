// FUN_67fdb2d8 @ 0x67fdb2d8 (114 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fdb2d8(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_2;
  piVar1 = (int *)param_2[1];
  param_2[1] = (int)_DAT_8353949c;
  if (_DAT_8353949c != (undefined4 *)0x0) {
    *_DAT_8353949c = (int)param_2;
  }
  *param_2 = 0;
  _DAT_8353949c = param_2;
  *(undefined2 *)(param_2 + 2) = 0;
  _DAT_833b8760 = _DAT_833b8760 + 1;
  if (piVar1 != (int *)0x0) {
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = piVar1;
      return 1;
    }
    *(int **)(param_1 + 4) = piVar1;
    return 1;
  }
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 4) = 0;
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return 0xffffffff;
}

