// FUN_67fa8738 @ 0x67fa8738 (68 bytes)

undefined4
FUN_67fa8738(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_18 = param_3;
  uStack_14 = param_4;
  uVar1 = FUN_67fa8ec4();
  FUN_67fa8e5e(&local_18,(int)((ulonglong)uVar1 >> 0x20),*DAT_67fa8a94,DAT_67fa8a94[1]);
  *param_1 = local_18;
  param_1[1] = uStack_14;
  if ((((int)uVar1 == 0) && (*DAT_67fa8a9c != *DAT_67fa8aa0)) && (*DAT_67fa8aa4 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2((int)uVar1);
  DataSynchronizationBarrier(0xf);
  return 0;
}

