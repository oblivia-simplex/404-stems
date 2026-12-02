// FUN_68005878 @ 0x68005878 (42 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68005878(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_14;
  
  puVar2 = &uStack_14;
  iVar1 = FUN_68006078(*_DAT_802e7644,_DAT_802e764c,puVar2);
  if (iVar1 == 6) {
    puVar2 = (undefined4 *)(_DAT_802e764c + 8);
  }
  return *puVar2;
}

