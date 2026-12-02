// FUN_68004078 @ 0x68004078 (42 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68004078(void)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(_DAT_802e762c + 0x31);
  iVar2 = FUN_67ffd710(*(undefined4 *)(iRam802e7628 + 0xc),*(undefined4 *)(iRam802e7628 + 0x10));
  return *(int *)(_DAT_802e762c + 0x20) - iVar2 * (uint)bVar1;
}

