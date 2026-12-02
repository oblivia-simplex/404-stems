// FUN_67fca890 @ 0x67fca890 (60 bytes)

undefined4 FUN_67fca890(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x18) != 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((uVar2 & 1) == 1);
    }
    return 0x3522;
  }
  *(int *)(param_1 + 0x18) = param_2;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((uVar2 & 1) == 1);
  }
  thunk_EXT_FUN_0000f85a(param_2,0x28);
  *(int *)(param_2 + 0x1c) = param_1;
  *(undefined4 *)(param_2 + 0x28) = 0xbbaa5244;
  return 0;
}

