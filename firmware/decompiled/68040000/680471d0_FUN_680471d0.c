// FUN_680471d0 @ 0x680471d0 (354 bytes)

void FUN_680471d0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_dc [180];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
                    /* "G:/xpage/work1/pages/bg_3row_m2_a" */
  piVar4 = param_1 + 0x69b;
  (**(code **)(*param_1 + 0x140))(param_1,0,0,s_G__xpage_work1_pages_bg_3row_m2__68047334);
  piVar5 = param_1 + 0xe;
  uVar1 = FUN_6809e3a0(auStack_dc,param_1[0x300]);
  FUN_6809dad8(uVar1,0,0xffffff);
  FUN_6809db98(auStack_dc,0x1d);
  uStack_20 = 0x524548;
  uStack_24 = 0x544f3a54;
  uStack_28 = 0x46494853;
  FUN_6809aa60(auStack_dc,0x19,0x2d,&uStack_28);
  FUN_6808a4d8(piVar5,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x16,0,0,0x86,
               0,0x89);
  FUN_6808a4d8(piVar5,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x41,0,0,0x87,
               4,0x5c);
  if (DAT_82e0b81d < 5) {
    uVar1 = 0x8a;
  }
  else {
    uVar1 = 0x8e;
  }
  iVar2 = FUN_6808a4d8(piVar5,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x6a,0
                       ,0,uVar1,0,uVar1);
  param_1[0x6a3] = iVar2;
  iVar2 = FUN_6808a4d8(piVar5,2,0x800581d1,s_LED_Glow_8023f27b + 8);
  param_1[0x6a1] = iVar2;
  iVar2 = FUN_6808a4d8(piVar5,2,0x8005a1f9,s_LED_Glow_8023f27b + 8);
  param_1[0x6a2] = iVar2;
  (**(code **)*piVar4)(piVar4,0,0,0);
  uVar3 = (uint)DAT_82e0b81d;
  if (4 < uVar3) {
    (**(code **)(*piVar4 + 8))(piVar4,0);
    uVar3 = (uint)DAT_82e0b81d;
  }
  param_1[0x6a5] = uVar3;
  FUN_6809e3e0(auStack_dc);
  return;
}

