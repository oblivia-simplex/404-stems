// FUN_67fa553c @ 0x67fa553c (30 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fa553c(void)

{
  uint *puVar1;
  int iVar2;
  
  FUN_67fb085a();
  iVar2 = _DAT_67fa56c0;
  *(int *)_DAT_67fa56c0 = _DAT_67fa56c0;
  *(int *)(iVar2 + 4) = iVar2;
  *(undefined4 *)(iVar2 + 8) = 0;
  puVar1 = DAT_67fa56b8;
  FUN_67fa8ec4();
  *puVar1 = *puVar1 & 0xfffffffe;
  FUN_67fa8ed2();
  if (puVar1[1] != 0) {
    FUN_67fa57f6(puVar1[2],1);
    return;
  }
  return;
}

