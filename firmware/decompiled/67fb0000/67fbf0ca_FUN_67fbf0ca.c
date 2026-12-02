// FUN_67fbf0ca @ 0x67fbf0ca (2644 bytes)

int FUN_67fbf0ca(int param_1,short *param_2,short *param_3,ushort *param_4,uint param_5,int param_6)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  short *psVar10;
  uint *puVar11;
  ushort *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  float fVar20;
  int iVar21;
  
  puVar11 = (uint *)(param_1 + 0x143c0);
  iVar16 = *(int *)(param_1 + 0x143d0);
  fVar20 = (float)FUN_67fbba98(param_6);
  iVar21 = (int)(fVar20 * DAT_67fbf314);
  iVar3 = iVar21;
  if (iVar21 == 0) {
    iVar3 = 1;
  }
  uVar18 = *(uint *)(param_1 + 0x143c0);
  iVar17 = *(int *)(param_1 + 0x143c4);
  if (param_6 < 1) {
    iVar3 = iVar21;
  }
  bVar19 = uVar18 < param_5 << 1;
  iVar21 = (int)(param_5 * 2) >> 0x1f;
  if ((int)((iVar17 - iVar21) - (uint)bVar19) < 0 !=
      (SBORROW4(iVar17,iVar21) != SBORROW4(iVar17 - iVar21,(uint)bVar19))) {
    iVar16 = iVar17 + (uint)CARRY4(uVar18,-(iVar17 >> 0x1f));
    uVar13 = iVar16 >> 1;
    uVar4 = (uint)((byte)iVar16 & 1) << 0x1f;
    uVar15 = uVar18 + -(iVar17 >> 0x1f) >> 1;
    uVar14 = uVar4 | uVar15;
    *puVar11 = uVar14;
    *(uint *)(param_1 + 0x143c4) = uVar13;
    uVar5 = 0;
    if ((int)(uint)(uVar18 < 2) <= iVar17) {
      uVar18 = uVar15 & 3;
      if (uVar13 != (uVar14 == 0) || uVar13 - (uVar14 == 0) < (uint)(2 < uVar14 - 1)) {
        uVar4 = uVar4 | uVar15 & 0xfffffffc;
        psVar8 = param_3;
        psVar10 = param_2;
        do {
          bVar19 = uVar4 < 4;
          uVar4 = uVar4 - 4;
          uVar13 = uVar13 - bVar19;
          lVar2 = (longlong)(iVar3 * (short)(*param_4 << 8 | *param_4 >> 8)) * 0x68db8bad;
          param_2 = psVar10 + 4;
          *psVar10 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(param_4[1] << 8 | param_4[1] >> 8)) * 0x68db8bad;
          param_3 = psVar8 + 4;
          *psVar8 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(*param_4 << 8 | *param_4 >> 8)) * 0x68db8bad;
          psVar10[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(param_4[1] << 8 | param_4[1] >> 8)) * 0x68db8bad;
          psVar8[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(*param_4 << 8 | *param_4 >> 8)) * 0x68db8bad;
          psVar10[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(param_4[1] << 8 | param_4[1] >> 8)) * 0x68db8bad;
          psVar8[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(*param_4 << 8 | *param_4 >> 8)) * 0x68db8bad;
          psVar10[3] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(param_4[1] << 8 | param_4[1] >> 8)) * 0x68db8bad;
          psVar8[3] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          psVar8 = param_3;
          psVar10 = param_2;
        } while (uVar4 != 0 || uVar13 != 0);
      }
      uVar5 = uVar14;
      if (uVar18 != 0) {
        lVar2 = (longlong)(iVar3 * (short)(*param_4 << 8 | *param_4 >> 8)) * 0x68db8bad;
        *param_2 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        lVar2 = (longlong)(iVar3 * (short)(param_4[1] << 8 | param_4[1] >> 8)) * 0x68db8bad;
        *param_3 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        if (uVar18 != 1) {
          lVar2 = (longlong)(iVar3 * (short)(*param_4 << 8 | *param_4 >> 8)) * 0x68db8bad;
          param_2[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(param_4[1] << 8 | param_4[1] >> 8)) * 0x68db8bad;
          param_3[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          if (uVar18 != 2) {
            lVar2 = (longlong)(iVar3 * (short)(*param_4 << 8 | *param_4 >> 8)) * 0x68db8bad;
            param_2[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            lVar2 = (longlong)((short)(param_4[1] << 8 | param_4[1] >> 8) * iVar3) * 0x68db8bad;
            param_3[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          }
        }
      }
    }
    *puVar11 = 0;
    *(undefined4 *)(param_1 + 0x143c4) = 0;
    return uVar5 << 2;
  }
  if (param_5 == 0x1000) {
    psVar8 = param_3 + -0x10;
    iVar7 = 0x3fc0;
    psVar10 = param_2 + -0x10;
    do {
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x3c);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar10[0x10] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x3e);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar8[0x10] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x38);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar10[0x11] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x3a);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar8[0x11] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x34);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar10[0x12] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x36);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar8[0x12] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x30);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar10[0x13] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x32);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar8[0x13] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x2c);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar10[0x14] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x2e);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar8[0x14] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x28);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar10[0x15] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x2a);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar8[0x15] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x24);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar10[0x16] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x26);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar8[0x16] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x20);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar10[0x17] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x22);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar8[0x17] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x1c);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar10[0x18] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x1e);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar8[0x18] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x18);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar10[0x19] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x1a);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar8[0x19] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x14);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar10[0x1a] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x16);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar8[0x1a] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x10);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar10[0x1b] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0x12);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar8[0x1b] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0xc);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar10[0x1c] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 0xe);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar8[0x1c] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 8);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar10[0x1d] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 10);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar8[0x1d] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 4);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar10[0x1e] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 6);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar8[0x1e] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      iVar9 = iVar7 + -0x40;
      lVar2 = (longlong)
              (iVar3 * (short)(*(ushort *)((int)param_4 + iVar7) << 8 |
                              *(ushort *)((int)param_4 + iVar7) >> 8)) * 0x68db8bad;
      psVar10[0x1f] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      uVar1 = *(ushort *)((int)param_4 + iVar7 + 2);
      lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
      psVar8[0x1f] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
      psVar8 = psVar8 + 0x10;
      iVar7 = iVar9;
      psVar10 = psVar10 + 0x10;
    } while (iVar9 != -0x40);
  }
  else {
    param_4 = param_4 + param_5 * 2;
    uVar13 = (int)param_5 % 0x100;
    if (0xff < (int)param_5) {
      uVar4 = param_5 >> 8;
      do {
        iVar7 = 0;
        iVar9 = -0x20;
        do {
          iVar6 = iVar7 + -0x40;
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -4);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_2 + iVar9 + 0x20) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -2);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_3 + iVar9 + 0x20) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -8);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_2 + iVar9 + 0x22) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -6);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_3 + iVar9 + 0x22) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0xc);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_2 + iVar9 + 0x24) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -10);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_3 + iVar9 + 0x24) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x10);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_2 + iVar9 + 0x26) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0xe);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_3 + iVar9 + 0x26) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x14);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_2 + iVar9 + 0x28) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x12);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_3 + iVar9 + 0x28) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x18);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_2 + iVar9 + 0x2a) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x16);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_3 + iVar9 + 0x2a) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x1c);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_2 + iVar9 + 0x2c) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x1a);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_3 + iVar9 + 0x2c) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x20);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_2 + iVar9 + 0x2e) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x1e);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_3 + iVar9 + 0x2e) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x24);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_2 + iVar9 + 0x30) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x22);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_3 + iVar9 + 0x30) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x28);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_2 + iVar9 + 0x32) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x26);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_3 + iVar9 + 0x32) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x2c);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_2 + iVar9 + 0x34) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x2a);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_3 + iVar9 + 0x34) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x30);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_2 + iVar9 + 0x36) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x2e);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_3 + iVar9 + 0x36) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x34);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_2 + iVar9 + 0x38) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x32);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_3 + iVar9 + 0x38) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x38);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_2 + iVar9 + 0x3a) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x36);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_3 + iVar9 + 0x3a) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x3c);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_2 + iVar9 + 0x3c) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x3a);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_3 + iVar9 + 0x3c) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x40);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_2 + iVar9 + 0x3e) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          uVar1 = *(ushort *)((int)param_4 + iVar7 + -0x3e);
          lVar2 = (longlong)(iVar3 * (short)(uVar1 << 8 | uVar1 >> 8)) * 0x68db8bad;
          *(short *)((int)param_3 + iVar9 + 0x3e) =
               (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          iVar7 = iVar6;
          iVar9 = iVar9 + 0x20;
        } while (iVar6 != -0x400);
        param_4 = param_4 + -0x200;
        uVar15 = uVar4 - 1;
        param_2 = param_2 + 0x100;
        param_3 = param_3 + 0x100;
        bVar19 = 0 < (int)uVar4;
        uVar4 = uVar15;
      } while (uVar15 != 0 && bVar19);
    }
    if (0 < (int)uVar13) {
      uVar15 = uVar13 & 3;
      uVar4 = uVar13;
      psVar8 = param_3;
      psVar10 = param_2;
      puVar12 = param_4;
      if (uVar15 != 0) {
        puVar12 = param_4 + -2;
        lVar2 = (longlong)(iVar3 * (short)(*puVar12 << 8 | *puVar12 >> 8)) * 0x68db8bad;
        psVar10 = param_2 + 1;
        *param_2 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        lVar2 = (longlong)(iVar3 * (short)(param_4[-1] << 8 | param_4[-1] >> 8)) * 0x68db8bad;
        psVar8 = param_3 + 1;
        *param_3 = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
        uVar4 = uVar13 - 1;
        if (uVar15 != 1) {
          puVar12 = param_4 + -4;
          lVar2 = (longlong)(iVar3 * (short)(*puVar12 << 8 | *puVar12 >> 8)) * 0x68db8bad;
          param_2[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(param_4[-3] << 8 | param_4[-3] >> 8)) * 0x68db8bad;
          param_3[1] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          if (uVar15 == 2) {
            psVar10 = param_2 + 2;
            psVar8 = param_3 + 2;
            uVar4 = uVar13 - 2;
          }
          else {
            puVar12 = param_4 + -6;
            psVar8 = param_3 + 3;
            lVar2 = (longlong)(iVar3 * (short)(*puVar12 << 8 | *puVar12 >> 8)) * 0x68db8bad;
            param_2[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            psVar10 = param_2 + 3;
            lVar2 = (longlong)(iVar3 * (short)(param_4[-5] << 8 | param_4[-5] >> 8)) * 0x68db8bad;
            param_3[2] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
            uVar4 = uVar13 - 3;
          }
        }
      }
      if (2 < uVar13 - 1) {
        iVar7 = uVar4 + 4;
        psVar8 = psVar8 + -4;
        psVar10 = psVar10 + -4;
        puVar12 = puVar12 + -4;
        do {
          iVar7 = iVar7 + -4;
          lVar2 = (longlong)(iVar3 * (short)(puVar12[2] << 8 | puVar12[2] >> 8)) * 0x68db8bad;
          psVar10[4] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar12[3] << 8 | puVar12[3] >> 8)) * 0x68db8bad;
          psVar8[4] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(*puVar12 << 8 | *puVar12 >> 8)) * 0x68db8bad;
          psVar10[5] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar12[1] << 8 | puVar12[1] >> 8)) * 0x68db8bad;
          psVar8[5] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar12[-2] << 8 | puVar12[-2] >> 8)) * 0x68db8bad;
          psVar10[6] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar12[-1] << 8 | puVar12[-1] >> 8)) * 0x68db8bad;
          psVar8[6] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar12[-4] << 8 | puVar12[-4] >> 8)) * 0x68db8bad;
          psVar10[7] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          lVar2 = (longlong)(iVar3 * (short)(puVar12[-3] << 8 | puVar12[-3] >> 8)) * 0x68db8bad;
          psVar8[7] = (short)(uint)((ulonglong)lVar2 >> 0x2c) - (short)(lVar2 >> 0x3f);
          psVar8 = psVar8 + 4;
          psVar10 = psVar10 + 4;
          puVar12 = puVar12 + -8;
        } while (4 < iVar7);
      }
    }
  }
  *puVar11 = uVar18 + param_5 * -2;
  *(uint *)(param_1 + 0x143c4) = (iVar17 - iVar21) - (uint)(uVar18 < param_5 * 2);
  return ((iVar16 != 0) + param_5) * 4;
}

