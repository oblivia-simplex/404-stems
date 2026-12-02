// FUN_68037708 @ 0x68037708 (332 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68037708(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_e8 [180];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  
  _DAT_802496f0 = 0xffff;
  FUN_6809dad8(param_1[0xd],0xffffff,0);
  FUN_68091eb8(param_1[0xd],0xffffffff);
                    /* "G:/xpage/work1/pages/bg_3row_m2_a" */
  (**(code **)(*param_1 + 0x140))(param_1,0,0,s_G__xpage_work1_pages_bg_3row_m2__68037854);
  piVar3 = param_1 + 0xe;
  uVar1 = FUN_6809e3a0(auStack_e8,param_1[0x300]);
  FUN_6809dad8(uVar1,0xffffff,0);
  FUN_68088750(auStack_e8,0,0,0x80,8);
  FUN_6809dad8(auStack_e8,0,0xffffff);
  FUN_6809db98(auStack_e8,0x1d);
  uStack_2c = 0x53524548;
  uStack_30 = 0x544f3a54;
  uStack_34 = 0x46494853;
  uStack_28 = 0;
  FUN_6809aa60(auStack_e8,0x19,0x2d,&uStack_34);
  iVar2 = FUN_6808a4d8(piVar3,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x15,0
                       ,0,0x92,0,0x98);
  param_1[0x69b] = iVar2;
  iVar2 = FUN_6808a4d8(piVar3,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x41,0
                       ,0,0x93,0,0x99);
  param_1[0x69c] = iVar2;
  iVar2 = FUN_6808a4d8(piVar3,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x6a,0
                       ,0,0x94,0,0x9a);
  param_1[0x69d] = iVar2;
  iVar2 = FUN_6808a4d8(piVar3,0,0x80057529,0x68037878);
  param_1[0x69e] = iVar2;
  FUN_6809e3e0(auStack_e8);
  return;
}

