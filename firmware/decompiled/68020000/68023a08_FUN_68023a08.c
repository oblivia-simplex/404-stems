// FUN_68023a08 @ 0x68023a08 (86 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68023a08(int param_1)

{
  int iVar1;
  undefined1 auStack_10 [2];
  short sStack_e;
  
  if (*(int *)(param_1 + 4) == 2) {
    **(undefined2 **)(param_1 + 0x14) = 1;
    *(undefined2 *)(*(int *)(param_1 + 0x14) + 2) = 4;
  }
  else if (*(int *)(param_1 + 4) == 0) {
    if ((*_DAT_80591f60 == 0) && (iVar1 = FUN_67fcb4b8(), iVar1 - 1U < 2)) {
      return 1;
    }
    FUN_680062e0(_DAT_833b875c,auStack_10);
    return (int)sStack_e;
  }
  return -1;
}

