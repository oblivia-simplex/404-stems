// FUN_67fb6706 @ 0x67fb6706 (124 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fb6706(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (param_1 - 1U < 4) {
    iVar3 = _DAT_67fb67cc + param_1 * 0x2c;
    iVar1 = FUN_67fa8ec4();
    if (*(int *)(iVar3 + -0x24) == 0) {
      uVar4 = 0xffffffd6;
    }
    else {
      *param_2 = *(undefined4 *)(iVar3 + -0x20);
      uVar2 = func_0x67fb21e6(iVar3 + -0x2c);
      param_2[1] = uVar2;
      uVar2 = func_0x67fb21e6(iVar3 + -0x18);
      param_2[2] = uVar2;
      param_2[3] = *(undefined4 *)(iVar3 + -0x10);
      param_2[4] = *(undefined4 *)(iVar3 + -0xc);
    }
    if (((iVar1 == 0) && (*_DAT_67fb67c8 != *_DAT_67fb67bc)) && (*_DAT_67fb67c0 == 0)) {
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

