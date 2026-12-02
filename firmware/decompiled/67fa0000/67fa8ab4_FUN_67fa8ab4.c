// FUN_67fa8ab4 @ 0x67fa8ab4 (146 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa8ab4(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  if (param_1 - 1U < 10) {
    iVar3 = _DAT_67fa8e98 + param_1 * 0x30;
    iVar1 = FUN_67fa8ec4();
    if (*(int *)(iVar3 + -0x28) == 0) {
      uVar5 = 0xffffffd6;
    }
    else {
      iVar4 = *DAT_67fa8e9c;
      iVar2 = *(int *)(iVar3 + -0x14);
      if (((*(byte *)(iVar3 + -0x24) & 1) == 0) && ((uint)(iVar4 - iVar2) < 0x80000000)) {
        iVar2 = FUN_67fa8e76((undefined4 *)(iVar3 + -0x30));
      }
      if ((iVar4 - iVar2) + 1U < 0x80000000) {
        iVar2 = 0;
      }
      else {
        iVar2 = (iVar2 - iVar4) + -1;
      }
      *param_2 = *(undefined4 *)(iVar3 + -0x30);
      param_2[1] = iVar2;
      param_2[2] = *(undefined4 *)(iVar3 + -0x24);
    }
    if (((iVar1 == 0) && (*_DAT_67fa8ea0 != *_DAT_67fa8ea4)) && (*_DAT_67fa8ea8 == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar1);
    DataSynchronizationBarrier(0xf);
  }
  else {
    uVar5 = 0xffffffee;
  }
  return uVar5;
}

