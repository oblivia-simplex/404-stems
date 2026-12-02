// FUN_68023a60 @ 0x68023a60 (86 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68023a60(int param_1)

{
  int iVar1;
  short local_10 [4];
  
  if (*(int *)(param_1 + 4) != 1) {
    if (*(int *)(param_1 + 4) == 0) {
      if ((*_DAT_80591f60 == 0) && (iVar1 = FUN_67fcb4b8(), iVar1 - 1U < 2)) {
        return 1;
      }
      FUN_680062e0(_DAT_833b875c,local_10);
      return (int)local_10[0];
    }
    **(undefined2 **)(param_1 + 0x14) = 1;
    *(undefined2 *)(*(int *)(param_1 + 0x14) + 2) = 0x41;
  }
  return -1;
}

