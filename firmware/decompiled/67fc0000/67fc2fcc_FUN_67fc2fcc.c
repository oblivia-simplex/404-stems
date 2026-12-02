// FUN_67fc2fcc @ 0x67fc2fcc (276 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_67fc2fcc(float param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5)

{
  float fVar1;
  uint uStack_8;
  
  if (param_3 * 2 < _DAT_67fc30e0) {
    if (param_3 * 2 < 0x73000000) {
      uStack_8 = 0xffffffff;
    }
    else {
      uStack_8 = 0;
    }
  }
  else if ((param_3 & 0x7fffffff) < _DAT_67fc30f0) {
    if ((param_3 & 0x80000000) == 0) {
      fVar1 = (param_1 * fRam67fc30f4 + fRam67fc30f8) - fRam67fc30f8;
    }
    else {
      fVar1 = (param_1 * fRam67fc30f4 - fRam67fc30f8) + fRam67fc30f8;
    }
    uStack_8 = (int)fVar1 & 3;
    param_1 = (((param_1 - fVar1 * fRam67fc30fc) - fVar1 * fRam67fc3100) - fVar1 * fRam67fc3104) -
              fVar1 * fRam67fc3108;
  }
  else {
    uStack_8 = param_5;
    param_1 = (float)func_0x67fc3994(&uStack_8);
  }
  if (-1 < (int)uStack_8) {
    fVar1 = param_1 * param_1;
    if ((uStack_8 & 1) != 0) {
      param_1 = param_1 + param_1 * (fRam67fc30ec + fVar1 * (fRam67fc30e8 + fVar1 * fRam67fc30e4)) *
                                    fVar1;
      if ((uStack_8 & 2) == 0) {
        param_1 = -param_1;
      }
      return param_1;
    }
    fVar1 = fVar1 * (fRam67fc3114 + fVar1 * (fRam67fc3110 + fVar1 * fRam67fc310c)) + 1.0;
    if ((uStack_8 & 2) != 0) {
      fVar1 = -fVar1;
    }
    return fVar1;
  }
  if ((uint)((int)param_1 * 2) < 0xff000000) {
    return 1.0;
  }
  if ((int)param_1 * 2 == 0xff000000) {
    FUN_67fb41b8(1);
    return fRam67fc395c / fRam67fc395c;
  }
  return param_1 + param_1;
}

