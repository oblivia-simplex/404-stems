// FUN_67fa86ea @ 0x67fa86ea (78 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_67fa86ea(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = param_3;
  uStack_14 = param_4;
  iVar1 = FUN_67fa8ec4();
  uVar2 = *DAT_67fa8a94;
  FUN_67fa8e5e(&uStack_18,uVar2,uVar2 + *_DAT_67fa8a98,
               DAT_67fa8a94[1] + _DAT_67fa8a98[1] + (uint)CARRY4(uVar2,*_DAT_67fa8a98));
  *param_1 = uStack_18;
  param_1[1] = uStack_14;
  if (((iVar1 == 0) && (*DAT_67fa8a9c != *DAT_67fa8aa0)) && (*DAT_67fa8aa4 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar1);
  DataSynchronizationBarrier(0xf);
  return 0;
}

