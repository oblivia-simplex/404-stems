// FUN_68023f08 @ 0x68023f08 (358 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68023f08(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar1 = FUN_6809e5d4(1);
  _DAT_80c23fe4 = 0x8005cc21;
  _DAT_80c23ff8 = 0;
  _DAT_80c23ff0 = 0;
  _DAT_80c23fe0 = 0;
  local_34 = _DAT_801aa248;
  local_30 = _DAT_801aa24c;
  local_2c = _DAT_801aa250;
  local_28 = _DAT_801aa254;
  uStack_24 = _DAT_801aa258;
  local_18 = _DAT_801aa264;
  local_1c = 0x4d426574;
  local_20 = 0x61647055;
  _DAT_80c23ff4 = thunk_EXT_FUN_0000310c(&local_34);
  local_48 = _DAT_801aa34c;
  local_44 = _DAT_801aa350;
  local_40 = _DAT_801aa354;
  local_3c = _DAT_801aa358;
  local_38 = _DAT_801aa35c;
  _DAT_80c23fec = thunk_EXT_FUN_00001018(&local_48);
  thunk_EXT_FUN_000032b8(_DAT_80c23ff4,0);
  _DAT_8300a3d4 = iVar1;
  iVar2 = FUN_68142cd8(iVar1);
  iVar1 = _DAT_8300a3d4;
  if (iVar2 == 0) {
    do {
      iVar2 = _DAT_805923f4;
      if ((((_DAT_805923f4 != 0x5aa55aa5) && (_DAT_805923f4 != 0x5aa55aa5)) &&
          (_DAT_805923f4 = 0x5aa55aa5, iVar2 == 0x71)) ||
         ((((iVar2 = _DAT_805923f4, _DAT_805923f4 != 0x5aa55aa5 && (_DAT_805923f4 != 0x5aa55aa5)) &&
           (_DAT_805923f4 = 0x5aa55aa5, iVar2 == 0x71)) ||
          (((iVar2 = _DAT_805923f4, _DAT_805923f4 != 0x5aa55aa5 && (_DAT_805923f4 != 0x5aa55aa5)) &&
           (_DAT_805923f4 = 0x5aa55aa5, iVar2 == 0x71)))))) break;
      iVar2 = _DAT_805923f4;
    } while (((_DAT_805923f4 == 0x5aa55aa5) || (_DAT_805923f4 == 0x5aa55aa5)) ||
            (_DAT_805923f4 = 0x5aa55aa5, iVar2 != 0x71));
    _DAT_805923f4 = 0x5aa55aa5;
    if (_DAT_8300a3d4 != 0) {
      thunk_EXT_FUN_000010a0(_DAT_80c23fec);
      thunk_EXT_FUN_0000322c(_DAT_80c23ff4);
      thunk_FUN_680a8768(iVar1);
      _DAT_8300a3d4 = 0;
      return;
    }
  }
  else if (_DAT_8300a3d4 != 0) {
    thunk_EXT_FUN_000010a0(_DAT_80c23fec);
    thunk_EXT_FUN_0000322c(_DAT_80c23ff4);
    thunk_FUN_680a8768(iVar1);
  }
  _DAT_8300a3d4 = 0;
  return;
}

