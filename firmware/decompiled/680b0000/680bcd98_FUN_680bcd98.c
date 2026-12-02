// FUN_680bcd98 @ 0x680bcd98 (418 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bcd98(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (iRam805921ec != 0) {
    func_0x68142cc0(0xffffff);
    uVar1 = _DAT_80249724;
    uVar2 = func_0x6800e380();
                    /* "DATE    eMMC:%4dGB" */
    FUN_680885c8(uVar1,1,1,s_DATE_eMMC__4dGB_680bcf3c,0x10 << (uVar2 & 0xff));
                    /* "APP0: " */
    FUN_680885c8(_DAT_80249724,1,2,s_APP0__680bcf50);
    uVar1 = _DAT_80249724;
    uVar3 = func_0x680105f0();
    FUN_68082e60(uVar1,6,2,1,s__s_s_s_80241652 + 4,uVar3);
                    /* "APP1: " */
    FUN_680885c8(_DAT_80249724,1,3,s_APP1__680bcf58);
                    /* "%s %s" */
    FUN_68082e60(_DAT_80249724,6,3,1,s__s__s_80240400,
                 s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4928_4_,
                 s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4932_4_);
                    /* "UPD0: " */
    FUN_680885c8(_DAT_80249724,1,5,s_UPD0__680bcf60);
    uVar1 = _DAT_80249724;
    uVar3 = func_0x68010670();
    FUN_68082e60(uVar1,6,5,1,s__s_s_s_80241652 + 4,uVar3);
                    /* "UPD1: " */
    FUN_680885c8(_DAT_80249724,1,6,s_UPD1__680bcf68);
    FUN_68082e60(_DAT_80249724,6,6,1,s__s__s_80240400,0x6007ffd0,0x6007ffe0);
    return;
  }
  func_0x68142cc0(0x7f7f7f);
  uVar1 = _DAT_80249724;
  uVar2 = func_0x6800e380();
                    /* "        eMMC:%4dGB" */
  FUN_680885c8(uVar1,1,1,s_eMMC__4dGB_680bcf70,0x10 << (uVar2 & 0xff));
  uVar1 = _DAT_80249724;
  uVar3 = func_0x6800dfb0();
  uVar4 = func_0x68016ca0();
                    /* "APP0: %s (%s)" */
  FUN_680885c8(uVar1,1,2,s_APP0___s___s__680bcf84,uVar3,uVar4);
                    /* "APP1: %s (%s)" */
  FUN_680885c8(_DAT_80249724,1,3,s_APP1___s___s__680bcf94,_DAT_802e7620,uRam802e6050);
  uVar1 = _DAT_80249724;
  uVar3 = func_0x6800dfc0();
  uVar4 = func_0x68016ce0();
                    /* "UPD0: %s (%s)" */
  FUN_680885c8(uVar1,1,5,s_UPD0___s___s__680bcfa4,uVar3,uVar4);
                    /* "UPD1: %s (%s)" */
  FUN_680885c8(_DAT_80249724,1,6,s_UPD1___s___s__680bcfb4,0x6007ffc0,0x6007fff0);
  return;
}

