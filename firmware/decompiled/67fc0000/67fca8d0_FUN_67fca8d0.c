// FUN_67fca8d0 @ 0x67fca8d0 (50 bytes)

undefined4 FUN_67fca8d0(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  
  thunk_EXT_FUN_0000f85a(param_2,0x2c);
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
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((uVar2 & 1) == 1);
  }
  *(undefined4 *)(param_2 + 0x28) = 0xaabb5754;
  *(int *)(param_2 + 0x1c) = param_1;
  return 0;
}

