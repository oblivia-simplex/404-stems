// FUN_67fd20d0 @ 0x67fd20d0 (40 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd20d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = _DAT_80591f60;
  param_1 = param_1 * 0x1e0;
  iVar2 = param_1 * (short)param_3;
  *(short *)(_DAT_80591f60 + 10) = (short)param_3;
  *(int *)(iVar1 + 0x2c) = param_1 * param_2;
  *(int *)(iVar1 + 0x30) = iVar2;
  *(int *)(iVar1 + 0x18) = iVar2;
  *(int *)(iVar1 + 0x44) = param_1 * param_2;
  *(int *)(iVar1 + 0x48) = param_3 * param_1;
  return;
}

