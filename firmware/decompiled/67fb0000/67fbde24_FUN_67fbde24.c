// FUN_67fbde24 @ 0x67fbde24 (3280 bytes)

int FUN_67fbde24(int param_1,short *param_2,short *param_3,ushort *param_4,uint param_5,int param_6)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  float fVar17;
  int iVar18;
  
  iVar12 = *(int *)(param_1 + 0x143d0);
  piVar11 = (int *)(param_1 + 0x143b4);
  fVar17 = (float)FUN_67fbba98(param_6);
  iVar18 = (int)(fVar17 * DAT_67fbe08c);
  iVar3 = iVar18;
  if (iVar18 == 0) {
    iVar3 = 1;
  }
  if (param_6 < 1) {
    iVar3 = iVar18;
  }
  if (iVar12 == 0) {
    uVar15 = *(uint *)(param_1 + 0x143c0);
    iVar14 = *(int *)(param_1 + 0x143c4);
    uVar5 = param_5 << 1;
    bVar16 = uVar15 < param_5 << 1;
    iVar18 = (int)uVar5 >> 0x1f;
    if ((int)((iVar14 - iVar18) - (uint)bVar16) < 0 ==
        (SBORROW4(iVar14,iVar18) != SBORROW4(iVar14 - iVar18,(uint)bVar16))) goto LAB_67fbe0a4;
  }
  else {
    uVar15 = *(int *)(param_1 + 0x143c0) - 1;
    *(undefined4 *)(param_1 + 0x143d0) = 0;
    param_4 = param_4 + 1;
    iVar14 = *(int *)(param_1 + 0x143c4) - (uint)(*(int *)(param_1 + 0x143c0) == 0);
    param_5 = param_5 - 1;
    *(uint *)(param_1 + 0x143c0) = uVar15;
    *(int *)(param_1 + 0x143c4) = iVar14;
    *piVar11 = *piVar11 + 2;
    uVar5 = param_5 * 2;
    bVar16 = uVar15 < param_5 * 2;
    iVar18 = (int)uVar5 >> 0x1f;
    if ((int)((iVar14 - iVar18) - (uint)bVar16) < 0 ==
        (SBORROW4(iVar14,iVar18) != SBORROW4(iVar14 - iVar18,(uint)bVar16))) {
LAB_67fbe0a4:
      if (param_5 == 0x1000) {
        iVar18 = 0;
        do {
          lVar2 = (longlong)(iVar3 * (short)(param_4[iVar18] << 8 | param_4[iVar18] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_2 + iVar18) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(param_4[iVar18 + 1] << 8 | param_4[iVar18 + 1] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_3 + iVar18) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(param_4[iVar18 + 2] << 8 | param_4[iVar18 + 2] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_2 + iVar18 + 2) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(param_4[iVar18 + 3] << 8 | param_4[iVar18 + 3] >> 8)) *
                  0x68db8bad;
          iVar8 = iVar18 + 0x20;
          *(short *)((int)param_3 + iVar18 + 2) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(param_4[iVar18 + 4] << 8 | param_4[iVar18 + 4] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_2 + iVar18 + 4) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(param_4[iVar18 + 5] << 8 | param_4[iVar18 + 5] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_3 + iVar18 + 4) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(param_4[iVar18 + 6] << 8 | param_4[iVar18 + 6] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_2 + iVar18 + 6) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(param_4[iVar18 + 7] << 8 | param_4[iVar18 + 7] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_3 + iVar18 + 6) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(param_4[iVar18 + 8] << 8 | param_4[iVar18 + 8] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_2 + iVar18 + 8) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(param_4[iVar18 + 9] << 8 | param_4[iVar18 + 9] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_3 + iVar18 + 8) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(param_4[iVar18 + 10] << 8 | param_4[iVar18 + 10] >> 8))
                  * 0x68db8bad;
          *(short *)((int)param_2 + iVar18 + 10) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0xb] << 8 | param_4[iVar18 + 0xb] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_3 + iVar18 + 10) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0xc] << 8 | param_4[iVar18 + 0xc] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_2 + iVar18 + 0xc) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0xd] << 8 | param_4[iVar18 + 0xd] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_3 + iVar18 + 0xc) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0xe] << 8 | param_4[iVar18 + 0xe] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_2 + iVar18 + 0xe) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0xf] << 8 | param_4[iVar18 + 0xf] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_3 + iVar18 + 0xe) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0x10] << 8 | param_4[iVar18 + 0x10] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_2 + iVar18 + 0x10) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0x11] << 8 | param_4[iVar18 + 0x11] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_3 + iVar18 + 0x10) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0x12] << 8 | param_4[iVar18 + 0x12] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_2 + iVar18 + 0x12) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0x13] << 8 | param_4[iVar18 + 0x13] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_3 + iVar18 + 0x12) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0x14] << 8 | param_4[iVar18 + 0x14] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_2 + iVar18 + 0x14) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0x15] << 8 | param_4[iVar18 + 0x15] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_3 + iVar18 + 0x14) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0x16] << 8 | param_4[iVar18 + 0x16] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_2 + iVar18 + 0x16) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0x17] << 8 | param_4[iVar18 + 0x17] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_3 + iVar18 + 0x16) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0x18] << 8 | param_4[iVar18 + 0x18] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_2 + iVar18 + 0x18) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0x19] << 8 | param_4[iVar18 + 0x19] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_3 + iVar18 + 0x18) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0x1a] << 8 | param_4[iVar18 + 0x1a] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_2 + iVar18 + 0x1a) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0x1b] << 8 | param_4[iVar18 + 0x1b] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_3 + iVar18 + 0x1a) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0x1c] << 8 | param_4[iVar18 + 0x1c] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_2 + iVar18 + 0x1c) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0x1d] << 8 | param_4[iVar18 + 0x1d] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_3 + iVar18 + 0x1c) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0x1e] << 8 | param_4[iVar18 + 0x1e] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_2 + iVar18 + 0x1e) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)
                  (iVar3 * (short)(param_4[iVar18 + 0x1f] << 8 | param_4[iVar18 + 0x1f] >> 8)) *
                  0x68db8bad;
          *(short *)((int)param_3 + iVar18 + 0x1e) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          iVar18 = iVar8;
        } while (iVar8 != 0x2000);
      }
      else {
        uVar7 = (int)param_5 % 0x100;
        if (0xff < (int)param_5) {
          uVar13 = param_5 >> 8;
          do {
            iVar18 = 0;
            do {
              lVar2 = (longlong)(iVar3 * (short)(param_4[iVar18] << 8 | param_4[iVar18] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_2 + iVar18) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 1] << 8 | param_4[iVar18 + 1] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_3 + iVar18) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 2] << 8 | param_4[iVar18 + 2] >> 8)) *
                      0x68db8bad;
              iVar8 = iVar18 + 0x20;
              *(short *)((int)param_2 + iVar18 + 2) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 3] << 8 | param_4[iVar18 + 3] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_3 + iVar18 + 2) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 4] << 8 | param_4[iVar18 + 4] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_2 + iVar18 + 4) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 5] << 8 | param_4[iVar18 + 5] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_3 + iVar18 + 4) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 6] << 8 | param_4[iVar18 + 6] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_2 + iVar18 + 6) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 7] << 8 | param_4[iVar18 + 7] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_3 + iVar18 + 6) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 8] << 8 | param_4[iVar18 + 8] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_2 + iVar18 + 8) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 9] << 8 | param_4[iVar18 + 9] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_3 + iVar18 + 8) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 10] << 8 | param_4[iVar18 + 10] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_2 + iVar18 + 10) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0xb] << 8 | param_4[iVar18 + 0xb] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_3 + iVar18 + 10) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0xc] << 8 | param_4[iVar18 + 0xc] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_2 + iVar18 + 0xc) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0xd] << 8 | param_4[iVar18 + 0xd] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_3 + iVar18 + 0xc) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0xe] << 8 | param_4[iVar18 + 0xe] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_2 + iVar18 + 0xe) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0xf] << 8 | param_4[iVar18 + 0xf] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_3 + iVar18 + 0xe) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0x10] << 8 | param_4[iVar18 + 0x10] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_2 + iVar18 + 0x10) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0x11] << 8 | param_4[iVar18 + 0x11] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_3 + iVar18 + 0x10) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0x12] << 8 | param_4[iVar18 + 0x12] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_2 + iVar18 + 0x12) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0x13] << 8 | param_4[iVar18 + 0x13] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_3 + iVar18 + 0x12) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0x14] << 8 | param_4[iVar18 + 0x14] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_2 + iVar18 + 0x14) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0x15] << 8 | param_4[iVar18 + 0x15] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_3 + iVar18 + 0x14) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0x16] << 8 | param_4[iVar18 + 0x16] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_2 + iVar18 + 0x16) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0x17] << 8 | param_4[iVar18 + 0x17] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_3 + iVar18 + 0x16) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0x18] << 8 | param_4[iVar18 + 0x18] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_2 + iVar18 + 0x18) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0x19] << 8 | param_4[iVar18 + 0x19] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_3 + iVar18 + 0x18) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0x1a] << 8 | param_4[iVar18 + 0x1a] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_2 + iVar18 + 0x1a) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0x1b] << 8 | param_4[iVar18 + 0x1b] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_3 + iVar18 + 0x1a) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0x1c] << 8 | param_4[iVar18 + 0x1c] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_2 + iVar18 + 0x1c) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0x1d] << 8 | param_4[iVar18 + 0x1d] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_3 + iVar18 + 0x1c) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0x1e] << 8 | param_4[iVar18 + 0x1e] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_2 + iVar18 + 0x1e) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)
                      (iVar3 * (short)(param_4[iVar18 + 0x1f] << 8 | param_4[iVar18 + 0x1f] >> 8)) *
                      0x68db8bad;
              *(short *)((int)param_3 + iVar18 + 0x1e) =
                   (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              iVar18 = iVar8;
            } while (iVar8 != 0x200);
            param_2 = param_2 + 0x100;
            uVar9 = uVar13 - 1;
            param_3 = param_3 + 0x100;
            param_4 = param_4 + 0x200;
            bVar16 = 0 < (int)uVar13;
            uVar13 = uVar9;
          } while (uVar9 != 0 && bVar16);
        }
        if (0 < (int)uVar7) {
          uVar9 = uVar7 & 3;
          uVar13 = uVar7;
          psVar4 = param_2;
          psVar6 = param_3;
          if (uVar9 != 0) {
            lVar2 = (longlong)(iVar3 * (short)(*param_4 << 8 | *param_4 >> 8)) * 0x68db8bad;
            psVar4 = param_2 + 1;
            *param_2 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            lVar2 = (longlong)(iVar3 * (short)(param_4[1] << 8 | param_4[1] >> 8)) * 0x68db8bad;
            psVar6 = param_3 + 1;
            *param_3 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            if (uVar9 == 1) {
              param_4 = param_4 + 2;
              uVar13 = uVar7 - 1;
            }
            else {
              lVar2 = (longlong)(iVar3 * (short)(param_4[2] << 8 | param_4[2] >> 8)) * 0x68db8bad;
              param_2[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)(iVar3 * (short)(param_4[3] << 8 | param_4[3] >> 8)) * 0x68db8bad;
              param_3[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              if (uVar9 == 2) {
                psVar4 = param_2 + 2;
                psVar6 = param_3 + 2;
                param_4 = param_4 + 4;
                uVar13 = uVar7 - 2;
              }
              else {
                uVar13 = uVar7 - 3;
                lVar2 = (longlong)(iVar3 * (short)(param_4[4] << 8 | param_4[4] >> 8)) * 0x68db8bad;
                param_2[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
                puVar10 = param_4 + 5;
                psVar4 = param_2 + 3;
                param_4 = param_4 + 6;
                lVar2 = (longlong)(iVar3 * (short)(*puVar10 << 8 | *puVar10 >> 8)) * 0x68db8bad;
                param_3[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
                psVar6 = param_3 + 3;
              }
            }
          }
          if (2 < uVar7 - 1) {
            iVar18 = uVar13 + 4;
            psVar4 = psVar4 + -4;
            psVar6 = psVar6 + -4;
            puVar10 = param_4 + -8;
            do {
              uVar1 = puVar10[8];
              iVar18 = iVar18 + -4;
              lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
              psVar4[4] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)(iVar3 * (short)(puVar10[9] << 8 | puVar10[9] >> 8)) * 0x68db8bad;
              psVar6[4] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)(iVar3 * (short)(puVar10[10] << 8 | puVar10[10] >> 8)) * 0x68db8bad;
              psVar4[5] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)(iVar3 * (short)(puVar10[0xb] << 8 | puVar10[0xb] >> 8)) *
                      0x68db8bad;
              psVar6[5] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)(iVar3 * (short)(puVar10[0xc] << 8 | puVar10[0xc] >> 8)) *
                      0x68db8bad;
              psVar4[6] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)(iVar3 * (short)(puVar10[0xd] << 8 | puVar10[0xd] >> 8)) *
                      0x68db8bad;
              psVar6[6] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)(iVar3 * (short)(puVar10[0xe] << 8 | puVar10[0xe] >> 8)) *
                      0x68db8bad;
              psVar4[7] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              lVar2 = (longlong)(iVar3 * (short)(puVar10[0xf] << 8 | puVar10[0xf] >> 8)) *
                      0x68db8bad;
              psVar6[7] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
              psVar4 = psVar4 + 4;
              psVar6 = psVar6 + 4;
              puVar10 = puVar10 + 8;
            } while (4 < iVar18);
          }
        }
      }
      *(uint *)(param_1 + 0x143c0) = uVar15 - uVar5;
      *(uint *)(param_1 + 0x143c4) = (iVar14 - ((int)uVar5 >> 0x1f)) - (uint)(uVar15 < uVar5);
      *piVar11 = *piVar11 + param_5 * 4;
      return (param_5 + (iVar12 != 0)) * 4;
    }
  }
  if ((uVar15 & 1) == 0) {
    iVar12 = iVar14 + (uint)CARRY4(uVar15,-(iVar14 >> 0x1f));
    uVar7 = iVar12 >> 1;
    uVar13 = (uint)((byte)iVar12 & 1) << 0x1f;
    uVar9 = uVar15 + -(iVar14 >> 0x1f) >> 1;
    uVar5 = uVar13 | uVar9;
    *(uint *)(param_1 + 0x143c0) = uVar5;
    *(uint *)(param_1 + 0x143c4) = uVar7;
    if (iVar14 < (int)(uint)(uVar15 < 2)) {
      uVar5 = 0;
    }
    else {
      uVar15 = uVar9 & 3;
      if (uVar7 != (uVar5 == 0) || uVar7 - (uVar5 == 0) < (uint)(2 < uVar5 - 1)) {
        uVar13 = uVar13 | uVar9 & 0xfffffffc;
        puVar10 = param_4;
        psVar4 = param_2;
        psVar6 = param_3;
        do {
          param_4 = puVar10 + 8;
          bVar16 = uVar13 < 4;
          uVar13 = uVar13 - 4;
          uVar7 = uVar7 - bVar16;
          lVar2 = (longlong)(iVar3 * (short)(*puVar10 << 8 | *puVar10 >> 8)) * 0x68db8bad;
          param_2 = psVar4 + 4;
          *psVar4 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar10[1] << 8 | puVar10[1] >> 8)) * 0x68db8bad;
          param_3 = psVar6 + 4;
          *psVar6 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar10[2] << 8 | puVar10[2] >> 8)) * 0x68db8bad;
          psVar4[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar10[3] << 8 | puVar10[3] >> 8)) * 0x68db8bad;
          psVar6[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar10[4] << 8 | puVar10[4] >> 8)) * 0x68db8bad;
          psVar4[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar10[5] << 8 | puVar10[5] >> 8)) * 0x68db8bad;
          psVar6[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar10[6] << 8 | puVar10[6] >> 8)) * 0x68db8bad;
          psVar4[3] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar10[7] << 8 | puVar10[7] >> 8)) * 0x68db8bad;
          psVar6[3] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          puVar10 = param_4;
          psVar4 = param_2;
          psVar6 = param_3;
        } while (uVar13 != 0 || uVar7 != 0);
      }
      if (uVar15 != 0) {
        lVar2 = (longlong)(iVar3 * (short)(*param_4 << 8 | *param_4 >> 8)) * 0x68db8bad;
        *param_2 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        lVar2 = (longlong)(iVar3 * (short)(param_4[1] << 8 | param_4[1] >> 8)) * 0x68db8bad;
        *param_3 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        if (uVar15 != 1) {
          lVar2 = (longlong)(iVar3 * (short)(param_4[2] << 8 | param_4[2] >> 8)) * 0x68db8bad;
          param_2[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(param_4[3] << 8 | param_4[3] >> 8)) * 0x68db8bad;
          param_3[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          if (uVar15 != 2) {
            lVar2 = (longlong)(iVar3 * (short)(param_4[4] << 8 | param_4[4] >> 8)) * 0x68db8bad;
            param_2[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            lVar2 = (longlong)((short)(param_4[5] << 8 | param_4[5] >> 8) * iVar3) * 0x68db8bad;
            param_3[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          }
        }
      }
    }
    *piVar11 = *piVar11 + uVar9 * 4;
  }
  else {
    iVar12 = iVar14 - (uint)(uVar15 == 0);
    uVar5 = -(iVar12 >> 0x1f);
    iVar12 = iVar12 + (uint)CARRY4(uVar15 - 1,uVar5);
    uVar7 = iVar12 >> 1;
    uVar13 = (uint)((byte)iVar12 & 1) << 0x1f | (uVar15 - 1) + uVar5 >> 1;
    uVar5 = 0;
    *(uint *)(param_1 + 0x143c0) = uVar13;
    *(uint *)(param_1 + 0x143c4) = uVar7;
    if ((int)(uint)(uVar15 < 3) <= iVar14) {
      uVar5 = uVar13;
      if ((int)(-(uint)(1 < uVar13) - uVar7) < 0 ==
          (SBORROW4(0,uVar7) != SBORROW4(-uVar7,(uint)(1 < uVar13)))) {
        uVar7 = 0;
        uVar5 = 1;
      }
      uVar15 = uVar5 & 3;
      if (uVar7 != (uVar5 == 0) || uVar7 - (uVar5 == 0) < (uint)(2 < uVar5 - 1)) {
        uVar13 = uVar5 & 0xfffffffc;
        uVar7 = uVar7 & 0x7fffffff;
        puVar10 = param_4;
        psVar4 = param_2;
        psVar6 = param_3;
        do {
          param_4 = puVar10 + 8;
          bVar16 = uVar13 < 4;
          uVar13 = uVar13 - 4;
          uVar7 = uVar7 - bVar16;
          lVar2 = (longlong)(iVar3 * (short)(*puVar10 << 8 | *puVar10 >> 8)) * 0x68db8bad;
          param_2 = psVar4 + 4;
          *psVar4 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar10[1] << 8 | puVar10[1] >> 8)) * 0x68db8bad;
          param_3 = psVar6 + 4;
          *psVar6 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar10[2] << 8 | puVar10[2] >> 8)) * 0x68db8bad;
          psVar4[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar10[3] << 8 | puVar10[3] >> 8)) * 0x68db8bad;
          psVar6[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar10[4] << 8 | puVar10[4] >> 8)) * 0x68db8bad;
          psVar4[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar10[5] << 8 | puVar10[5] >> 8)) * 0x68db8bad;
          psVar6[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar10[6] << 8 | puVar10[6] >> 8)) * 0x68db8bad;
          psVar4[3] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar10[7] << 8 | puVar10[7] >> 8)) * 0x68db8bad;
          psVar6[3] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          puVar10 = param_4;
          psVar4 = param_2;
          psVar6 = param_3;
        } while (uVar13 != 0 || uVar7 != 0);
      }
      if (uVar15 != 0) {
        lVar2 = (longlong)(iVar3 * (short)(*param_4 << 8 | *param_4 >> 8)) * 0x68db8bad;
        *param_2 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        lVar2 = (longlong)(iVar3 * (short)(param_4[1] << 8 | param_4[1] >> 8)) * 0x68db8bad;
        *param_3 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        if (uVar15 == 1) {
          param_4 = param_4 + 2;
        }
        else {
          lVar2 = (longlong)(iVar3 * (short)(param_4[2] << 8 | param_4[2] >> 8)) * 0x68db8bad;
          param_2[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(param_4[3] << 8 | param_4[3] >> 8)) * 0x68db8bad;
          param_3[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          if (uVar15 == 2) {
            param_4 = param_4 + 4;
          }
          else {
            lVar2 = (longlong)(iVar3 * (short)(param_4[4] << 8 | param_4[4] >> 8)) * 0x68db8bad;
            param_2[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            puVar10 = param_4 + 5;
            param_4 = param_4 + 6;
            lVar2 = (longlong)((short)(*puVar10 << 8 | *puVar10 >> 8) * iVar3) * 0x68db8bad;
            param_3[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          }
        }
      }
    }
    *(undefined4 *)(param_1 + 0x143d0) = 1;
    *(ushort *)(param_1 + 0x143d4) = *param_4;
  }
  *(undefined4 *)(param_1 + 0x143c0) = 0;
  *(undefined4 *)(param_1 + 0x143c4) = 0;
  return uVar5 << 2;
}

