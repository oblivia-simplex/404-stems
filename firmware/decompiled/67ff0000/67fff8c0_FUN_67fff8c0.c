// FUN_67fff8c0 @ 0x67fff8c0 (70 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fff8c0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 - 0x41U & 0xff;
  if (uVar2 < 2) {
    if (((&DAT_80591885)[param_1 - 0x41U & 0xff] != '\0') &&
       (iVar1 = FUN_67ffa64c(param_1,0), iVar1 == 0)) {
      (&DAT_80591885)[uVar2] = 0;
    }
    (&DAT_80591883)[uVar2] = 0;
  }
  if (_DAT_8059188c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x67fff900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_8059188c)(param_1);
    return;
  }
  return;
}

