// FUN_68024910 @ 0x68024910 (54 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68024910(int param_1)

{
  int iVar1;
  short sVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    return -1;
  }
  iVar1 = FUN_68087510(0);
  sVar2 = *_DAT_80591f60;
  if (iVar1 == 0) {
    return (uint)(sVar2 == 2) << 1;
  }
  if (sVar2 == 0) {
    sVar2 = 1;
  }
  return (int)sVar2;
}

