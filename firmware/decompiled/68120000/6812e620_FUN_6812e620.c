// FUN_6812e620 @ 0x6812e620 (184 bytes)

undefined4 FUN_6812e620(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  
  if (param_2 != 0x3e || param_3 != 1) {
    return 1;
  }
                    /* "A:/" */
  iVar1 = func_0x6808aae0(s_A___8023c3db);
  if (iVar1 == 0) {
    uVar2 = 0x3f;
  }
  else {
                    /* "A:/" */
    iVar1 = func_0x68000258(s_A___8023c3db);
    if (iVar1 == 0) {
      uVar2 = 0x40;
    }
    else {
                    /* "A:/" */
      iVar1 = FUN_68088378(s_A___8023c3db);
      if (iVar1 == 0) {
        FUN_680946f8(&DAT_82e46610);
                    /* "Format" */
                    /* "SD Card" */
        FUN_680d1b48(&DAT_82e46610,s_Format_6812e6dc,s_SD_Card_6812e6e4);
        FUN_680a4618(&DAT_82e46610,extraout_r1,1,0);
        FUN_6809e748(0x82dfd314,0xd,0);
        while (DAT_8059187d != '\0') {
          func_0x68098af6(100);
        }
        post_cmd(0x1fa,0,0);
        return 1;
      }
      uVar2 = 0x3b;
    }
  }
  FUN_6809e748(0x82dfd314,uVar2,0);
  return 1;
}

