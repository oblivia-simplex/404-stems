// FUN_6801cbc8 @ 0x6801cbc8 (34 bytes)

/* WARNING: Removing unreachable block (ram,0x6808641e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6801cbc8(void)

{
  int iVar1;
  
  iVar1 = FUN_68086420();
  if (iVar1 != 0) {
    _DAT_82e4e954 = 0;
                    /* WARNING: Could not recover jumptable at 0x68086332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((uint)DAT_68086355 * 2 + 0x68086336))();
    return;
  }
  return;
}

