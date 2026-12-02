// FUN_68148df8 @ 0x68148df8 (48 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_68148df8(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = _DAT_80591b40;
  if (param_3 != 0) {
    iVar1 = param_3;
  }
  *param_1 = 0;
  *(short *)((int)param_1 + 0xa6) = (short)*(char *)(iVar1 + 0xe);
  FUN_67ff47b8(param_1,iVar1,param_2);
  return param_1;
}

