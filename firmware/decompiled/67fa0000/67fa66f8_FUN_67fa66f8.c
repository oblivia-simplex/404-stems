// FUN_67fa66f8 @ 0x67fa66f8 (156 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fa66f8(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = _DAT_67fa6890;
  if (param_1 - 1U < 8) {
    if ((((*_DAT_67fa6890 == 0) && (iVar3 = func_0x67fa6858(), piVar2 = _DAT_67fa6894, iVar3 == 0))
        && (*_DAT_67fa6894 != 0)) && (iVar3 = FUN_67fb25fc(), iVar3 == 0)) {
      iVar4 = _DAT_67fa6898 + param_1 * 0x3c;
      iVar3 = FUN_67fa8ec4();
      if (*(int *)(iVar4 + -0x34) == 0) {
        iVar5 = -0x2a;
      }
      else if ((param_2 < *(uint *)(iVar4 + -0xc)) ||
              (*(uint *)(iVar4 + -0xc) + *(int *)(iVar4 + -0x28) < param_2)) {
        iVar5 = -0x11;
      }
      else {
        iVar5 = FUN_67fa631a(iVar4 + -0x3c,param_2);
        if (-1 < iVar5) {
          FUN_67fa63a0(iVar4 + -0x3c);
        }
      }
      if (((iVar3 == 0) && (*piVar2 != *_DAT_67fa68dc)) && (*piVar1 == 0)) {
        FUN_67fb25e8();
      }
      FUN_67fa8ed2(iVar3);
      DataSynchronizationBarrier(0xf);
      return iVar5;
    }
    iVar3 = -0x19;
  }
  else {
    iVar3 = -0x12;
  }
  return iVar3;
}

