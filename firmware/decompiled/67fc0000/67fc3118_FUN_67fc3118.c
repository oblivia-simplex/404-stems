// FUN_67fc3118 @ 0x67fc3118 (406 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_67fc3118(float param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint in_fpscr;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  bVar3 = false;
  if (_DAT_67fc32b0 < (int)param_1 * 2 + 0x99000000U) {
    if ((~(uint)param_1 & 0x7f800000) == 0) {
      if (param_1 == -INFINITY) {
        return fRam67fc32dc;
      }
      return param_1 + param_1;
    }
    if ((uint)((int)param_1 * 2) < 0x67000000) {
      return 1.0;
    }
    if (_DAT_67fc32d8 < (uint)((int)param_1 << 1)) {
      FUN_67fb41b8(2);
      if (((uint)param_1 & 0x80000000) != 0) {
        return DAT_67fc397c * DAT_67fc397c;
      }
      return DAT_67fc396c * DAT_67fc396c;
    }
    bVar3 = true;
  }
  if (((uint)param_1 & 0x80000000) == 0) {
    fVar8 = 0.5;
  }
  else {
    fVar8 = -0.5;
  }
  uVar5 = (uint)(fVar8 + param_1 * 4.0);
  fVar8 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  param_1 = param_1 - fVar8 * 0.25;
  uVar2 = uVar5 & 3;
  iVar1 = (int)uVar5 >> 2;
  fVar8 = *(float *)(_DAT_67fc32c4 + 0x67fc3190 + uVar2 * 4) +
          *(float *)(_DAT_67fc32c8 + 0x67fc319c + uVar2 * 4) *
          (fRam67fc32c0 +
          param_1 * (fRam67fc32bc + param_1 * (fRam67fc32b8 + param_1 * fRam67fc32b4))) * param_1 +
          *(float *)(_DAT_67fc32cc + 0x67fc31ac + uVar2 * 4);
  if (!bVar3) {
    fVar6 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (float)VectorFloatToUnsigned(fRam67fc32d4 + fVar6 * fRam67fc32d0,3);
    return fVar6 * fVar8;
  }
  iVar4 = iVar1 - ((int)uVar5 >> 0x1f) >> 1;
  fVar6 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)VectorFloatToUnsigned(fRam67fc32d4 + fVar6 * fRam67fc32d0,3);
  fVar6 = (float)VectorSignedToFloat(iVar1 - iVar4,(byte)(in_fpscr >> 0x16) & 3);
  fVar6 = (float)VectorFloatToUnsigned(fRam67fc32d4 + fVar6 * fRam67fc32d0,3);
  fVar6 = fVar6 * fVar7 * fVar8;
  if (fVar6 == 0.0 || fVar6 == INFINITY) {
    FUN_67fb41b8(2);
  }
  iVar1 = func_0x67fc2d42(fVar6);
  if (iVar1 == 4) {
    FUN_67fc3970();
  }
  return fVar6;
}

