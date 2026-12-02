// FUN_680c9718 @ 0x680c9718 (498 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c9718(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_e4 [16];
  undefined1 auStack_d4 [180];
  
  iVar6 = param_1 + 0x38;
  FUN_6808a910(iVar6,2,1);
  *(undefined4 *)(param_1 + 0x1a74) = 0;
  FUN_6809e3a0(auStack_d4,*(undefined4 *)(param_1 + 0xbfc));
  FUN_68094b88(auStack_e4,0,0x17,0xff,0x4f);
  FUN_68094240(auStack_d4,0x1000000);
  FUN_68093fd0(auStack_d4,auStack_e4);
  iVar7 = *(int *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x1a7c) = 0;
  if (iRam80591c34 == 0) {
                    /* "XITEM_LIST_PRM(%d, %d, %d, %d, %d, %d)" */
    iVar4 = FUN_68085648(iVar6,2,s_XITEM_LIST_PRM__d___d___d___d____80240bdc,5,0xc,0x50,8,6,0x1e);
    *(int *)(param_1 + 0x1a74) = iVar4;
    if (iVar4 != 0) {
      FUN_6810e3d8(iVar4,0x801fa7a4,4,0x46);
      FUN_68080bc0(*(undefined4 *)(param_1 + 0x1a74));
      iVar4 = *(int *)(param_1 + 0x1a74);
      *(undefined1 *)(iVar4 + 0xaa) = 0;
      FUN_68080b80(iVar4,*(undefined4 *)(iVar4 + 0xcc));
    }
    uVar3 = FUN_6809ef98(0x82e01144,0x3a,0);
    if (*(int *)(param_1 + 0x1a78) != 0) {
      FUN_6808a910(iVar6,3,1);
    }
                    /* "XITEM_PADSET(%d, %d, %d, %d, %d, %d" */
    uVar3 = FUN_68085648(iVar6,3,s_XITEM_PADSET__d___d___d___d___d__680c9920,0x50,0xf,0x78,0x3c,
                         uVar3,1);
    *(undefined4 *)(param_1 + 0x1a78) = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x1a80);
  }
  else {
    FUN_6808a910(iVar6,3,1);
    iVar4 = iRam80591c34;
                    /* "XITEM_LIST_PRM(%d, %d, %d, %d, %d, %d)" */
    iVar1 = FUN_68085648(iVar6,2,s_XITEM_LIST_PRM__d___d___d___d____80240bdc,5,0xc,0x78,8,6,0x1e);
    *(int *)(param_1 + 0x1a74) = iVar1;
    if (iVar1 != 0) {
      iVar4 = *(int *)(iVar4 * 4 + 0x680c9910);
      FUN_6810e3d8(iVar1,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8),0x6e);
      FUN_68080bc0(*(undefined4 *)(param_1 + 0x1a74));
      iVar4 = *(int *)(param_1 + 0x1a74);
      *(undefined1 *)(iVar4 + 0xaa) = 0;
      FUN_68080b80(iVar4,*(undefined4 *)(iVar4 + 0xcc));
    }
    uVar3 = 0x3a;
  }
  FUN_68094880(param_1,uVar3);
  _DAT_802496f0 = 0xffff;
  if (*(char *)(param_1 + 0x1a70) != '\0') {
    *(undefined1 *)(param_1 + 0x1a70) = 0;
    iVar7 = *(int *)(param_1 + 0x1a6c);
LAB_680c989a:
    FUN_68087d88(iVar6,iVar7);
    FUN_6809e3e0(auStack_d4);
    return;
  }
  FUN_68087d88(iVar6,*(int *)(param_1 + 0x1a6c) + 1);
  piVar2 = *(int **)(param_1 + 0x1a74);
  if (piVar2 == (int *)0x0) goto LAB_680c989a;
  iVar7 = *(int *)(iRam80591c34 * 4 + -0x7fa6e3c8);
  if (iVar7 < 1) {
    iVar6 = (**(code **)(*piVar2 + 0x110))(piVar2,0,0);
    if (iVar6 == 0) {
      piVar2 = *(int **)(param_1 + 0x1a74);
      pcVar5 = *(code **)(*piVar2 + 0x94);
      iVar7 = 1;
      goto LAB_680c9902;
    }
    piVar2 = *(int **)(param_1 + 0x1a74);
    if (iVar7 < 0) {
      pcVar5 = *(code **)(*piVar2 + 0x94);
      iVar7 = 0;
      goto LAB_680c9902;
    }
  }
  pcVar5 = *(code **)(*piVar2 + 0x94);
LAB_680c9902:
  (*pcVar5)(piVar2,iVar7);
  FUN_6809e3e0(auStack_d4);
  return;
}

