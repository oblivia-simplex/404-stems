// FUN_68163f90 @ 0x68163f90 (926 bytes)

undefined4 FUN_68163f90(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  int *piVar16;
  byte *pbVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  int iVar22;
  int *local_c4;
  byte local_a4 [32];
  byte local_84 [32];
  byte local_64 [32];
  byte abStack_44 [32];
  
  cVar2 = *(char *)(param_2 + 1);
  uVar10 = 2;
  if (cVar2 == '\0') {
    uVar10 = 1;
  }
  uVar6 = *(uint *)(param_2 + 0x18);
  if (cVar2 == '\x02') {
    *(uint *)(param_2 + 0x18) = uVar6 | 0x100;
    uVar15 = *(int *)(param_2 + 4) * 4 + 4;
  }
  else {
    uVar15 = 0x20;
  }
  if ((int)(uVar6 << 0x1b) < 0) {
    uVar6 = FUN_68163350(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                         (uVar15 * uVar10 - uVar15) * 4 + 0x80,*(undefined2 *)(param_2 + 0x14));
    *(short *)(param_2 + 0x14) = (short)uVar6;
    if ((uVar6 != *(ushort *)(param_2 + 0x16)) && ((*(byte *)(param_2 + 0x28) & 1) == 0)) {
      *(undefined2 *)(param_1 + 0x3c) = 0x201;
      return 0xffffffff;
    }
  }
  if (uVar15 != 0) {
    uVar21 = 0;
    pbVar13 = local_64;
    uVar6 = uVar10;
    uVar18 = uVar10;
    pbVar12 = pbVar13;
    if (uVar10 < 2) {
      uVar18 = 1;
      uVar6 = uVar18;
    }
    do {
      do {
        iVar7 = FUN_68098fe8(param_1 + 0x1c,4);
        if (iVar7 == 0xf) goto LAB_681640e8;
        if (iVar7 != 0) {
          iVar7 = iVar7 + 1;
        }
        uVar6 = uVar6 - 1;
        *pbVar13 = (byte)iVar7;
        pbVar13 = pbVar13 + 0x20;
      } while (uVar6 != 0);
      uVar21 = uVar21 + 1;
      pbVar13 = pbVar12 + 1;
      uVar6 = uVar18;
      pbVar12 = pbVar13;
    } while (uVar21 != uVar15);
    if (0x1f < uVar15) {
      bVar3 = false;
      goto LAB_6816408e;
    }
  }
  uVar6 = uVar15;
  do {
    iVar7 = FUN_68098fe8(param_1 + 0x1c,4);
    if (iVar7 == 0xf) {
LAB_681640e8:
      *(undefined2 *)(param_1 + 0x3c) = 0x211;
      return 0xffffffff;
    }
    if (iVar7 != 0) {
      iVar7 = iVar7 + 1;
    }
    local_64[uVar6] = (byte)iVar7;
    uVar18 = uVar6 + 1;
    abStack_44[uVar6] = (byte)iVar7;
    uVar6 = uVar18;
  } while (uVar18 != 0x20);
  bVar3 = true;
LAB_6816408e:
  param_1 = param_1 + 0x1c;
  if (uVar10 < 2) {
    uVar10 = 1;
  }
  pbVar14 = local_64;
  pbVar17 = local_a4;
  iVar7 = 0;
  uVar6 = uVar10;
  pbVar13 = pbVar14;
  pbVar12 = pbVar17;
  do {
    do {
      if (*pbVar14 != 0) {
        bVar5 = FUN_68098fe8(param_1,6);
        *pbVar17 = bVar5;
      }
      uVar6 = uVar6 - 1;
      pbVar14 = pbVar14 + 0x20;
      pbVar17 = pbVar17 + 0x20;
    } while (uVar6 != 0);
    iVar7 = iVar7 + 1;
    pbVar14 = pbVar13 + 1;
    pbVar17 = pbVar12 + 1;
    uVar6 = uVar10;
    pbVar13 = pbVar14;
    pbVar12 = pbVar17;
  } while (iVar7 != 0x20);
  local_c4 = (int *)(param_2 + 0x2c);
  param_2 = param_2 + uVar15 * 4;
  iVar7 = 0;
  iVar19 = param_2 + 0x242c;
  iVar22 = param_2 + 0x122c;
  do {
    if (uVar15 != 0) {
      uVar18 = 0;
      pbVar17 = local_a4;
      pbVar14 = local_64;
      uVar6 = uVar10;
      piVar20 = local_c4;
      pbVar13 = pbVar17;
      pbVar12 = pbVar14;
      piVar16 = local_c4;
      do {
        do {
          uVar21 = (uint)*pbVar14;
          if (uVar21 == 0) {
            iVar9 = 0;
          }
          else {
            uVar8 = FUN_68098fe8(param_1,uVar21);
            uVar11 = 1 << (uVar21 - 1 & 0xff);
            uVar8 = uVar8 ^ uVar11;
                    /* "UUU" */
            iVar9 = (*(int *)((uint)*pbVar17 * 4 + -0x7fdba9e4) + 0x8000 >> 0x10) *
                    ((*(int *)(uVar21 * 4 + -0x7fdccec4) + 0x8000 >> 0x10) *
                     ((int)(((uVar8 | -(uVar11 & uVar8)) << (0x1d - uVar21 & 0xff)) +
                            (0x10000000U >> (uVar21 - 1 & 0xff)) + 0x800) >> 0xc) + 0x800 >> 0xc);
          }
          *piVar20 = iVar9;
          uVar6 = uVar6 - 1;
          pbVar14 = pbVar14 + 0x20;
          pbVar17 = pbVar17 + 0x20;
          piVar20 = piVar20 + 0x480;
        } while (uVar6 != 0);
        uVar18 = uVar18 + 1;
        piVar20 = piVar16 + 1;
        pbVar14 = pbVar12 + 1;
        pbVar17 = pbVar13 + 1;
        uVar6 = uVar10;
        pbVar13 = pbVar17;
        pbVar12 = pbVar14;
        piVar16 = piVar20;
      } while (uVar18 != uVar15);
    }
    if (bVar3) {
      iVar9 = 0;
      do {
        uVar6 = (uint)local_64[iVar9 + uVar15];
        if (uVar6 == 0) {
          *(undefined4 *)(param_2 + iVar9 * 4 + 0x2c) = 0;
          if ((cVar2 != '\0') && (*(undefined4 *)(iVar22 + iVar9 * 4) = 0, uVar10 != 2)) {
            *(undefined4 *)(iVar19 + iVar9 * 4) = 0;
          }
        }
        else {
          uVar18 = FUN_68098fe8(param_1,uVar6);
          uVar21 = 1 << (uVar6 - 1 & 0xff);
          uVar18 = uVar18 ^ uVar21;
                    /* "UUU" */
          iVar1 = (*(int *)(uVar6 * 4 + -0x7fdccec4) + 0x8000 >> 0x10) *
                  ((int)(((uVar18 | -(uVar21 & uVar18)) << (0x1d - uVar6 & 0xff)) +
                         (0x10000000U >> (uVar6 - 1 & 0xff)) + 0x800) >> 0xc) + 0x800 >> 0xc;
          *(int *)(param_2 + iVar9 * 4 + 0x2c) =
               iVar1 * (*(int *)((uint)local_a4[iVar9 + (uVar15 - 0xa4) + 0xa4] * 4 + -0x7fdba9e4) +
                        0x8000 >> 0x10);
          if (cVar2 != '\0') {
            iVar4 = iVar9 + (uVar15 - 0xa4);
            *(int *)(iVar22 + iVar9 * 4) =
                 iVar1 * (*(int *)((uint)local_84[iVar4 + 0xa4] * 4 + -0x7fdba9e4) + 0x8000 >> 0x10)
            ;
            if (uVar10 != 2) {
              *(int *)(iVar19 + iVar9 * 4) =
                   (*(int *)((uint)local_64[iVar4 + 0xa4] * 4 + -0x7fdba9e4) + 0x8000 >> 0x10) *
                   iVar1;
            }
          }
        }
        iVar9 = iVar9 + 1;
      } while (0x20 - uVar15 != iVar9);
    }
    iVar19 = iVar19 + 0x80;
    iVar7 = iVar7 + 1;
    iVar22 = iVar22 + 0x80;
    param_2 = param_2 + 0x80;
    local_c4 = local_c4 + 0x20;
  } while (iVar7 != 0xc);
  return 0;
}

