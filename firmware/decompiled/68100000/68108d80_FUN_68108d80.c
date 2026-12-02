// FUN_68108d80 @ 0x68108d80 (56 bytes)

/* WARNING: Removing unreachable block (ram,0x680a00aa) */
/* WARNING: Removing unreachable block (ram,0x680a0060) */
/* WARNING: Removing unreachable block (ram,0x680a0068) */
/* WARNING: Removing unreachable block (ram,0x680a006a) */
/* WARNING: Removing unreachable block (ram,0x68046a80) */
/* WARNING: Removing unreachable block (ram,0x68046a92) */
/* WARNING: Removing unreachable block (ram,0x68046ade) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68108d80(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x1a80) == '\0') {
                    /* WARNING: Could not recover jumptable at 0x68088024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((uint)bRam68088029 * 2 + 0x68088028))();
    return;
  }
  if (*(int *)(param_1 + 0x1a78) == 0) {
    iVar1 = func_0x68017040();
    if (iVar1 != 0) {
      _DAT_8024587c = 0x39;
      _DAT_8059245c = _DAT_8059245c | 0x8000;
      DAT_80592438 = 0;
      DAT_8059243a = 0;
      if (DAT_80592439 == '\0') {
        DAT_80592439 = '\x01';
      }
      FUN_6809a420(0x80591b24);
      return;
    }
    return;
  }
  return;
}

