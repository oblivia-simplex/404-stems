// FUN_67fa8678 @ 0x67fa8678 (32 bytes)

undefined8 FUN_67fa8678(undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  
  param_1[3] = param_1[3] & 0xfffffffe;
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

