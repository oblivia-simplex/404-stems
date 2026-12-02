// FUN_67fa5a18 @ 0x67fa5a18 (104 bytes)

undefined4 FUN_67fa5a18(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (param_1 - 1U < 0x60) {
    iVar3 = DAT_67fa5a90 + 8 + param_1 * 0x20;
    iVar1 = FUN_67fa8ec4();
    if (*(int *)(iVar3 + -0x18) == 0) {
      uVar4 = 0xffffffd6;
    }
    else {
      *param_2 = *(undefined4 *)(iVar3 + -0x14);
      uVar2 = func_0x67fb21e6(iVar3 + -0x20);
      param_2[1] = uVar2;
      param_2[2] = *(undefined4 *)(iVar3 + -0xc);
    }
    if (((iVar1 == 0) && (*DAT_67fa5a94 != *DAT_67fa5a98)) && (*DAT_67fa5a9c == 0)) {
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

