// FUN_68108b48 @ 0x68108b48 (46 bytes)

/* WARNING: Removing unreachable block (ram,0x6809dab0) */
/* WARNING: Removing unreachable block (ram,0x6809dab2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68108b48(undefined4 param_1)

{
                    /* "Version" */
  FUN_68088018(param_1,s_Version_68108b78,0xffffff9e);
  FUN_68094240(_DAT_80591b48,0xffffff);
                    /* WARNING: Could not recover jumptable at 0x6809dad4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*_DAT_80591b48 + 0x8c))
            ((int *)*_DAT_80591b48,(int)*(short *)(_DAT_80591b48 + 5),
             (int)(short)(*(short *)(_DAT_80591b48 + 6) + 9),
             (int)(short)(*(short *)(_DAT_80591b48 + 5) + 0x7f));
  return;
}

