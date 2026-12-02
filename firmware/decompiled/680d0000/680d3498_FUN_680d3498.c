// FUN_680d3498 @ 0x680d3498 (74 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d3498(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (((iVar2 != *(int *)(param_1 + 0x28)) &&
        (iVar1 = *(int *)(param_1 + 0x38 + iVar2 * 4), iVar1 != 0)) &&
       (iVar1 = iVar1 + -1, *(int *)(param_1 + 0x38 + iVar2 * 4) = iVar1, iVar1 == 0)) {
      thunk_FUN_68003d00(*(undefined1 *)(iVar2 * 4 + -0x7fdf6e84),0);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x11);
  *(undefined1 *)(param_1 + 4) = 1;
  _DAT_80249720 = _DAT_80249720 | 1;
  return;
}

