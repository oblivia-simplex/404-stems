// FUN_67fb37b6 @ 0x67fb37b6 (40 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fb37b6(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = _DAT_67fb37e8;
  *(int *)(param_2 + 0x60) = param_2;
  *(int *)(param_2 + 100) = param_2 + -0x7c;
  iVar2 = 0x37;
  while (0 < iVar2) {
    *(uint *)(param_2 + -0x7c + (iVar2 + -1) * 4) = param_1 + (param_1 >> 0x10);
    param_1 = param_1 * _DAT_67fb37ec + iVar1;
    iVar2 = iVar2 + -1;
  }
  return;
}

