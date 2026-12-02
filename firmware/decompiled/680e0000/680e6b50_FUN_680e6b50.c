// FUN_680e6b50 @ 0x680e6b50 (58 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680e6b50(int *param_1)

{
  if (param_1[7] != 0) {
    thunk_FUN_680a8768();
  }
  FUN_68158cb0(_DAT_80249724);
                    /* "Wait a moment..." */
  FUN_680885c8(_DAT_80249724,0,0,s_Wait_a_moment____80244b02);
                    /* WARNING: Could not recover jumptable at 0x680e6b88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x80))(param_1);
  return;
}

