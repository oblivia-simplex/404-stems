// FUN_68114388 @ 0x68114388 (92 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68114388(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  
                    /* "USB Function" */
  FUN_680885c8(_DAT_80249724,1,1,s_USB_Function_681143e4);
                    /* "Press [>]: NEXT" */
  FUN_680885c8(_DAT_80249724,1,2,s_Press__>___NEXT_681143f4);
  uVar1 = _DAT_80249724;
  uVar2 = FUN_6807fce0(0x802499cc);
                    /* " On" */
                    /* "Off" */
  pcVar3 = s_Off_68114408;
                    /* "MstVol=%3d,SP=%s" */
  if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11b0] == '\0') {
    pcVar3 = s_On_68114404;
  }
  FUN_680885c8(uVar1,1,3,s_MstVol__3d_SP__s_6811440c,uVar2,pcVar3);
  return;
}

