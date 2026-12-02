// FUN_68012c40 @ 0x68012c40 (308 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68012c40(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_6809e5d4(1);
  _DAT_80c23ffc = (code *)0x8004bdc1;
  _DAT_80c2400c = 0;
  uStack_40 = uRam801aa3a8;
  uStack_3c = uRam801aa3ac;
  uStack_38 = uRam801aa3b0;
  iStack_34 = iRam801aa3b4;
  uStack_30 = uRam801aa3b8;
  uStack_24 = uRam801aa3c4;
  uStack_28 = 0x4d496574;
  uStack_2c = 0x61647055;
  _DAT_80c24008 = thunk_EXT_FUN_0000310c(&uStack_40);
  uStack_54 = uRam801aa360;
  uStack_50 = uRam801aa364;
  uStack_4c = uRam801aa368;
  uStack_48 = uRam801aa36c;
  uStack_44 = uRam801aa370;
  _DAT_80c24004 = thunk_EXT_FUN_00001018(&uStack_54);
  thunk_EXT_FUN_000032b8(_DAT_80c24008,0);
  _DAT_8300a3e0 = iVar1;
                    /* "A:/MIRXRT1060-EVK.bin" */
  _DAT_80c24000 = FUN_680a4720(s_A__MIRXRT1060_EVK_bin_8023c38b,0);
  if (-1 < _DAT_80c24000) {
                    /* "A:/MIRXRT1060-EVK.bin" */
    FUN_68094728(s_A__MIRXRT1060_EVK_bin_8023c38b,&uStack_40);
    uVar2 = uStack_38 >> 8 | iStack_34 << 0x18;
    if ((uStack_38 & 0xff) != 0) {
      uVar2 = uVar2 + 1;
    }
    _DAT_80c2400c = uVar2 - 1;
    if (_DAT_80c23ffc != (code *)0x0) {
      (*_DAT_80c23ffc)(1);
    }
    thunk_EXT_FUN_00001106(_DAT_80c24004,1);
    return;
  }
  thunk_EXT_FUN_00001106(_DAT_80c24004,2);
  iVar1 = _DAT_8300a3e0;
  if (_DAT_8300a3e0 != 0) {
    thunk_EXT_FUN_000010a0(_DAT_80c24004);
    thunk_EXT_FUN_0000322c(_DAT_80c24008);
    thunk_FUN_680a8768(iVar1);
  }
  _DAT_8300a3e0 = 0;
  return;
}

