// FUN_680e99c0 @ 0x680e99c0 (230 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680e99c0(int param_1,int param_2)

{
  int iVar1;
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
  undefined4 uStack_18;
  
  if (param_2 == 0x1a) {
    *(undefined1 *)(param_1 + 0x23) = 1;
    if (_DAT_8300a3d8 == 0) {
      iVar1 = FUN_6809e5d4(1);
      _DAT_80c24020 = 0;
      uStack_28 = uRam801aa2a8;
      uStack_24 = uRam801aa2ac;
      uStack_20 = uRam801aa2b0;
      uStack_1c = uRam801aa2b4;
      uStack_18 = uRam801aa2b8;
      _DAT_80c24014 = thunk_EXT_FUN_00001018(&uStack_28);
      uStack_48 = uRam801aa2bc;
      uStack_40 = uRam801aa2c4;
      uStack_3c = uRam801aa2c8;
      uStack_38 = uRam801aa2cc;
      uStack_30 = 0x797043;
      uStack_34 = 0x434d4d65;
      uStack_44 = 0x1061;
      uStack_2c = 0x80b0f9dc;
      uRam80c2401c = thunk_EXT_FUN_0000310c(&uStack_48);
      thunk_EXT_FUN_000032b8(uRam80c2401c,0);
      _DAT_8300a3d8 = iVar1;
    }
    thunk_EXT_FUN_00001106(_DAT_80c24014,2);
  }
  else {
    if (param_2 != 0x40 && param_2 != 0x24) {
      return 0;
    }
    iVar1 = FUN_68084a40(param_1);
    if (iVar1 != 0) {
      FUN_68084ae0(param_1);
    }
  }
  FUN_68086860(param_1);
  return 1;
}

