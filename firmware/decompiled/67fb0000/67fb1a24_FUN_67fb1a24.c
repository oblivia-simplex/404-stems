// FUN_67fb1a24 @ 0x67fb1a24 (104 bytes)

void FUN_67fb1a24(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_67fa8ec4();
  while (puVar4 = *(undefined4 **)(param_1 + 0x7c), puVar4 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x7c) = puVar4[2];
    iVar3 = FUN_67fb1a9a(puVar4);
    if (iVar3 == 0) {
      *puVar4 = 0;
    }
    else {
      *(uint *)(iVar3 + 0x24) = *(uint *)(iVar3 + 0x24) & 0xfffffffe;
      puVar4[2] = *(undefined4 *)(iVar3 + 0x7c);
      uVar1 = DAT_67fb1acc;
      *(undefined4 **)(iVar3 + 0x7c) = puVar4;
      FUN_67fb1774(uVar1);
    }
  }
  iVar3 = FUN_67fb1ab0(DAT_67fb1acc);
  *DAT_67fb1ac8 = iVar3;
  if (((iVar2 == 0) && (*DAT_67fb1ac4 != iVar3)) && (*DAT_67fb1ad0 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar2);
  DataSynchronizationBarrier(0xf);
  return;
}

