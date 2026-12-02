// FUN_67ffc4c8 @ 0x67ffc4c8 (34 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67ffc4c8(void)

{
  if (-1 < _DAT_400fc014 << 6) {
                    /* WARNING: Could not recover jumptable at 0x67ffc4dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_67ffc4e0 + (uint)(byte)(&DAT_67ffc4e0)[(_DAT_400fc018 & 0xfffff) >> 0x12] * 2))
              ();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x67ffc4fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_67ffc502 +
            (uint)*(ushort *)(&DAT_67ffc502 + ((_DAT_400fc018 & 0x3fff) >> 0xc) * 2) * 2))
            (&DAT_400fc014,0);
  return;
}

