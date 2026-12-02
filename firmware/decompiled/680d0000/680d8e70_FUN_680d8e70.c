// FUN_680d8e70 @ 0x680d8e70 (110 bytes)

/* WARNING: Removing unreachable block (ram,0x6809dab0) */
/* WARNING: Removing unreachable block (ram,0x6809dab2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d8e70(undefined4 param_1)

{
                    /* "Debug Font" */
  FUN_68088018(param_1,s_Debug_Font_680d8ee0,0xffffff9e);
  FUN_68094240(_DAT_80591b48,0x808080);
  FUN_6809a810(_DAT_80591b48,0x5e,0xee,0xed,0xef);
  FUN_6809dad8(_DAT_80591b48,0xc0c0c0,0xffffffff);
  FUN_6809db98(_DAT_80591b48,0);
  FUN_68094240(_DAT_80591b48,0xbfbfbf);
                    /* WARNING: Could not recover jumptable at 0x6809dad4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*_DAT_80591b48 + 0x8c))
            ((int *)*_DAT_80591b48,(int)*(short *)(_DAT_80591b48 + 5),
             (int)(short)(*(short *)(_DAT_80591b48 + 6) + 9),
             (int)(short)(*(short *)(_DAT_80591b48 + 5) + 0x3f));
  return;
}

