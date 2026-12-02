// FUN_67fb4e4c @ 0x67fb4e4c (68 bytes)

void FUN_67fb4e4c(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  int local_28;
  int iStack_24;
  int local_20;
  undefined4 uStack_4;
  
  local_40 = &uStack_4;
  *(undefined4 *)(param_3 + 0xc) = 0;
  local_28 = DAT_67fb4ef0 + 0x67fb4e66;
  iStack_24 = DAT_67fb4ef4 + 0x67fb4e6a;
  local_3c = 0;
  if (param_2 != 0) {
    local_3c = 4;
  }
  uStack_38 = 0x7fffffff;
  local_20 = DAT_67fb4ef8 + 0x67fb4e7e;
  uStack_4 = param_4;
  thunk_FUN_67fb59a4(0,param_3,param_1,&local_40);
  return;
}

