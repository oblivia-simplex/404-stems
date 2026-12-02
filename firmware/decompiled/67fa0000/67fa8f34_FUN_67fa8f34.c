// FUN_67fa8f34 @ 0x67fa8f34 (156 bytes)

undefined4 FUN_67fa8f34(uint param_1,uint *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  
  iVar4 = DAT_67fa9234;
  piVar3 = DAT_67fa9230;
  piVar2 = DAT_67fa922c;
  piVar1 = DAT_67fa9228;
  if (param_1 < 0xf0) {
    if (param_2 == (uint *)0x0) {
      iVar7 = FUN_67fa8ec4();
      *(undefined4 *)(iVar4 + param_1 * 4) = 0;
      if (((iVar7 == 0) && (*piVar1 != *piVar3)) && (*piVar2 == 0)) {
        FUN_67fb25e8();
      }
    }
    else {
      if (*param_2 >> 1 != 0) {
        return 0xfffffff5;
      }
      uVar8 = param_2[1];
      iVar7 = FUN_67fa8ec4();
      uVar5 = DAT_67fa9238;
      if ((*param_2 & 1) != 0) {
        *(uint *)(DAT_67fa923c + param_1 * 4) = uVar8;
        uVar8 = uVar5;
      }
      *(uint *)(iVar4 + param_1 * 4) = uVar8;
      if (((iVar7 == 0) && (*piVar1 != *piVar3)) && (*piVar2 == 0)) {
        FUN_67fb25e8();
      }
    }
    FUN_67fa8ed2(iVar7);
    DataSynchronizationBarrier(0xf);
    uVar6 = 0;
  }
  else {
    uVar6 = 0xffffffef;
  }
  return uVar6;
}

