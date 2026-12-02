// FUN_680cea68 @ 0x680cea68 (44 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_680cea68(int param_1)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = *(char *)(param_1 + 0xa5);
  bVar2 = _DAT_82dfff48 == 0;
  if (cVar1 == '\0' && _DAT_82dfff48 == 0) {
    FUN_680cf300(param_1,*(undefined4 *)(param_1 + 0x94),1);
  }
  return cVar1 == '\0' && bVar2;
}

