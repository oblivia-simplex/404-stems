// FUN_67fa8982 @ 0x67fa8982 (162 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa8982(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  if (9 < param_1 - 1U) {
    return 0xffffffee;
  }
  iVar3 = _DAT_67fa8ab0 + 0x10 + param_1 * 0x30;
  iVar1 = FUN_67fa8ec4();
  if (*(int *)(iVar3 + -0x28) == 0) {
    uVar5 = 0xffffffd6;
    goto LAB_67fa89ea;
  }
  iVar4 = *DAT_67fa8a94;
  iVar2 = (uint)*(byte *)(iVar3 + -0x24) << 0x1f;
  if ((int)((uint)*(byte *)(iVar3 + -0x2c) << 0x1d) < 0) {
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar3 + -0x14);
      if ((uint)(iVar4 - iVar2) < 0x80000000) {
        iVar2 = FUN_67fa8e76(iVar3 + -0x30);
      }
      goto LAB_67fa89dc;
    }
  }
  else {
    if (iVar2 != 0) {
      func_0x67fa8e64(iVar3 + -0x1c);
    }
    iVar2 = *(int *)(iVar3 + -0x20) + iVar4 + 1;
LAB_67fa89dc:
    func_0x67fa866c(iVar3 + -0x30,iVar2);
  }
  *(uint *)(iVar3 + -0x24) = *(uint *)(iVar3 + -0x24) | 1;
LAB_67fa89ea:
  if (((iVar1 == 0) && (*DAT_67fa8a9c != *DAT_67fa8aa0)) && (*DAT_67fa8aa4 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar1);
  DataSynchronizationBarrier(0xf);
  return uVar5;
}

