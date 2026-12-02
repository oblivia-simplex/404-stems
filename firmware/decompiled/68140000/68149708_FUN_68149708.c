// FUN_68149708 @ 0x68149708 (202 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68149708(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (((iVar2 != 0) && (iVar2 = FUN_68093ee0(param_1), iVar2 == 0)) &&
     (iVar2 = FUN_6809ef98(0x82e01144,0x5d,0), iVar2 != 2)) {
    if (param_2 == 3) {
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 == 0) {
        FUN_68019340(1,param_3);
        return 1;
      }
      uVar3 = 3;
    }
    else {
      if (param_2 != 2) {
        if ((param_2 == 1) && (iVar2 = FUN_6809ef98(0x82e01144,0x25,0), iVar2 != 0)) {
          iVar2 = (int)((longlong)(param_3 * 0xff) * -0x7efdfbf7 +
                        ((ulonglong)(uint)(param_3 * 0xff) << 0x20) >> 0x20);
          FUN_680a3d30(0x82dfeed0,0x22,(iVar2 >> 6) - (iVar2 >> 0x1f),0xffffffff);
        }
        return 1;
      }
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 2;
      }
    }
    FUN_68019340(uVar3,param_3);
    return 1;
  }
  if (2 < param_2 - 1U) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  iVar2 = FUN_6809ef98(0x82e01144,0x3a,0);
  if (iVar2 - 1U < 2) {
    iVar1 = FUN_6809f9e0(0x30);
    if ((iVar1 == 0) && (iVar2 = FUN_6809fad0(0x82dfeed0,0x27c,(int)(short)iVar2), iVar2 == 0)) {
      return 1;
    }
    FUN_680832c0(param_1,0);
  }
  else {
    if (iVar2 - 3U < 2) {
      iVar2 = FUN_6809fad0(0x82dfeed0,0x27c,(int)(short)iVar2);
      if (iVar2 == 0) {
        return 1;
      }
      FUN_680832c0(param_1,0);
      if (2 < param_2 - 1U) {
        return 0;
      }
      FUN_6810d4e0(_DAT_8059259c,param_2,param_3);
      return 1;
    }
    if (iVar2 != 0) {
      return 0;
    }
    iVar2 = FUN_6809fad0(0x82dfeed0,0x27c,0);
    if (iVar2 == 0) {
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

