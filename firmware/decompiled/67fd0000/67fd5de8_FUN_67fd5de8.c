// FUN_67fd5de8 @ 0x67fd5de8 (112 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd5de8(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  DAT_80591e08 = 1;
  _DAT_80591e0e = 0x3c0;
  _DAT_80591e1c = uVar1;
  switch(*(ushort *)((int)param_1 + 2) - 2 >> 1 | (uint)*(ushort *)((int)param_1 + 2) << 0x1f) {
  case 0:
    break;
  case 1:
    _DAT_80591e0e = 0x1e0;
    break;
  default:
    uVar1 = 4;
    _DAT_80591e0e = 0x1e0;
    _DAT_80591e1c = 0x40004;
    break;
  case 3:
    _DAT_80591e0e = 0xf0;
    break;
  case 7:
    _DAT_80591e0e = 0x78;
  }
  _DAT_80591e0a = (short)uVar1 * _DAT_80591e0e;
  DAT_80591e09 = 1;
  _DAT_80591e12 = 0;
  _DAT_80591e16 = 0;
                    /* WARNING: Could not recover jumptable at 0x67fd5e62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_80591e18)();
  return;
}

