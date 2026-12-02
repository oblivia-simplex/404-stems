// FUN_6811e840 @ 0x6811e840 (164 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6811e840(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = s_Pressing_ENTER___On_80245048 + 0x10;
                    /* "JACK MUTE=%s" */
  if (cRam80bcc41e == '\0') {
    pcVar3 = (char *)0x8024206e;
  }
  FUN_680885c8(_DAT_80249724,1,1,s_JACK_MUTE__s_6811e8e4,pcVar3);
                    /* "Pressing[ENTER]: On" */
  FUN_680885c8(_DAT_80249724,1,2,s_Pressing_ENTER___On_80245048);
  if (*(char *)(param_1 + 0x16) != '\0') {
                    /* "Press [>]: NEXT" */
    FUN_680885c8(_DAT_80249724,1,3,s_Press__>___NEXT_80245038,pcVar3);
  }
  uVar1 = _DAT_80249724;
  uVar2 = FUN_6807fce0(0x802499cc);
                    /* "MstVol=%3d,SP=%s" */
  pcVar3 = (char *)0x8024206e;
  if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11b0] == '\0') {
    pcVar3 = s_Pressing_ENTER___On_80245048 + 0x10;
  }
  FUN_680885c8(uVar1,1,4,s_MstVol__3d_SP__s_8024505c,uVar2,pcVar3);
  return;
}

