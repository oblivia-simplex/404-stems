// FUN_67feaea0 @ 0x67feaea0 (106 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_67feaea0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = _DAT_8353949c;
  if ((_DAT_833b8760 != 0) && ((0 < _DAT_833b8760 || ((*(byte *)(param_1 + 0xc) & 1) != 0)))) {
    _DAT_833b8760 = _DAT_833b8760 + -1;
    _DAT_8353949c = (int *)_DAT_8353949c[1];
    if (_DAT_8353949c != (undefined4 *)0x0) {
      *_DAT_8353949c = 0;
    }
    piVar1[2] = 0;
    iVar2 = *(int *)(param_2 + 4);
    if (iVar2 == 0) {
      piVar3 = *(int **)(param_1 + 4);
      piVar1[1] = (int)piVar3;
      *(int **)(param_1 + 4) = piVar1;
    }
    else {
      piVar3 = *(int **)(iVar2 + 4);
      *(int **)(iVar2 + 4) = piVar1;
      piVar1[1] = (int)piVar3;
    }
    *piVar1 = iVar2;
    if (piVar3 != (int *)0x0) {
      *piVar3 = (int)piVar1;
    }
    *(int **)(param_2 + 4) = piVar1;
    *(undefined2 *)(param_2 + 2) = 0;
    return piVar1;
  }
  return (int *)0x0;
}

