// sx_pattern_convert @ 0x67fe0e96 (562 bytes)
// Converts SP-404SX patterns (12 pads/bank) to the MKII layout

/* Converts SP-404SX patterns (12 pads/bank) to the MKII layout */

undefined4
sx_pattern_convert(float param_1,undefined4 param_2,undefined4 *param_3,int param_4,
                  undefined4 *param_5)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  short sVar13;
  uint in_fpscr;
  float fVar14;
  uint uVar15;
  undefined2 auStack_18 [4];
  
  uVar5 = in_fpscr & 0xfffffff | (uint)(param_1 < 1.0) << 0x1f | (uint)(param_1 == 1.0) << 0x1e;
  bVar1 = (byte)(uVar5 >> 0x18);
  *param_5 = 0;
  if (((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(param_1)) || (param_4 < 1)) {
LAB_67fe0f5a:
    puVar4 = (undefined4 *)FUN_680a8728(param_4 << 3);
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
  }
  else {
    pbVar8 = (byte *)((int)param_3 + 1);
    sVar13 = 0;
    iVar3 = 0;
    while (bVar1 = *pbVar8, bVar1 != 0x8c) {
      if ((0x3a < bVar1) && (-1 < (char)bVar1)) {
        *pbVar8 = (bVar1 - 0x2f) + ((char)(bVar1 - 0x2f) / '\f') * '\x04' + 0x2f;
      }
      sVar13 = sVar13 + 1;
      fVar14 = (float)VectorUnsignedToFloat((uint)pbVar8[-1],(byte)(uVar5 >> 0x16) & 3);
      uVar15 = VectorFloatToUnsigned(fVar14 * param_1,3);
      uVar10 = 0;
      if (0xff < uVar15) {
        uVar10 = uVar15 / 0xff;
      }
      iVar11 = (int)sVar13;
      iVar3 = iVar3 + uVar10;
      if ((bVar1 == 0x8c) || (pbVar8 = pbVar8 + 8, param_4 <= iVar11)) goto joined_r0x67fe0f58;
    }
    iVar11 = (int)sVar13;
joined_r0x67fe0f58:
    if (iVar3 < 1) goto LAB_67fe0f5a;
    puVar4 = (undefined4 *)FUN_680a8728((iVar3 + iVar11) * 8);
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
  }
  if (param_4 < 1) {
    uVar9 = 0;
    iVar3 = 0;
  }
  else if (param_1 <= 1.0) {
    iVar3 = 0;
    sVar13 = 0;
    puVar7 = puVar4;
    puVar12 = param_3;
    do {
      cVar2 = *(char *)((int)param_3 + iVar3 * 8 + 1);
      if (cVar2 == -0x74) goto LAB_67fe108c;
      uVar9 = puVar12[1];
      *puVar7 = *puVar12;
      puVar7[1] = uVar9;
      iVar3 = iVar3 + 1;
      uVar9 = 0;
      if (cVar2 == -0x74) break;
      sVar13 = sVar13 + 1;
      puVar12 = puVar12 + 2;
      puVar7 = puVar7 + 2;
    } while (sVar13 < param_4);
  }
  else {
    sVar13 = 0;
    iVar11 = 0;
    do {
      cVar2 = *(char *)((int)param_3 + 1);
      iVar3 = iVar11;
      if (cVar2 == -0x74) goto LAB_67fe108c;
      uVar5 = FUN_67fe4a88(param_1,param_3);
      uVar9 = *param_3;
      puVar4[iVar11 * 2 + 1] = param_3[1];
      iVar3 = iVar11 + 1;
      puVar4[iVar11 * 2] = uVar9;
      if (0 < (int)uVar5) {
        uVar10 = uVar5 & 3;
        iVar6 = iVar3;
        if (uVar10 != 0) {
          puVar4[iVar3 * 2] = 0x80ff;
          iVar6 = iVar11 + 2;
          puVar4[iVar3 * 2 + 1] = 0;
          if (uVar10 != 1) {
            puVar4[iVar6 * 2] = 0x80ff;
            iVar3 = iVar11 + 3;
            puVar4[iVar6 * 2 + 1] = 0;
            iVar6 = iVar3;
            if (uVar10 != 2) {
              puVar4[iVar3 * 2] = 0x80ff;
              iVar6 = iVar11 + 4;
              puVar4[iVar3 * 2 + 1] = 0;
            }
          }
        }
        iVar3 = uVar5 + iVar11 + 1;
        if (2 < uVar5 - 1) {
          iVar11 = ((uVar5 + iVar11) - iVar6) + 1;
          puVar7 = puVar4 + iVar6 * 2 + -8;
          do {
            puVar7[8] = 0x80ff;
            iVar11 = iVar11 + -4;
            puVar7[9] = 0;
            puVar7[10] = 0x80ff;
            puVar7[0xb] = 0;
            puVar7[0xc] = 0x80ff;
            puVar7[0xd] = 0;
            puVar7[0xe] = 0x80ff;
            puVar7[0xf] = 0;
            puVar7 = puVar7 + 8;
          } while (iVar11 != 0);
        }
      }
      uVar9 = 0;
      if (cVar2 == -0x74) break;
      sVar13 = sVar13 + 1;
      param_3 = param_3 + 2;
      iVar11 = iVar3;
    } while (sVar13 < param_4);
  }
LAB_67fe108e:
  iVar11 = FUN_67fe6ff8(param_2,puVar4,(int)(short)iVar3);
  if (iVar3 != iVar11) {
    FUN_68084260(param_2);
    auStack_18[0] = 0x8c00;
    FUN_68084e00(param_2,auStack_18,6);
    uVar9 = 1;
    *param_5 = 1;
  }
  FUN_680a8768(puVar4);
  return uVar9;
LAB_67fe108c:
  uVar9 = 1;
  goto LAB_67fe108e;
}

