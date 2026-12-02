// FUN_67fa8bfe @ 0x67fa8bfe (118 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa8bfe(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 - 1U < 8) {
    iVar2 = _DAT_67fa8eac + param_1 * 0x2c;
    iVar1 = FUN_67fa8ec4();
    if (*(int *)(iVar2 + -0x24) == 0) {
      uVar3 = 0xffffffd6;
    }
    else {
      if ((*(byte *)(iVar2 + -0x20) & 1) != 0) {
        func_0x67fa8e64(iVar2 + -0x1c);
      }
      func_0x67fa8e26(iVar2 + -0x2c,_DAT_67fa8e98 + -8);
      *(undefined4 *)(iVar2 + -0x24) = 0;
    }
    if (((iVar1 == 0) && (*_DAT_67fa8ea0 != *_DAT_67fa8ea4)) && (*_DAT_67fa8ea8 == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar1);
    DataSynchronizationBarrier(0xf);
  }
  else {
    uVar3 = 0xffffffee;
  }
  return uVar3;
}

