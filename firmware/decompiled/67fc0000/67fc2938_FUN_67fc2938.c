// FUN_67fc2938 @ 0x67fc2938 (982 bytes)

void FUN_67fc2938(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x101);
  if (1 < uVar1 - 8) {
    if (uVar1 != 10 && uVar1 != 5) {
      return;
    }
    thunk_EXT_FUN_800c3e58(0x80591b24);
  }
  if (0 < param_3) {
    iVar16 = *(int *)(param_1 + 0x98);
    iVar10 = 1;
    do {
      uVar14 = *(int *)(param_1 + 0xec) + *(int *)(param_1 + 0xe8);
      uVar15 = uVar14 & 0x3fff;
      uVar1 = iVar16 + (uVar14 >> 0xe);
      *(uint *)(param_1 + 0xe8) = uVar15;
      *(uint *)(param_1 + 0x98) = uVar1;
      if (*(char *)(param_1 + 0x101) == '\b') {
        uVar6 = uVar1;
        if ((*(int *)(param_1 + 0xb0) != *(int *)(param_1 + 0xd8)) &&
           (uVar6 = *(uint *)(param_1 + 0xb8), 0x7fffffff < *(uint *)(param_1 + 0xb8))) {
          uVar6 = uVar1;
        }
        thunk_EXT_FUN_800074a0(param_1,uVar6);
      }
      iVar2 = 0x44;
      iVar3 = 0x48;
      if (*(int *)(param_1 + 0xb0) == 0) {
        iVar2 = 0x3c;
        iVar3 = 0x40;
      }
      iVar16 = *(int *)(param_1 + 0x98);
      iVar5 = (int)*(short *)(*(int *)(param_1 + iVar2) + iVar16 * 2);
      iVar4 = (int)*(short *)(*(int *)(param_1 + iVar3) + iVar16 * 2);
      iVar13 = *(int *)(param_1 + 0x9c);
      iVar17 = *(int *)(param_1 + 0xa0);
      if (uVar15 == 0) {
        iVar2 = *(int *)(param_1 + 0x104);
        uVar6 = iVar2 * iVar5;
        uVar1 = iVar2 * iVar4;
      }
      else {
        iVar8 = iVar16 + 1;
        if (iVar17 <= iVar16 + 1) {
          iVar8 = iVar13;
        }
        uVar1 = uVar15 * 0x4000 + 0x8000 >> 0xf & 0xfffffffe;
        iVar2 = uVar1 * (*(short *)(*(int *)(param_1 + iVar2) + iVar8 * 2) - iVar5) + iVar5 * 0x2000
        ;
        iVar11 = -0x7fff;
        iVar5 = iVar11;
        if (-0x10000000 < iVar2) {
          iVar5 = iVar2 * 8 >> 0x10;
        }
        iVar3 = uVar1 * (*(short *)(*(int *)(param_1 + iVar3) + iVar8 * 2) - iVar4) + iVar4 * 0x2000
        ;
        if (0xfffffff < iVar2) {
          iVar5 = 0x7fff;
        }
        iVar2 = *(int *)(param_1 + 0x104);
        if (-0x10000000 < iVar3) {
          iVar11 = iVar3 * 8 >> 0x10;
        }
        uVar6 = iVar5 * iVar2;
        if (0xfffffff < iVar3) {
          iVar11 = 0x7fff;
        }
        uVar1 = iVar2 * iVar11;
      }
      iVar3 = (int)((longlong)(int)uVar6 * -0x7efdfbf7 + ((ulonglong)uVar6 << 0x20) >> 0x20);
      iVar4 = (int)((longlong)(int)uVar1 * -0x7efdfbf7 + ((ulonglong)uVar1 << 0x20) >> 0x20);
      iVar5 = *(int *)(param_1 + 0xa4);
      iVar3 = (iVar3 >> 6) - (iVar3 >> 0x1f);
      iVar4 = (iVar4 >> 6) - (iVar4 >> 0x1f);
      if (-1 < iVar5) {
        iVar3 = (int)(iVar3 * iVar5 + ((uint)(iVar3 * iVar5 >> 0x1f) >> 0x19)) >> 7;
        iVar4 = (int)(iVar5 * iVar4 + ((uint)(iVar5 * iVar4 >> 0x1f) >> 0x19)) >> 7;
        if (iVar5 != 0) {
          *(int *)(param_1 + 0xa4) = iVar5 + -1;
        }
      }
      iVar5 = *(int *)(param_1 + 0xa8);
      if (0 < iVar5) {
        iVar3 = (0x80 - iVar5) * iVar3;
        iVar4 = (0x80 - iVar5) * iVar4;
        iVar3 = (int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x19)) >> 7;
        iVar4 = (int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x19)) >> 7;
        *(int *)(param_1 + 0xa8) = iVar5 + -1;
      }
      if (iVar17 + -0x80 <= iVar16) {
        iVar3 = iVar3 * (iVar17 - iVar16);
        iVar4 = iVar4 * (iVar17 - iVar16);
        iVar3 = (int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x19)) >> 7;
        iVar4 = (int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x19)) >> 7;
      }
      iVar5 = *(int *)(param_1 + 0xb8);
      if (-1 < iVar5) {
        iVar5 = iVar5 + (uVar14 >> 0xe);
        *(int *)(param_1 + 0xb8) = iVar5;
      }
      iVar8 = 0;
      if (*(int *)(param_1 + 0xb0) == *(int *)(param_1 + 0xd8)) {
        iVar11 = 0;
      }
      else {
        iVar11 = 0;
        if (-1 < iVar5) {
          iVar8 = 0x44;
          iVar11 = 0x48;
          if (*(int *)(param_1 + 0xd8) == 0) {
            iVar8 = 0x3c;
            iVar11 = 0x40;
          }
          iVar18 = *(int *)(param_1 + 0xc4);
          iVar9 = (int)*(short *)(*(int *)(param_1 + iVar8) + iVar5 * 2);
          iVar7 = (int)*(short *)(*(int *)(param_1 + iVar11) + iVar5 * 2);
          if (uVar15 != 0) {
            iVar12 = *(int *)(param_1 + 0xc0);
            if (iVar5 + 1 < iVar18) {
              iVar12 = iVar5 + 1;
            }
            uVar1 = uVar15 * 0x4000 + 0x8000 >> 0xf & 0xfffffffe;
            iVar11 = uVar1 * (*(short *)(*(int *)(param_1 + iVar11) + iVar12 * 2) - iVar7) +
                     iVar7 * 0x2000;
            iVar7 = -0x7fff;
            iVar8 = uVar1 * (*(short *)(*(int *)(param_1 + iVar8) + iVar12 * 2) - iVar9) +
                    iVar9 * 0x2000;
            iVar9 = iVar7;
            if (-0x10000000 < iVar8) {
              iVar9 = iVar8 * 8 >> 0x10;
            }
            if (0xfffffff < iVar8) {
              iVar9 = 0x7fff;
            }
            if (-0x10000000 < iVar11) {
              iVar7 = iVar11 * 8 >> 0x10;
            }
            if (0xfffffff < iVar11) {
              iVar7 = 0x7fff;
            }
          }
          iVar12 = *(int *)(param_1 + 0xe0);
          iVar8 = (int)((longlong)(iVar2 * iVar9) * -0x7efdfbf7 +
                        ((ulonglong)(uint)(iVar2 * iVar9) << 0x20) >> 0x20);
          iVar2 = (int)((longlong)(iVar7 * iVar2) * -0x7efdfbf7 +
                        ((ulonglong)(uint)(iVar7 * iVar2) << 0x20) >> 0x20);
          iVar11 = (iVar8 >> 6) - (iVar8 >> 0x1f);
          iVar8 = (iVar2 >> 6) - (iVar2 >> 0x1f);
          if (-1 < iVar12) {
            iVar11 = (int)(iVar11 * iVar12 + ((uint)(iVar11 * iVar12 >> 0x1f) >> 0x19)) >> 7;
            iVar8 = (int)(iVar12 * iVar8 + ((uint)(iVar12 * iVar8 >> 0x1f) >> 0x19)) >> 7;
            if (iVar12 != 0) {
              *(int *)(param_1 + 0xe0) = iVar12 + -1;
            }
          }
          iVar2 = *(int *)(param_1 + 0xe4);
          if (0 < iVar2) {
            iVar11 = (0x80 - iVar2) * iVar11;
            iVar8 = iVar8 * (0x80 - iVar2);
            iVar11 = (int)(iVar11 + ((uint)(iVar11 >> 0x1f) >> 0x19)) >> 7;
            iVar8 = (int)(iVar8 + ((uint)(iVar8 >> 0x1f) >> 0x19)) >> 7;
            *(int *)(param_1 + 0xe4) = iVar2 + -1;
          }
          if (iVar18 + -0x80 <= iVar5) {
            iVar11 = (iVar18 - iVar5) * iVar11;
            iVar8 = iVar8 * (iVar18 - iVar5);
            iVar11 = (int)(iVar11 + ((uint)(iVar11 >> 0x1f) >> 0x19)) >> 7;
            iVar8 = (int)(iVar8 + ((uint)(iVar8 >> 0x1f) >> 0x19)) >> 7;
          }
        }
      }
      iVar2 = *(int *)(param_1 + 0x108) << 1;
      if (*(int *)(param_1 + 0x108) == 3) {
        iVar2 = 0xc;
      }
      iVar2 = iVar2 + iVar10;
      iVar7 = param_2 + iVar2 * 4;
      *(int *)(iVar7 + -4) = iVar11 + iVar3 + *(int *)(iVar7 + -4);
      *(int *)(param_2 + iVar2 * 4) = iVar8 + iVar4 + *(int *)(param_2 + iVar2 * 4);
      if (iVar17 <= iVar16) {
        *(int *)(param_1 + 0x98) = iVar13;
        *(undefined4 *)(param_1 + 0xa8) = 0x80;
        iVar16 = iVar13;
        if (*(char *)(param_1 + 0x101) == '\n') {
          *(undefined1 *)(param_1 + 0x102) = 1;
        }
      }
      if ((-1 < iVar5) && (*(int *)(param_1 + 0xc4) <= iVar5)) {
        *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xc0);
        *(undefined4 *)(param_1 + 0xe4) = 0x80;
      }
      param_3 = param_3 + -1;
      iVar10 = iVar10 + param_4;
    } while (param_3 != 0);
  }
  return;
}

