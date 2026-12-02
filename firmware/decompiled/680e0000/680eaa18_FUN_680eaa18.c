// FUN_680eaa18 @ 0x680eaa18 (108 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680eaa18(int param_1,int param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x16) != '\0') {
    return;
  }
  if (param_2 == 0x40) {
    if (*(int *)(param_1 + 0x28) < 2) {
      return;
    }
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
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
  else {
    if (param_2 != 0x31) {
      return;
    }
    if (1 < *(int *)(param_1 + 0x28)) {
      return;
    }
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  }
  *(undefined1 *)(param_1 + 4) = 1;
  _DAT_80249720 = _DAT_80249720 | 1;
  return;
}

