// FUN_67fc0194 @ 0x67fc0194 (218 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fc0194(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  if (*(int *)(param_1 + 0x250) == 0) {
    if (*(char *)(param_1 + 0x24e) == '\x02') {
      if (*(char *)(param_1 + 0x3b) == '\0') {
        pcVar3 = *(code **)(**(int **)(param_1 + 0x254) + 0x30);
      }
      else {
        pcVar3 = *(code **)(**(int **)(param_1 + 0x254) + 0x2c);
      }
      (*pcVar3)();
      if (_DAT_82e011a8 != 0) {
        iVar1 = thunk_EXT_FUN_800e26d0(&DAT_82dffc88,0x50,0);
        iVar2 = thunk_EXT_FUN_800e26d0(&DAT_82dffc88,0x51,0);
        iVar1 = ((_DAT_833b875c - iVar1) * 100) / (iVar2 - iVar1);
        if (DAT_82e0d71c == '\0') {
          (*(code *)&LAB_800deb58)(&DAT_82e46610,iVar1,iVar1,iVar1 >> 0x1f);
          return;
        }
        (*(code *)&LAB_80007680)(0x82e0d660);
        return;
      }
      return;
    }
    if ((*(char *)(param_1 + 0x24e) == '\x01') &&
       (iVar1 = (**(code **)(**(int **)(param_1 + 0x254) + 0x28))(), iVar1 != 0)) {
      (*(code *)&LAB_800e25c0)(0x17,0,0);
      return;
    }
  }
  return;
}

