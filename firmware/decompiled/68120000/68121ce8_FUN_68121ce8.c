// FUN_68121ce8 @ 0x68121ce8 (604 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68121ce8(int *param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined1 auStack_e8 [180];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  
  puVar1 = &DAT_80591c48;
  DAT_80591c48 = 1;
  _DAT_80591c5c = 0;
  if (DAT_80249802 != '\0') {
    puVar1 = (undefined1 *)(uint)DAT_80249800;
  }
  if ((DAT_80249802 == '\0' || puVar1 == (undefined1 *)0x1) || (cRam80249803 != '\0'))
  goto LAB_68121dc2;
  FUN_680f81b8(&DAT_80249800);
  if (DAT_80249870 - 6 < 9) {
    fRam80249988 = (float)dRam80249820;
    if (_DAT_80249810 < 4) {
      fRam80249984 = 0.25;
    }
    else {
      fRam80249984 = 0.5;
      coprocessor_function2(10,2,0,in_cr0,in_cr1,in_cr0);
    }
LAB_68121db6:
    iRam80249990 = _DAT_80249810;
    uRam8024998c = 0;
  }
  else if (DAT_80249870 < 6) {
    fRam80249988 = (float)dRam80249838;
    fRam80249984 = (float)(dRam802176d8 + dRam802176d8);
    if (_DAT_80249810 < 4) {
      fRam80249984 = fRam80249984 * 0.25;
    }
    else {
      coprocessor_function2(10,2,0,in_cr0,in_cr0,in_cr1);
    }
    goto LAB_68121db6;
  }
  _DAT_8024984c = 200;
  _DAT_80249800 = 1;
LAB_68121dc2:
  FUN_68094880(param_1,0x42);
  _DAT_802496f0 = 0xffff;
  FUN_6809dad8(param_1[0xd],0xffffff,0);
  FUN_68091eb8(param_1[0xd],0xffffffff);
                    /* "G:/xpage/work1/pages/bg_3row_m2_a" */
  (**(code **)(*param_1 + 0x140))(param_1,0,0,s_G__xpage_work1_pages_bg_3row_m2__68121f48);
  piVar4 = param_1 + 0xe;
  uVar2 = FUN_6809e3a0(auStack_e8,param_1[0x300]);
  FUN_6809dad8(uVar2,0xffffff,0);
  FUN_68088750(auStack_e8,0,0,0x80,8);
  FUN_6809dad8(auStack_e8,0,0xffffff);
  FUN_6809db98(auStack_e8,0x1d);
  uStack_2c = 0x53524548;
  uStack_30 = 0x544f3a54;
  uStack_34 = 0x46494853;
  uStack_28 = 0;
  FUN_6809aa60(auStack_e8,0x19,0x2d,&uStack_34);
  FUN_6808d860(0x32);
  iVar3 = FUN_6808a4d8(piVar4,0,0x80053709,s_LED_Glow_8023f27b + 8);
  param_1[0x69e] = iVar3;
  iVar3 = FUN_6808a4d8(piVar4,0,0x800513c1,s_LED_Glow_8023f27b + 8);
  param_1[0x69f] = iVar3;
  iVar3 = FUN_6808a4d8(piVar4,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x15,0
                       ,0,0x7b,0,0x7e);
  param_1[0x69b] = iVar3;
  iVar3 = FUN_6808a4d8(piVar4,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x41,0
                       ,0,0x7c,0,0x7f);
  param_1[0x69c] = iVar3;
  iVar3 = FUN_6808a4d8(piVar4,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x6a,0
                       ,0,0x7d,0,0x80);
  param_1[0x69d] = iVar3;
  iVar3 = FUN_6808a4d8(piVar4,0,0x80053741,s_LED_Glow_8023f27b + 8);
  param_1[0x6a0] = iVar3;
  FUN_6809e3e0(auStack_e8);
  return;
}

