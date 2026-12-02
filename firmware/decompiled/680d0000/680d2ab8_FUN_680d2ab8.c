// FUN_680d2ab8 @ 0x680d2ab8 (70 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d2ab8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_68083a50();
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x16) != '\0') {
      return;
    }
    if (*(int *)(param_1 + 0x28) < 3) {
      iVar1 = *(int *)(param_1 + 0x28) + 1;
    }
    else {
      iVar1 = 3;
      *(undefined1 *)(param_1 + 0x16) = 1;
    }
    FUN_680d2de8(param_1,iVar1);
    if (*(char *)(param_1 + 0x16) != '\0') {
      FUN_68083a48(0x802499cc,1);
      *(undefined1 *)(param_1 + 4) = 1;
      _DAT_80249720 = _DAT_80249720 | 1;
      return;
    }
  }
  return;
}

