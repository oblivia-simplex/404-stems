// FUN_67fddc40 @ 0x67fddc40 (62 bytes)

/* WARNING: Removing unreachable block (ram,0x6808641e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fddc40(void)

{
  _DAT_805968ac = (uint)(_DAT_805968ac != 1);
  if (DAT_80d3db4c == '\0') {
    _DAT_82e4e954 = FUN_67fd8448();
                    /* WARNING: Could not recover jumptable at 0x68086332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((uint)bRam68086353 * 2 + 0x68086336))();
    return;
  }
  return;
}

