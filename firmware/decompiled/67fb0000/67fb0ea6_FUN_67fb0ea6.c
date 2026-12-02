// FUN_67fb0ea6 @ 0x67fb0ea6 (76 bytes)

int FUN_67fb0ea6(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_34 = *(uint *)(param_1 + 0x1c) & 0xffff3fff;
  local_30 = *(undefined4 *)(param_1 + 0x20);
  local_2c = *(undefined4 *)(param_1 + 0x24);
  local_28 = *(undefined4 *)(param_1 + 0x28);
  local_24 = DAT_67fb1288;
  local_20 = DAT_67fb128c;
  local_1c = DAT_67fb1290;
  local_18 = DAT_67fb1294;
  local_14 = DAT_67fb1298;
  local_10 = DAT_67fb129c;
  local_38 = param_1;
  iVar1 = FUN_67fb12cc(param_1 + 0x10,&local_38,param_2);
  if (-1 < iVar1) {
    *(int *)(param_1 + 0x3c) = iVar1;
    iVar1 = 0;
  }
  return iVar1;
}

