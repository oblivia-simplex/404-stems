// FUN_6801b4b0 @ 0x6801b4b0 (148 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6801b4b0(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = _DAT_80592064;
  if (_DAT_80592064 < 0) {
    do {
      FUN_68019f78((int)_DAT_80592020,(int)_DAT_80592022,_DAT_80592060,_DAT_80592370,_DAT_80592374,
                   _DAT_80592378,0xffffffff);
      bVar2 = iVar1 != -1;
      _DAT_80592378 = _DAT_80592378 + -1;
      iVar1 = iVar1 + 1;
    } while (bVar2);
  }
  else if (_DAT_80592064 != 0) {
    iVar1 = _DAT_80592064 + 1;
    do {
      FUN_68019f78((int)_DAT_80592020,(int)_DAT_80592022,_DAT_80592060,_DAT_80592370,_DAT_80592374,
                   _DAT_80592378,1);
      iVar1 = iVar1 + -1;
      _DAT_80592378 = _DAT_80592378 + 1;
    } while (1 < iVar1);
  }
  DAT_8059200b = 0;
  return;
}

