// FUN_680f34e0 @ 0x680f34e0 (222 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680f34e0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iStack_18;
  int iStack_14;
  
  if ((DAT_82e0e755 == '\x02') || (iVar1 = FUN_68093ee0(param_1), iVar1 != 0)) {
    FUN_68091af0(param_1,param_2,param_3);
  }
  else {
    if (param_2 == 3) {
      FUN_680a2b80(0x82e01144,0x23,param_3,0);
      FUN_67fdfcb8(0x80b62f0a,param_3);
      return 0;
    }
    if (param_2 == 2) {
      FUN_68087240(0x82e01144,0x24,&iStack_14,&iStack_18,0);
      param_3 = param_3 * ((iStack_18 - iStack_14) + 1);
      FUN_680a2b80(0x82e01144,0x24,
                   iStack_14 + ((int)(param_3 + ((uint)(param_3 >> 0x1f) >> 0x19)) >> 7),0);
      _DAT_802496f0 = 0xffff;
      return 0;
    }
    if (param_2 == 1) {
      iVar1 = FUN_68086f70(param_1,param_3);
      iVar2 = FUN_6809f928();
      if (iVar2 != 1) {
        FUN_680a2b80(0x82e01144,0x1b,iVar1 * 100,0xffffffff);
        return 0;
      }
    }
  }
  return 0;
}

