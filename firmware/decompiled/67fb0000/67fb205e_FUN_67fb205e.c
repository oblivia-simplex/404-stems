// FUN_67fb205e @ 0x67fb205e (122 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fb205e(void)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  
  *_DAT_67fb20e4 = 0x2000000;
  iVar2 = FUN_67fa8ec4();
  puVar1 = DAT_67fb20d8;
  puVar6 = DAT_67fb20d8 + 4;
  uVar4 = *DAT_67fb20d8;
  puVar3 = DAT_67fb20d8 + 1;
  uVar5 = uVar4 + 1;
  *DAT_67fb20d8 = uVar5;
  puVar1[1] = *puVar3 + (uint)(0xfffffffe < uVar4);
  while ((puVar3 = (uint *)*puVar6, puVar3 != puVar6 && (uVar5 - puVar3[2] < 0x80000000))) {
    if ((uint *)*puVar3 != puVar3) {
      *(uint **)puVar3[1] = (uint *)*puVar3;
      *(uint *)(*puVar3 + 4) = puVar3[1];
    }
    if ((code *)puVar3[3] != (code *)0x0) {
      (*(code *)puVar3[3])(puVar3[4]);
    }
  }
  if (((iVar2 == 0) && (*_DAT_67fb20e8 != *_DAT_67fb20ec)) && (*_DAT_67fb20f0 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar2);
  DataSynchronizationBarrier(0xf);
  return;
}

