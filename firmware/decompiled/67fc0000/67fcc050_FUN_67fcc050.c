// FUN_67fcc050 @ 0x67fcc050 (122 bytes)

int FUN_67fcc050(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0xc) != 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((uVar4 & 1) == 1);
    }
    return 0x3522;
  }
  iVar3 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x18) = 1;
  iVar2 = FUN_6805e140(iVar3);
  FUN_67fcdc50(iVar3,param_1);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((uVar4 & 1) == 1);
  }
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = FUN_6805e140(iVar3);
  if ((iVar2 != 0) && (*(char *)(iVar3 + 0x78) == '\x02')) {
    iVar2 = FUN_67fce240(iVar3 + 0x20,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10));
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    return iVar2;
  }
  return 0x3521;
}

