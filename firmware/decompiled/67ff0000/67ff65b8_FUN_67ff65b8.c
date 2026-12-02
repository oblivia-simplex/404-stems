// FUN_67ff65b8 @ 0x67ff65b8 (212 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67ff65b8(int param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  *param_2 = 0;
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x77,0);
  if (1 < iVar1) {
    *param_2 = 0;
    return 0;
  }
  uVar2 = FUN_6809be40();
  if ((uVar2 == 0x1f) || ((uVar2 & 0xffff) == 0x1c)) {
    if ((_DAT_82e0e970 == (int *)0x0) ||
       (iVar1 = (**(code **)(*_DAT_82e0e970 + 0x48))(), iVar1 == 0)) {
      if (param_1 != 0) {
        uVar3 = FUN_68099ae8(0);
                    /* "  No SKIP BACK" */
        FUN_68099ab0(s_No_SKIP_BACK_Triggered_Data_802403cc,uVar3);
        return 0;
      }
    }
    else {
      if (DAT_82e0e755 < 2) {
        uVar3 = 0;
        iVar1 = FUN_6809ef98(0x82e01144,0x36,0);
        if (iVar1 == 0) {
          uVar3 = 0;
          iVar1 = FUN_6809ef98(0x82e01144,0x35,0);
          if (iVar1 == 0) {
            uVar3 = 0;
            uVar2 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
            if ((uVar2 & 0xfe) == 0) {
              uVar3 = 1;
              *param_2 = 1;
            }
          }
        }
        return uVar3;
      }
      if (param_1 != 0) {
        uVar3 = FUN_68099ae8(0);
                    /* "   Please," */
        FUN_68099ab0(s_Please__Stop_RECORDING_80240366,uVar3);
        return 0;
      }
    }
  }
  return 0;
}

