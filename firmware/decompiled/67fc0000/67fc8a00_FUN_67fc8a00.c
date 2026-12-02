// FUN_67fc8a00 @ 0x67fc8a00 (246 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fc8a00(undefined1 param_1,undefined4 param_2,int param_3)

{
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 *local_14;
  
  local_18 = (undefined1)param_3;
  local_20 = 0x833b7984;
  local_1c = 0x400;
  if (param_3 == 2) {
    local_14 = local_24;
    local_24[0] = param_1;
    thunk_EXT_FUN_0000f89e(0x833b70b4,0xd28);
    _DAT_833b7178 = 0x800;
    _DAT_833b7174 = 0x833b70b4;
    FUN_67fca808(0x833b70b4,&local_20);
    local_3c = _DAT_801a9d38;
    local_38 = _DAT_801a9d3c;
    local_34 = _DAT_801a9d40;
    local_30 = _DAT_801a9d44;
    local_2c = _DAT_801a9d48;
    local_28 = _DAT_801a9d4c;
    _DAT_805920e8 = thunk_EXT_FUN_00002d78(&local_3c);
    local_3c = _DAT_801a9d50;
    local_38 = _DAT_801a9d54;
    local_34 = _DAT_801a9d58;
    local_30 = _DAT_801a9d5c;
    local_2c = _DAT_801a9d60;
    local_28 = _DAT_801a9d64;
    _DAT_805920e4 = thunk_EXT_FUN_00002d78(&local_3c);
    FUN_67fca8d0(_DAT_833b7174,0x833b7d84);
    FUN_67fca880(0x833b7d84,0x80004eb9,0x833b70b4);
    FUN_67fca890(_DAT_833b7174,0x833b7db0);
    FUN_67fca870(0x833b7db0,0x80004e49,0x833b70b4);
    _DAT_833b9030 = _DAT_833b7174;
    return 0;
  }
  return 0x3521;
}

