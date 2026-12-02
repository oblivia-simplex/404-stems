// FUN_68164340 @ 0x68164340 (1570 bytes)

undefined4 FUN_68164340(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined1 *puVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  byte *pbVar22;
  uint uVar23;
  byte *pbVar24;
  int iVar25;
  int iVar26;
  undefined1 *puVar27;
  byte *pbVar28;
  int *piVar29;
  uint uVar30;
  int *piVar31;
  int iVar32;
  int iVar33;
  int *piStack_1ac;
  uint uStack_1a4;
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  byte abStack_170 [96];
  byte abStack_110 [96];
  byte abStack_b0 [32];
  undefined1 auStack_90 [32];
  byte abStack_70 [31];
  undefined1 auStack_51 [33];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  cVar3 = *(char *)(param_2 + 1);
  uVar30 = 2;
  uVar16 = *(uint *)(param_2 + 0x18);
  if (cVar3 == '\0') {
    uVar30 = 1;
  }
  if ((int)(uVar16 << 0x13) < 0) {
    iVar8 = 4;
    goto LAB_681643a4;
  }
  if (-1 < (int)(uVar16 << 0x15)) {
    uVar7 = *(uint *)(param_2 + 0xc) >> (uint)(cVar3 != '\0');
    if (uVar7 < 0xbb81) {
      iVar8 = 2;
      if (*(int *)(param_2 + 0x10) == 32000) {
        iVar8 = 3;
      }
      goto LAB_681643a4;
    }
    if (uVar7 < 0x13881) {
      iVar8 = 0;
      goto LAB_681643a4;
    }
  }
  iVar8 = 0;
  if (*(int *)(param_2 + 0x10) != 48000) {
    iVar8 = 1;
  }
LAB_681643a4:
  uVar7 = *(uint *)(iVar8 * 0x24 + -0x7fdc48c4);
  if (cVar3 == '\x02') {
    *(uint *)(param_2 + 0x18) = uVar16 | 0x100;
    uVar16 = *(int *)(param_2 + 4) * 4 + 4;
  }
  else {
    uVar16 = 0x20;
  }
  uVar15 = uVar16;
  if (uVar7 < uVar16) {
    uVar15 = uVar7;
  }
  puVar2 = (undefined4 *)(param_1 + 0x1c);
  uStack_30 = *puVar2;
  uStack_2c = *(undefined4 *)(param_1 + 0x20);
  if (uVar15 != 0) {
    puVar27 = auStack_90;
    uVar20 = 0;
    do {
      uVar23 = 0;
      uVar4 = *(undefined2 *)
               ((uint)*(byte *)(iVar8 * 0x24 + uVar20 + -0x7fdc48c0) * 4 + -0x7fdd2360);
      puVar18 = puVar27;
      do {
        uVar5 = FUN_68098fe8(puVar2,uVar4);
        uVar23 = uVar23 + 1;
        puVar18 = puVar18 + 0x20;
        *puVar18 = uVar5;
      } while (uVar23 < uVar30);
      uVar20 = uVar20 + 1;
      puVar27 = puVar27 + 1;
    } while (uVar20 != uVar15);
  }
  if (uVar16 < uVar7) {
    iVar19 = uVar7 - uVar15;
    pbVar21 = (byte *)(uVar15 + iVar8 * 0x24 + -0x7fdc48c1);
    puVar27 = auStack_51 + uVar15;
    do {
      pbVar21 = pbVar21 + 1;
      uVar5 = FUN_68098fe8(puVar2,*(undefined2 *)((uint)*pbVar21 * 4 + -0x7fdd2360));
      puVar27[1] = uVar5;
      iVar19 = iVar19 + -1;
      puVar27[-0x1f] = uVar5;
      puVar27 = puVar27 + 1;
    } while (iVar19 != 0);
  }
  if (uVar7 != 0) {
    uVar20 = 0;
    pbVar28 = abStack_70;
    pbVar21 = abStack_b0;
    do {
      uVar23 = 0;
      pbVar22 = pbVar28;
      pbVar24 = pbVar21;
      do {
        if (*pbVar22 != 0) {
          bVar6 = FUN_68098fe8(puVar2,2);
          *pbVar24 = bVar6;
        }
        uVar23 = uVar23 + 1;
        pbVar22 = pbVar22 + 0x20;
        pbVar24 = pbVar24 + 0x20;
      } while (uVar23 < uVar30);
      uVar20 = uVar20 + 1;
      pbVar28 = pbVar28 + 1;
      pbVar21 = pbVar21 + 1;
    } while (uVar20 != uVar7);
  }
  if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1b) < 0) {
    uVar9 = FUN_68163690(&uStack_30,puVar2);
    uVar20 = FUN_68163350(uStack_30,uStack_2c,uVar9,*(undefined2 *)(param_2 + 0x14));
    *(short *)(param_2 + 0x14) = (short)uVar20;
    if ((uVar20 != *(ushort *)(param_2 + 0x16)) && ((*(byte *)(param_2 + 0x28) & 1) == 0)) {
      *(undefined2 *)(param_1 + 0x3c) = 0x201;
      return 0xffffffff;
    }
  }
  if (uVar7 != 0) {
    uVar20 = 0;
    piVar29 = &iStack_174;
    pbVar28 = abStack_70;
    pbVar21 = abStack_b0;
    do {
      piVar29 = (int *)((int)piVar29 + 3);
      uVar23 = 0;
      pbVar22 = pbVar21;
      pbVar24 = pbVar28;
      piVar31 = piVar29;
      do {
        if (*pbVar24 != 0) {
          uVar5 = FUN_68098fe8(puVar2,6);
          bVar6 = *pbVar22;
          *(undefined1 *)((int)piVar31 + 1) = uVar5;
          switch((uint)bVar6) {
          case 0:
            uVar5 = FUN_68098fe8(puVar2,6);
            *(undefined1 *)((int)piVar31 + 2) = uVar5;
          case 1:
          case 3:
            uVar5 = FUN_68098fe8(puVar2,6);
            *(undefined1 *)((int)piVar31 + 3) = uVar5;
          default:
            if ((bVar6 & 1) != 0) {
              *(undefined1 *)((int)piVar31 + 2) = *(undefined1 *)((int)piVar31 + (uint)bVar6);
            }
            break;
          case 2:
            *(undefined1 *)((int)piVar31 + 2) = uVar5;
            *(undefined1 *)((int)piVar31 + 3) = uVar5;
          }
        }
        uVar23 = uVar23 + 1;
        piVar31 = piVar31 + 0x18;
        pbVar24 = pbVar24 + 0x20;
        pbVar22 = pbVar22 + 0x20;
      } while (uVar23 < uVar30);
      uVar20 = uVar20 + 1;
      pbVar28 = pbVar28 + 1;
      pbVar21 = pbVar21 + 1;
    } while (uVar20 != uVar7);
  }
  if (uVar30 < 2) {
    uVar30 = 1;
  }
  iVar19 = uVar7 * -4 + 0x80;
  piStack_1ac = (int *)(param_2 + 0xac);
  iVar25 = param_2 + uVar15 * 4;
  iVar10 = param_2 + 0x122c;
  iVar11 = param_2 + 0x242c;
  uStack_1a4 = 0;
  do {
    if (uVar15 != 0) {
      uVar20 = 0;
      pbVar28 = abStack_70;
      pbVar21 = abStack_170 + (uStack_1a4 >> 2);
      piVar29 = piStack_1ac;
      do {
        uVar23 = uVar30;
        pbVar22 = pbVar28;
        pbVar24 = pbVar21;
        piVar31 = piVar29;
        do {
          if (*pbVar22 == 0) {
            iVar12 = 0;
            piVar31[-0x20] = 0;
            *piVar31 = 0;
          }
          else {
            FUN_680038a0(puVar2,(uint)*(byte *)((uint)*pbVar22 +
                                                (uint)*(ushort *)
                                                       ((uint)*(byte *)(iVar8 * 0x24 + uVar20 +
                                                                       -0x7fdc48c0) * 4 +
                                                       -0x7fdd235e) * 0xf + -0x7fdccd0d) * 0xc +
                                -0x7fdccc40,&iStack_17c);
            iVar12 = *(int *)((uint)*pbVar24 * 4 + -0x7fdba9e4) + 0x8000 >> 0x10;
            piVar31[-0x20] = iVar12 * (iStack_17c + 0x800 >> 0xc);
            *piVar31 = iVar12 * (iStack_178 + 0x800 >> 0xc);
            iVar12 = (iStack_174 + 0x800 >> 0xc) * iVar12;
          }
          piVar31[0x20] = iVar12;
          pbVar24 = pbVar24 + 0x60;
          uVar23 = uVar23 - 1;
          piVar31 = piVar31 + 0x480;
          pbVar22 = pbVar22 + 0x20;
        } while (uVar23 != 0);
        uVar20 = uVar20 + 1;
        pbVar21 = pbVar21 + 3;
        piVar29 = piVar29 + 1;
        pbVar28 = pbVar28 + 1;
      } while (uVar20 != uVar15);
    }
    if (uVar16 < uVar7) {
      iVar32 = 0;
      iVar12 = 0x242c;
      iVar33 = 0x122c;
      pbVar21 = abStack_b0 + (uStack_1a4 >> 2) + uVar15 * 3;
      do {
        if (abStack_70[iVar32 + uVar15] == 0) {
          iVar17 = iVar25 + iVar32 * 4;
          *(undefined4 *)(iVar17 + 0x2c) = 0;
          *(undefined4 *)(iVar17 + 0xac) = 0;
          *(undefined4 *)(iVar17 + 300) = 0;
          if (cVar3 != '\0') {
            *(undefined4 *)(iVar25 + iVar33) = 0;
            *(undefined4 *)(iVar25 + iVar33 + 0x80) = 0;
            *(undefined4 *)(iVar25 + iVar33 + 0x100) = 0;
            if (uVar30 != 2) {
              *(undefined4 *)(iVar25 + iVar12) = 0;
              *(undefined4 *)(iVar25 + iVar12 + 0x80) = 0;
              *(undefined4 *)(iVar25 + iVar12 + 0x100) = 0;
            }
          }
        }
        else {
          FUN_680038a0(puVar2,(uint)*(byte *)((uint)abStack_70[iVar32 + uVar15] +
                                              (uint)*(ushort *)
                                                     ((uint)*(byte *)(uVar15 + iVar8 * 0x24 +
                                                                      -0x7fdc48c0 + iVar32) * 4 +
                                                     -0x7fdd235e) * 0xf + -0x7fdccd0d) * 0xc +
                              -0x7fdccc40,&iStack_17c);
          iVar14 = iStack_17c + 0x800 >> 0xc;
          iVar26 = iVar25 + iVar32 * 4;
          iVar13 = iStack_178 + 0x800 >> 0xc;
          iVar17 = *(int *)((uint)pbVar21[-0xc0] * 4 + -0x7fdba9e4) + 0x8000 >> 0x10;
          *(int *)(iVar26 + 0x2c) = iVar17 * iVar14;
          iVar1 = iStack_174 + 0x800 >> 0xc;
          *(int *)(iVar26 + 0xac) = iVar17 * iVar13;
          *(int *)(iVar26 + 300) = iVar1 * iVar17;
          if (cVar3 != '\0') {
            iVar17 = *(int *)((uint)abStack_110[iVar32 * 3 + (uStack_1a4 >> 2) + uVar15 * 3] * 4 +
                             -0x7fdba9e4) + 0x8000 >> 0x10;
            *(int *)(iVar25 + iVar33) = iVar17 * iVar14;
            *(int *)(iVar25 + iVar33 + 0x80) = iVar17 * iVar13;
            *(int *)(iVar25 + iVar33 + 0x100) = iVar1 * iVar17;
            if (uVar30 != 2) {
              iVar17 = *(int *)((uint)*pbVar21 * 4 + -0x7fdba9e4) + 0x8000 >> 0x10;
              *(int *)(iVar25 + iVar12 + 0x80) = iVar17 * iVar13;
              *(int *)(iVar25 + iVar12) = iVar17 * iVar14;
              *(int *)(iVar25 + iVar12 + 0x100) = iVar17 * iVar1;
            }
          }
        }
        iVar32 = iVar32 + 1;
        iVar12 = iVar12 + 4;
        iVar33 = iVar33 + 4;
        pbVar21 = pbVar21 + 3;
      } while (uVar7 - uVar15 != iVar32);
    }
    if (uVar7 < 0x20) {
      iVar12 = param_2 + 0x2c;
      iVar33 = uStack_1a4 * 3 + 1;
      iVar32 = uStack_1a4 * 3 + 2;
      thunk_EXT_FUN_0000f89e(iVar12 + uStack_1a4 * 0x180 + uVar7 * 4,iVar19);
      thunk_EXT_FUN_0000f89e(iVar12 + iVar33 * 0x80 + uVar7 * 4,iVar19);
      thunk_EXT_FUN_0000f89e(iVar12 + iVar32 * 0x80 + uVar7 * 4,iVar19);
      if (cVar3 != '\0') {
        thunk_EXT_FUN_0000f89e(iVar10 + uStack_1a4 * 0x180 + uVar7 * 4,iVar19);
        thunk_EXT_FUN_0000f89e(iVar10 + iVar33 * 0x80 + uVar7 * 4,iVar19);
        thunk_EXT_FUN_0000f89e(iVar10 + iVar32 * 0x80 + uVar7 * 4,iVar19);
        if (uVar30 != 2) {
          thunk_EXT_FUN_0000f89e(iVar11 + uStack_1a4 * 0x180 + uVar7 * 4,iVar19);
          thunk_EXT_FUN_0000f89e(iVar11 + iVar33 * 0x80 + uVar7 * 4,iVar19);
          thunk_EXT_FUN_0000f89e(iVar11 + iVar32 * 0x80 + uVar7 * 4,iVar19);
        }
      }
    }
    uStack_1a4 = uStack_1a4 + 1;
    iVar25 = iVar25 + 0x180;
    piStack_1ac = piStack_1ac + 0x60;
  } while (uStack_1a4 != 0xc);
  return 0;
}

