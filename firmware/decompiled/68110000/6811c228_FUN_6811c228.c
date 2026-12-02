// FUN_6811c228 @ 0x6811c228 (24 bytes)

void FUN_6811c228(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_6811c268();
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x94) != '\0') {
      *(undefined1 *)(param_1 + 0x55) = 1;
    }
    *(undefined1 *)(param_1 + 0x78) = 1;
    return;
  }
  return;
}

