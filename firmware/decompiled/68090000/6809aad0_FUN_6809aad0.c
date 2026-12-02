// FUN_6809aad0 @ 0x6809aad0 (642 bytes)

void FUN_6809aad0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  iVar11 = *param_1;
  if (iVar11 != 0) {
    iVar2 = *(int *)(iVar11 + 0x30) + -1;
    *(int *)(iVar11 + 0x30) = iVar2;
    if ((param_2 != 0) || (iVar2 == 0)) {
      iVar2 = *(int *)(iVar11 + 0x18);
      if (iVar2 != 0) {
        piVar1 = (int *)(*(int *)(iVar2 + 0x1c) + 4);
        uVar7 = 0;
        do {
          uVar10 = uVar7;
          piVar3 = piVar1;
          if (piVar3[-1] == iVar11) {
            piVar3 = piVar3 + -1;
            iVar8 = *(int *)(iVar2 + 4) + -1;
            *(int *)(iVar2 + 4) = iVar8;
            goto joined_r0x6809ab4a;
          }
          if (*piVar3 == iVar11) {
            uVar10 = uVar10 | 1;
            iVar8 = *(int *)(iVar2 + 4) + -1;
            *(int *)(iVar2 + 4) = iVar8;
            goto joined_r0x6809ab4a;
          }
          if (piVar3[1] == iVar11) {
            piVar3 = piVar3 + 1;
            uVar10 = uVar10 + 2;
            iVar8 = *(int *)(iVar2 + 4) + -1;
            *(int *)(iVar2 + 4) = iVar8;
            goto joined_r0x6809ab4a;
          }
          piVar1 = piVar3 + 4;
          uVar7 = uVar10 + 4;
        } while (piVar3[2] != iVar11);
        uVar10 = uVar10 | 3;
        piVar3 = piVar3 + 2;
        iVar8 = *(int *)(iVar2 + 4) + -1;
        *(int *)(iVar2 + 4) = iVar8;
joined_r0x6809ab4a:
        if (iVar8 == 0) {
          FUN_680a8768(*(int *)(iVar2 + 0x1c));
          iVar11 = *(int *)(iVar11 + 0x18);
          *(undefined4 *)(iVar11 + 0x1c) = 0;
        }
        else {
          thunk_EXT_FUN_0000f7c0(piVar3,piVar3 + 1,(iVar8 - uVar10) * 4);
          iVar11 = *(int *)(iVar11 + 0x18);
        }
        iVar12 = *(int *)(iVar11 + 0x2c);
        iVar2 = uVar10 * 4;
        iVar8 = 0xc;
        uVar7 = 0;
        do {
          uVar10 = uVar7;
          if (*(int *)(iVar12 + iVar8 + -0xc) == iVar2) goto LAB_6809abb6;
          iVar4 = iVar12 + uVar10 * 4;
          if (*(int *)(iVar4 + 4) == iVar2) {
            uVar10 = uVar10 + 1;
            goto LAB_6809abb6;
          }
          if (*(int *)(iVar4 + 8) == iVar2) {
            uVar10 = uVar10 + 2;
            goto LAB_6809abb6;
          }
          piVar1 = (int *)(iVar12 + iVar8);
          iVar8 = iVar8 + 0x10;
          uVar7 = uVar10 + 4;
        } while (*piVar1 != iVar2);
        uVar10 = uVar10 + 3;
LAB_6809abb6:
        iVar2 = *(int *)(iVar11 + 8) + *(int *)(iVar11 + 4) + *(int *)(iVar11 + 0xc);
        iVar11 = iVar12 + uVar10 * 4;
        thunk_EXT_FUN_0000f7c0(iVar11,iVar11 + 4,(iVar2 - uVar10) * 4);
        if ((int)uVar10 < iVar2) {
          uVar6 = iVar2 - uVar10 & 3;
          uVar7 = uVar10;
          if (uVar6 != 0) {
            uVar7 = *(uint *)(iVar12 + uVar10 * 4);
            if ((uVar7 & 3) == 0) {
              *(uint *)(iVar12 + uVar10 * 4) = uVar7 - 4;
            }
            uVar7 = uVar10 + 1;
            if (uVar6 != 1) {
              uVar9 = *(uint *)(iVar12 + uVar7 * 4);
              if ((uVar9 & 3) == 0) {
                *(uint *)(iVar12 + uVar7 * 4) = uVar9 - 4;
              }
              uVar7 = uVar10 + 2;
              if (uVar6 != 2) {
                uVar6 = *(uint *)(iVar12 + uVar7 * 4);
                if ((uVar6 & 3) == 0) {
                  *(uint *)(iVar12 + uVar7 * 4) = uVar6 - 4;
                }
                uVar7 = uVar10 + 3;
              }
            }
          }
          if (2 < ~uVar10 + iVar2) {
            puVar5 = (uint *)(iVar12 + uVar7 * 4 + 8);
            do {
              if ((puVar5[-2] & 3) == 0) {
                puVar5[-2] = puVar5[-2] - 4;
                uVar10 = puVar5[-1];
                if ((uVar10 & 3) == 0) goto LAB_6809ad42;
LAB_6809ad26:
                uVar10 = *puVar5;
                if ((uVar10 & 3) != 0) goto LAB_6809ad2c;
LAB_6809ad4e:
                *puVar5 = uVar10 - 4;
                uVar10 = puVar5[1];
              }
              else {
                uVar10 = puVar5[-1];
                if ((uVar10 & 3) != 0) goto LAB_6809ad26;
LAB_6809ad42:
                puVar5[-1] = uVar10 - 4;
                uVar10 = *puVar5;
                if ((uVar10 & 3) == 0) goto LAB_6809ad4e;
LAB_6809ad2c:
                uVar10 = puVar5[1];
              }
              if ((uVar10 & 3) == 0) {
                puVar5[1] = uVar10 - 4;
              }
              uVar7 = uVar7 + 4;
              puVar5 = puVar5 + 4;
            } while ((int)uVar7 < iVar2);
          }
        }
      }
      iVar11 = *param_1;
      if (0 < *(int *)(iVar11 + 4)) {
        iVar2 = 0;
        iVar8 = 0;
        do {
          iVar11 = *(int *)(iVar11 + 0x1c);
          *(undefined4 *)(*(int *)(iVar11 + iVar2) + 0x18) = 0;
          FUN_6809aad0(iVar11 + iVar2,param_2);
          iVar11 = *param_1;
          iVar8 = iVar8 + 1;
          iVar2 = iVar2 + 4;
        } while (iVar8 < *(int *)(iVar11 + 4));
      }
      FUN_680a8768(*(undefined4 *)(iVar11 + 0x1c));
      iVar11 = *param_1;
      if (0 < *(int *)(iVar11 + 8)) {
        iVar2 = 0;
        do {
          FUN_680a8768(*(undefined4 *)(*(int *)(iVar11 + 0x20) + iVar2 * 4));
          iVar11 = *param_1;
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(iVar11 + 8));
      }
      FUN_680a8768(*(undefined4 *)(iVar11 + 0x20));
      iVar11 = *param_1;
      if (0 < *(int *)(iVar11 + 0xc)) {
        iVar2 = 0;
        iVar8 = -0xc;
        do {
          FUN_680a8768(*(undefined4 *)(*(int *)(iVar11 + 0x24) + iVar8 + 0xc));
          iVar11 = *param_1;
          iVar2 = iVar2 + 1;
          iVar8 = iVar8 + 0xc;
        } while (iVar2 < *(int *)(iVar11 + 0xc));
      }
      FUN_680a8768(*(undefined4 *)(iVar11 + 0x24));
      iVar11 = *param_1;
      if (0 < *(int *)(iVar11 + 0x10)) {
        iVar2 = 0;
        do {
          FUN_680a8768(*(undefined4 *)(*(int *)(iVar11 + 0x28) + iVar2 * 8));
          iVar11 = *param_1;
          if (*(int *)(*(int *)(iVar11 + 0x28) + iVar2 * 8 + 4) != 0) {
            FUN_680a8768();
            iVar11 = *param_1;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(iVar11 + 0x10));
      }
      FUN_680a8768(*(undefined4 *)(iVar11 + 0x28));
      FUN_680a8768(*(undefined4 *)(*param_1 + 0x2c));
      FUN_680a8768(*(undefined4 *)*param_1);
      FUN_680a8768(*param_1);
      *param_1 = 0;
      return;
    }
  }
  return;
}

