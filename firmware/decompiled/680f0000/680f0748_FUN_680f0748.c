// FUN_680f0748 @ 0x680f0748 (120 bytes)

/* WARNING: Removing unreachable block (ram,0x6809dab0) */
/* WARNING: Removing unreachable block (ram,0x6809dab2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f0748(undefined4 param_1)

{
                    /* "Panel Monitor" */
  FUN_68088018(param_1,s_Panel_Monitor_680f07c0,0xffffff9e);
  FUN_68094240(_DAT_80591b48,0x808080);
  FUN_6809a810(_DAT_80591b48,0x5e,0xee,0xed,0xef);
  FUN_6809dad8(_DAT_80591b48,0xc0c0c0,0xffffffff);
  FUN_6809db98(_DAT_80591b48,0);
  FUN_68094240(_DAT_80591b48,0x808080);
                    /* "Press [SHIFT]+[EXIT] to return." */
  FUN_68094078(_DAT_80591b48,0x13e,2,s_Press__SHIFT___EXIT__to_return__680f07d0);
                    /* WARNING: Could not recover jumptable at 0x6809dad4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*_DAT_80591b48 + 0x8c))
            ((int *)*_DAT_80591b48,(int)*(short *)(_DAT_80591b48 + 5),
             (int)(short)(*(short *)(_DAT_80591b48 + 6) + 8),
             (int)(short)(*(short *)(_DAT_80591b48 + 5) + 0x7f));
  return;
}

