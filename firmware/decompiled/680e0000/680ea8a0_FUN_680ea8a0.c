// FUN_680ea8a0 @ 0x680ea8a0 (90 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ea8a0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_68083a50();
  if (iVar1 != 0) {
    return;
  }
  if (*(char *)(param_1 + 0x16) == '\0') {
    iVar1 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar1 + 1;
    if (1 < iVar1) {
      iVar1 = FUN_68083a50(param_1);
      if (iVar1 == 0) {
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
        *(undefined1 *)(param_1 + 0x16) = 1;
        FUN_68083a48(0x802499cc,1);
      }
      else {
        FUN_68083a68(param_1);
      }
    }
    *(undefined1 *)(param_1 + 4) = 1;
    _DAT_80249720 = _DAT_80249720 | 1;
    return;
  }
  return;
}

