// FUN_68101fd8 @ 0x68101fd8 (160 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68101fd8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  if ((param_2 != 0x13) && (iVar1 = FUN_6809f9e0(0x1a), iVar1 == 0)) {
    uStack_18 = 0x320000;
    uStack_14 = 0xffff;
    iVar1 = FUN_6809f890(0x82e02518,&uStack_18);
    if ((iVar1 != 0x25) && ((iVar1 = FUN_6809f9e0(0x2a), iVar1 == 0 && (DAT_805924d8 == '\0')))) {
      iVar1 = prm_get(&DAT_82e009d0,0xd6,0xffffffff);
      if (iVar1 != 0) {
        FUN_6801f7d0(param_2,_DAT_805924e4,0);
        return;
      }
      prj_get_param(0x82e2cd08,0,0);
      FUN_68019b10(param_2,_DAT_805924e4,0);
      _DAT_802496f0 = _DAT_802496f0 | 2;
      return;
    }
  }
  return;
}

