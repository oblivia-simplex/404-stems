// FUN_67fc2e2c @ 0x67fc2e2c (296 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_67fc2e2c(float param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if ((int)param_1 * 2 + 0x8e000000U < 0x25000000) {
    fVar2 = fRam67fc2f54;
    fVar3 = fRam67fc2f54;
    if (0x7f000000 < (uint)((int)param_1 << 1)) {
      fVar2 = fRam67fc2f5c;
      fVar3 = fRam67fc2f58;
      if (((uint)param_1 & 0x80000000) == 0) {
        fVar2 = fRam67fc2f64;
        fVar3 = fRam67fc2f60;
      }
      param_1 = -1.0 / param_1;
    }
    if (0x7e000000 < (uint)((int)param_1 << 1)) {
      if (((uint)param_1 & 0x80000000) == 0) {
        fVar4 = 0.5;
        fVar3 = fVar3 + fRam67fc2f68;
        fVar2 = fVar2 + fRam67fc2f6c;
      }
      else {
        fVar4 = -0.5;
        fVar3 = fVar3 - fRam67fc2f68;
        fVar2 = fVar2 - fRam67fc2f6c;
      }
      param_1 = (param_1 - fVar4) / (param_1 * fVar4 + 1.0);
    }
    fVar4 = param_1 * param_1;
    _FUN_67fc2f78 = 0xbe11b50f;
    uRam67fc2f7c = 0x3e4cc861;
    return fVar2 + param_1 * fVar4 *
                   (fVar4 * (fVar4 * (fVar4 * (fRam67fc2f74 + fVar4 * fRam67fc2f70) + -0.14229225) +
                            0.19998313) + -0.33333325) + param_1 + fVar3;
  }
  if ((uint)((int)param_1 * 2) < 0x72000000) {
    iVar1 = func_0x67fc2d42(param_1);
    if (iVar1 == 4) {
      FUN_67fc3970();
    }
    return param_1;
  }
  if (0xff000000 < (uint)((int)param_1 << 1)) {
    _FUN_67fc2f78 = 0xbe11b50f;
    uRam67fc2f7c = 0x3e4cc861;
    return param_1 + param_1;
  }
  if (((uint)param_1 & 0x80000000) == 0) {
    fVar3 = 1.5707964;
  }
  else {
    fVar3 = -1.5707964;
  }
  _FUN_67fc2f78 = 0xbe11b50f;
  uRam67fc2f7c = 0x3e4cc861;
  return fVar3;
}

