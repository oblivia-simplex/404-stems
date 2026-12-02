// FUN_67fd08a0 @ 0x67fd08a0 (122 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fd08a0(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(char *)(param_1 + 0x2c) == '\0') {
    return 0x3521;
  }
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
  if (*(char *)(param_1 + 0x28) != '\0') {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((uVar2 & 1) == 1);
    }
    return 0x3522;
  }
  *(undefined1 *)(param_1 + 0x28) = 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((uVar2 & 1) == 1);
  }
  if (param_3 < _DAT_80245b60) {
    *(undefined1 *)(param_1 + 0x28) = 0;
    return 0x3521;
  }
  if (param_2 == 0) {
    param_3 = (uint)_DAT_80245b60;
    param_2 = 0x20009180;
  }
  iVar3 = FUN_67fd0b28(*(undefined4 *)(param_1 + 8),3,param_2,param_3);
  uVar4 = 0;
  if (iVar3 != 0) {
    *(undefined1 *)(param_1 + 0x28) = 0;
    uVar4 = 0x3521;
  }
  return uVar4;
}

