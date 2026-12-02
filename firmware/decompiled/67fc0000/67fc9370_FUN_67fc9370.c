// FUN_67fc9370 @ 0x67fc9370 (30 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fc9370(void)

{
  FUN_67fcdc00(2);
  if (_DAT_80591ef8 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x67fc938c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_80591ef8)();
  return;
}

