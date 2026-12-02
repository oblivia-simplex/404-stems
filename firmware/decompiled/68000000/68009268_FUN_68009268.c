// FUN_68009268 @ 0x68009268 (36 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68009268(void)

{
  undefined4 *puVar1;
  
  for (puVar1 = _DAT_833b70b0; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (*(char *)((int)puVar1 + 0x32) == '\x03') {
      FUN_67fd0c10(puVar1[1]);
    }
  }
  return;
}

