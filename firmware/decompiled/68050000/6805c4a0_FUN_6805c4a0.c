// FUN_6805c4a0 @ 0x6805c4a0 (98 bytes)

void FUN_6805c4a0(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    *(byte *)(*(int *)(param_1 + 8) + 0x1b) = *(byte *)(param_1 + 0x10) & 0x1f;
    return;
  }
  *(byte *)(param_1 + 0x15) = *(byte *)(param_1 + 0x15) | 0x80;
  iVar2 = *(int *)(param_1 + 8) + (uint)*(byte *)(param_1 + 0x10) * 0x20;
  if (*(int *)(&LAB_00001018 + iVar2) == 0) {
    return;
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
  if (((*(uint *)(*(int *)(param_1 + 8) + 0xc) >> (uint)*(byte *)(param_1 + 0x10) & 1) == 0) &&
     ((*(ushort *)(iVar2 + 0x101c) & 0x90) != 0x80)) {
    *(byte *)(*(int *)(param_1 + 8) + 0x1b) = *(byte *)(param_1 + 0x10) & 0x1f;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((uVar3 & 1) == 1);
    }
    return;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((uVar3 & 1) == 1);
  }
  return;
}

