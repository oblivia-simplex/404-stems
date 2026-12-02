// FUN_680f2780 @ 0x680f2780 (270 bytes)

void FUN_680f2780(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (DAT_82e0e755 != '\x01') {
    if (*(int *)(param_1 + 0x1a6c) != 0) {
      FUN_6808a910(param_1 + 0x38,5,1);
      *(undefined4 *)(param_1 + 0x1a6c) = 0;
    }
    return;
  }
  iVar1 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
  if (iVar1 == 1) {
    uVar2 = 0x17;
  }
  else {
    iVar1 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if (iVar1 != 1) {
      iVar1 = sys_get(&DAT_80591adc,0xb,0);
      if (*(int *)(param_1 + 0x1a6c) != 0) {
        FUN_6808a910(param_1 + 0x38,5,1);
        *(undefined4 *)(param_1 + 0x1a6c) = 0;
      }
      if (iVar1 < 3) {
                    /* "Press Pad to START" */
        uVar2 = 0x20;
        pcVar3 = s_Press_Pad_to_START_80240470;
      }
      else {
        uVar2 = 0x24;
                    /* "Trig AUDIO " */
        pcVar3 = s_Trig_AUDIO_or_PAD_680f2894;
      }
                    /* "XITEM_STATIC_STR(%d,%d, "%s", %d, %d, %d, %d)" */
      uVar2 = FUN_68085648(param_1 + 0x38,5,s_XITEM_STATIC_STR__d__d____s____d_80240429,0x40,uVar2,
                           pcVar3,0xf,0xffffff,0,1);
      *(undefined4 *)(param_1 + 0x1a6c) = uVar2;
      return;
    }
    uVar2 = 0x18;
  }
  FUN_680a0058(uVar2);
  uVar2 = FUN_68087d80(param_1,1);
                    /* "Press Pad to START" */
  FUN_68099ab0(s_Press_Pad_to_START_80240470,uVar2);
  return;
}

