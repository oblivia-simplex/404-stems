// FUN_67fcdc50 @ 0x67fcdc50 (124 bytes)

undefined4 FUN_67fcdc50(undefined4 *param_1,undefined4 *param_2)

{
  short sVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar4 = isIRQinterruptsEnabled();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  if ((*(short *)((int)param_1 + 10) != 0) &&
     (*(short *)((int)param_1 + 10) == *(short *)(param_1 + 2))) {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      enableIRQinterrupts((uVar4 & 1) == 1);
    }
    return 0x377a;
  }
  for (puVar3 = (undefined4 *)*param_1; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3)
  {
    if (puVar3 == param_2) {
LAB_67fcdca8:
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        enableIRQinterrupts((uVar4 & 1) == 1);
      }
      return 0x3779;
    }
    puVar3 = (undefined4 *)*puVar3;
    if (puVar3 == (undefined4 *)0x0) break;
    if (puVar3 == param_2) goto LAB_67fcdca8;
    puVar3 = (undefined4 *)*puVar3;
    if (puVar3 == (undefined4 *)0x0) break;
    if (puVar3 == param_2) goto LAB_67fcdca8;
    puVar3 = (undefined4 *)*puVar3;
    if (puVar3 == (undefined4 *)0x0) break;
    if (puVar3 == param_2) goto LAB_67fcdca8;
  }
  sVar1 = *(short *)(param_1 + 2);
  if (sVar1 == 0) {
    *param_1 = param_2;
    puVar3 = (undefined4 *)param_1[1];
  }
  else {
    puVar3 = (undefined4 *)param_1[1];
    *puVar3 = param_2;
  }
  param_2[2] = param_1;
  *param_2 = 0;
  param_2[1] = puVar3;
  param_1[1] = param_2;
  *(short *)(param_1 + 2) = sVar1 + 1;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    enableIRQinterrupts((uVar4 & 1) == 1);
  }
  return 0;
}

