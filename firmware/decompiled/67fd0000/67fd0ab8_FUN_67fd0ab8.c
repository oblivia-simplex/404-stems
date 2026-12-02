// FUN_67fd0ab8 @ 0x67fd0ab8 (112 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fd0ab8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (_DAT_200093a0 == 0) {
    iVar1 = FUN_67fd4a78(param_1,&DAT_200093a0);
    if (iVar1 == 0) {
      if (_DAT_200093a0 != 0) {
        DAT_20009406 = 0xff;
        DAT_20009404 = 0;
        _DAT_200093b0 = 0x200093b4;
        _DAT_200093a4 = param_2;
        FUN_67fd36d8();
        _DAT_200093cc = 0x200093d0;
        FUN_67fd36d8();
        _DAT_200093e8 = 0x200093ec;
        FUN_67fd36d8();
        *param_3 = &DAT_200093a0;
        return 0;
      }
      return 3;
    }
  }
  else {
    iVar1 = 2;
  }
  return iVar1;
}

