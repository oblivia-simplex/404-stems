// FUN_68013378 @ 0x68013378 (34 bytes)

void FUN_68013378(char *param_1)

{
  if (*param_1 == -0x5c) {
    if (*(ushort *)(param_1 + 2) < 0x41e) {
                    /* WARNING: Could not recover jumptable at 0x68013396. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((uint)*(ushort *)((uint)*(ushort *)(param_1 + 2) * 2 + 0x6801339a) * 2 + 0x6801339a
                ))();
      return;
    }
    FUN_6809ee60();
  }
  return;
}

