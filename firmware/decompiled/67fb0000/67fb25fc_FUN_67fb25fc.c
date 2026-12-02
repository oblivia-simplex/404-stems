// FUN_67fb25fc @ 0x67fb25fc (6 bytes)

undefined4 FUN_67fb25fc(void)

{
  bool bVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getBasePriority();
  }
  return uVar2;
}

