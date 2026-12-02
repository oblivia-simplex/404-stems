// FUN_67fa8ed2 @ 0x67fa8ed2 (6 bytes)

void FUN_67fa8ed2(undefined4 param_1)

{
  bool bVar1;
  
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(param_1);
  }
  return;
}

