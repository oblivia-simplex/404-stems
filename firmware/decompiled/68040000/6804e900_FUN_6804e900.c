// FUN_6804e900 @ 0x6804e900 (674 bytes)

void FUN_6804e900(int param_1)

{
  undefined4 uVar1;
  int iVar2;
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
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
                    /* "XITEM_VALUE_BOX(%d, %d, %d, %d, %d, %d, %d, %d, VAL_ONLY_MID..." */
  iVar2 = param_1 + 0x38;
  FUN_680854b0(iVar2,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,1,9,0,0x6f,0xffffffff,0x1d,0x20,1)
  ;
  FUN_680854b0(iVar2,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,0x24,9,0,0x6d,0xffffffff,0x1d,8,1)
  ;
  FUN_680854b0(iVar2,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,0x5d,9,0,0x70,0xffffffff,0x1d,0x20
               ,1);
  FUN_680854b0(iVar2,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,0x53,9,0,0x6e,0xffffffff,0x1d,7,1)
  ;
  FUN_680854b0(iVar2,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,1,0x11,0,0x6b,0xffffffff,0x1d,0x20
               ,1);
  FUN_680854b0(iVar2,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,0x5d,0x11,0,0x6c,0xffffffff,0x1d,
               0x20,1);
  FUN_680854b0(iVar2,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,1,0x19,0,0x69,0xffffffff,0x1d,0x20
               ,1);
  FUN_680854b0(iVar2,s_XITEM_VALUE_BOX__d___d___d___d____80240a21,0x5d,0x19,0,0x6a,0xffffffff,0x1d,
               0x20,1);
                    /* "XITEM_SERATO_PLAY_STOP(%d, %d, %d, %d, %d, %d, %d)" */
  FUN_680854b0(iVar2,s_XITEM_SERATO_PLAY_STOP__d___d____80240c9a,0,0x22,0x23,0x2e,0,0x67,0);
  FUN_680854b0(iVar2,s_XITEM_SERATO_PLAY_STOP__d___d____80240c9a,0x5c,0x22,0x7f,0x2e,0,0x68,1);
                    /* "%d, %d, %d, %d, %d, %d, %d" */
  uVar1 = FUN_6808a4d8(iVar2,0,0x8005a2a9,s__d___d___d___d___d___d___d_8024057e,2,0x31,0x26,0x35,0,
                       0x71,0);
  *(undefined4 *)(param_1 + 0x1a70) = uVar1;
  uVar1 = FUN_6808a4d8(iVar2,0,0x8005a2a9,s__d___d___d___d___d___d___d_8024057e,0x5e,0x31,0x82,0x35,
                       0,0x71,1);
                    /* "XITEM_DJ_MIXER_SLIDER(%d, %d, %d, %d, %d, %d, %d)" */
  *(undefined4 *)(param_1 + 0x1a74) = uVar1;
  FUN_680854b0(iVar2,s_XITEM_DJ_MIXER_SLIDER__d___d___d_80240a8e,0x28,0x11,0x3a,0x2b,0,0x76,
               0xffffffff);
  FUN_680854b0(iVar2,s_XITEM_DJ_MIXER_SLIDER__d___d___d_80240a8e,0x46,0x11,0x58,0x2b,0,0x77,
               0xffffffff);
                    /* "XITEM_CROSSFADE_MIXER_SLIDER(%d, %d, %d, %d, %d, %d, %d, %d,..." */
  FUN_680854b0(iVar2,s_XITEM_CROSSFADE_MIXER_SLIDER__d__80240988,0x24,0x34,0x5c,0x3c,0,0x78,
               0xffffffff,2,0,0x6804eba8,0x6804eba4);
  return;
}

