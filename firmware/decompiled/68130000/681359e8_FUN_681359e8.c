// FUN_681359e8 @ 0x681359e8 (296 bytes)

uint * FUN_681359e8(uint *param_1,uint param_2)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  
  *param_1 = param_2;
  FUN_681591a8(param_1 + 5);
  uVar9 = *param_1;
  iVar10 = uVar9 << 2;
  iVar7 = iVar10;
  if (uVar9 != (uVar9 & 0x3fffffff)) {
    iVar7 = -1;
  }
  uVar2 = thunk_FUN_6809e5d4(iVar7);
  param_1[1] = uVar2;
  uVar3 = thunk_FUN_6809e5d4(iVar7);
  param_1[2] = uVar3;
  uVar4 = thunk_FUN_6809e5d4(iVar7);
  param_1[4] = uVar4;
  thunk_EXT_FUN_0000f89e(uVar2,iVar10);
  thunk_EXT_FUN_0000f89e(uVar3,iVar10);
  fVar1 = fRam68135b10;
  if (1 < uVar9) {
    uVar2 = 0;
    iVar7 = -4;
    do {
      fVar11 = (float)VectorUnsignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      fVar13 = (float)VectorUnsignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
      uVar12 = thunk_EXT_FUN_0001efb0((fVar1 / fVar13) * (fVar11 + 0.5));
      uVar9 = *param_1;
      uVar2 = uVar2 + 1;
      uVar3 = param_1[2];
      iVar10 = uVar3 + iVar7;
      iVar7 = iVar7 + 4;
      *(undefined4 *)(iVar10 + 4) = uVar12;
    } while (uVar2 < uVar9 >> 1);
    uVar2 = uVar9 >> 1;
    if (uVar2 != 0) {
      uVar4 = uVar2 & 3;
      if (uVar2 - 1 < 3) {
        uVar5 = 0;
      }
      else {
        puVar6 = (undefined4 *)(uVar3 + uVar9 * 4 + -8);
        uVar5 = 0;
        puVar8 = (undefined4 *)(uVar3 - 0x10);
        do {
          puVar6[1] = puVar8[4];
          *puVar6 = puVar8[5];
          puVar6[-1] = puVar8[6];
          uVar5 = uVar5 + 4;
          puVar6[-2] = puVar8[7];
          puVar6 = puVar6 + -4;
          puVar8 = puVar8 + 4;
        } while ((uVar2 & 0xfffffffc) != uVar5);
      }
      if ((uVar4 != 0) &&
         (*(undefined4 *)(uVar3 + (~uVar5 + uVar9) * 4) = *(undefined4 *)(uVar3 + uVar5 * 4),
         uVar4 != 1)) {
        iVar10 = uVar3 + uVar5 * 4;
        iVar7 = uVar3 + (uVar9 - uVar5) * 4;
        *(undefined4 *)(iVar7 + -8) = *(undefined4 *)(iVar10 + 4);
        if (uVar4 != 2) {
          *(undefined4 *)(iVar7 + -0xc) = *(undefined4 *)(iVar10 + 8);
        }
      }
    }
  }
  return param_1;
}

