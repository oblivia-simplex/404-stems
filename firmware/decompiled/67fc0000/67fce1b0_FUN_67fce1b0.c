// FUN_67fce1b0 @ 0x67fce1b0 (136 bytes)

void FUN_67fce1b0(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_20;
  undefined4 local_1c;
  
  if (param_1 != 0) {
    iVar4 = param_1 + 0xc;
    iVar2 = FUN_6805e140(iVar4);
    while (iVar2 != 0) {
      FUN_67fd04d8(iVar4);
      local_20 = *(int *)(iVar2 + 0xc);
      local_1c = *(undefined4 *)(iVar2 + 0x14);
      *(undefined4 *)(iVar2 + 0xc) = 0;
      if (*(code **)(iVar2 + 0x20) != (code *)0x0) {
        (**(code **)(iVar2 + 0x20))
                  (*(undefined4 *)(iVar2 + 0x24),&local_20,*(undefined2 *)(iVar2 + 0x1a));
      }
      iVar2 = FUN_6805e140(iVar4);
    }
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = isIRQinterruptsEnabled();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      isIRQinterruptsEnabled();
    }
    disableIRQinterrupts();
    iVar2 = *(int *)(param_1 + 0x18);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((uVar3 & 1) == 1);
    }
    if (((iVar2 != 0) && (local_20 = *(int *)(iVar2 + 0xc), local_20 != 0)) &&
       (*(uint *)(iVar2 + 0x10) <= *(uint *)(iVar2 + 0x14))) {
      local_1c = *(undefined4 *)(iVar2 + 0x14);
      *(undefined4 *)(iVar2 + 0xc) = 0;
      if (*(code **)(iVar2 + 0x20) != (code *)0x0) {
        (**(code **)(iVar2 + 0x20))
                  (*(undefined4 *)(iVar2 + 0x24),&local_20,*(undefined2 *)(iVar2 + 0x1a));
      }
    }
  }
  return;
}

