// FUN_67fa64fe @ 0x67fa64fe (174 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fa64fe(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  
  piVar1 = _DAT_67fa6604;
  uVar7 = 0;
  uVar6 = 0;
  iVar5 = 0;
  if (param_1 - 1U < 8) {
    if ((((*_DAT_67fa6604 == 0) && (iVar3 = func_0x67fa6858(), piVar2 = _DAT_67fa6608, iVar3 == 0))
        && (*_DAT_67fa6608 != 0)) && (iVar3 = FUN_67fb25fc(), iVar3 == 0)) {
      iVar4 = _DAT_67fa65fc + 8 + param_1 * 0x3c;
      iVar3 = FUN_67fa8ec4();
      if (*(int *)(iVar4 + -0x34) == 0) {
        iVar5 = -0x2a;
      }
      else {
        uVar7 = *(undefined4 *)(iVar4 + -0xc);
        uVar6 = *(uint *)(iVar4 + -0x2c);
        FUN_67fb21ca(iVar4 + -0x3c);
        func_0x67fa684a(iVar4 + -0x3c,_DAT_67fa65fc);
        *(undefined4 *)(iVar4 + -0x34) = 0;
      }
      if (((iVar3 == 0) && (*piVar2 != *_DAT_67fa660c)) && (*piVar1 == 0)) {
        FUN_67fb25e8();
      }
      FUN_67fa8ed2(iVar3);
      DataSynchronizationBarrier(0xf);
      if ((uVar6 & 0x20) == 0 && iVar5 == 0) {
        FUN_67fb1c54(uVar7);
      }
    }
    else {
      iVar5 = -0x19;
    }
  }
  else {
    iVar5 = -0x12;
  }
  return iVar5;
}

