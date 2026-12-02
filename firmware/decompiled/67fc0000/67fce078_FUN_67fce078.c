// FUN_67fce078 @ 0x67fce078 (302 bytes)

undefined4 FUN_67fce078(int param_1,int param_2,uint param_3,int param_4,uint *param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int local_24;
  undefined4 local_20;
  
  uVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = isIRQinterruptsEnabled();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = *(int *)(param_1 + 0x1c);
    *(int *)(param_1 + 0xc) = param_2;
    *(uint *)(param_1 + 0x10) = param_3;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(char *)(param_1 + 0x18) = (char)param_4;
    uVar3 = *(uint *)(iVar2 + 0x6c);
    uVar5 = (*(int *)(iVar2 + 0x70) + uVar3) - *(int *)(iVar2 + 0x74);
    *(undefined4 *)(param_1 + 0x14) = 0;
    uVar5 = uVar5 - (uVar5 / uVar3) * uVar3;
    if (uVar5 < param_3) {
      param_3 = uVar5;
    }
    uVar5 = *(uint *)(param_1 + 0x14);
    while (uVar5 < param_3) {
      *(undefined1 *)(param_2 + *(int *)(param_1 + 0x14)) =
           *(undefined1 *)(*(int *)(iVar2 + 0x68) + *(int *)(iVar2 + 0x74));
      uVar3 = *(uint *)(iVar2 + 0x6c);
      *(int *)(iVar2 + 0x74) = *(int *)(iVar2 + 0x74) + 1;
      if (uVar3 <= *(uint *)(iVar2 + 0x74)) {
        *(undefined4 *)(iVar2 + 0x74) = 0;
      }
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      uVar5 = *(uint *)(param_1 + 0x14);
    }
    if (*(char *)(iVar2 + 0x78) == '\x02') {
      uVar5 = (*(int *)(iVar2 + 0x70) + uVar3) - *(int *)(iVar2 + 0x74);
      FUN_67fd08a0(iVar2 + 0x20,0,~(uVar5 - (uVar5 / uVar3) * uVar3) + uVar3);
    }
    if (param_5 != (uint *)0x0) {
      *param_5 = *(uint *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0xc) = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        enableIRQinterrupts((uVar6 & 1) == 1);
      }
      return 0;
    }
    if (*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0x10)) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        enableIRQinterrupts((uVar6 & 1) == 1);
      }
      if (param_4 != 0) {
        return 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        enableIRQinterrupts((uVar6 & 1) == 1);
      }
      if (param_4 != 0) {
        if (param_4 != 1) {
          return 0;
        }
        if (*(code **)(param_1 + 0x20) == (code *)0x0) {
          return 0;
        }
        local_20 = *(undefined4 *)(param_1 + 0x14);
        local_24 = param_2;
        (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x24),&local_24,0);
        return 0;
      }
    }
    uVar4 = 0;
    do {
      if (*(uint *)(param_1 + 0x10) <= *(uint *)(param_1 + 0x14)) {
        return 0;
      }
      if (*(uint *)(param_1 + 0x10) <= *(uint *)(param_1 + 0x14)) {
        return 0;
      }
      if (*(uint *)(param_1 + 0x10) <= *(uint *)(param_1 + 0x14)) {
        return 0;
      }
    } while (*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0x10));
  }
  else {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((uVar6 & 1) == 1);
    }
    uVar4 = 0x3522;
  }
  return uVar4;
}

