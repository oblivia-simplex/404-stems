// FUN_67fbeb0a @ 0x67fbeb0a (1466 bytes)

int FUN_67fbeb0a(int param_1,short *param_2,undefined4 param_3,ushort *param_4,uint param_5,
                int param_6)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  ushort *puVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  float fVar15;
  int iVar16;
  
  piVar10 = (int *)(param_1 + 0x143b4);
  fVar15 = (float)FUN_67fbba98(param_6);
  iVar16 = (int)(fVar15 * DAT_67fbedd4);
  iVar3 = iVar16;
  if (iVar16 == 0) {
    iVar3 = 1;
  }
  uVar13 = *(uint *)(param_1 + 0x143c0);
  uVar11 = *(uint *)(param_1 + 0x143c4);
  if (param_6 < 1) {
    iVar3 = iVar16;
  }
  iVar16 = (int)param_5 >> 0x1f;
  if ((int)((uVar11 - iVar16) - (uint)(uVar13 < param_5)) < 0 ==
      (SBORROW4(uVar11,iVar16) != SBORROW4(uVar11 - iVar16,(uint)(uVar13 < param_5)))) {
    if (param_5 == 0x1000) {
      iVar5 = 0;
      do {
        lVar2 = (longlong)
                (iVar3 * (short)(*(ushort *)((int)param_4 + iVar5) << 8 |
                                *(ushort *)((int)param_4 + iVar5) >> 8)) * 0x68db8bad;
        *(short *)((int)param_2 + iVar5) =
             (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        uVar1 = *(ushort *)((int)param_4 + iVar5 + 2);
        lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
        iVar8 = iVar5 + 0x20;
        *(short *)((int)param_2 + iVar5 + 2) =
             (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        uVar1 = *(ushort *)((int)param_4 + iVar5 + 4);
        lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
        *(short *)((int)param_2 + iVar5 + 4) =
             (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        uVar1 = *(ushort *)((int)param_4 + iVar5 + 6);
        lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
        *(short *)((int)param_2 + iVar5 + 6) =
             (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        uVar1 = *(ushort *)((int)param_4 + iVar5 + 8);
        lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
        *(short *)((int)param_2 + iVar5 + 8) =
             (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        uVar1 = *(ushort *)((int)param_4 + iVar5 + 10);
        lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
        *(short *)((int)param_2 + iVar5 + 10) =
             (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        uVar1 = *(ushort *)((int)param_4 + iVar5 + 0xc);
        lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
        *(short *)((int)param_2 + iVar5 + 0xc) =
             (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        uVar1 = *(ushort *)((int)param_4 + iVar5 + 0xe);
        lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
        *(short *)((int)param_2 + iVar5 + 0xe) =
             (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        uVar1 = *(ushort *)((int)param_4 + iVar5 + 0x10);
        lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
        *(short *)((int)param_2 + iVar5 + 0x10) =
             (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        uVar1 = *(ushort *)((int)param_4 + iVar5 + 0x12);
        lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
        *(short *)((int)param_2 + iVar5 + 0x12) =
             (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        uVar1 = *(ushort *)((int)param_4 + iVar5 + 0x14);
        lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
        *(short *)((int)param_2 + iVar5 + 0x14) =
             (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        uVar1 = *(ushort *)((int)param_4 + iVar5 + 0x16);
        lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
        *(short *)((int)param_2 + iVar5 + 0x16) =
             (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        uVar1 = *(ushort *)((int)param_4 + iVar5 + 0x18);
        lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
        *(short *)((int)param_2 + iVar5 + 0x18) =
             (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        uVar1 = *(ushort *)((int)param_4 + iVar5 + 0x1a);
        lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
        *(short *)((int)param_2 + iVar5 + 0x1a) =
             (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        uVar1 = *(ushort *)((int)param_4 + iVar5 + 0x1c);
        lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
        *(short *)((int)param_2 + iVar5 + 0x1c) =
             (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        uVar1 = *(ushort *)((int)param_4 + iVar5 + 0x1e);
        lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
        *(short *)((int)param_2 + iVar5 + 0x1e) =
             (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        iVar5 = iVar8;
      } while (iVar8 != 0x2000);
    }
    else {
      uVar4 = (int)param_5 % 0x100;
      if (0xff < (int)param_5) {
        uVar6 = param_5 >> 8;
        do {
          iVar5 = 0;
          do {
            lVar2 = (longlong)
                    (iVar3 * (short)(*(ushort *)((int)param_4 + iVar5) << 8 |
                                    *(ushort *)((int)param_4 + iVar5) >> 8)) * 0x68db8bad;
            *(short *)((int)param_2 + iVar5) =
                 (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)param_4 + iVar5 + 2);
            lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            iVar8 = iVar5 + 0x20;
            *(short *)((int)param_2 + iVar5 + 2) =
                 (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)param_4 + iVar5 + 4);
            lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            *(short *)((int)param_2 + iVar5 + 4) =
                 (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)param_4 + iVar5 + 6);
            lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            *(short *)((int)param_2 + iVar5 + 6) =
                 (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)param_4 + iVar5 + 8);
            lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            *(short *)((int)param_2 + iVar5 + 8) =
                 (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)param_4 + iVar5 + 10);
            lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            *(short *)((int)param_2 + iVar5 + 10) =
                 (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)param_4 + iVar5 + 0xc);
            lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            *(short *)((int)param_2 + iVar5 + 0xc) =
                 (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)param_4 + iVar5 + 0xe);
            lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            *(short *)((int)param_2 + iVar5 + 0xe) =
                 (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)param_4 + iVar5 + 0x10);
            lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            *(short *)((int)param_2 + iVar5 + 0x10) =
                 (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)param_4 + iVar5 + 0x12);
            lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            *(short *)((int)param_2 + iVar5 + 0x12) =
                 (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)param_4 + iVar5 + 0x14);
            lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            *(short *)((int)param_2 + iVar5 + 0x14) =
                 (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)param_4 + iVar5 + 0x16);
            lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            *(short *)((int)param_2 + iVar5 + 0x16) =
                 (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)param_4 + iVar5 + 0x18);
            lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            *(short *)((int)param_2 + iVar5 + 0x18) =
                 (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)param_4 + iVar5 + 0x1a);
            lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            *(short *)((int)param_2 + iVar5 + 0x1a) =
                 (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)param_4 + iVar5 + 0x1c);
            lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            *(short *)((int)param_2 + iVar5 + 0x1c) =
                 (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)param_4 + iVar5 + 0x1e);
            lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            *(short *)((int)param_2 + iVar5 + 0x1e) =
                 (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            iVar5 = iVar8;
          } while (iVar8 != 0x200);
          uVar12 = uVar6 - 1;
          param_2 = param_2 + 0x100;
          param_4 = param_4 + 0x100;
          bVar14 = 0 < (int)uVar6;
          uVar6 = uVar12;
        } while (uVar12 != 0 && bVar14);
      }
      if (0 < (int)uVar4) {
        uVar12 = uVar4 & 3;
        uVar6 = uVar4;
        puVar9 = param_4;
        psVar7 = param_2;
        if (uVar12 != 0) {
          puVar9 = param_4 + 1;
          lVar2 = (longlong)(iVar3 * (short)(*param_4 << 8 | *param_4 >> 8)) * 0x68db8bad;
          psVar7 = param_2 + 1;
          *param_2 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar6 = uVar4 - 1;
          if (uVar12 != 1) {
            lVar2 = (longlong)(iVar3 * (short)(param_4[1] << 8 | param_4[1] >> 8)) * 0x68db8bad;
            param_2[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            if (uVar12 == 2) {
              psVar7 = param_2 + 2;
              puVar9 = param_4 + 2;
              uVar6 = uVar4 - 2;
            }
            else {
              psVar7 = param_2 + 3;
              puVar9 = param_4 + 3;
              lVar2 = (longlong)(iVar3 * (short)(param_4[2] << 8 | param_4[2] >> 8)) * 0x68db8bad;
              param_2[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              uVar6 = uVar4 - 3;
            }
          }
        }
        if (2 < uVar4 - 1) {
          iVar5 = uVar6 + 4;
          psVar7 = psVar7 + -4;
          puVar9 = puVar9 + -4;
          do {
            uVar1 = puVar9[4];
            iVar5 = iVar5 + -4;
            lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            psVar7[4] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            lVar2 = (longlong)(iVar3 * (short)(puVar9[5] << 8 | puVar9[5] >> 8)) * 0x68db8bad;
            psVar7[5] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            lVar2 = (longlong)(iVar3 * (short)(puVar9[6] << 8 | puVar9[6] >> 8)) * 0x68db8bad;
            psVar7[6] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            lVar2 = (longlong)(iVar3 * (short)(puVar9[7] << 8 | puVar9[7] >> 8)) * 0x68db8bad;
            psVar7[7] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            psVar7 = psVar7 + 4;
            puVar9 = puVar9 + 4;
          } while (4 < iVar5);
        }
      }
    }
    *(uint *)(param_1 + 0x143c0) = uVar13 - param_5;
    *(uint *)(param_1 + 0x143c4) = (uVar11 - iVar16) - (uint)(uVar13 < param_5);
    *piVar10 = *piVar10 + param_5 * 2;
    return param_5 << 1;
  }
  if ((int)uVar11 < (int)(uint)(uVar13 == 0)) {
    iVar3 = 0;
  }
  else {
    uVar4 = uVar13 & 3;
    if (uVar11 != (uVar13 == 0) || uVar11 - (uVar13 == 0) < (uint)(2 < uVar13 - 1)) {
      uVar6 = uVar13 & 0xfffffffc;
      puVar9 = param_4;
      psVar7 = param_2;
      do {
        param_4 = puVar9 + 4;
        bVar14 = uVar6 < 4;
        uVar6 = uVar6 - 4;
        uVar11 = uVar11 - bVar14;
        lVar2 = (longlong)(iVar3 * (short)(*puVar9 << 8 | *puVar9 >> 8)) * 0x68db8bad;
        param_2 = psVar7 + 4;
        *psVar7 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        lVar2 = (longlong)(iVar3 * (short)(puVar9[1] << 8 | puVar9[1] >> 8)) * 0x68db8bad;
        psVar7[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        lVar2 = (longlong)(iVar3 * (short)(puVar9[2] << 8 | puVar9[2] >> 8)) * 0x68db8bad;
        psVar7[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        lVar2 = (longlong)(iVar3 * (short)(puVar9[3] << 8 | puVar9[3] >> 8)) * 0x68db8bad;
        psVar7[3] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        puVar9 = param_4;
        psVar7 = param_2;
      } while (uVar6 != 0 || uVar11 != 0);
    }
    if (((uVar4 == 0) ||
        (lVar2 = (longlong)(iVar3 * (short)(*param_4 << 8 | *param_4 >> 8)) * 0x68db8bad,
        *param_2 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f), uVar4 == 1)) ||
       (lVar2 = (longlong)(iVar3 * (short)(param_4[1] << 8 | param_4[1] >> 8)) * 0x68db8bad,
       param_2[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f), uVar4 == 2)) {
      iVar3 = uVar13 << 1;
    }
    else {
      lVar2 = (longlong)((short)(param_4[2] << 8 | param_4[2] >> 8) * iVar3) * 0x68db8bad;
      param_2[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      iVar3 = uVar13 << 1;
    }
  }
  *piVar10 = *piVar10 + uVar13 * 2;
  *(undefined4 *)(param_1 + 0x143c0) = 0;
  *(undefined4 *)(param_1 + 0x143c4) = 0;
  return iVar3;
}

