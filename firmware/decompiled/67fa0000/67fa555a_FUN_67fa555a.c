// FUN_67fa555a @ 0x67fa555a (82 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fa555a(void)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = _DAT_67fa56c0;
  if (*_DAT_67fa56c0 == 0) {
    return;
  }
  FUN_67fb085a(DAT_67fa56b8,0);
  *DAT_67fa56bc = *DAT_67fa56bc - piVar2[2];
  piVar2[2] = 0;
  while (puVar1 = DAT_67fa56b8, piVar3 = (int *)*piVar2, piVar3 != piVar2) {
    piVar3[2] = 0;
    FUN_67fb0860(puVar1,0);
    FUN_67fa4f5e(piVar3 + -2,0);
    FUN_67fb085a(DAT_67fa56b8,0);
  }
  FUN_67fa8ec4();
  *puVar1 = *puVar1 & 0xfffffffe;
  FUN_67fa8ed2();
  if (puVar1[1] != 0) {
    FUN_67fa57f6(puVar1[2],1);
    return;
  }
  return;
}

