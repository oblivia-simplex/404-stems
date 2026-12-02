// FUN_68024070 @ 0x68024070 (446 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68024070(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  int local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar2 = FUN_6809e5d4(1);
  _DAT_80c23ffc = (code *)0x8005cd51;
  _DAT_80c2400c = 0;
  local_40 = _DAT_801aa388;
  local_3c = _DAT_801aa38c;
  local_38 = _DAT_801aa390;
  local_34 = _DAT_801aa394;
  uStack_30 = _DAT_801aa398;
  local_24 = _DAT_801aa3a4;
  local_28 = 0x4d496574;
  local_2c = 0x61647055;
  _DAT_80c24008 = thunk_EXT_FUN_0000310c(&local_40);
  local_54 = _DAT_801aa34c;
  local_50 = _DAT_801aa350;
  local_4c = _DAT_801aa354;
  local_48 = _DAT_801aa358;
  local_44 = _DAT_801aa35c;
  _DAT_80c24004 = thunk_EXT_FUN_00001018(&local_54);
  thunk_EXT_FUN_000032b8(_DAT_80c24008,0);
  _DAT_8300a3e0 = iVar2;
                    /* "A:/MIRXRT1060-EVK.bin" */
  _DAT_80c24000 = FUN_680a4720(s_A__MIRXRT1060_EVK_bin_8023c38b,0);
  if (_DAT_80c24000 < 0) {
    thunk_EXT_FUN_00001106(_DAT_80c24004,2);
    iVar2 = _DAT_8300a3e0;
    if (_DAT_8300a3e0 != 0) {
      thunk_EXT_FUN_000010a0(_DAT_80c24004);
      thunk_EXT_FUN_0000322c(_DAT_80c24008);
      thunk_FUN_680a8768(iVar2);
    }
    _DAT_8300a3e0 = 0;
    return;
  }
                    /* "A:/MIRXRT1060-EVK.bin" */
  FUN_68094728(s_A__MIRXRT1060_EVK_bin_8023c38b,&local_40);
  uVar3 = local_38 >> 8 | local_34 << 0x18;
  if ((local_38 & 0xff) != 0) {
    uVar3 = uVar3 + 1;
  }
  _DAT_80c2400c = uVar3 - 1;
  if (_DAT_80c23ffc != (code *)0x0) {
    (*_DAT_80c23ffc)(1);
  }
  thunk_EXT_FUN_00001106(_DAT_80c24004,1);
  iVar2 = _DAT_8300a3e0;
  do {
    do {
      iVar1 = _DAT_805923f4;
      if ((_DAT_805923f4 != 0x5aa55aa5) && (_DAT_805923f4 != 0x5aa55aa5)) {
        _DAT_805923f4 = 0x5aa55aa5;
        if (iVar1 == 0x71) goto LAB_680241d4;
      }
      iVar1 = _DAT_805923f4;
      if ((_DAT_805923f4 != 0x5aa55aa5) && (_DAT_805923f4 != 0x5aa55aa5)) {
        _DAT_805923f4 = 0x5aa55aa5;
        if (iVar1 == 0x71) goto LAB_680241d4;
      }
      iVar1 = _DAT_805923f4;
      if ((_DAT_805923f4 != 0x5aa55aa5) && (_DAT_805923f4 != 0x5aa55aa5)) {
        _DAT_805923f4 = 0x5aa55aa5;
        if (iVar1 == 0x71) goto LAB_680241d4;
      }
      iVar1 = _DAT_805923f4;
    } while ((_DAT_805923f4 == 0x5aa55aa5) || (_DAT_805923f4 == 0x5aa55aa5));
    _DAT_805923f4 = 0x5aa55aa5;
  } while (iVar1 != 0x71);
LAB_680241d4:
  _DAT_805923f4 = 0x5aa55aa5;
  if (_DAT_8300a3e0 != 0) {
    thunk_EXT_FUN_000010a0(_DAT_80c24004);
    thunk_EXT_FUN_0000322c(_DAT_80c24008);
    thunk_FUN_680a8768(iVar2);
  }
  _DAT_8300a3d4 = 0;
  return;
}

