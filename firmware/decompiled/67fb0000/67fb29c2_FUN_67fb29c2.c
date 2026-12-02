// FUN_67fb29c2 @ 0x67fb29c2 (20 bytes)

undefined8 FUN_67fb29c2(void)

{
  bool bVar1;
  undefined4 uVar2;
  
  FUN_67fa8ed2();
  DataSynchronizationBarrier(0xf);
  WaitForInterrupt();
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

