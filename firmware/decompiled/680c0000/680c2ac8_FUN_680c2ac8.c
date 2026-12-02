// FUN_680c2ac8 @ 0x680c2ac8 (418 bytes)

undefined4 FUN_680c2ac8(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  uint uVar7;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  
  uVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  uVar3 = FUN_6809be80();
  param_1[2] = uVar3;
  uVar3 = prj_get_current(0x65,uVar3);
  param_1[3] = uVar3;
  FUN_680c1778(param_1,param_2);
  param_1[0xd] = param_1[8] + param_1[10] * 2;
  uVar3 = prj_get_current(0x66,param_1[2]);
  iVar4 = param_2[2];
  param_1[0xb] = uVar3;
  fVar9 = fRam680c2c70;
  if (iVar4 == 0) {
    iVar4 = prj_get_current(0x6f,param_1[2]);
    fVar9 = fRam680c2c70;
    uVar3 = param_1[0xb];
    fVar8 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = (float)VectorSignedToFloat(iVar4 - param_2[3],(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(param_2[3],(byte)(in_fpscr >> 0x16) & 3);
    coprocessor_function(10,0xb,6,in_cr2,in_cr6,in_cr1);
    param_1[0xc] = (int)((fVar8 * fVar10) / fVar12 + fVar8);
    fVar8 = (fVar12 * fVar9) / fVar8;
    param_1[4] = fVar8;
  }
  else if (iVar4 == 1) {
    iVar4 = param_2[4];
    param_1[0xc] = iVar4 * 0x30;
    fVar10 = (float)VectorSignedToFloat(iVar4 * 0x30,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = (fVar10 * fVar9) / fVar8;
    param_1[4] = fVar8;
  }
  else if (iVar4 == 2) {
    fVar8 = (float)VectorSignedToFloat(param_2[5],(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = fVar8 / 10.0;
    param_1[4] = fVar8;
    fVar10 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    uVar11 = VectorFloatToUnsigned((fVar8 * fVar10) / fVar9,3);
    param_1[0xc] = uVar11;
  }
  else {
    fVar8 = (float)param_1[4];
  }
  fVar9 = fRam680c2c74;
  bVar1 = NAN(fRam680c2c74);
  uVar7 = in_fpscr & 0xfffffff | (uint)(fVar8 < fRam680c2c74) << 0x1f |
          (uint)(fVar8 == fRam680c2c74) << 0x1e;
  param_1[5] = param_2[3];
  bVar2 = (byte)(uVar7 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar8) || bVar1)) {
    uVar7 = in_fpscr & 0xfffffff | (uint)(fVar8 < fRam680c2c78) << 0x1f;
    if (SUB41(uVar7 >> 0x1f,0) == (NAN(fVar8) || NAN(fRam680c2c78))) {
      iVar4 = param_1[0xc];
      iVar5 = param_1[0xd];
      iVar6 = iVar4 / iVar5;
      goto joined_r0x680c2c6a;
    }
    uVar11 = 0x42480000;
    fVar9 = fRam680c2c78;
  }
  else {
    uVar11 = 0x43480000;
  }
  fVar8 = (float)VectorSignedToFloat(uVar3,(byte)(uVar7 >> 0x16) & 3);
  iVar4 = VectorFloatToUnsigned((fVar8 * fVar9) / fRam680c2c70,3);
  param_1[4] = uVar11;
  param_1[0xc] = iVar4;
  iVar5 = param_1[0xd];
  iVar6 = iVar4 / iVar5;
joined_r0x680c2c6a:
  if (iVar6 != 0) {
    fVar9 = (float)VectorSignedToFloat(iVar4,(byte)(uVar7 >> 0x16) & 3);
    fVar8 = (float)VectorSignedToFloat(iVar5,(byte)(uVar7 >> 0x16) & 3);
    fVar10 = (float)VectorSignedToFloat(iVar6,(byte)(uVar7 >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(uVar3,(byte)(uVar7 >> 0x16) & 3);
    iVar5 = (int)((fVar12 + (fVar10 - fVar9 / fVar8) * fVar8) / fVar10);
  }
  param_1[0xe] = iVar5;
  return 1;
}

