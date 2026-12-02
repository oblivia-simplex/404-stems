// FUN_67fb19c0 @ 0x67fb19c0 (100 bytes)

void FUN_67fb19c0(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar4 = FUN_67fa8ec4();
  piVar1 = DAT_67fb1ac4;
  puVar6 = *(undefined4 **)(*DAT_67fb1ac4 + 0x7c);
  *(undefined4 *)(*DAT_67fb1ac4 + 0x7c) = puVar6[2];
  iVar5 = FUN_67fb1a9a(puVar6);
  piVar2 = DAT_67fb1ac8;
  if (iVar5 == 0) {
    *puVar6 = 0;
  }
  else {
    *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) & 0xfffffffe;
    puVar6[2] = *(undefined4 *)(iVar5 + 0x7c);
    uVar3 = DAT_67fb1acc;
    *(undefined4 **)(iVar5 + 0x7c) = puVar6;
    FUN_67fb1774(uVar3);
    iVar5 = FUN_67fb1ab0(DAT_67fb1acc);
    *piVar2 = iVar5;
  }
  if (((iVar4 == 0) && (*piVar1 != *piVar2)) && (*DAT_67fb1ad0 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar4);
  DataSynchronizationBarrier(0xf);
  return;
}

