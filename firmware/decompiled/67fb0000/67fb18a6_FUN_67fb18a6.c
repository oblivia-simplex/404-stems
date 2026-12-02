// FUN_67fb18a6 @ 0x67fb18a6 (156 bytes)

void FUN_67fb18a6(undefined4 *param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar3 = FUN_67fa8ec4();
  piVar1 = DAT_67fb1ac4;
  *(uint *)(*DAT_67fb1ac4 + 0x24) = *(uint *)(*DAT_67fb1ac4 + 0x24) & 0xfffffffd;
  DAT_67fb1acc[0x43] = 0;
  uVar4 = FUN_67fb1a9a(param_1);
  puVar2 = DAT_67fb1acc;
  if (uVar4 == 0) {
    *param_1 = 0;
  }
  else {
    *(uint *)(uVar4 + 0x24) = *(uint *)(uVar4 + 0x24) & 0xfffffffe | 2;
    uVar6 = (uint)*(byte *)(uVar4 + 0x22);
    FUN_67fb1a8c(uVar4,puVar2[uVar6 * 2 + 1]);
    puVar2[0x42] = puVar2[0x42] | 1 << uVar6;
    if ((int)((uint)*(byte *)(uVar4 + 0x24) << 0x1e) < 0) {
      puVar2[0x43] = uVar4;
    }
    if ((int)uVar6 < (int)*puVar2) {
      *puVar2 = uVar6;
    }
  }
  iVar5 = FUN_67fb1ab0(DAT_67fb1acc);
  *DAT_67fb1ac8 = iVar5;
  if (((iVar3 == 0) && (*piVar1 != iVar5)) && (*DAT_67fb1ad0 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar3);
  DataSynchronizationBarrier(0xf);
  return;
}

