// FUN_6804e590 @ 0x6804e590 (816 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6804e590(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 auStack_f8 [180];
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined1 uStack_2c;
  undefined2 uStack_2b;
  
                    /* "G:/xpage/work1/pages/bg_3row_m2_a" */
  piVar5 = param_1 + 0x6a0;
  (**(code **)(*param_1 + 0x140))(param_1,0,0,s_G__xpage_work1_pages_bg_3row_m2__6804e8c8);
  iVar1 = FUN_6809ef98(0x82e01144,0x33,0);
  param_1[0x6a6] = iVar1;
  uVar2 = FUN_6809e3a0(auStack_f8,param_1[0x300]);
  FUN_6809dad8(uVar2,0,0xffffff);
  FUN_6809db98(auStack_f8,0x1d);
  if (param_1[0x6a6] == 4) {
    uStack_30 = 0x4f4e0000;
  }
  else {
    uStack_30 = 0x49460000;
  }
  uStack_2b = 0x45;
  uStack_2c = 0x4e;
  uStack_30 = uStack_30 | 0x3a54;
  uStack_34 = 0x46494853;
  piVar6 = param_1 + 0xe;
  FUN_6809aa60(auStack_f8,0x19,0x2d,&uStack_34);
  iStack_44 = 0x50;
  uStack_40 = 0x33;
  iStack_3c = 0x7f;
  uStack_38 = 0x3b;
  if (param_1[0x6a6] == 4) {
    FUN_6809dad8(auStack_f8,0xffffff,0);
    FUN_68094040(auStack_f8,&iStack_44);
    uStack_34 = uStack_34 & 0xffffff00;
  }
  else {
    FUN_6809dad8(auStack_f8,0,0xffffff);
    FUN_68094040(auStack_f8,&iStack_44);
    uStack_2c = 0;
    uStack_30 = 0x58462054;
    uStack_34 = 0x55504e49;
  }
  FUN_6809aa60(auStack_f8,
               (int)(short)((short)iStack_44 +
                           (short)((uint)((iStack_3c - iStack_44) - (iStack_3c - iStack_44 >> 0x1f))
                                  >> 1)),(int)(short)((short)uStack_40 + 2),&uStack_34);
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0);
  iVar1 = iVar3;
  if (iVar3 < 1) {
    iVar1 = iVar4 + -1;
  }
  if (iVar1 < 0 == (iVar3 < 1 && SBORROW4(iVar4,1))) {
    *(undefined1 *)(param_1 + 0x6be) = 1;
LAB_6804e6f0:
    FUN_680a2b80(0x82e01144,0x34,0,0);
    iVar1 = param_1[0x6a6];
    if (1 < iVar1 - 1U) goto LAB_6804e70c;
LAB_6804e7ce:
    iVar1 = FUN_6808a4d8(piVar6,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x16
                         ,2,0,0x1b,0,0x1b);
    *piVar5 = iVar1;
    iVar1 = FUN_6808a4d8(piVar6,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x41
                         ,2,4,0x5c,4,0x5c);
    param_1[0x6a1] = iVar1;
    uVar7 = 0x22;
    uVar2 = 0x25;
LAB_6804e87c:
    iVar1 = FUN_6808a4d8(piVar6,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x6a
                         ,2,4,uVar7,4,uVar2);
    param_1[0x6a2] = iVar1;
LAB_6804e88c:
    iVar1 = param_1[0x6a6];
  }
  else {
    if ((char)param_1[0x6be] != '\0') goto LAB_6804e6f0;
    iVar1 = FUN_6808a4d8(piVar6,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x16
                         ,2,0,0x1b,0,0x1b);
    *piVar5 = iVar1;
    iVar1 = param_1[0x6a6];
    if (iVar1 - 1U < 2) goto LAB_6804e7ce;
LAB_6804e70c:
    if (iVar1 == 3) {
      iVar1 = FUN_6808a4d8(piVar6,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,
                           0x41,2,4,0x5c,4,0x5c);
      param_1[0x6a1] = iVar1;
      uVar7 = 0x29;
      uVar2 = 0x28;
      goto LAB_6804e87c;
    }
    if (iVar1 == 4) {
      *(undefined1 *)(param_1 + 0x6be) = 1;
      *piVar5 = 0;
      FUN_6808a4d8(piVar6,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x16,2,
                   0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      iVar1 = FUN_6808a4d8(piVar6,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,
                           0x41,2,4,0x5c,4,0x5c);
      param_1[0x6a1] = iVar1;
      param_1[0x6a2] = 0;
      FUN_6808a4d8(piVar6,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x6a,2,
                   0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      goto LAB_6804e88c;
    }
  }
  if (iVar1 == 4) {
    piVar5 = param_1 + 0x6b2;
  }
  else {
    if (iVar1 != 2) goto LAB_6804e8aa;
    piVar5 = param_1 + 0x6a8;
  }
  param_1[0x6a7] = (int)piVar5;
LAB_6804e8aa:
  _DAT_802496f0 = _DAT_802496f0 | 0x63a;
  FUN_6809e3e0(auStack_f8);
  return;
}

