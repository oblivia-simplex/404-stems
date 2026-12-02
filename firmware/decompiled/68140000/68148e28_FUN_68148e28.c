// FUN_68148e28 @ 0x68148e28 (56 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_68148e28(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  local_18 = param_2 + -1;
  local_20 = 0;
  local_1c = 0;
  local_14 = param_3 + -1;
  iVar1 = _DAT_80591b40;
  if (param_4 != 0) {
    iVar1 = param_4;
  }
  *param_1 = 0;
  FUN_67ff47b8(param_1,iVar1,&local_20);
  return param_1;
}

