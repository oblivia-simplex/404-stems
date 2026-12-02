// FUN_680c50c8 @ 0x680c50c8 (528 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680c50c8(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((param_2 == 0x31) && (*(int *)(param_1 + 0x24) == 0)) {
    if (*(char *)(param_1 + 0x30) != '\0') {
      uVar1 = FUN_6809e5d4(1);
      _DAT_80c23fe4 = 0x800ffcb9;
      _DAT_80c23ff8 = 0;
      _DAT_80c23fe0 = 0;
      _DAT_80c23ff0 = 0;
      uStack_48 = uRam801aa288;
      uStack_44 = uRam801aa28c;
      uStack_40 = uRam801aa290;
      iStack_3c = iRam801aa294;
      uStack_38 = uRam801aa298;
      uStack_30 = 0x4d426574;
      uStack_2c = uRam801aa2a4;
      uStack_34 = 0x61647055;
      _DAT_80c23ff4 = thunk_EXT_FUN_0000310c(&uStack_48);
      uStack_5c = uRam801aa374;
      uStack_58 = uRam801aa378;
      uStack_54 = uRam801aa37c;
      uStack_50 = uRam801aa380;
      uStack_4c = uRam801aa384;
      _DAT_80c23fec = thunk_EXT_FUN_00001018(&uStack_5c);
      thunk_EXT_FUN_000032b8(_DAT_80c23ff4,0);
      _DAT_80c23fe0 = 1;
      _DAT_8300a3d4 = uVar1;
      FUN_68142cd8(uVar1);
    }
    if (*(char *)(param_1 + 0x31) != '\0') {
      uVar1 = FUN_6809e5d4(1);
      _DAT_80c23ffc = (code *)0x800ffcd9;
      _DAT_80c2400c = 0;
      uStack_48 = uRam801aa3c8;
      uStack_44 = uRam801aa3cc;
      uStack_40 = uRam801aa3d0;
      iStack_3c = iRam801aa3d4;
      uStack_38 = uRam801aa3d8;
      uStack_2c = uRam801aa3e4;
      uStack_30 = 0x4d496574;
      uStack_34 = 0x61647055;
      _DAT_80c24008 = thunk_EXT_FUN_0000310c(&uStack_48);
      uStack_5c = uRam801aa374;
      uStack_58 = uRam801aa378;
      uStack_54 = uRam801aa37c;
      uStack_50 = uRam801aa380;
      uStack_4c = uRam801aa384;
      _DAT_80c24004 = thunk_EXT_FUN_00001018(&uStack_5c);
      thunk_EXT_FUN_000032b8(_DAT_80c24008,0);
      _DAT_8300a3e0 = uVar1;
                    /* "A:/MIRXRT1060-EVK.bin" */
      _DAT_80c24000 = FUN_680a4720(s_A__MIRXRT1060_EVK_bin_8023c38b,0);
      if (_DAT_80c24000 < 0) {
        uVar1 = 2;
      }
      else {
                    /* "A:/MIRXRT1060-EVK.bin" */
        FUN_68094728(s_A__MIRXRT1060_EVK_bin_8023c38b,&uStack_48);
        uVar2 = uStack_40 >> 8 | iStack_3c << 0x18;
        if ((uStack_40 & 0xff) != 0) {
          uVar2 = uVar2 + 1;
        }
        _DAT_80c2400c = uVar2 - 1;
        if (_DAT_80c23ffc != (code *)0x0) {
          (*_DAT_80c23ffc)(1);
        }
        uVar1 = 1;
      }
      thunk_EXT_FUN_00001106(_DAT_80c24004,uVar1);
    }
    if (*(char *)(param_1 + 0x30) != '\0' || *(char *)(param_1 + 0x31) != '\0') {
      *(undefined4 *)(param_1 + 0x24) = 1;
      FUN_68085628(param_1,0x28);
      FUN_68086860(param_1);
    }
  }
  return 1;
}

