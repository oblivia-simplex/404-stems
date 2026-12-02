// FUN_67fb1820 @ 0x67fb1820 (134 bytes)

void FUN_67fb1820(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = DAT_67fb1ac8;
  piVar1 = DAT_67fb1ac4;
  do {
    iVar3 = FUN_67fa8ec4();
    iVar5 = -((int)((uint)*(byte *)(*piVar1 + 0x24) << 0x1e) >> 0x1f);
    if (iVar5 == 0) {
      if (*param_1 == 0) {
        *param_1 = (int)param_1;
        iVar5 = 1;
        param_1[1] = (int)param_1;
        iVar4 = *piVar1;
        *(uint *)(iVar4 + 0x24) = *(uint *)(iVar4 + 0x24) & 0xfffffffd | 2;
        *(int *)(DAT_67fb1acc + 0x10c) = iVar4;
      }
      else {
        FUN_67fb17b4(DAT_67fb1acc);
        iVar4 = *piVar1;
        *(uint *)(iVar4 + 0x24) = *(uint *)(iVar4 + 0x24) | 1;
        FUN_67fb1a8c(iVar4,param_1);
        iVar4 = FUN_67fb1ab0(DAT_67fb1acc);
        *piVar2 = iVar4;
      }
    }
    if (((iVar3 == 0) && (*piVar1 != *piVar2)) && (*DAT_67fb1ad0 == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar3);
    DataSynchronizationBarrier(0xf);
  } while (iVar5 == 0);
  return;
}

