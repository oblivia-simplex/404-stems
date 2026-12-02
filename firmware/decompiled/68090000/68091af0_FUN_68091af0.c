// FUN_68091af0 @ 0x68091af0 (230 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68091af0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = FUN_6809ef98(0x82e01144,0x3a,0);
  if (iVar1 - 1U < 2) {
    iVar2 = FUN_6809f9e0(0x30);
    if ((iVar2 == 0) && (iVar1 = FUN_6809fad0(0x82dfeed0,0x27c,(int)(short)iVar1), iVar1 == 0)) {
      return 1;
    }
    FUN_680832c0(param_1,0);
  }
  else {
    if (iVar1 - 3U < 2) {
      iVar1 = FUN_6809fad0(0x82dfeed0,0x27c,(int)(short)iVar1);
      if (iVar1 == 0) {
        return 1;
      }
      FUN_680832c0(param_1,0);
      if (2 < param_2 - 1U) {
        return 0;
      }
      FUN_6810d4e0(_DAT_8059259c,param_2,param_3);
      return 1;
    }
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = FUN_6809fad0(0x82dfeed0,0x27c,0);
    if (iVar1 == 0) {
      return 1;
    }
    FUN_680832c0(param_1,0);
  }
  if (2 < param_2 - 1U) {
    return 0;
  }
  FUN_6810d4e0(_DAT_8059259c,param_2,param_3);
  return 1;
}

