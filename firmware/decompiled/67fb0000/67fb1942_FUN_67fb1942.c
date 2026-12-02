// FUN_67fb1942 @ 0x67fb1942 (126 bytes)

void FUN_67fb1942(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = DAT_67fb1ac8;
  piVar2 = DAT_67fb1ac4;
  do {
    iVar4 = FUN_67fa8ec4();
    if (*(int **)(*piVar2 + 0x7c) == param_1) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
      if (*param_1 == 0) {
        *param_1 = (int)param_1;
        bVar1 = true;
        param_1[1] = (int)param_1;
        iVar5 = *piVar2;
        param_1[2] = *(int *)(iVar5 + 0x7c);
        *(int **)(iVar5 + 0x7c) = param_1;
      }
      else {
        FUN_67fb17b4(DAT_67fb1acc);
        iVar5 = *piVar2;
        *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) | 1;
        FUN_67fb1a8c(iVar5,param_1);
        iVar5 = FUN_67fb1ab0(DAT_67fb1acc);
        *piVar3 = iVar5;
      }
    }
    if (((iVar4 == 0) && (*piVar2 != *piVar3)) && (*DAT_67fb1ad0 == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar4);
    DataSynchronizationBarrier(0xf);
  } while (!bVar1);
  return;
}

