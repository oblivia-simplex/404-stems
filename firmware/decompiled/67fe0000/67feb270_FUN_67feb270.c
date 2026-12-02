// FUN_67feb270 @ 0x67feb270 (128 bytes)

void FUN_67feb270(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 int param_6,undefined1 param_7)

{
  undefined1 uStack_30;
  undefined1 local_2f;
  byte local_2e;
  char local_2b;
  undefined1 local_2a;
  char local_28;
  byte local_26 [14];
  
  thunk_EXT_FUN_0000e668(0x8023cfbf);
  FUN_680842e8(param_2,local_26);
  local_2f = 0x8d;
  local_2b = local_28 + '\x01';
  local_2e = local_26[0] | 0x40;
  if (param_3 == 0) {
    local_2a = 0;
  }
  else {
    if (param_4 == 0) {
      local_2a = param_7;
      FUN_67ff6220(&uStack_30);
      return;
    }
    if (param_6 == 0) {
      local_2a = 8;
    }
    else {
      local_2a = 7;
    }
  }
  FUN_67ff6220(&uStack_30);
  return;
}

