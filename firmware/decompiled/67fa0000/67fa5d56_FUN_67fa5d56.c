// FUN_67fa5d56 @ 0x67fa5d56 (108 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa5d56(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (param_1 - 1U < 8) {
    iVar3 = _DAT_67fa5dd0 + 8 + param_1 * 0x24;
    iVar1 = FUN_67fa8ec4();
    if (*(int *)(iVar3 + -0x1c) == 0) {
      uVar4 = 0xffffffd6;
    }
    else {
      *param_2 = *(undefined4 *)(iVar3 + -0x18);
      uVar2 = func_0x67fb21e6(iVar3 + -0x24);
      param_2[1] = uVar2;
      param_2[2] = *(undefined4 *)(iVar3 + -0x10);
    }
    if (((iVar1 == 0) && (*_DAT_67fa5dd4 != *_DAT_67fa5dd8)) && (*_DAT_67fa5ddc == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar1);
    DataSynchronizationBarrier(0xf);
  }
  else {
    uVar4 = 0xffffffee;
  }
  return uVar4;
}

