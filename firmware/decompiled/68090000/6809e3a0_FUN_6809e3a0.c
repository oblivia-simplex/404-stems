// FUN_6809e3a0 @ 0x6809e3a0 (60 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_6809e3a0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  int local_10;
  int local_c;
  
  iVar1 = _DAT_80591b40;
  if (param_2 != 0) {
    iVar1 = param_2;
  }
  local_10 = *(short *)(iVar1 + 8) + -1;
  local_c = *(short *)(iVar1 + 10) + -1;
  local_18 = 0;
  uStack_14 = 0;
  *param_1 = 0;
  FUN_67ff47b8(param_1,iVar1,&local_18);
  return param_1;
}

