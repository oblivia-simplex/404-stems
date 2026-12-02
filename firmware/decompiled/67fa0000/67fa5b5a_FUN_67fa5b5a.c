// FUN_67fa5b5a @ 0x67fa5b5a (106 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa5b5a(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 - 1U < 8) {
    iVar2 = _DAT_67fa5dd0 + 8 + param_1 * 0x24;
    iVar1 = FUN_67fa8ec4();
    if (*(int *)(iVar2 + -0x1c) == 0) {
      uVar3 = 0xffffffd6;
    }
    else {
      FUN_67fb21ca(iVar2 + -0x24);
      func_0x67fa5dc2(iVar2 + -0x24,_DAT_67fa5dd0);
      *(undefined4 *)(iVar2 + -0x1c) = 0;
    }
    if (((iVar1 == 0) && (*_DAT_67fa5dd4 != *_DAT_67fa5dd8)) && (*_DAT_67fa5ddc == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar1);
    DataSynchronizationBarrier(0xf);
    return uVar3;
  }
  return 0xffffffee;
}

