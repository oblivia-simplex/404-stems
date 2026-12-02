// FUN_680f23b0 @ 0x680f23b0 (110 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680f23b0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0) {
    return 1;
  }
  iVar2 = _DAT_82e10360;
  if (param_3 < 0) {
    do {
      if (iVar2 < 1) {
        return 1;
      }
      iVar2 = iVar2 + -1;
      iVar3 = FUN_6809ef98(0x82e01144,0xb,(int)(short)iVar2);
    } while (iVar3 == 0);
  }
  else {
    iVar3 = _DAT_82e10360;
    if (_DAT_82e10360 < 0xa0) {
      iVar3 = 0x9f;
    }
    do {
      if (iVar3 == iVar2) {
        return 1;
      }
      iVar2 = iVar2 + 1;
      iVar1 = FUN_6809ef98(0x82e01144,0xb,(int)(short)iVar2);
    } while (iVar1 == 0);
  }
  _DAT_82e10360 = iVar2;
  return 1;
}

