// FUN_67fa8910 @ 0x67fa8910 (114 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa8910(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 - 1U < 10) {
    iVar2 = _DAT_67fa8ab0 + 0x10 + param_1 * 0x30;
    iVar1 = FUN_67fa8ec4();
    if (*(int *)(iVar2 + -0x28) == 0) {
      uVar3 = 0xffffffd6;
    }
    else {
      if ((*(byte *)(iVar2 + -0x24) & 1) != 0) {
        func_0x67fa8e64(iVar2 + -0x1c);
      }
      func_0x67fa8e26(iVar2 + -0x30,_DAT_67fa8ab0);
      *(undefined4 *)(iVar2 + -0x28) = 0;
    }
    if (((iVar1 == 0) && (*DAT_67fa8a9c != *DAT_67fa8aa0)) && (*DAT_67fa8aa4 == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar1);
    DataSynchronizationBarrier(0xf);
    return uVar3;
  }
  return 0xffffffee;
}

