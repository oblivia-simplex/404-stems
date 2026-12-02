// FUN_67fb28b2 @ 0x67fb28b2 (82 bytes)

undefined4 FUN_67fb28b2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (3 < param_1 - 1U) {
    return 0xffffffee;
  }
  iVar3 = DAT_67fb29ac + param_1 * 4;
  iVar1 = FUN_67fa8ec4();
  if (*(int *)(iVar3 + -4) == DAT_67fb29a8) {
    uVar2 = 0xffffffd6;
  }
  if (((iVar1 == 0) && (*DAT_67fb29b0 != *DAT_67fb29b4)) && (*DAT_67fb29b8 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar1);
  DataSynchronizationBarrier(0xf);
  return uVar2;
}

