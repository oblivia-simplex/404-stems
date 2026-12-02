// FUN_67fa5e12 @ 0x67fa5e12 (262 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fa5e12(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if ((param_1[1] & 0xfffffc9eU) == 0) {
    iVar2 = -0x11;
    if ((0 < param_1[2]) && (0 < param_1[3])) {
      if ((*_DAT_67fa61d4 == 0) &&
         (((iVar2 = func_0x67fa61f8(), iVar2 == 0 && (*_DAT_67fa61d8 != 0)) &&
          (iVar2 = FUN_67fb25fc(), iVar2 == 0)))) {
        iVar2 = param_1[2];
        uVar6 = param_1[3] + 3U & 0xfffffffc;
        if ((int)((uint)*(byte *)(param_1 + 1) << 0x1a) < 0) {
          if (param_1[3] != uVar6) {
            return -0x11;
          }
          iVar5 = param_1[6];
        }
        else {
          iVar5 = FUN_67fb1bd6();
          if (iVar5 == 0) {
            return -0x21;
          }
        }
        FUN_67fa8ec4();
        piVar1 = _DAT_67fa61d0;
        piVar4 = (int *)*_DAT_67fa61d0;
        if (piVar4 == _DAT_67fa61d0) {
          FUN_67fa8ed2(0);
        }
        else {
          *_DAT_67fa61d0 = *piVar4;
          *(int **)(*piVar4 + 4) = piVar1;
          FUN_67fa8ed2(0);
          if (piVar4 != (int *)0x0) {
            FUN_67fb1820();
            piVar1 = _DAT_67fa61d0;
            *piVar4 = (int)piVar4;
            piVar4[1] = (int)piVar4;
            iVar7 = ((int)piVar4 - (int)(piVar1 + 2) >> 6) + 1;
            piVar4[3] = *param_1;
            piVar4[4] = param_1[1];
            iVar3 = param_1[2];
            piVar4[8] = iVar3;
            piVar4[9] = iVar5;
            piVar4[5] = iVar3;
            piVar4[6] = uVar6;
            piVar4[7] = iVar2 * uVar6;
            piVar4[10] = iVar5;
            piVar4[0xb] = 0;
            if ((int)((uint)*(byte *)(param_1 + 1) << 0x19) < 0) {
              FUN_67fb3fdc(piVar4 + 0xe,param_1 + 4,8);
            }
            piVar4[2] = iVar7;
            FUN_67fb18a6(piVar4 + 0xc);
            return iVar7;
          }
        }
        if (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1a)) {
          FUN_67fb1c54(iVar5);
        }
        iVar2 = -0x22;
      }
      else {
        iVar2 = -0x19;
      }
    }
  }
  else {
    iVar2 = -0xb;
  }
  return iVar2;
}

