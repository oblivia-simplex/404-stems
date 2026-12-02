// FUN_681689e8 @ 0x681689e8 (1008 bytes)

void FUN_681689e8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int iStack_54;
  int iStack_50;
  
  if (param_3 != 0) {
    iStack_50 = 0;
    iStack_54 = param_1;
    do {
      if (param_4 != 0) {
        iVar8 = 0;
        piVar19 = (int *)(param_1 + iStack_50 * 0x1200 + 0x100c);
        uVar11 = *(uint *)(param_1 + 0x1000);
        do {
          uVar15 = uVar11 & 1;
          iVar13 = param_1 + iStack_50 * 0x800;
          iVar10 = iVar13 + uVar15 * 0x200;
          FUN_68162210(param_2 + iStack_50 * 0x1200 + iVar8 * 0x80 + 0x2c,uVar11 >> 1,iVar10,
                       iVar10 + 0x400);
          uVar9 = uVar15 ^ 1;
          uVar2 = uVar11 - 1 & 0xe;
          iVar16 = uVar2 + 1;
          iVar5 = iVar16 * 4;
          iVar3 = iVar13 + uVar9 * 0x200;
          iVar6 = (uVar11 & 0x3ffffffe) * 4;
          iVar14 = 0;
          iVar1 = uVar2 * 4;
          iVar18 = -0x80;
          iVar7 = iStack_54 + uVar9 * 0x200;
          *piVar19 = *(int *)(iVar6 + -0x7fe54aac) * *(int *)(iVar10 + 0x1c) +
                     *(int *)(iVar6 + -0x7fe54aa4) * *(int *)(iVar10 + 0x18) +
                     *(int *)(iVar6 + -0x7fe54a9c) * *(int *)(iVar10 + 0x14) +
                     *(int *)(iVar6 + -0x7fe54a94) * *(int *)(iVar10 + 0x10) +
                     ((*(int *)(iVar6 + -0x7fe54a8c) * *(int *)(iVar10 + 0xc) +
                      *(int *)(iVar6 + -0x7fe54a84) * *(int *)(iVar10 + 8) +
                      *(int *)(iVar6 + -0x7fe54a7c) * *(int *)(iVar10 + 4) +
                      *(int *)(iVar13 + uVar15 * 0x200) * *(int *)(iVar6 + -0x7fe54ab4)) -
                     (*(int *)(iVar5 + -0x7fe54aac) * *(int *)(iVar3 + 0x1c) +
                     *(int *)(iVar5 + -0x7fe54aa4) * *(int *)(iVar3 + 0x18) +
                     *(int *)(iVar5 + -0x7fe54a9c) * *(int *)(iVar3 + 0x14) +
                     *(int *)(iVar5 + -0x7fe54a94) * *(int *)(iVar3 + 0x10) +
                     *(int *)(iVar5 + -0x7fe54a8c) * *(int *)(iVar3 + 0xc) +
                     *(int *)(iVar5 + -0x7fe54a84) * *(int *)(iVar3 + 8) +
                     *(int *)(iVar5 + -0x7fe54a7c) * *(int *)(iVar3 + 4) +
                     *(int *)(iVar13 + uVar9 * 0x200) * *(int *)(iVar16 * 4 + -0x7fe54ab4))) >> 2;
          piVar4 = piVar19 + 0x1f;
          piVar19 = piVar19 + 0x11;
          do {
            piVar20 = piVar19;
            iVar10 = iVar1 + -0x7fe54ab4 + iVar14 * 4;
            iVar17 = iVar7 + iVar14;
            iVar13 = iStack_54 + uVar15 * 0x200 + iVar14;
            iVar12 = iVar6 + -0x7fe54ab4 + iVar14 * 4;
            iVar5 = iVar6 + -0x7fe54ab4 + iVar18;
            iVar18 = iVar18 + 0x80;
            iVar3 = (uVar11 & 0x3ffffffe) * -4 + -0x7fe54ab4 + iVar14 * 4;
            piVar20[-0x10] =
                 *(int *)(iVar5 + 0x100) * *(int *)(iVar13 + 0x20) +
                 *(int *)(iVar5 + 0x138) * *(int *)(iVar13 + 0x24) +
                 *(int *)(iVar12 + 0xb0) * *(int *)(iVar13 + 0x28) +
                 *(int *)(iVar12 + 0xa8) * *(int *)(iVar13 + 0x2c) +
                 ((*(int *)(iVar12 + 0xa0) * *(int *)(iVar13 + 0x30) +
                  *(int *)(iVar12 + 0x98) * *(int *)(iVar13 + 0x34) +
                  *(int *)(iVar12 + 0x90) * *(int *)(iVar13 + 0x38) +
                  *(int *)(iVar12 + 0x88) * *(int *)(iVar13 + 0x3c)) -
                 (*(int *)(iVar10 + 0x8c) * *(int *)(iVar17 + 0x41c) +
                 *(int *)(iVar10 + 0x94) * *(int *)(iVar17 + 0x418) +
                 *(int *)(iVar10 + 0x9c) * *(int *)(iVar17 + 0x414) +
                 *(int *)(iVar10 + 0xa4) * *(int *)(iVar17 + 0x410) +
                 *(int *)(iVar10 + 0xac) * *(int *)(iVar17 + 0x40c) +
                 *(int *)(iVar10 + 0xb4) * *(int *)(iVar17 + 0x408) +
                 *(int *)(iVar10 + 0xbc) * *(int *)(iVar17 + 0x404) +
                 *(int *)(iVar10 + 0x84) * *(int *)(iVar17 + 0x400))) >> 2;
            iVar5 = iVar16 * -4 + -0x7fe54ab0 + iVar14 * 4;
            iVar14 = iVar14 + 0x20;
            piVar19 = piVar20 + 1;
            *piVar4 = *(int *)(iVar5 + 0xb8) * *(int *)(iVar17 + 0x400) +
                      *(int *)(iVar5 + 0xc0) * *(int *)(iVar17 + 0x404) +
                      *(int *)(iVar5 + 200) * *(int *)(iVar17 + 0x408) +
                      *(int *)(iVar5 + 0xd0) * *(int *)(iVar17 + 0x40c) +
                      *(int *)(iVar5 + 0xd8) * *(int *)(iVar17 + 0x410) +
                      *(int *)(iVar5 + 0xe0) * *(int *)(iVar17 + 0x414) +
                      *(int *)(iVar5 + 0xe8) * *(int *)(iVar17 + 0x418) +
                      *(int *)(iVar5 + 0xf0) * *(int *)(iVar17 + 0x41c) +
                      *(int *)(iVar3 + 0xf4) * *(int *)(iVar13 + 0x3c) +
                      *(int *)(iVar3 + 0xec) * *(int *)(iVar13 + 0x38) +
                      *(int *)(iVar3 + 0xe4) * *(int *)(iVar13 + 0x34) +
                      *(int *)(iVar3 + 0xdc) * *(int *)(iVar13 + 0x30) +
                      *(int *)(iVar3 + 0xd4) * *(int *)(iVar13 + 0x2c) +
                      *(int *)(iVar3 + 0xcc) * *(int *)(iVar13 + 0x28) +
                      *(int *)(iVar3 + 0xc4) * *(int *)(iVar13 + 0x24) +
                      *(int *)(iVar3 + 0xbc) * *(int *)(iVar13 + 0x20) >> 2;
            piVar4 = piVar4 + -1;
          } while (iVar14 != 0x1e0);
          iVar8 = iVar8 + 1;
          uVar11 = uVar11 + 1 & 0xf;
          piVar20[-0xf] =
               -(*(int *)(iVar1 + -0x7fe542a8) * *(int *)(iVar7 + 0x5fc) +
                *(int *)(iVar1 + -0x7fe542a0) * *(int *)(iVar7 + 0x5f8) +
                *(int *)(iVar1 + -0x7fe54298) * *(int *)(iVar7 + 0x5f4) +
                *(int *)(iVar1 + -0x7fe54290) * *(int *)(iVar7 + 0x5f0) +
                *(int *)(iVar1 + -0x7fe54288) * *(int *)(iVar7 + 0x5ec) +
                *(int *)(iVar1 + -0x7fe54280) * *(int *)(iVar7 + 0x5e8) +
                *(int *)(iVar1 + -0x7fe542b0) * *(int *)(iVar7 + 0x5e0) +
                *(int *)(iVar7 + 0x5e4) * *(int *)(iVar1 + -0x7fe54278)) >> 2;
        } while (iVar8 != param_4);
      }
      iStack_50 = iStack_50 + 1;
      iStack_54 = iStack_54 + 0x800;
    } while (iStack_50 != param_3);
  }
  return;
}

