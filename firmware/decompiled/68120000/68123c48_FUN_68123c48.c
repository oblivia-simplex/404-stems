// FUN_68123c48 @ 0x68123c48 (1558 bytes)

bool FUN_68123c48(uint *param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint in_fpscr;
  undefined4 in_cr1;
  undefined4 in_cr9;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float local_208 [16];
  float local_1c8 [16];
  float local_188 [16];
  float local_148 [16];
  float local_108 [16];
  float local_c8 [16];
  float local_88 [16];
  
  thunk_EXT_FUN_0000f89e(local_1c8,0x40);
  thunk_EXT_FUN_0000f89e(local_208,0x40);
  fVar14 = DAT_68123e88;
  if (*param_1 == 0) {
    uVar11 = 0;
  }
  else {
    fVar28 = (float)VectorUnsignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    uVar9 = 0;
    iVar6 = -4;
    do {
      fVar12 = (float)VectorUnsignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
      fVar12 = fVar14 / ((float)param_1[1] + (float)param_1[2] * fVar12);
      *(float *)((int)local_88 + iVar6 + 4) = fVar12;
      fVar12 = fVar12 * fVar28;
      uVar13 = thunk_EXT_FUN_0001e8d8(fVar12);
      *(undefined4 *)((int)local_c8 + iVar6 + 4) = uVar13;
      uVar13 = thunk_EXT_FUN_0001efb0(fVar12);
      uVar3 = param_1[3];
      uVar11 = *param_1;
      uVar9 = uVar9 + 1;
      *(undefined4 *)((int)local_108 + iVar6 + 4) = uVar13;
      *(undefined4 *)(uVar3 + iVar6 + 4) = 0;
      iVar6 = iVar6 + 4;
    } while (uVar9 < uVar11);
  }
  if (param_4 != 0) {
    if (param_3 != 0) {
      iVar6 = 0;
      uVar3 = 0;
      uVar9 = uVar11;
      fVar14 = DAT_68123e8c;
      do {
        if (iVar6 < 2) {
          iVar6 = iVar6 + 0xff;
          if (uVar9 != 0) {
            uVar11 = 0;
            fVar28 = (float)VectorUnsignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
            iVar7 = 0;
            do {
              fVar12 = *(float *)((int)local_88 + iVar7) * fVar28;
              uVar13 = thunk_EXT_FUN_0001e8d8(fVar12);
              *(undefined4 *)((int)local_148 + iVar7) = uVar13;
              uVar13 = thunk_EXT_FUN_0001efb0(fVar12);
              uVar9 = *param_1;
              *(undefined4 *)((int)local_188 + iVar7) = uVar13;
              uVar8 = uVar9;
              if (uVar9 <= uVar11 + 1) break;
              fVar12 = *(float *)((int)local_88 + iVar7 + 4) * fVar28;
              uVar13 = thunk_EXT_FUN_0001e8d8(fVar12);
              *(undefined4 *)((int)local_148 + iVar7 + 4) = uVar13;
              uVar13 = thunk_EXT_FUN_0001efb0(fVar12);
              uVar9 = *param_1;
              *(undefined4 *)((int)local_188 + iVar7 + 4) = uVar13;
              uVar8 = uVar9;
              if (uVar9 <= uVar11 + 2) break;
              fVar12 = *(float *)((int)local_88 + iVar7 + 8) * fVar28;
              uVar13 = thunk_EXT_FUN_0001e8d8(fVar12);
              *(undefined4 *)((int)local_148 + iVar7 + 8) = uVar13;
              uVar13 = thunk_EXT_FUN_0001efb0(fVar12);
              uVar9 = *param_1;
              *(undefined4 *)((int)local_188 + iVar7 + 8) = uVar13;
              uVar8 = uVar9;
              if (uVar9 <= uVar11 + 3) break;
              fVar12 = *(float *)((int)local_88 + iVar7 + 0xc) * fVar28;
              uVar13 = thunk_EXT_FUN_0001e8d8(fVar12);
              *(undefined4 *)((int)local_148 + iVar7 + 0xc) = uVar13;
              uVar13 = thunk_EXT_FUN_0001efb0(fVar12);
              uVar11 = uVar11 + 4;
              uVar9 = *param_1;
              *(undefined4 *)((int)local_188 + iVar7 + 0xc) = uVar13;
              iVar7 = iVar7 + 0x10;
              uVar8 = uVar9;
            } while (uVar11 < uVar9);
            goto LAB_68123e52;
          }
          fVar28 = *(float *)(param_2 + uVar3 * 4);
LAB_68123d5a:
          uVar8 = 0;
        }
        else {
          iVar6 = iVar6 + -1;
          uVar8 = uVar11;
LAB_68123e52:
          fVar28 = *(float *)(param_2 + uVar3 * 4);
          uVar11 = uVar8;
          if (uVar9 == 0) goto LAB_68123d5a;
          fVar14 = fVar28 - fVar14;
          uVar9 = uVar8;
          if (uVar8 < 2) {
            uVar9 = 1;
          }
          coprocessor_function2(10,8,0,in_cr1,in_cr1,in_cr9);
          if (uVar9 - 1 < 3) {
            uVar10 = 0;
          }
          else {
            uVar10 = 0;
            iVar7 = 0;
            do {
              pfVar2 = (float *)((int)local_148 + iVar7 + 8);
              pfVar1 = (float *)((int)local_1c8 + iVar7 + 8);
              fVar21 = *(float *)((int)local_148 + iVar7 + 4);
              fVar19 = *pfVar2;
              *(float *)((int)local_1c8 + iVar7 + 4) =
                   *(float *)((int)local_1c8 + iVar7 + 4) + fVar14 * fVar21;
              fVar12 = *(float *)((int)local_108 + iVar7 + 4);
              *pfVar1 = *pfVar1 + fVar14 * fVar19;
              fVar24 = *(float *)((int)local_c8 + iVar7 + 4);
              pfVar1 = (float *)((int)local_188 + iVar7 + 8);
              pfVar4 = (float *)((int)local_208 + iVar7 + 8);
              fVar16 = *(float *)((int)local_188 + iVar7 + 4);
              fVar22 = *(float *)((int)local_108 + iVar7 + 8);
              fVar25 = *(float *)((int)local_c8 + iVar7 + 8);
              fVar17 = *pfVar1;
              fVar20 = *(float *)((int)local_148 + iVar7);
              fVar23 = *(float *)((int)local_c8 + iVar7);
              *(float *)((int)local_208 + iVar7 + 4) =
                   *(float *)((int)local_208 + iVar7 + 4) + fVar14 * fVar16;
              *pfVar4 = *pfVar4 + fVar14 * fVar17;
              fVar27 = *(float *)((int)local_1c8 + iVar7);
              fVar15 = *(float *)((int)local_188 + iVar7);
              fVar18 = *(float *)((int)local_108 + iVar7);
              *pfVar2 = fVar19 * fVar25 - fVar17 * fVar22;
              *(float *)((int)local_188 + iVar7 + 4) = fVar21 * fVar12 + fVar16 * fVar24;
              *pfVar1 = fVar19 * fVar22 + fVar17 * fVar25;
              fVar25 = *(float *)((int)local_c8 + iVar7 + 0xc);
              fVar17 = *(float *)((int)local_148 + iVar7 + 0xc);
              fVar22 = *(float *)((int)local_1c8 + iVar7 + 0xc);
              fVar19 = *(float *)((int)local_108 + iVar7 + 0xc);
              fVar26 = *(float *)((int)local_208 + iVar7);
              *(float *)((int)local_148 + iVar7 + 4) = fVar21 * fVar24 - fVar16 * fVar12;
              fVar21 = *(float *)((int)local_188 + iVar7 + 0xc);
              fVar12 = *(float *)((int)local_208 + iVar7 + 0xc);
              uVar10 = uVar10 + 4;
              *(float *)((int)local_1c8 + iVar7) = fVar27 + fVar14 * fVar20;
              *(float *)((int)local_208 + iVar7) = fVar26 + fVar14 * fVar15;
              *(float *)((int)local_208 + iVar7 + 0xc) = fVar12 + fVar14 * fVar21;
              *(float *)((int)local_1c8 + iVar7 + 0xc) = fVar22 + fVar14 * fVar17;
              *(float *)((int)local_148 + iVar7) = fVar20 * fVar23 - fVar15 * fVar18;
              *(float *)((int)local_148 + iVar7 + 0xc) = fVar17 * fVar25 - fVar21 * fVar19;
              *(float *)((int)local_188 + iVar7) = fVar20 * fVar18 + fVar15 * fVar23;
              *(float *)((int)local_188 + iVar7 + 0xc) = fVar17 * fVar19 + fVar21 * fVar25;
              iVar7 = iVar7 + 0x10;
            } while ((uVar9 & 0xfffffffc) != uVar10);
          }
          uVar9 = uVar9 & 3;
          if (uVar9 != 0) {
            fVar12 = local_148[uVar10];
            fVar25 = local_188[uVar10];
            local_1c8[uVar10] = local_1c8[uVar10] + fVar14 * fVar12;
            local_148[uVar10] = fVar12 * local_c8[uVar10] - fVar25 * local_108[uVar10];
            local_208[uVar10] = local_208[uVar10] + fVar14 * fVar25;
            local_188[uVar10] = fVar12 * local_108[uVar10] + fVar25 * local_c8[uVar10];
            if (uVar9 != 1) {
              iVar7 = uVar10 + 1;
              fVar12 = local_148[iVar7];
              fVar25 = local_188[iVar7];
              local_1c8[iVar7] = local_1c8[iVar7] + fVar14 * fVar12;
              local_148[iVar7] = fVar12 * local_c8[iVar7] - fVar25 * local_108[iVar7];
              local_208[iVar7] = local_208[iVar7] + fVar14 * fVar25;
              local_188[iVar7] = fVar12 * local_108[iVar7] + fVar25 * local_c8[iVar7];
              if (uVar9 != 2) {
                iVar7 = uVar10 + 2;
                fVar12 = local_148[iVar7];
                fVar25 = local_188[iVar7];
                local_1c8[iVar7] = local_1c8[iVar7] + fVar14 * fVar12;
                local_148[iVar7] = fVar12 * local_c8[iVar7] - fVar25 * local_108[iVar7];
                local_208[iVar7] = local_208[iVar7] + fVar14 * fVar25;
                local_188[iVar7] = fVar12 * local_108[iVar7] + fVar25 * local_c8[iVar7];
              }
            }
          }
        }
        uVar3 = uVar3 + param_4;
        uVar9 = uVar8;
        fVar14 = fVar28;
      } while (uVar3 < param_3);
    }
    if (uVar11 != 0) {
      uVar9 = param_1[3];
      uVar3 = uVar11 & 3;
      if (uVar11 - 1 < 3) {
        uVar8 = 0;
      }
      else {
        iVar6 = 0;
        uVar8 = 0;
        do {
          pfVar4 = (float *)((int)local_1c8 + iVar6);
          pfVar1 = (float *)((int)local_208 + iVar6);
          uVar8 = uVar8 + 4;
          fVar28 = *(float *)((int)local_1c8 + iVar6 + 0xc);
          fVar12 = *(float *)((int)local_1c8 + iVar6 + 8);
          fVar25 = *(float *)((int)local_208 + iVar6 + 0xc);
          fVar14 = *(float *)((int)local_1c8 + iVar6 + 4);
          fVar20 = *(float *)((int)local_208 + iVar6 + 4);
          pfVar2 = (float *)(uVar9 + iVar6);
          fVar21 = *(float *)((int)local_208 + iVar6 + 8);
          pfVar5 = (float *)(uVar9 + 8 + iVar6);
          iVar6 = iVar6 + 0x10;
          *pfVar2 = *pfVar4 * *pfVar4 + *pfVar1 * *pfVar1;
          pfVar5[-1] = fVar14 * fVar14 + fVar20 * fVar20;
          *pfVar5 = fVar12 * fVar12 + fVar21 * fVar21;
          pfVar2[3] = fVar28 * fVar28 + fVar25 * fVar25;
        } while ((uVar11 & 0xfffffffc) != uVar8);
      }
      if ((uVar3 != 0) &&
         (*(float *)(uVar9 + uVar8 * 4) =
               local_1c8[uVar8] * local_1c8[uVar8] + local_208[uVar8] * local_208[uVar8], uVar3 != 1
         )) {
        iVar6 = uVar8 + 1;
        *(float *)(uVar9 + iVar6 * 4) =
             local_1c8[iVar6] * local_1c8[iVar6] + local_208[iVar6] * local_208[iVar6];
        if (uVar3 != 2) {
          iVar6 = uVar8 + 2;
          *(float *)(uVar9 + iVar6 * 4) =
               local_1c8[iVar6] * local_1c8[iVar6] + local_208[iVar6] * local_208[iVar6];
        }
      }
    }
  }
  return param_4 != 0;
}

