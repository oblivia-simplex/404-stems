// FUN_67fd04d8 @ 0x67fd04d8 (70 bytes)

longlong FUN_67fd04d8(int *param_1)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar5 = isIRQinterruptsEnabled();
  }
  uVar3 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar3 = isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  if ((param_1 != (int *)0x0) && (sVar1 = (short)param_1[2], uVar3 = 0, sVar1 != 0)) {
    *(short *)(param_1 + 2) = sVar1 + -1;
    piVar4 = (int *)*param_1;
    if (sVar1 == 1) {
      param_1[1] = 0;
      iVar6 = *piVar4;
    }
    else {
      iVar6 = *piVar4;
      *(undefined4 *)(iVar6 + 4) = 0;
    }
    *param_1 = iVar6;
    piVar4[2] = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      enableIRQinterrupts((uVar5 & 1) == 1);
    }
    return CONCAT44(piVar4,piVar4);
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    enableIRQinterrupts((uVar5 & 1) == 1);
  }
  return (ulonglong)uVar3 << 0x20;
}

