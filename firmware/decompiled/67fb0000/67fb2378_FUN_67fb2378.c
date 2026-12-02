// FUN_67fb2378 @ 0x67fb2378 (56 bytes)

void FUN_67fb2378(uint param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = *DAT_67fb2400;
  lVar1 = (ulonglong)uVar6 * (ulonglong)param_1;
  iVar2 = FUN_67fb2b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),1000,0);
  uVar5 = iVar2 + 1;
  uVar4 = *DAT_67fb2404 & 0xffffff;
  while( true ) {
    uVar3 = *DAT_67fb2404 & 0xffffff;
    if (uVar4 < uVar3) {
      uVar4 = uVar4 + uVar6;
    }
    if (uVar5 <= uVar4 - uVar3) break;
    uVar5 = uVar5 - (uVar4 - uVar3);
    uVar4 = uVar3;
  }
  return;
}

