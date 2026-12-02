// FUN_67fa6df6 @ 0x67fa6df6 (148 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa6df6(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  if (param_1 - 1U < 8) {
    iVar3 = _DAT_67fa6ea8 + param_1 * 0x3c;
    piVar4 = (int *)(iVar3 + -0x3c);
    iVar1 = FUN_67fa8ec4();
    if (*(int *)(iVar3 + -0x34) == 0) {
      uVar5 = 0xffffffd6;
    }
    else {
      *param_2 = *(undefined4 *)(iVar3 + -0x30);
      uVar2 = func_0x67fb21e6(iVar3 + -0x28);
      param_2[1] = uVar2;
      uVar2 = func_0x67fb21e6(piVar4);
      param_2[2] = uVar2;
      if (*(int *)(iVar3 + -0x18) == *(int *)(iVar3 + -0x20)) {
        if ((int *)*piVar4 == piVar4) {
          uVar2 = 0;
        }
        else {
          uVar2 = ((int *)*piVar4)[0x10];
        }
      }
      else {
        uVar2 = *(undefined4 *)(*(int *)(iVar3 + -0xc) + *(int *)(iVar3 + -0x14));
      }
      param_2[3] = uVar2;
      param_2[4] = *(undefined4 *)(iVar3 + -0x18);
      param_2[5] = *(undefined4 *)(iVar3 + -0x1c);
    }
    if (((iVar1 == 0) && (*_DAT_67fa6eb8 != *_DAT_67fa6eb0)) && (*_DAT_67fa6eb4 == 0)) {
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

