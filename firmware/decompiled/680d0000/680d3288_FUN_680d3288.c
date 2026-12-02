// FUN_680d3288 @ 0x680d3288 (156 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d3288(int param_1)

{
  undefined1 auStack_50 [64];
  
  if (cRam80592178 != '\0') {
                    /* "CONTROLED VIA MIDI" */
    FUN_680885c8(_DAT_80249724,1,2,s_CONTROLED_VIA_MIDI_680d3324);
    FUN_680885c8(_DAT_80249724,1,5,0x80244ace);
    cRam80592178 = 0;
    return;
  }
  FUN_680885c8(_DAT_80249724,1,2,*(undefined4 *)(*(int *)(param_1 + 0x24) + 8));
                    /* "Press [REMAIN]" */
  FUN_680885c8(_DAT_80249724,1,5,s_Press__REMAIN__680d3338);
                    /* "     %2d/%2d" */
  thunk_EXT_FUN_0000e680
            (auStack_50,s__2d__2d_680d3348,
             (*(int *)(param_1 + 0x24) + 0x7fdf3e04 >> 2) * -0x55555555 + 1,0x35);
  FUN_680885c8(_DAT_80249724,1,3,auStack_50);
  FUN_68086940();
  thunk_FUN_68003d00(**(undefined1 **)(param_1 + 0x24),
                     *(undefined4 *)(*(undefined1 **)(param_1 + 0x24) + 4));
  return;
}

