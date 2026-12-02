// FUN_68005920 @ 0x68005920 (42 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68005920(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14;
  
  puVar2 = &local_14;
  iVar1 = FUN_680060a0(*_DAT_802e7644,_DAT_802e764c,puVar2);
  if (iVar1 == 6) {
    puVar2 = (undefined4 *)(_DAT_802e764c + 0xc);
  }
  return *puVar2;
}

