// FUN_67fc33c8 @ 0x67fc33c8 (496 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fc33c8(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint in_fpscr;
  undefined4 uVar5;
  undefined4 uVar6;
  double in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 uStack_18;
  
  dVar9 = dRam67fc35c8;
  dVar8 = dRam67fc35c0;
  iVar3 = 0;
  uStack_18._0_4_ = SUB84(in_d0,0);
  uStack_18._4_4_ = (uint)((ulonglong)in_d0 >> 0x20);
  if ((int)uStack_18._4_4_ < (int)_DAT_67fc35a8) {
    if (((uStack_18._4_4_ & 0x7fffffff) <= _DAT_67fc35a8) &&
       (((uStack_18._4_4_ & 0x7fffffff) != _DAT_67fc35a8 || ((int)uStack_18 == 0)))) {
      uVar4 = uStack_18._4_4_;
      dVar12 = in_d0;
      if ((int)uStack_18._4_4_ < 0x100000) {
        if ((int)uStack_18 == 0 && ((ulonglong)in_d0 & 0x7fffffff00000000) == 0) {
          FUN_67fb41b8(2);
          uVar5 = func_0x67fc38e0();
          return SUB84(-(double)CONCAT44(extraout_s1,uVar5),0);
        }
        if ((longlong)in_d0 < 0) {
          FUN_67fb41b8(1);
          return SUB84(dRam67fc3910 / dRam67fc3910,0);
        }
        iVar3 = -0x36;
        uVar4 = (uint)((ulonglong)(in_d0 * dRam67fc35b0) >> 0x20);
        dVar12 = in_d0 * dRam67fc35b0;
      }
      uStack_18 = dVar12;
      uVar1 = uVar4 & 0xfffff;
      uVar2 = _DAT_67fc35b8 + uVar1 & 0x100000;
      uStack_18 = (double)CONCAT44(uVar2 ^ 0x3ff00000 | uVar1,(int)uStack_18);
      iVar3 = iVar3 + ((int)uVar4 >> 0x14) + -0x3ff + ((int)uVar2 >> 0x14);
      uStack_18 = uStack_18 - 1.0;
      if ((uVar1 + 2 & 0xfffff) < 3) {
        if (uStack_18 == *(double *)(_DAT_67fc35d0 + 0x67fc3496)) {
          if (iVar3 == 0) {
            return SUB84(*(double *)(_DAT_67fc35d0 + 0x67fc3496),0);
          }
          dVar8 = (double)VectorSignedToFloat(iVar3,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
          uVar5 = SUB84(dVar8 * dRam67fc35c0 + dVar8 * dRam67fc35c8,0);
        }
        else {
          dVar8 = uStack_18 * uStack_18 * (0.5 - uStack_18 * dRam67fc35d8);
          if (iVar3 == 0) {
            uVar5 = SUB84(uStack_18 - dVar8,0);
          }
          else {
            dVar9 = (double)VectorSignedToFloat(iVar3,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
            uVar5 = SUB84(dVar9 * dRam67fc35c0 - ((dVar8 - dVar9 * dRam67fc35c8) - uStack_18),0);
          }
        }
      }
      else {
        dVar10 = uStack_18 / (uStack_18 + 2.0);
        dVar11 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        dVar12 = dVar10 * dVar10;
        uVar4 = uVar1 + _DAT_67fc35e0;
        uVar6 = SUB84(dVar12 * dVar12,0);
        uVar5 = func_0x67fc386a(uVar6,_DAT_67fc35e4 + 0x67fc3528,3);
        uVar6 = func_0x67fc386a(uVar6,_DAT_67fc35e8 + 0x67fc353a,4);
        dVar12 = (double)CONCAT44(extraout_s1_01,uVar6) * dVar12 +
                 (double)CONCAT44(extraout_s1_00,uVar5) * dVar12 * dVar12;
        if ((int)(uVar4 | 0x6b851 - uVar1) < 1) {
          if (iVar3 == 0) {
            uVar5 = SUB84(uStack_18 - dVar10 * (uStack_18 - dVar12),0);
          }
          else {
            uVar5 = SUB84(dVar11 * dVar8 -
                          (((uStack_18 - dVar12) * dVar10 - dVar11 * dVar9) - uStack_18),0);
          }
        }
        else {
          dVar7 = uStack_18 * 0.5 * uStack_18;
          if (iVar3 == 0) {
            uVar5 = SUB84(uStack_18 - (dVar7 - dVar10 * (dVar7 + dVar12)),0);
          }
          else {
            uVar5 = SUB84(dVar11 * dVar8 -
                          ((dVar7 - ((dVar7 + dVar12) * dVar10 + dVar11 * dVar9)) - uStack_18),0);
          }
        }
      }
      return uVar5;
    }
  }
  return SUB84(in_d0 + in_d0,0);
}

