// FUN_680ffa30 @ 0x680ffa30 (1320 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ffa30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_e8 [180];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  uStack_30 = 0;
  uStack_2c = 0x80;
  uStack_28 = 0x40;
  uStack_34 = 0;
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),&uStack_34);
  iVar1 = prm_get(&DAT_82e009d0,0xd6,0xffffffff);
  if (iVar1 != 0) {
    iVar1 = param_1 + 0x38;
                    /* "XITEM_DJ_MIXER_SLIDER(%d, %d, %d, %d, %d, %d, %d)" */
    FUN_680854b0(iVar1,s_XITEM_DJ_MIXER_SLIDER__d___d___d_80240a8e,0x28,0x11,0x3a,0x2b,2,0xe5,
                 0xffffffff);
    uVar7 = 0x8023d30c;
                    /* "XITEM_CUE_MIXER_SLIDER(%d, %d, %d, %d, %d, %d, %d, %d, "%s",..." */
    FUN_680854b0(iVar1,s_XITEM_CUE_MIXER_SLIDER__d___d____80240740,0x57,0,0x7c,8,4,0x57,0xffffffff,2
                 ,0x8023d30c,0x8024142a);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
    FUN_680854b0(iVar1,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,1,9,2,0xd7,0xffffffff,0x1d,0x20,
                 1);
    FUN_680854b0(iVar1,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,0x24,9,2,0xd8,0xffffffff,0x1d,8,
                 1);
    uVar6 = 1;
    FUN_680854b0(iVar1,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,1,0x11,2,0xe8,0xffffffff,0x1d,
                 0x20,1);
                    /* "%d %d %d %d %d" */
    uVar5 = 2;
    uVar2 = FUN_6808a4d8(iVar1,0,0x8005a269,s__d__d__d__d__d_680fff5c,1,0x1a,0x22,0x1e,2);
    *(undefined4 *)(param_1 + 0x1aa8) = uVar2;
    uVar2 = FUN_6808a4d8(iVar1,0,0x80059fe1,s_LED_Glow_8023f27b + 8);
    *(undefined4 *)(param_1 + 0x1aac) = uVar2;
    *(undefined4 *)(param_1 + 0x1a8c) = 0;
    *(undefined4 *)(param_1 + 0x1a90) = 0;
    goto LAB_680fff2e;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  iVar1 = param_1 + 0x38;
                    /* "XITEM_VALUE_BOX(%d, %d, %d, %d, %d, %d, %d, %d, VAL_ONLY_MID..." */
  FUN_680854b0(iVar1,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,1,9,2,0xc5,0xffffffff,0x1d,0x20,1)
  ;
  FUN_680854b0(iVar1,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,0x24,9,2,2,
               *(undefined4 *)(param_1 + 0x1a98),0x1d,8,1);
  FUN_680854b0(iVar1,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,0x5d,9,2,0xc6,0xffffffff,0x1d,0x20
               ,1);
  FUN_680854b0(iVar1,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,0x53,9,2,2,
               *(undefined4 *)(param_1 + 0x1a9c),0x1d,7,1);
  FUN_680854b0(iVar1,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,1,0x11,2,199,0xffffffff,0x1d,0x20,
               1);
  FUN_680854b0(iVar1,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,0x5d,0x11,2,200,0xffffffff,0x1d,
               0x20,1);
  FUN_680854b0(iVar1,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,1,0x19,2,0xe1,0xffffffff,0x1d,0x20
               ,1);
  FUN_680854b0(iVar1,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,0x5d,0x19,2,0xe2,0xffffffff,0x1d,
               0x20,1);
                    /* "XITEM_DJ_PLAY_STOP(%d, %d, %d, %d, %d, %d, %d)" */
  FUN_680854b0(iVar1,s_XITEM_DJ_PLAY_STOP__d___d___d____80240a5f,0,0x22,0x23,0x2e,2,100,
               *(undefined4 *)(param_1 + 0x1a98));
  FUN_680854b0(iVar1,s_XITEM_DJ_PLAY_STOP__d___d___d____80240a5f,0x5c,0x22,0x7f,0x2e,2,100,
               *(undefined4 *)(param_1 + 0x1a9c));
                    /* "XITEM_DJ_MIXER_SLIDER(%d, %d, %d, %d, %d, %d, %d)" */
  FUN_680854b0(iVar1,s_XITEM_DJ_MIXER_SLIDER__d___d___d_80240a8e,0x28,0x11,0x3a,0x2b,2,0xe3,
               0xffffffff);
  FUN_680854b0(iVar1,s_XITEM_DJ_MIXER_SLIDER__d___d___d_80240a8e,0x46,0x11,0x58,0x2b,2,0xe4,
               0xffffffff);
  if (_DAT_805924e0 == 0) {
    uVar7 = 4;
    uVar2 = 0x57;
    uVar5 = 0x8023d30c;
                    /* "XITEM_CUE_MIXER_SLIDER(%d, %d, %d, %d, %d, %d, %d, %d, "%s",..." */
    pcVar4 = s_XITEM_CUE_MIXER_SLIDER__d___d____80240740;
    uVar6 = 0x8024142a;
  }
  else {
    uVar7 = 2;
    uVar2 = 0xff;
    uVar5 = 1;
                    /* "XITEM_CROSSFADE_MIXER_SLIDER(%d, %d, %d, %d, %d, %d, %d, %d,..." */
    pcVar4 = s_XITEM_CROSSFADE_MIXER_SLIDER__d__802409d5;
    uVar6 = 0x8024190c;
  }
  FUN_680854b0(iVar1,pcVar4,0x57,0,0x7c,8,uVar7,uVar2,0xffffffff,2,uVar5,uVar6);
  uVar7 = FUN_6809e3a0(auStack_e8,*(undefined4 *)(param_1 + 0xc00));
  FUN_6809dad8(uVar7,0xffffff,0);
  FUN_6809db98(auStack_e8,0x1d);
  if (*(int *)(param_1 + 0x1a98) == -1) {
    FUN_6809aa60(auStack_e8,0x31,0x2d,s_______8024513b + 2);
    iVar3 = *(int *)(param_1 + 0x1a9c);
    if (iVar3 == -1) goto LAB_680ffe50;
LAB_680ffe0e:
                    /* "XITEM_VALUE_BOX(%d, %d, %d, %d, %d, %d, %d, %d, VAL_ONLY_MID..." */
    FUN_680854b0(iVar1,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,0x44,0x2c,2,0x7a,iVar3,0x1d,0x16
                 ,1);
  }
  else {
                    /* "XITEM_VALUE_BOX(%d, %d, %d, %d, %d, %d, %d, %d, VAL_ONLY_MID..." */
    FUN_680854b0(iVar1,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,0x26,0x2c,2,0x7a,
                 *(int *)(param_1 + 0x1a98),0x1d,0x16,1);
    iVar3 = *(int *)(param_1 + 0x1a9c);
    if (iVar3 != -1) goto LAB_680ffe0e;
LAB_680ffe50:
    FUN_6809aa60(auStack_e8,0x4f,0x2d,s_______8024513b + 2);
  }
                    /* "XITEM_CROSSFADE_MIXER_SLIDER(%d, %d, %d, %d, %d, %d, %d, %d,..." */
  FUN_680854b0(iVar1,s_XITEM_CROSSFADE_MIXER_SLIDER__d__80240988,0x24,0x34,0x5c,0x3c,2,0xff,
               0xffffffff,2,0,0x8024190c,0x802419cd);
  uVar7 = FUN_6808a4d8(iVar1,0,0x80051359,s_LED_Glow_8023f27b + 8);
  *(undefined4 *)(param_1 + 0x1aa0) = uVar7;
  uVar7 = FUN_6808a4d8(iVar1,0,0x800551f1,s_LED_Glow_8023f27b + 8);
  *(undefined4 *)(param_1 + 0x1aa4) = uVar7;
  uVar7 = FUN_6808a4d8(iVar1,0,0x800536a9,s__d___d___d___d___d___d___d_8024057e,2,0x31,0x26,0x35,2,
                       0x81,*(undefined4 *)(param_1 + 0x1a98));
  *(undefined4 *)(param_1 + 0x1a8c) = uVar7;
  uVar7 = *(undefined4 *)(param_1 + 0x1a9c);
  uVar5 = 2;
  uVar6 = 0x81;
  uVar2 = FUN_6808a4d8(iVar1,0,0x800536a9,s__d___d___d___d___d___d___d_8024057e,0x5e,0x31,0x82,0x35,
                       2,0x81,uVar7);
  *(undefined4 *)(param_1 + 0x1a90) = uVar2;
  FUN_6809e3e0(auStack_e8);
LAB_680fff2e:
                    /* "%d, %d, %d, %d" */
  uVar7 = FUN_6808a4d8(param_1 + 0x38,0,0x800575b9,s__d___d___d___d_680fff6c,5,2,0x19,7,uVar5,uVar6,
                       uVar7);
  *(undefined4 *)(param_1 + 0x1a88) = uVar7;
  return;
}

