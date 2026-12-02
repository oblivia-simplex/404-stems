// FUN_68103168 @ 0x68103168 (122 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68103168(int param_1,int param_2,int param_3)

{
  if (param_2 == 0x32) {
    if (param_3 != 2) {
      if (param_3 == 1) {
        FUN_68102dc0(param_1);
      }
      goto LAB_681031ce;
    }
  }
  else {
    if (param_2 != 0x33) {
      if (param_2 == 0x56) {
        if (param_3 != 2) {
          if (param_3 != 1) goto LAB_681031ce;
          *(undefined1 *)(param_1 + 0x1a90) = 1;
          FUN_680a2b80(0x82e01144,0x85,1,0);
        }
        _DAT_802496f0 = 0xffff;
      }
LAB_681031ce:
      FUN_681030d0(param_1);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    if (param_3 != 2) {
      if (param_3 != 1) goto LAB_681031ce;
      FUN_681029c0(param_1);
    }
  }
  return 1;
}

