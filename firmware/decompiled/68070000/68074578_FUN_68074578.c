// FUN_68074578 @ 0x68074578 (40 bytes)

undefined1 * FUN_68074578(ushort param_1)

{
  undefined1 *puVar1;
  
  if (0x62 < param_1 - 1) {
    return (undefined1 *)0x0;
  }
  puVar1 = (undefined1 *)0x0;
  if (*(short *)(&DAT_83538e58 + (uint)param_1 * 0x10) != 0) {
    puVar1 = &DAT_83538e58 + (uint)param_1 * 0x10;
  }
  return puVar1;
}

