// FUN_67fa750e @ 0x67fa750e (106 bytes)

undefined4 FUN_67fa750e(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 - 1U < 0x20) {
    iVar2 = DAT_67fa77e4 + 8 + param_1 * 0x24;
    iVar1 = FUN_67fa8ec4();
    if (*(int *)(iVar2 + -0x1c) == 0) {
      uVar3 = 0xffffffd6;
    }
    else {
      FUN_67fb21ca(iVar2 + -0x24);
      FUN_67fa77d4(iVar2 + -0x24,DAT_67fa77e4);
      *(undefined4 *)(iVar2 + -0x1c) = 0;
    }
    if (((iVar1 == 0) && (*DAT_67fa77e8 != *DAT_67fa77ec)) && (*DAT_67fa77f0 == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar1);
    DataSynchronizationBarrier(0xf);
    return uVar3;
  }
  return 0xffffffee;
}

