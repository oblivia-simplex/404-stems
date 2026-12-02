// FUN_67fac8ac @ 0x67fac8ac (50 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fac8ac(uint param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  
  uVar4 = 0;
  FUN_67fb231e();
  *(undefined4 *)(DAT_67faccb0 + 0x18) = 0xffffffff;
  iVar3 = *_DAT_67faccb4;
  if (iVar3 != 0) {
    *(undefined1 *)(iVar3 + 0x9c) = 1;
    func_0x67fb0c04(0x10,*(undefined4 *)(iVar3 + 0x58));
    uVar4 = (undefined1)*(undefined4 *)(iVar3 + 8);
  }
  uVar2 = FUN_67fa8ec4();
  *(undefined1 *)(param_1 + 0xe000e400) = uVar4;
  *(int *)(&DAT_e000e100 + (param_1 >> 5) * 4) = 1 << (param_1 & 0x1f);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2);
  }
  return;
}

