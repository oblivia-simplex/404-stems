// FUN_68028780 @ 0x68028780 (82 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68028780(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  if (iVar1 == 2) {
    *(undefined2 *)param_1[5] = 0;
    *(undefined2 *)(param_1[5] + 2) = 5;
    return 1;
  }
  if (iVar1 == 1) {
    if (*(short *)(param_1 + 3) < 6) {
      *(short *)(_DAT_80591f60 + 0x10) = *(short *)(param_1 + 3);
      FUN_68067570(*param_1);
      return 1;
    }
  }
  else if (iVar1 == 0) {
    return (int)*(short *)(_DAT_80591f60 + 0x10);
  }
  return -1;
}

