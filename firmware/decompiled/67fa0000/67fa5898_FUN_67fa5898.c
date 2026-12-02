// FUN_67fa5898 @ 0x67fa5898 (96 bytes)

undefined4 FUN_67fa5898(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 - 1U < 0x60) {
    iVar2 = DAT_67fa5a90 + 8 + param_1 * 0x20;
    iVar1 = FUN_67fa8ec4();
    if (*(int *)(iVar2 + -0x18) == 0) {
      uVar3 = 0xffffffd6;
    }
    else {
      *(uint *)(iVar2 + -0xc) = *(uint *)(iVar2 + -0xc) & param_2;
    }
    if (((iVar1 == 0) && (*DAT_67fa5a94 != *DAT_67fa5a98)) && (*DAT_67fa5a9c == 0)) {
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

