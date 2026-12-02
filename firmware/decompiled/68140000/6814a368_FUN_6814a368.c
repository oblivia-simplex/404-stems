// FUN_6814a368 @ 0x6814a368 (134 bytes)

/* WARNING: Possible PIC construction at 0x6814a3aa: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x6814a3ae) */
/* WARNING: Removing unreachable block (ram,0x6814a3b4) */
/* WARNING: Removing unreachable block (ram,0x6814a3b0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6814a368(ushort *param_1,short *param_2)

{
  uint uVar1;
  ushort uVar2;
  
  *(short *)((uint)*param_1 * 2 + -0x7f363f00) = *param_2;
  *(short *)((uint)*param_1 * 2 + -0x7f343f00) = param_2[1];
  uVar2 = *param_1;
  *param_1 = uVar2 + 1;
  if ((char)param_1[1] == '\0') {
    *(bool *)(param_1 + 1) = (ushort)(uVar2 + 1) == 0;
  }
  if (_DAT_80bcd120 != 0) {
    uVar1 = (int)*param_2 >> 0xf;
    if ((int)(((int)*param_2 + uVar1 ^ uVar1) & 0xffff) < (int)_DAT_80bcd120) {
      return 0;
    }
    _DAT_80bcd120 = 0;
    return 1;
  }
  return 0;
}

