// FUN_67fcbff0 @ 0x67fcbff0 (96 bytes)

void FUN_67fcbff0(int param_1,int param_2,undefined2 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar2 = FUN_6805e140();
  if (iVar2 != 0) {
    FUN_67fd04d8(param_1);
    iVar3 = FUN_6805e140(param_1);
    if ((iVar3 != 0) && (*(char *)(param_1 + 0x78) == '\x02')) {
      FUN_67fce240(param_1 + 0x20,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x10));
    }
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_2 + 4);
    *(undefined2 *)(iVar2 + 0x1a) = param_3;
    if (*(char *)(iVar2 + 0x18) == '\x01') {
      FUN_67fcdc50(param_1 + 0xc,iVar2);
      if (param_1 != 0) {
        iVar3 = param_1 + 0xc;
        iVar2 = FUN_6805e140(iVar3);
        while (iVar2 != 0) {
          FUN_67fd04d8(iVar3);
          iStack_20 = *(int *)(iVar2 + 0xc);
          uStack_1c = *(undefined4 *)(iVar2 + 0x14);
          *(undefined4 *)(iVar2 + 0xc) = 0;
          if (*(code **)(iVar2 + 0x20) != (code *)0x0) {
            (**(code **)(iVar2 + 0x20))
                      (*(undefined4 *)(iVar2 + 0x24),&iStack_20,*(undefined2 *)(iVar2 + 0x1a));
          }
          iVar2 = FUN_6805e140(iVar3);
        }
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
        iVar2 = *(int *)(param_1 + 0x18);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          enableIRQinterrupts((uVar4 & 1) == 1);
        }
        if (((iVar2 != 0) && (iStack_20 = *(int *)(iVar2 + 0xc), iStack_20 != 0)) &&
           (*(uint *)(iVar2 + 0x10) <= *(uint *)(iVar2 + 0x14))) {
          uStack_1c = *(undefined4 *)(iVar2 + 0x14);
          *(undefined4 *)(iVar2 + 0xc) = 0;
          if (*(code **)(iVar2 + 0x20) != (code *)0x0) {
            (**(code **)(iVar2 + 0x20))
                      (*(undefined4 *)(iVar2 + 0x24),&iStack_20,*(undefined2 *)(iVar2 + 0x1a));
          }
        }
      }
      return;
    }
    *(undefined4 *)(iVar2 + 0xc) = 0;
  }
  return;
}

