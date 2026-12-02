// FUN_67fa63cc @ 0x67fa63cc (306 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fa63cc(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  piVar1 = _DAT_67fa6604;
  if ((param_1[1] & 0xfffffc9eU) != 0) {
    return -0xb;
  }
  if (param_1[2] < 1) {
    return -0x11;
  }
  if (_DAT_67fa6600 < (uint)param_1[2]) {
    return -0x11;
  }
  if ((((*_DAT_67fa6604 != 0) || (iVar3 = func_0x67fa6858(), piVar2 = _DAT_67fa6608, iVar3 != 0)) ||
      (*_DAT_67fa6608 == 0)) || (iVar3 = FUN_67fb25fc(), iVar3 != 0)) {
    return -0x19;
  }
  iVar3 = func_0x67fa6868(param_1[2]);
  if ((int)((uint)*(byte *)(param_1 + 1) << 0x1a) < 0) {
    if (param_1[2] != iVar3) {
      return -0x11;
    }
    iVar8 = param_1[5];
  }
  else {
    iVar8 = FUN_67fb1bd6(iVar3);
    if (iVar8 == 0) {
      return -0x21;
    }
  }
  iVar4 = FUN_67fa8ec4();
  piVar5 = _DAT_67fa65fc;
  piVar6 = (int *)*_DAT_67fa65fc;
  if (piVar6 != _DAT_67fa65fc) {
    *_DAT_67fa65fc = *piVar6;
    *(int **)(*piVar6 + 4) = piVar5;
    if (piVar6 != (int *)0x0) {
      *piVar6 = (int)piVar6;
      iVar7 = ((int)piVar6 - (int)(piVar5 + 2)) / 0x3c + 1;
      piVar6[1] = (int)piVar6;
      piVar6[2] = iVar7;
      piVar6[3] = *param_1;
      piVar6[4] = param_1[1];
      piVar6[5] = iVar3;
      if ((int)((uint)*(byte *)(param_1 + 1) << 0x19) < 0) {
        FUN_67fb3fdc(piVar6 + 0xd,param_1 + 3,8);
      }
      piVar5 = piVar6 + 6;
      piVar6[6] = (int)piVar5;
      piVar6[7] = (int)piVar5;
      piVar6[8] = (int)(piVar6 + 8);
      piVar6[0xc] = iVar8;
      piVar6[9] = (int)(piVar6 + 8);
      FUN_67fb1ba8(piVar5,piVar6 + 10);
      piVar6[0xb] = piVar6[0xb] | 1;
      FUN_67fa6234(piVar6,piVar5);
      goto LAB_67fa64b4;
    }
  }
  iVar7 = -0x22;
LAB_67fa64b4:
  if (((iVar4 == 0) && (*piVar2 != *_DAT_67fa660c)) && (*piVar1 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar4);
  DataSynchronizationBarrier(0xf);
  if ((iVar7 < 0) && (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1a))) {
    FUN_67fb1c54(iVar8);
  }
  return iVar7;
}

