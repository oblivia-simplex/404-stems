// FUN_68055020 @ 0x68055020 (36 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68055020(undefined4 param_1,int param_2)

{
  if ((_DAT_80bcf238 != 0) &&
     ((int)_DAT_80bcf238 <= (int)((param_2 + (param_2 >> 0xf) ^ param_2 >> 0xf) & 0xffffU))) {
    return 1;
  }
  return 0;
}

