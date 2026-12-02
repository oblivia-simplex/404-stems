// FUN_67fcb340 @ 0x67fcb340 (102 bytes)

int FUN_67fcb340(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 auStack_1c [8];
  int local_14;
  
  local_2c = 0x1041;
  local_24 = param_3[4];
  local_20 = param_3[3];
  if (param_3[1] != 0) {
    local_2c = 0x1061;
    local_14 = param_3[1];
  }
  local_28 = param_1;
  thunk_EXT_FUN_0000f8ec(auStack_1c,*param_3,8);
  iVar1 = thunk_EXT_FUN_0000310c(auStack_30);
  local_44 = 0;
  local_40 = 1;
  local_3c = 0;
  uVar2 = thunk_EXT_FUN_00001018(&local_44);
  if (uVar2 < 0x21) {
    *(uint *)(iVar1 * 4 + -0x7fa08574) = uVar2;
  }
  thunk_EXT_FUN_000032b8(iVar1,param_2);
  return iVar1;
}

