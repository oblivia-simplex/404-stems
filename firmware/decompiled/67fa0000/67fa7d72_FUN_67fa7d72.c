// FUN_67fa7d72 @ 0x67fa7d72 (108 bytes)

undefined4 FUN_67fa7d72(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  puVar1 = DAT_67fa8088;
  if (param_1 == 0) {
    iVar2 = FUN_67fa8ec4();
    uVar3 = *puVar1;
    if (((0 < *DAT_67fa808c) - 1 & uVar3) == 0) {
      func_0x67fb1f3e();
      goto LAB_67fa7dba;
    }
    uVar3 = (uint)*(byte *)(uVar3 + 0x22);
  }
  else {
    if (0x1f < param_1 - 1U) {
      return 0xffffffef;
    }
    iVar2 = FUN_67fa8ec4();
    uVar3 = param_1 - 1;
  }
  func_0x67fb1f2a(uVar3);
LAB_67fa7dba:
  if (((iVar2 == 0) && (*puVar1 != *DAT_67fa8080)) && (*DAT_67fa8084 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar2);
  DataSynchronizationBarrier(0xf);
  return 0;
}

