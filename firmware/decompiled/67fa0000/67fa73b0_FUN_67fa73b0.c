// FUN_67fa73b0 @ 0x67fa73b0 (110 bytes)

undefined4 FUN_67fa73b0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (param_1 - 1U < 8) {
    iVar3 = DAT_67fa7438 + param_1 * 0x28;
    iVar1 = FUN_67fa8ec4();
    if (*(int *)(iVar3 + -0x20) == 0) {
      uVar4 = 0xffffffd6;
    }
    else {
      *param_2 = *(undefined4 *)(iVar3 + -0x1c);
      uVar2 = 0;
      if (*(int *)(iVar3 + -0x10) != 0) {
        uVar2 = *(undefined4 *)(*(int *)(iVar3 + -0x10) + 8);
      }
      param_2[1] = uVar2;
      uVar2 = func_0x67fb21e6(iVar3 + -0x28);
      param_2[2] = uVar2;
    }
    if (((iVar1 == 0) && (*DAT_67fa7434 != *DAT_67fa742c)) && (*DAT_67fa743c == 0)) {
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

