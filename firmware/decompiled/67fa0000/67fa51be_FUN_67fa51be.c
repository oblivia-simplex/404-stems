// FUN_67fa51be @ 0x67fa51be (438 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fa51be(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  code *pcVar8;
  bool bVar9;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  
  uStack_34 = param_1;
  iStack_30 = param_2;
  puStack_2c = param_3;
  puStack_28 = param_4;
  iVar1 = FUN_67fa7dde();
  FUN_67fb085a(_DAT_67fa5424,0);
  iVar2 = FUN_67fa4c32(param_1,0,&iStack_38);
  if (iVar2 < 0) goto LAB_67fa5368;
  pcVar8 = *(code **)(*(int *)(iStack_38 + 0x14) + 0x34);
  uVar7 = *(undefined4 *)(*(int *)(iStack_38 + 0x14) + 0x14);
  if (param_2 == 0) {
    if ((0 < *(int *)(iStack_38 + 0x30)) || (*(short *)(iStack_38 + 0x28) != 0)) {
LAB_67fa522c:
      iVar2 = -0x29;
      goto LAB_67fa5368;
    }
    piVar6 = *(int **)(iStack_38 + 0x20);
    if (piVar6 == (int *)(iStack_38 + 0x20)) {
      iVar2 = -0x2a;
      goto LAB_67fa5368;
    }
    iVar3 = 1;
    while( true ) {
      piVar6[3] = iVar1;
      piVar4 = piVar6 + 4;
      piVar6 = (int *)*piVar6;
      if (piVar6 == (int *)(iStack_38 + 0x20)) break;
      iVar3 = iVar3 + 1;
      *piVar4 = (int)(piVar6 + 4);
    }
    *piVar4 = 0;
    piVar6 = (int *)(*(int *)(iStack_38 + 0x20) + 0x10);
    *(int **)(iStack_38 + 0x2c) = piVar6;
    *(int *)(iStack_38 + 0x30) = iVar3;
  }
  else {
    if (((0xf < param_2 - 1U) ||
        (iVar3 = _DAT_67fa5438 + param_2 * 0x34, *(int *)(iVar3 + -0x2c) != iStack_38)) ||
       (iVar3 == 0x34)) {
      iVar2 = -0x12;
      goto LAB_67fa5368;
    }
    if ((0 < *(int *)(iStack_38 + 0x30)) || (0 < *(int *)(iVar3 + -0x28))) goto LAB_67fa522c;
    *(int *)(iVar3 + -0x28) = iVar1;
    *(undefined4 *)(iVar3 + -0x24) = 0;
    piVar6 = (int *)(iVar3 + -0x24);
    iVar3 = 1;
    *(short *)(iStack_38 + 0x28) = *(short *)(iStack_38 + 0x28) + 1;
  }
  FUN_67fb0860(_DAT_67fa5424,0);
  FUN_67fa8ec4();
  *(short *)(*DAT_67fa5434 + 0x1e) = *(short *)(*DAT_67fa5434 + 0x1e) + 1;
  FUN_67fa8ed2(0);
  iVar1 = (*pcVar8)(piVar6,iVar3,param_5,uVar7);
  FUN_67fa8ec4();
  *(short *)(*DAT_67fa5434 + 0x1e) = *(short *)(*DAT_67fa5434 + 0x1e) + -1;
  FUN_67fa8ed2(0);
  if (iVar1 < 0) {
    iVar2 = iVar1;
  }
  if (iVar3 <= iVar1) {
    iVar2 = -5;
  }
  FUN_67fb085a(_DAT_67fa5424,0);
  if (param_2 == 0) {
    *(undefined4 *)(iStack_38 + 0x30) = 0;
  }
  else {
    *(short *)(iStack_38 + 0x28) = *(short *)(iStack_38 + 0x28) + -1;
  }
  iVar3 = _DAT_67fa5438;
  if ((0 < *(int *)(iStack_38 + 0x34)) &&
     (iVar5 = *(int *)(iStack_38 + 0x38) + -1, *(int *)(iStack_38 + 0x38) = iVar5,
     iVar3 = _DAT_67fa5438, iVar5 == 0)) {
    func_0x67fa7578(*(undefined4 *)(iStack_38 + 0x3c),1);
    iVar3 = _DAT_67fa5438;
  }
  for (; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    bVar9 = iVar1 == 0;
    iVar1 = iVar1 + -1;
    if (bVar9) {
      *puStack_2c = piVar6[7];
      *puStack_28 = piVar6[8];
      param_2 = ((int)piVar6 + (-0x10 - iVar3)) / 0x34 + 1;
    }
    piVar6[-1] = 0;
  }
  if (-1 < iVar2) {
    FUN_67fa4c88(iVar3 + param_2 * 0x34 + -0x34);
    FUN_67fb0860(_DAT_67fa5424,0);
    return param_2;
  }
LAB_67fa5368:
  FUN_67fb0860(_DAT_67fa5424,0);
  return iVar2;
}

