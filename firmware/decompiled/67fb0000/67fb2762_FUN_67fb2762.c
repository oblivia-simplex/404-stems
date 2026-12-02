// FUN_67fb2762 @ 0x67fb2762 (28 bytes)

int FUN_67fb2762(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_67fb27f4;
  iVar2 = 0;
  if ((*DAT_67fb27f4 != 0) && (iVar2 = FUN_67fa750e(*DAT_67fb27f4), -1 < iVar2)) {
    *piVar1 = 0;
  }
  return iVar2;
}

