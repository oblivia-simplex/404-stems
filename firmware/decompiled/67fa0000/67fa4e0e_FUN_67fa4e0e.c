// FUN_67fa4e0e @ 0x67fa4e0e (336 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fa4e0e(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  code *pcVar7;
  undefined4 uVar8;
  
  FUN_67fb085a(DAT_67fa5010,0);
  iVar3 = *(int *)(param_1 + 0x14);
  uVar8 = *(undefined4 *)(iVar3 + 0x14);
  pcVar7 = *(code **)(iVar3 + 0x34);
  pcVar6 = *(code **)(iVar3 + 0x38);
  uVar4 = FUN_67fa7dde();
  piVar2 = _DAT_67fa5020;
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (*(int *)(param_1 + 0x30) < 1) {
    for (puVar5 = *(undefined4 **)(param_1 + 0x20); puVar5 != (undefined4 *)(param_1 + 0x20);
        puVar5 = (undefined4 *)*puVar5) {
      if (puVar5[3] != 0) {
        puVar5[7] = puVar5[7] | 0x10;
        FUN_67fa8ec4();
        *(short *)(*piVar2 + 0x1e) = *(short *)(*piVar2 + 0x1e) + 1;
        FUN_67fa8ed2(0);
        (*pcVar6)(puVar5[3],puVar5 + 4,1,uVar8);
        FUN_67fa8ec4();
        *(short *)(*piVar2 + 0x1e) = *(short *)(*piVar2 + 0x1e) + -1;
        FUN_67fa8ed2(0);
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      }
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x2c);
    FUN_67fa8ec4();
    *(short *)(*piVar2 + 0x1e) = *(short *)(*piVar2 + 0x1e) + 1;
    FUN_67fa8ed2(0);
    (*pcVar6)(*(undefined4 *)(iVar3 + -4),*(undefined4 *)(param_1 + 0x2c),
              *(undefined4 *)(param_1 + 0x30),uVar8);
    FUN_67fa8ec4();
    *(short *)(*piVar2 + 0x1e) = *(short *)(*piVar2 + 0x1e) + -1;
    FUN_67fa8ed2(0);
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  }
  FUN_67fb0860(DAT_67fa5010,0);
  if (0 < *(int *)(param_1 + 0x38)) {
    FUN_67fa7676(*(undefined4 *)(param_1 + 0x3c),1,0xffffffff);
  }
  puVar1 = DAT_67fa5010;
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_67fb085a(puVar1,0);
  while (puVar1 = DAT_67fa5010, puVar5 = *(undefined4 **)(param_1 + 0x20),
        puVar5 != (undefined4 *)(param_1 + 0x20)) {
    puVar5[7] = puVar5[7] | 0x10;
    FUN_67fb0860(DAT_67fa5010,0);
    FUN_67fa8ec4();
    *(short *)(*piVar2 + 0x1e) = *(short *)(*piVar2 + 0x1e) + 1;
    FUN_67fa8ed2(0);
    (*pcVar7)(puVar5 + 4,1,0xffffffff,uVar8);
    FUN_67fa8ec4();
    *(short *)(*piVar2 + 0x1e) = *(short *)(*piVar2 + 0x1e) + -1;
    FUN_67fa8ed2(0);
    FUN_67fb085a(DAT_67fa5010,0);
    FUN_67fa4c88(puVar5);
  }
  FUN_67fa8ec4();
  *puVar1 = *puVar1 & 0xfffffffe;
  FUN_67fa8ed2();
  if (puVar1[1] != 0) {
    FUN_67fa57f6(puVar1[2],1);
    return;
  }
  return;
}

