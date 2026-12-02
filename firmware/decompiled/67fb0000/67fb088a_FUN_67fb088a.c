// FUN_67fb088a @ 0x67fb088a (52 bytes)

int FUN_67fb088a(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  
  if (param_2 == 0) {
    local_20 = 0;
  }
  else {
    FUN_67fb3fdc(&local_20,param_2,4);
  }
  local_1c = 9;
  uStack_18 = 0;
  iVar1 = FUN_67fa5708(&local_20);
  param_1[2] = iVar1;
  if (-1 < iVar1) {
    param_1[1] = 0;
    iVar1 = 0;
    *param_1 = 0;
  }
  return iVar1;
}

