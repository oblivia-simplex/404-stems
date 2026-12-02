// FUN_67fc9350 @ 0x67fc9350 (30 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fc9350(void)

{
  FUN_67fcdc00(3);
  if (_DAT_80591dc4 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x67fc936c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_80591dc4)();
  return;
}

