// FUN_68012b40 @ 0x68012b40 (254 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68012b40(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_6809e5d4(1);
  _DAT_80c23fe4 = 0x8004b921;
  _DAT_80c23ff8 = 0;
  _DAT_80c23fe0 = 0;
  _DAT_80c23ff0 = 0;
  uStack_38 = uRam801aa268;
  uStack_34 = uRam801aa26c;
  uStack_30 = uRam801aa270;
  uStack_1c = uRam801aa284;
  uStack_20 = 0x4d426574;
  uStack_2c = uRam801aa274;
  uStack_28 = uRam801aa278;
  uStack_24 = 0x61647055;
  _DAT_80c23ff4 = thunk_EXT_FUN_0000310c(&uStack_38);
  uStack_4c = uRam801aa360;
  uStack_48 = uRam801aa364;
  uStack_44 = uRam801aa368;
  uStack_40 = uRam801aa36c;
  uStack_3c = uRam801aa370;
  _DAT_80c23fec = thunk_EXT_FUN_00001018(&uStack_4c);
  thunk_EXT_FUN_000032b8(_DAT_80c23ff4,0);
  _DAT_80c23fe0 = (_DAT_401b8000 & 7) >> 2;
  _DAT_8300a3d4 = iVar1;
  iVar2 = FUN_68142cd8(iVar1);
  iVar1 = _DAT_8300a3d4;
  if (iVar2 != 0) {
    if (_DAT_8300a3d4 != 0) {
      thunk_EXT_FUN_000010a0(_DAT_80c23fec);
      thunk_EXT_FUN_0000322c(_DAT_80c23ff4);
      thunk_FUN_680a8768(iVar1);
    }
    _DAT_8300a3d4 = 0;
  }
  return;
}

