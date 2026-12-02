// FUN_67fa57f6 @ 0x67fa57f6 (162 bytes)

undefined4 FUN_67fa57f6(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  
  uVar8 = 0;
  if (param_1 - 1U < 0x60) {
    iVar3 = DAT_67fa5a90 + 8 + param_1 * 0x20;
    puVar4 = (undefined4 *)(iVar3 + -0x20);
    iVar1 = FUN_67fa8ec4();
    if (*(int *)(iVar3 + -0x18) == 0) {
      uVar8 = 0xffffffd6;
    }
    else {
      *(uint *)(iVar3 + -0xc) = *(uint *)(iVar3 + -0xc) | param_2;
      puVar5 = (undefined4 *)*puVar4;
      do {
        do {
          puVar6 = puVar5;
          if (puVar6 == puVar4) goto LAB_67fa586e;
          uVar9 = puVar6[0xf];
          iVar7 = puVar6[0x10];
          puVar5 = (undefined4 *)*puVar6;
          iVar2 = FUN_67fa56c8(puVar4,uVar9,iVar7);
        } while (iVar2 == 0);
        *(undefined4 *)puVar6[0x11] = *(undefined4 *)(iVar3 + -0xc);
        FUN_67fb20f4(puVar6);
        if ((iVar7 << 0x1a < 0) &&
           (uVar9 = *(uint *)(iVar3 + -0xc) & ~uVar9, *(uint *)(iVar3 + -0xc) = uVar9, uVar9 == 0))
        goto LAB_67fa586e;
      } while (-1 < iVar7 << 0x1b);
      *(undefined4 *)(iVar3 + -0xc) = 0;
    }
LAB_67fa586e:
    if (((iVar1 == 0) && (*DAT_67fa5a94 != *DAT_67fa5a98)) && (*DAT_67fa5a9c == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar1);
    DataSynchronizationBarrier(0xf);
  }
  else {
    uVar8 = 0xffffffee;
  }
  return uVar8;
}

