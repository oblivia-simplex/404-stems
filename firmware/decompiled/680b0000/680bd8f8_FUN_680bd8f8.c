// FUN_680bd8f8 @ 0x680bd8f8 (734 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bd8f8(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_e8 [180];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  
  piVar4 = param_1 + 0x6a1;
  FUN_6809dad8(param_1[0xd],0xffffff,0);
  FUN_68091eb8(param_1[0xd],0xffffffff);
                    /* "G:/xpage/work1/pages/bg_3row_m2_a" */
  (**(code **)(*param_1 + 0x140))(param_1,0,0,s_G__xpage_work1_pages_bg_3row_m2__680bdbdc);
  piVar5 = param_1 + 0xe;
  uVar1 = FUN_6809e3a0(auStack_e8,param_1[0x300]);
  FUN_6809dad8(uVar1,0xffffff,0);
  FUN_68088750(auStack_e8,0,0,0x80,8);
  FUN_6809dad8(auStack_e8,0,0xffffff);
  FUN_6809db98(auStack_e8,0x1d);
  uStack_2c = 0x454e;
  uStack_30 = 0x49463a54;
  local_34 = 0x46494853;
  FUN_6809aa60(auStack_e8,0x19,0x2d,&local_34);
  FUN_6808d860(0x32);
  if (DAT_80591b5c == '\0') {
    FUN_6808a4d8(piVar5,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x6a,0,2,
                 0x69,2,0x78);
    FUN_6808a4d8(piVar5,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x15,0,2,
                 0x76,2,0x76);
    iVar2 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if (iVar2 == 0) {
      uVar1 = 2;
      uVar6 = 0x73;
      uVar7 = 2;
      uVar8 = 0x74;
    }
    else {
      (**(code **)(*param_1 + 0x14c))(param_1);
      iVar2 = FUN_6809e6c8();
      iVar3 = 0;
      if (iVar2 != 0) {
        (**(code **)(*param_1 + 0x14c))(param_1,*(code **)(*param_1 + 0x14c),0);
        iVar2 = FUN_68019a78();
        iVar3 = *(int *)((iVar2 % 0x10) * 4 + -0x7fe55f20) - _DAT_82e009fc;
      }
      FUN_680a2b80(0x82e01144,0x30,iVar3,0);
      uVar1 = 0;
      uVar6 = 0x30;
      uVar7 = 0;
      uVar8 = 0x30;
    }
    FUN_6808a4d8(piVar5,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x41,0,uVar1
                 ,uVar6,uVar7,uVar8);
    iVar2 = *piVar4;
  }
  else {
    FUN_6808a4d8(piVar5,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x15,0,2,
                 0x107,2,0xffffffff);
    FUN_6808a4d8(piVar5,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x41,0,2,
                 0x106,2,0xffffffff);
    FUN_6808a4d8(piVar5,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x6a,0,2,
                 0x105,2,0xffffffff);
    iVar2 = *piVar4;
  }
  if (iVar2 != 0) {
    FUN_6808a910(piVar5,1,1);
    *piVar4 = 0;
  }
                    /* "%d, %d, %d, %d, "%s", %d" */
  uVar1 = 0;
  iVar2 = FUN_6808a4d8(piVar5,1,0x800550b1,s__d___d___d___d____s____d_802404b3,10,0xf,100,10,
                       0x80244ace,0);
  *piVar4 = iVar2;
  FUN_680bcfd8(param_1,auStack_e8);
  iVar2 = FUN_6809f9e0(0x2a);
  if (iVar2 == 0) {
    if (param_1[0x6a2] == 0) {
      uVar1 = 0;
      if ((*piVar4 != 0) && (*(int *)(*piVar4 + 0x17c) - 1U < 4)) {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  FUN_680a2b80(0x82e01144,0x34,uVar1,0);
  FUN_6809e3e0(auStack_e8);
  return;
}

