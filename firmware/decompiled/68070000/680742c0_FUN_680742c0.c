// FUN_680742c0 @ 0x680742c0 (116 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680742c0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = param_1;
  do {
    piVar2 = (int *)piVar1[1];
    *(undefined2 *)(piVar1 + 2) = 0;
    if (piVar2 == (int *)0x0) {
      _DAT_833b8760 = _DAT_833b8760 + 1;
      piVar2 = piVar1;
      break;
    }
    piVar1 = (int *)piVar2[1];
    *(undefined2 *)(piVar2 + 2) = 0;
    if (piVar1 == (int *)0x0) {
      _DAT_833b8760 = _DAT_833b8760 + 2;
      break;
    }
    piVar2 = (int *)piVar1[1];
    *(undefined2 *)(piVar1 + 2) = 0;
    if (piVar2 == (int *)0x0) {
      _DAT_833b8760 = _DAT_833b8760 + 3;
      piVar2 = piVar1;
      break;
    }
    piVar1 = (int *)piVar2[1];
    _DAT_833b8760 = _DAT_833b8760 + 4;
    *(undefined2 *)(piVar2 + 2) = 0;
  } while (piVar1 != (int *)0x0);
  piVar2[1] = (int)_DAT_8353949c;
  if (_DAT_8353949c != (undefined4 *)0x0) {
    *_DAT_8353949c = (int)piVar2;
  }
  _DAT_8353949c = param_1;
  if (*param_1 != 0) {
    *(undefined4 *)(*param_1 + 4) = 0;
  }
  *param_1 = 0;
  return;
}

