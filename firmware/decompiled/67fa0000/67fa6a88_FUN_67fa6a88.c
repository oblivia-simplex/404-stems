// FUN_67fa6a88 @ 0x67fa6a88 (134 bytes)

undefined4 FUN_67fa6a88(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  uVar4 = 0;
  if (param_1 - 1U < 8) {
    iVar2 = DAT_67fa6cc8 + 8 + param_1 * 0x3c;
    iVar1 = FUN_67fa8ec4();
    if (*(int *)(iVar2 + -0x34) == 0) {
      uVar4 = 0xffffffd6;
    }
    else {
      iVar3 = *(int *)(iVar2 + -0xc);
      FUN_67fb21ca(iVar2 + -0x28);
      FUN_67fb21ca(iVar2 + -0x3c);
      func_0x67fa6e8a(iVar2 + -0x3c,DAT_67fa6cc8);
      *(undefined4 *)(iVar2 + -0x34) = 0;
    }
    if (((iVar1 == 0) && (*DAT_67fa6ccc != *DAT_67fa6cd0)) && (*DAT_67fa6cd4 == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar1);
    DataSynchronizationBarrier(0xf);
    if ((iVar3 != 0) && (-1 < (int)((uint)*(byte *)(iVar2 + -0x2c) << 0x1a))) {
      FUN_67fb1c54(iVar3);
    }
  }
  else {
    uVar4 = 0xffffffee;
  }
  return uVar4;
}

