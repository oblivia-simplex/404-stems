// FUN_67fbfb2a @ 0x67fbfb2a (1564 bytes)

int FUN_67fbfb2a(int param_1,short *param_2,undefined4 param_3,int param_4,uint param_5,int param_6)

{
  ushort uVar1;
  longlong lVar2;
  ushort *puVar3;
  short *psVar4;
  short *psVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  ushort *puVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  float fVar17;
  int iVar18;
  
  fVar17 = (float)FUN_67fbba98(param_6);
  piVar13 = (int *)(param_1 + 0x143c0);
  iVar18 = (int)(fVar17 * DAT_67fbfdfc);
  iVar8 = iVar18;
  if (iVar18 == 0) {
    iVar8 = 1;
  }
  uVar14 = *(uint *)(param_1 + 0x143c0);
  uVar9 = *(uint *)(param_1 + 0x143c4);
  if (param_6 < 1) {
    iVar8 = iVar18;
  }
  iVar18 = (int)param_5 >> 0x1f;
  if ((int)((uVar9 - iVar18) - (uint)(uVar14 < param_5)) < 0 ==
      (SBORROW4(uVar9,iVar18) != SBORROW4(uVar9 - iVar18,(uint)(uVar14 < param_5)))) {
    if (param_5 != 0x1000) {
      puVar3 = (ushort *)(param_4 + param_5 * 2);
      uVar15 = (int)param_5 % 0x100;
      if (0xff < (int)param_5) {
        psVar4 = param_2 + -0x10;
        uVar10 = param_5 >> 8;
        do {
          psVar5 = psVar4;
          iVar11 = 0x200;
          do {
            iVar7 = iVar11 + -0x20;
            lVar2 = (longlong)
                    (iVar8 * CONCAT11(*(undefined1 *)((int)puVar3 + iVar11 + -0x202),
                                      *(undefined1 *)((int)puVar3 + iVar11 + -0x201))) * 0x68db8bad;
            psVar5[0x10] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)puVar3 + iVar11 + -0x204);
            lVar2 = (longlong)(iVar8 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            psVar5[0x11] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            lVar2 = (longlong)
                    (iVar8 * CONCAT11(*(undefined1 *)((int)puVar3 + iVar11 + -0x206),
                                      *(undefined1 *)((int)puVar3 + iVar11 + -0x205))) * 0x68db8bad;
            psVar5[0x12] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)puVar3 + iVar11 + -0x208);
            lVar2 = (longlong)(iVar8 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            psVar5[0x13] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            lVar2 = (longlong)
                    (iVar8 * CONCAT11(*(undefined1 *)((int)puVar3 + iVar11 + -0x20a),
                                      *(undefined1 *)((int)puVar3 + iVar11 + -0x209))) * 0x68db8bad;
            psVar5[0x14] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)puVar3 + iVar11 + -0x20c);
            lVar2 = (longlong)(iVar8 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            psVar5[0x15] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            lVar2 = (longlong)
                    (iVar8 * CONCAT11(*(undefined1 *)((int)puVar3 + iVar11 + -0x20e),
                                      *(undefined1 *)((int)puVar3 + iVar11 + -0x20d))) * 0x68db8bad;
            psVar5[0x16] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)puVar3 + iVar11 + -0x210);
            lVar2 = (longlong)(iVar8 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            psVar5[0x17] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            lVar2 = (longlong)
                    (iVar8 * CONCAT11(*(undefined1 *)((int)puVar3 + iVar11 + -0x212),
                                      *(undefined1 *)((int)puVar3 + iVar11 + -0x211))) * 0x68db8bad;
            psVar5[0x18] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)puVar3 + iVar11 + -0x214);
            lVar2 = (longlong)(iVar8 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            psVar5[0x19] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            lVar2 = (longlong)
                    (iVar8 * CONCAT11(*(undefined1 *)((int)puVar3 + iVar11 + -0x216),
                                      *(undefined1 *)((int)puVar3 + iVar11 + -0x215))) * 0x68db8bad;
            psVar5[0x1a] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)puVar3 + iVar11 + -0x218);
            lVar2 = (longlong)(iVar8 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            psVar5[0x1b] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            lVar2 = (longlong)
                    (iVar8 * CONCAT11(*(undefined1 *)((int)puVar3 + iVar11 + -0x21a),
                                      *(undefined1 *)((int)puVar3 + iVar11 + -0x219))) * 0x68db8bad;
            psVar5[0x1c] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)puVar3 + iVar11 + -0x21c);
            lVar2 = (longlong)(iVar8 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            psVar5[0x1d] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            lVar2 = (longlong)
                    (iVar8 * CONCAT11(*(undefined1 *)((int)puVar3 + iVar11 + -0x21e),
                                      *(undefined1 *)((int)puVar3 + iVar11 + -0x21d))) * 0x68db8bad;
            psVar5[0x1e] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = *(ushort *)((int)puVar3 + iVar11 + -0x220);
            lVar2 = (longlong)(iVar8 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            psVar5[0x1f] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            psVar5 = psVar5 + 0x10;
            iVar11 = iVar7;
          } while (iVar7 != 0);
          puVar3 = puVar3 + -0x100;
          uVar6 = uVar10 - 1;
          param_2 = param_2 + 0x100;
          psVar4 = psVar4 + 0x100;
          bVar16 = 0 < (int)uVar10;
          uVar10 = uVar6;
        } while (uVar6 != 0 && bVar16);
      }
      if (0 < (int)uVar15) {
        uVar6 = uVar15 & 3;
        uVar10 = uVar15;
        psVar4 = param_2;
        puVar12 = puVar3;
        if (uVar6 != 0) {
          puVar12 = puVar3 + -1;
          lVar2 = (longlong)(iVar8 * (short)(*puVar12 << 8 | *puVar12 >> 8)) * 0x68db8bad;
          psVar4 = param_2 + 1;
          *param_2 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar10 = uVar15 - 1;
          if (uVar6 != 1) {
            puVar12 = puVar3 + -2;
            lVar2 = (longlong)(iVar8 * (short)(*puVar12 << 8 | *puVar12 >> 8)) * 0x68db8bad;
            param_2[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            if (uVar6 == 2) {
              psVar4 = param_2 + 2;
              uVar10 = uVar15 - 2;
            }
            else {
              puVar12 = puVar3 + -3;
              psVar4 = param_2 + 3;
              lVar2 = (longlong)(iVar8 * (short)(*puVar12 << 8 | *puVar12 >> 8)) * 0x68db8bad;
              param_2[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              uVar10 = uVar15 - 3;
            }
          }
        }
        if (2 < uVar15 - 1) {
          iVar11 = uVar10 + 4;
          psVar4 = psVar4 + -4;
          do {
            iVar11 = iVar11 + -4;
            lVar2 = (longlong)(iVar8 * (short)(puVar12[-1] << 8 | puVar12[-1] >> 8)) * 0x68db8bad;
            psVar4[4] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            lVar2 = (longlong)(iVar8 * (short)(puVar12[-2] << 8 | puVar12[-2] >> 8)) * 0x68db8bad;
            psVar4[5] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            lVar2 = (longlong)(iVar8 * (short)(puVar12[-3] << 8 | puVar12[-3] >> 8)) * 0x68db8bad;
            psVar4[6] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar1 = puVar12[-4];
            lVar2 = (longlong)(iVar8 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
            psVar4[7] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            psVar4 = psVar4 + 4;
            puVar12 = puVar12 + -4;
          } while (4 < iVar11);
        }
      }
      *piVar13 = uVar14 - param_5;
      *(uint *)(param_1 + 0x143c4) = (uVar9 - iVar18) - (uint)(uVar14 < param_5);
      return param_5 << 1;
    }
    iVar18 = 0x1fe0;
    psVar4 = param_2 + -0x10;
    do {
      iVar11 = param_4 + iVar18;
      lVar2 = (longlong)
              (iVar8 * (short)(*(ushort *)(iVar11 + 0x1e) << 8 | *(ushort *)(iVar11 + 0x1e) >> 8)) *
              0x68db8bad;
      psVar4[0x10] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      lVar2 = (longlong)
              (iVar8 * (short)(*(ushort *)(iVar11 + 0x1c) << 8 | *(ushort *)(iVar11 + 0x1c) >> 8)) *
              0x68db8bad;
      psVar4[0x11] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      lVar2 = (longlong)
              (iVar8 * (short)(*(ushort *)(iVar11 + 0x1a) << 8 | *(ushort *)(iVar11 + 0x1a) >> 8)) *
              0x68db8bad;
      psVar4[0x12] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      lVar2 = (longlong)
              (iVar8 * (short)(*(ushort *)(iVar11 + 0x18) << 8 | *(ushort *)(iVar11 + 0x18) >> 8)) *
              0x68db8bad;
      psVar4[0x13] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      lVar2 = (longlong)
              (iVar8 * (short)(*(ushort *)(iVar11 + 0x16) << 8 | *(ushort *)(iVar11 + 0x16) >> 8)) *
              0x68db8bad;
      psVar4[0x14] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      lVar2 = (longlong)
              (iVar8 * (short)(*(ushort *)(iVar11 + 0x14) << 8 | *(ushort *)(iVar11 + 0x14) >> 8)) *
              0x68db8bad;
      psVar4[0x15] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      lVar2 = (longlong)
              (iVar8 * (short)(*(ushort *)(iVar11 + 0x12) << 8 | *(ushort *)(iVar11 + 0x12) >> 8)) *
              0x68db8bad;
      psVar4[0x16] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      lVar2 = (longlong)
              (iVar8 * (short)(*(ushort *)(iVar11 + 0x10) << 8 | *(ushort *)(iVar11 + 0x10) >> 8)) *
              0x68db8bad;
      psVar4[0x17] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      lVar2 = (longlong)
              (iVar8 * (short)(*(ushort *)(iVar11 + 0xe) << 8 | *(ushort *)(iVar11 + 0xe) >> 8)) *
              0x68db8bad;
      psVar4[0x18] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      lVar2 = (longlong)
              (iVar8 * (short)(*(ushort *)(iVar11 + 0xc) << 8 | *(ushort *)(iVar11 + 0xc) >> 8)) *
              0x68db8bad;
      psVar4[0x19] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      lVar2 = (longlong)
              (iVar8 * (short)(*(ushort *)(iVar11 + 10) << 8 | *(ushort *)(iVar11 + 10) >> 8)) *
              0x68db8bad;
      psVar4[0x1a] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      lVar2 = (longlong)
              (iVar8 * (short)(*(ushort *)(iVar11 + 8) << 8 | *(ushort *)(iVar11 + 8) >> 8)) *
              0x68db8bad;
      psVar4[0x1b] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      lVar2 = (longlong)
              (iVar8 * (short)(*(ushort *)(iVar11 + 6) << 8 | *(ushort *)(iVar11 + 6) >> 8)) *
              0x68db8bad;
      psVar4[0x1c] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      lVar2 = (longlong)
              (iVar8 * (short)(*(ushort *)(iVar11 + 4) << 8 | *(ushort *)(iVar11 + 4) >> 8)) *
              0x68db8bad;
      psVar4[0x1d] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      lVar2 = (longlong)
              (iVar8 * (short)(*(ushort *)(iVar11 + 2) << 8 | *(ushort *)(iVar11 + 2) >> 8)) *
              0x68db8bad;
      psVar4[0x1e] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      puVar3 = (ushort *)(param_4 + iVar18);
      iVar18 = iVar18 + -0x20;
      lVar2 = (longlong)(iVar8 * (short)(*puVar3 << 8 | *puVar3 >> 8)) * 0x68db8bad;
      psVar4[0x1f] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      psVar4 = psVar4 + 0x10;
    } while (iVar18 != -0x20);
    *piVar13 = uVar14 - 0x1000;
    *(uint *)(param_1 + 0x143c4) = uVar9 - (uVar14 < 0x1000);
    return 0x2000;
  }
  if ((int)uVar9 < (int)(uint)(uVar14 == 0)) {
    *piVar13 = 0;
    *(undefined4 *)(param_1 + 0x143c4) = 0;
    return 0;
  }
  uVar15 = uVar14 & 3;
  puVar3 = (ushort *)(param_4 + uVar14 * 2);
  if (uVar9 != (uVar14 == 0) || uVar9 - (uVar14 == 0) < (uint)(2 < uVar14 - 1)) {
    uVar10 = uVar14 & 0xfffffffc;
    psVar4 = param_2 + -4;
    do {
      param_2 = psVar4;
      bVar16 = uVar10 < 4;
      uVar10 = uVar10 - 4;
      uVar9 = uVar9 - bVar16;
      lVar2 = (longlong)(iVar8 * (short)(puVar3[-1] << 8 | puVar3[-1] >> 8)) * 0x68db8bad;
      param_2[4] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      lVar2 = (longlong)(iVar8 * (short)(puVar3[-2] << 8 | puVar3[-2] >> 8)) * 0x68db8bad;
      param_2[5] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      lVar2 = (longlong)(iVar8 * (short)(puVar3[-3] << 8 | puVar3[-3] >> 8)) * 0x68db8bad;
      param_2[6] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      puVar3 = puVar3 + -4;
      lVar2 = (longlong)(iVar8 * (short)(*puVar3 << 8 | *puVar3 >> 8)) * 0x68db8bad;
      param_2[7] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      psVar4 = param_2 + 4;
    } while (uVar10 != 0 || uVar9 != 0);
    param_2 = param_2 + 8;
  }
  if (((uVar15 != 0) &&
      (lVar2 = (longlong)(iVar8 * (short)(puVar3[-1] << 8 | puVar3[-1] >> 8)) * 0x68db8bad,
      *param_2 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f), uVar15 != 1)) &&
     (lVar2 = (longlong)(iVar8 * (short)(puVar3[-2] << 8 | puVar3[-2] >> 8)) * 0x68db8bad,
     param_2[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f), uVar15 != 2)) {
    lVar2 = (longlong)(iVar8 * (short)(puVar3[-3] << 8 | puVar3[-3] >> 8)) * 0x68db8bad;
    param_2[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
  }
  *piVar13 = 0;
  *(undefined4 *)(param_1 + 0x143c4) = 0;
  return uVar14 << 1;
}

