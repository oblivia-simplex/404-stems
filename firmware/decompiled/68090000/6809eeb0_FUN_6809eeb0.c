// FUN_6809eeb0 @ 0x6809eeb0 (74 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6809eeb0(byte *param_1,int param_2)

{
  int iVar1;
  
  thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    do {
      iVar1 = FUN_6809f9d0(0x4018c000);
    } while (-1 < iVar1 << 8);
    _DAT_4018c01c = (uint)*param_1;
    param_1 = param_1 + 1;
  }
  thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
  return;
}

