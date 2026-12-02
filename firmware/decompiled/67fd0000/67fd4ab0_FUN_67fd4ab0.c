// FUN_67fd4ab0 @ 0x67fd4ab0 (88 bytes)

int FUN_67fd4ab0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  uint3 local_18;
  undefined1 uStack_15;
  undefined2 local_14;
  
  local_24 = 0x80010641;
  local_14 = 1;
  _local_18 = 0x800040;
  uStack_20 = param_2;
  iVar1 = FUN_67fda2e8(param_1,&local_18,&local_24);
  if (iVar1 == 0) {
    iVar1 = 0;
    local_18 = (uint3)(ushort)local_18;
    iVar2 = FUN_67fda2e8(param_1,&local_18,&local_24);
    if (iVar2 != 0) {
      FUN_67fd8370(param_1,0x80);
      return iVar2;
    }
  }
  return iVar1;
}

