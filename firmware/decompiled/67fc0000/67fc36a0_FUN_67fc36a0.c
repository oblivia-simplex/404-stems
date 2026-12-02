// FUN_67fc36a0 @ 0x67fc36a0 (360 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_67fc36a0(float param_1)

{
  int iVar1;
  float fVar2;
  uint uStack_10;
  
  if ((uint)((int)param_1 * 2) < _DAT_67fc37f8) {
    if ((uint)((int)param_1 * 2) < 0x73000000) {
      uStack_10 = 0xffffffff;
    }
    else {
      uStack_10 = 0;
    }
  }
  else if ((uint)ABS(param_1) < (uint)_DAT_67fc3808) {
    if (((uint)param_1 & 0x80000000) == 0) {
      fVar2 = (param_1 * fRam67fc380c + fRam67fc3810) - fRam67fc3810;
    }
    else {
      fVar2 = (param_1 * fRam67fc380c - fRam67fc3810) + fRam67fc3810;
    }
    uStack_10 = (int)fVar2 & 3;
    param_1 = (((param_1 - fVar2 * fRam67fc3814) - fVar2 * fRam67fc3818) - fVar2 * fRam67fc381c) -
              fVar2 * fRam67fc3820;
  }
  else {
    param_1 = (float)func_0x67fc3994(&uStack_10);
  }
  if (-1 < (int)uStack_10) {
    if ((uStack_10 & 1) == 0) {
      fVar2 = param_1 * param_1;
      param_1 = param_1 + param_1 * (fRam67fc382c + fVar2 * (fRam67fc3828 + fVar2 * fRam67fc3824)) *
                                    fVar2;
      if ((uStack_10 & 2) == 0) {
        return param_1;
      }
    }
    else {
      param_1 = param_1 * param_1;
      param_1 = param_1 * (fRam67fc3804 + param_1 * (fRam67fc3800 + param_1 * fRam67fc37fc)) + 1.0;
      if ((uStack_10 & 2) == 0) {
        return param_1;
      }
    }
    return -param_1;
  }
  if ((uint)((int)param_1 * 2) < 0xff000000) {
    iVar1 = func_0x67fc2d42(param_1);
    if (iVar1 == 4) {
      FUN_67fc3970();
    }
    return param_1;
  }
  if ((int)param_1 * 2 == 0xff000000) {
    FUN_67fb41b8(1);
    return fRam67fc395c / fRam67fc395c;
  }
  return param_1 + param_1;
}

