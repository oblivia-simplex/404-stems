// FUN_680d4b70 @ 0x680d4b70 (126 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d4b70(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (cRam805923f8 != '\0') {
    return;
  }
  iVar1 = sys_get(&DAT_80591adc,0,0);
  iVar2 = sys_get(&DAT_80591adc,0xe3,0);
  iVar3 = iVar2;
  if (iVar1 != 0) {
    iVar3 = iVar1 + -1;
  }
  _DAT_805923fc = UnsignedSaturate(iVar3,4);
  UnsignedDoesSaturate(iVar3,4);
  if ((_DAT_805923fc != iVar2) && (iVar3 = FUN_6809ef98(0x82e01144,0x84,0), iVar3 == 0)) {
    FUN_68099628(&DAT_80591adc,0xe3,_DAT_805923fc,0);
    FUN_680a29c8(0x833b8504);
    cRam805923f8 = 1;
    return;
  }
  cRam805923f8 = 1;
  return;
}

