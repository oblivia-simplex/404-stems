// FUN_68093ee0 @ 0x68093ee0 (86 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_68093ee0(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (_DAT_8059259c == 0) {
    return false;
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_68065c80(param_1 + 0x38,iVar2);
    if (iVar1 == 0) {
      _DAT_8059259c = 0;
      return false;
    }
    iVar1 = FUN_68065c80(param_1 + 0x38,iVar2);
  } while ((iVar1 != _DAT_8059259c) && (bVar3 = iVar2 != 0x1ff, iVar2 = iVar2 + 1, bVar3));
  return iVar1 == _DAT_8059259c;
}

