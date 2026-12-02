// FUN_680a92e0 @ 0x680a92e0 (44 bytes)

void FUN_680a92e0(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(iVar1 * 4 + -0x7f2b18f4) != 0) {
      thunk_FUN_680a8768();
    }
    *(undefined4 *)(iVar1 * 4 + -0x7f2b18f4) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x200);
  return;
}

