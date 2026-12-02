// FUN_67fa8648 @ 0x67fa8648 (36 bytes)

undefined8 FUN_67fa8648(undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_67fa8e76();
  func_0x67fa866c(param_1,uVar2);
  FUN_67fa8ed2(0);
  (*(code *)param_1[2])(*param_1);
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x60);
  }
  return CONCAT44(0x60,uVar2);
}

