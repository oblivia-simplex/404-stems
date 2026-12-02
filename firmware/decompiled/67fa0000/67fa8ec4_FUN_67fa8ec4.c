// FUN_67fa8ec4 @ 0x67fa8ec4 (14 bytes)

undefined8 FUN_67fa8ec4(void)

{
  bool bVar1;
  undefined4 uVar2;
  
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

