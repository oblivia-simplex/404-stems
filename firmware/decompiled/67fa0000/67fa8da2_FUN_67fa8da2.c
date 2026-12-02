// FUN_67fa8da2 @ 0x67fa8da2 (132 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa8da2(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (param_1 - 1U < 8) {
    iVar3 = _DAT_67fa8eac + param_1 * 0x2c;
    iVar1 = FUN_67fa8ec4();
    if (*(int *)(iVar3 + -0x24) == 0) {
      uVar4 = 0xffffffd6;
    }
    else {
      if (((*(byte *)(iVar3 + -0x20) & 1) == 0) ||
         ((*DAT_67fa8e9c - *(int *)(iVar3 + -0x14)) + 1U < 0x80000000)) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(iVar3 + -0x14) - *DAT_67fa8e9c) + -1;
      }
      *param_2 = *(undefined4 *)(iVar3 + -0x2c);
      param_2[1] = iVar2;
      param_2[2] = *(undefined4 *)(iVar3 + -0x20);
    }
    if (((iVar1 == 0) && (*_DAT_67fa8ea0 != *_DAT_67fa8ea4)) && (*_DAT_67fa8ea8 == 0)) {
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

