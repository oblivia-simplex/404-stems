// FUN_67ff6468 @ 0x67ff6468 (250 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67ff6468(int param_1,undefined1 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  
  *param_2 = 0;
  iVar2 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar2 == 0) {
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if (1 < iVar2) {
      *param_2 = 0;
      return 0;
    }
    uVar1 = FUN_6809be40();
    if ((uVar1 < 0x1f) && ((1 << (uVar1 & 0xff) & 0x61820012U) != 0)) {
      if ((_DAT_82e0e970 == (int *)0x0) ||
         (iVar2 = (**(code **)(*_DAT_82e0e970 + 0x48))(), iVar2 == 0)) {
        if (param_1 == 0) {
          return 0;
        }
        uVar3 = FUN_68099ae8(0);
                    /* "  No SKIP BACK" */
        pcVar4 = s_No_SKIP_BACK_Triggered_Data_802403cc;
      }
      else {
        if (DAT_82e0e755 < 2) {
          iVar2 = FUN_6809ef98(0x82e01144,0x36,0);
          if (iVar2 != 0) {
            return 0;
          }
          iVar2 = FUN_6809ef98(0x82e01144,0x35,0);
          if (iVar2 != 0) {
            return 0;
          }
          uVar5 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
          if ((uVar5 & 0xfe) != 0) {
            return 0;
          }
          *param_2 = 1;
          return 1;
        }
        if (param_1 == 0) {
          return 0;
        }
        uVar3 = FUN_68099ae8(0);
                    /* "   Please," */
        pcVar4 = s_Please__Stop_RECORDING_80240366;
      }
      FUN_68099ab0(pcVar4,uVar3);
      return 0;
    }
  }
  return 0;
}

