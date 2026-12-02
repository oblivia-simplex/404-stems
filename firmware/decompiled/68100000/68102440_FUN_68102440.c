// FUN_68102440 @ 0x68102440 (98 bytes)

/* WARNING: Removing unreachable block (ram,0x6809dab0) */
/* WARNING: Removing unreachable block (ram,0x6809dab2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68102440(undefined4 param_1)

{
                    /* "Debug Dialog" */
  FUN_68088018(param_1,s_Debug_Dialog_681024a4,0xffffff9e);
  FUN_68094240(_DAT_80591b48,0x808080);
  FUN_6809a810(_DAT_80591b48,0x5e,0xee,0xed,0xef);
  FUN_6809dad8(_DAT_80591b48,0xc0c0c0,0xffffffff);
  FUN_68094240(_DAT_80591b48,0x808080);
                    /* WARNING: Could not recover jumptable at 0x6809dad4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*_DAT_80591b48 + 0x8c))
            ((int *)*_DAT_80591b48,(int)*(short *)(_DAT_80591b48 + 5),
             (int)(short)(*(short *)(_DAT_80591b48 + 6) + 9),
             (int)(short)(*(short *)(_DAT_80591b48 + 5) + 0x7f));
  return;
}

