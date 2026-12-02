// FUN_67fb2710 @ 0x67fb2710 (48 bytes)

undefined4 FUN_67fb2710(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  
  param_3 = param_3 & 3;
  uVar1 = 0;
  if (param_3 == 1) {
    thunk_EXT_FUN_80015a60();
  }
  else if (param_3 == 2) {
    thunk_EXT_FUN_800d5f68();
  }
  else if (param_3 == 3) {
    thunk_EXT_FUN_80015ab0();
  }
  else {
    uVar1 = 0xfffffff7;
  }
  return uVar1;
}

