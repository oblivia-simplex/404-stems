// FUN_67fabab4 @ 0x67fabab4 (278 bytes)

/* WARNING: Possible PIC construction at 0x67fabb72: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x67fabb76) */
/* WARNING: Removing unreachable block (ram,0x67fabb7a) */
/* WARNING: Removing unreachable block (ram,0x67fa7594) */

undefined4 FUN_67fabab4(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_r5;
  int unaff_r6;
  int iVar7;
  uint unaff_r7;
  uint uVar8;
  uint unaff_r8;
  uint uVar9;
  undefined4 unaff_lr;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  int iStack_2c;
  
  puVar6 = &uStack_40;
  iVar7 = param_1 + 0x6c;
  if (param_2 != 0x100) {
    uStack_38 = 1;
    uStack_34 = 0x756;
    puStack_30 = &DAT_67faac98;
    uStack_40 = 7;
    iStack_3c = param_2;
    iStack_2c = iVar7;
    uVar3 = FUN_67fb277e(1,s_sdd_67faac9c,0,2);
    return uVar3;
                    /* "sdd" */
  }
  iVar2 = FUN_67fa7676(*(undefined4 *)(param_1 + 0x68),1,0xffffffff);
  uVar1 = DAT_67fabc48;
  if (iVar2 < 0) {
    uStack_40 = 6;
    uStack_34 = 0x733;
    puStack_30 = &DAT_67faac98;
                    /* "sdd" */
    uStack_38 = 1;
    iStack_3c = iVar2;
    iStack_2c = iVar7;
    FUN_67fb277e(1,s_sdd_67faac9c,0);
    goto LAB_67fabbbc;
  }
  iVar2 = unaff_r5;
  uVar8 = unaff_r7;
  uVar9 = unaff_r8;
  if (*(uint *)(param_1 + 0x48) == 0) {
LAB_67fabb62:
    iVar4 = FUN_67faba88(param_1,0);
    if (-1 < iVar4) {
      iVar4 = *(int *)(param_1 + 0x68);
      unaff_lr = 0x67fabb77;
      goto SUB_67fa7578;
    }
  }
  else {
    iVar2 = 0;
    uVar9 = *(uint *)(param_1 + 0x48) / DAT_67fabc48;
    *(undefined1 *)(param_1 + 0x9c) = 0;
    for (uVar8 = 0; uVar8 < uVar9; uVar8 = uVar8 + 1) {
      if (iVar2 != 0) goto LAB_67fabb5e;
      FUN_67fa877c(1);
      if (*(char *)(param_1 + 0x9c) == '\x01') {
        iVar2 = -0x31;
      }
    }
    if (iVar2 == 0) {
      if (*(uint *)(param_1 + 0x48) != uVar1 * (*(uint *)(param_1 + 0x48) / uVar1)) {
        FUN_67fb23d4();
      }
      if (*(char *)(param_1 + 0x9c) != '\x01') goto LAB_67fabb62;
    }
    else {
LAB_67fabb5e:
      if (-1 < iVar2) goto LAB_67fabb62;
    }
  }
LAB_67fabbbc:
  iVar4 = *(int *)(param_1 + 0x68);
  param_1 = unaff_r4;
  iVar2 = unaff_r5;
  iVar7 = unaff_r6;
  uVar8 = unaff_r7;
  uVar9 = unaff_r8;
  puVar6 = (undefined4 *)register0x00000054;
SUB_67fa7578:
  *(undefined4 *)((int)puVar6 + -4) = unaff_lr;
  *(uint *)((int)puVar6 + -8) = uVar9;
  *(uint *)((int)puVar6 + -0xc) = uVar8;
  *(int *)((int)puVar6 + -0x10) = iVar7;
  *(int *)((int)puVar6 + -0x14) = iVar2;
  *(int *)((int)puVar6 + -0x18) = param_1;
  uVar3 = 0;
  if (iVar4 - 1U < 0x20) {
    iVar2 = DAT_67fa77e4 + 8 + iVar4 * 0x24;
    iVar7 = FUN_67fa8ec4();
    if (*(int *)(iVar2 + -0x1c) == 0) {
      uVar3 = 0xffffffd6;
    }
    else if (*(int *)(iVar2 + -0xc) - *(int *)(iVar2 + -0x10) < 1) {
      uVar3 = 0xffffffd5;
    }
    else {
      *(int *)(iVar2 + -0x10) = *(int *)(iVar2 + -0x10) + 1;
      puVar6 = *(undefined4 **)(iVar2 + -0x24);
      do {
        while( true ) {
          if (puVar6 == (undefined4 *)(iVar2 + -0x24)) goto LAB_67fa75fa;
          puVar5 = (undefined4 *)*puVar6;
          if ((int)puVar6[0xf] <= *(int *)(iVar2 + -0x10)) break;
          puVar6 = puVar5;
          if (-1 < (int)((uint)*(byte *)(iVar2 + -0x14) << 0x1e)) goto LAB_67fa75fa;
        }
        FUN_67fb20f4(puVar6);
        iVar4 = *(int *)(iVar2 + -0x10) - puVar6[0xf];
        *(int *)(iVar2 + -0x10) = iVar4;
        puVar6 = puVar5;
      } while (0 < iVar4);
    }
LAB_67fa75fa:
    if (((iVar7 == 0) && (*DAT_67fa77e8 != *DAT_67fa77ec)) && (*DAT_67fa77f0 == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar7);
    DataSynchronizationBarrier(0xf);
  }
  else {
    uVar3 = 0xffffffee;
  }
  return uVar3;
}

