// FUN_68060530 @ 0x68060530 (12 bytes)

int FUN_68060530(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(short *)((int)param_1 + 6) != 8) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

