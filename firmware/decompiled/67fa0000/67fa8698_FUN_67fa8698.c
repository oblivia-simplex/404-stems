// FUN_67fa8698 @ 0x67fa8698 (82 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa8698(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (*param_1 < 0) {
    return 0xffffffef;
  }
  iVar2 = FUN_67fa8ec4();
  piVar1 = _DAT_67fa8a98;
  iVar4 = *param_1;
  uVar3 = param_1[1];
  uVar5 = *DAT_67fa8a94;
  uVar6 = DAT_67fa8a94[1];
  *_DAT_67fa8a98 = uVar3 - uVar5;
  piVar1[1] = (iVar4 - uVar6) - (uint)(uVar3 < uVar5);
  if (((iVar2 == 0) && (*DAT_67fa8a9c != *DAT_67fa8aa0)) && (*DAT_67fa8aa4 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar2);
  DataSynchronizationBarrier(0xf);
  return 0;
}

