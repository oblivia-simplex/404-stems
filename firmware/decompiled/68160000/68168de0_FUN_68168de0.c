// FUN_68168de0 @ 0x68168de0 (1000 bytes)

void FUN_68168de0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  int iStack_4c;
  int iStack_48;
  
  if (param_3 != 0) {
    iStack_48 = 0;
    iStack_4c = param_1;
    do {
      if (param_4 != 0) {
        iVar6 = 0;
        piVar14 = (int *)(param_1 + iStack_48 * 0x1200 + 0x100c);
        uVar11 = *(uint *)(param_1 + 0x1000);
        do {
          uVar19 = uVar11 & 1;
          iVar12 = param_1 + iStack_48 * 0x800;
          iVar8 = iVar12 + uVar19 * 0x200;
          FUN_68162210(param_2 + iStack_48 * 0x1200 + iVar6 * 0x80 + 0x2c,uVar11 >> 1,iVar8,
                       iVar8 + 0x400);
          uVar3 = uVar19 ^ 1;
          uVar2 = uVar11 - 1 & 0xe;
          iVar7 = uVar2 + 1;
          iVar1 = iVar7 * 4;
          iVar4 = iVar12 + uVar3 * 0x200;
          iVar5 = (uVar11 & 0x3ffffffe) * 4;
          bVar10 = true;
          iVar13 = 0;
          *piVar14 = *(int *)(iVar5 + -0x7fe54aac) * *(int *)(iVar8 + 0x1c) +
                     *(int *)(iVar5 + -0x7fe54aa4) * *(int *)(iVar8 + 0x18) +
                     *(int *)(iVar5 + -0x7fe54a9c) * *(int *)(iVar8 + 0x14) +
                     *(int *)(iVar5 + -0x7fe54a94) * *(int *)(iVar8 + 0x10) +
                     ((*(int *)(iVar5 + -0x7fe54a8c) * *(int *)(iVar8 + 0xc) +
                      *(int *)(iVar5 + -0x7fe54a84) * *(int *)(iVar8 + 8) +
                      *(int *)(iVar5 + -0x7fe54a7c) * *(int *)(iVar8 + 4) +
                      *(int *)(iVar5 + -0x7fe54ab4) * *(int *)(iVar12 + uVar19 * 0x200)) -
                     (*(int *)(iVar1 + -0x7fe54aac) * *(int *)(iVar4 + 0x1c) +
                     *(int *)(iVar1 + -0x7fe54aa4) * *(int *)(iVar4 + 0x18) +
                     *(int *)(iVar1 + -0x7fe54a9c) * *(int *)(iVar4 + 0x14) +
                     *(int *)(iVar1 + -0x7fe54a94) * *(int *)(iVar4 + 0x10) +
                     *(int *)(iVar1 + -0x7fe54a8c) * *(int *)(iVar4 + 0xc) +
                     *(int *)(iVar1 + -0x7fe54a84) * *(int *)(iVar4 + 8) +
                     *(int *)(iVar1 + -0x7fe54a7c) * *(int *)(iVar4 + 4) +
                     *(int *)(iVar7 * 4 + -0x7fe54ab4) * *(int *)(iVar12 + uVar3 * 0x200))) >> 2;
          iVar1 = uVar2 * 4;
          iVar4 = iStack_4c + uVar3 * 0x200;
          piVar16 = piVar14 + 0xf;
          piVar14 = piVar14 + 1;
          do {
            piVar15 = piVar16;
            piVar18 = piVar14;
            if (!bVar10) {
              iVar9 = iVar1 + -0x7fe54ab4 + iVar13 * 4;
              iVar17 = iVar4 + iVar13;
              iVar20 = iStack_4c + uVar19 * 0x200 + iVar13;
              iVar8 = iVar5 + -0x7fe54ab4 + iVar13 * 4;
              iVar12 = iVar7 * -4 + -0x7fe54ab0 + iVar13 * 4;
              piVar18 = piVar14 + 1;
              *piVar14 = *(int *)(iVar8 + 0x80) * *(int *)(iVar20 + 0x20) +
                         *(int *)(iVar8 + 0xb8) * *(int *)(iVar20 + 0x24) +
                         *(int *)(iVar8 + 0xb0) * *(int *)(iVar20 + 0x28) +
                         *(int *)(iVar8 + 0xa8) * *(int *)(iVar20 + 0x2c) +
                         ((*(int *)(iVar8 + 0xa0) * *(int *)(iVar20 + 0x30) +
                          *(int *)(iVar8 + 0x98) * *(int *)(iVar20 + 0x34) +
                          *(int *)(iVar8 + 0x90) * *(int *)(iVar20 + 0x38) +
                          *(int *)(iVar8 + 0x88) * *(int *)(iVar20 + 0x3c)) -
                         (*(int *)(iVar9 + 0x8c) * *(int *)(iVar17 + 0x41c) +
                         *(int *)(iVar9 + 0x94) * *(int *)(iVar17 + 0x418) +
                         *(int *)(iVar9 + 0x9c) * *(int *)(iVar17 + 0x414) +
                         *(int *)(iVar9 + 0xa4) * *(int *)(iVar17 + 0x410) +
                         *(int *)(iVar9 + 0xac) * *(int *)(iVar17 + 0x40c) +
                         *(int *)(iVar9 + 0xb4) * *(int *)(iVar17 + 0x408) +
                         *(int *)(iVar9 + 0xbc) * *(int *)(iVar17 + 0x404) +
                         *(int *)(iVar9 + 0x84) * *(int *)(iVar17 + 0x400))) >> 2;
              iVar8 = (uVar11 & 0x3ffffffe) * -4 + -0x7fe54ab4 + iVar13 * 4;
              piVar15 = piVar16 + -1;
              *piVar16 = *(int *)(iVar8 + 0xf4) * *(int *)(iVar20 + 0x3c) +
                         *(int *)(iVar8 + 0xec) * *(int *)(iVar20 + 0x38) +
                         *(int *)(iVar8 + 0xe4) * *(int *)(iVar20 + 0x34) +
                         *(int *)(iVar8 + 0xdc) * *(int *)(iVar20 + 0x30) +
                         *(int *)(iVar8 + 0xd4) * *(int *)(iVar20 + 0x2c) +
                         *(int *)(iVar8 + 0xcc) * *(int *)(iVar20 + 0x28) +
                         *(int *)(iVar8 + 0xc4) * *(int *)(iVar20 + 0x24) +
                         *(int *)(iVar8 + 0xbc) * *(int *)(iVar20 + 0x20) +
                         *(int *)(iVar12 + 0xb8) * *(int *)(iVar17 + 0x400) +
                         *(int *)(iVar12 + 0xc0) * *(int *)(iVar17 + 0x404) +
                         *(int *)(iVar12 + 200) * *(int *)(iVar17 + 0x408) +
                         *(int *)(iVar12 + 0xd0) * *(int *)(iVar17 + 0x40c) +
                         *(int *)(iVar12 + 0xd8) * *(int *)(iVar17 + 0x410) +
                         *(int *)(iVar12 + 0xe0) * *(int *)(iVar17 + 0x414) +
                         *(int *)(iVar12 + 0xe8) * *(int *)(iVar17 + 0x418) +
                         *(int *)(iVar12 + 0xf0) * *(int *)(iVar17 + 0x41c) >> 2;
            }
            iVar13 = iVar13 + 0x20;
            bVar10 = (bool)(bVar10 ^ 1);
            piVar16 = piVar15;
            piVar14 = piVar18;
          } while (iVar13 != 0x1e0);
          iVar6 = iVar6 + 1;
          piVar14 = piVar18 + 8;
          *piVar18 = -(*(int *)(iVar1 + -0x7fe542a8) * *(int *)(iVar4 + 0x5fc) +
                      *(int *)(iVar1 + -0x7fe542a0) * *(int *)(iVar4 + 0x5f8) +
                      *(int *)(iVar1 + -0x7fe54298) * *(int *)(iVar4 + 0x5f4) +
                      *(int *)(iVar1 + -0x7fe54290) * *(int *)(iVar4 + 0x5f0) +
                      *(int *)(iVar1 + -0x7fe54288) * *(int *)(iVar4 + 0x5ec) +
                      *(int *)(iVar1 + -0x7fe54280) * *(int *)(iVar4 + 0x5e8) +
                      *(int *)(iVar1 + -0x7fe542b0) * *(int *)(iVar4 + 0x5e0) +
                      *(int *)(iVar4 + 0x5e4) * *(int *)(iVar1 + -0x7fe54278)) >> 2;
          uVar11 = uVar11 + 1 & 0xf;
        } while (iVar6 != param_4);
      }
      iStack_48 = iStack_48 + 1;
      iStack_4c = iStack_4c + 0x800;
    } while (iStack_48 != param_3);
  }
  return;
}

