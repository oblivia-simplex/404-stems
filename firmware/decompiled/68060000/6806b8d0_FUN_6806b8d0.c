// FUN_6806b8d0 @ 0x6806b8d0 (88 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_6806b8d0(short *param_1)

{
  int iVar1;
  
  iVar1 = (int)*param_1;
  if (0 < iVar1) {
    return (int)param_1[2] +
           (param_1[1] + -1) * (uint)_DAT_80591e0e + (iVar1 + -1) * (int)_DAT_80591e0a;
  }
  return ((int)param_1[1] - (uint)_DAT_80591e1c) * (uint)_DAT_80591e0e +
         (int)param_1[2] + (_DAT_80591e0a * iVar1 - (uint)_DAT_80591e0e);
}

