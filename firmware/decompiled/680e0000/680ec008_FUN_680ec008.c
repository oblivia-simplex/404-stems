// FUN_680ec008 @ 0x680ec008 (232 bytes)

void FUN_680ec008(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  
  bVar1 = *param_2;
  if (bVar1 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    param_2 = param_2 + 2;
    do {
      bVar11 = param_2[-1] != 0;
      bVar1 = 0;
      if (bVar11) {
        bVar1 = *param_2;
      }
      bVar10 = bVar1 != 0;
      if (bVar11 && bVar10) {
        bVar1 = param_2[1];
      }
    } while (((bVar11 && bVar10) && bVar1 != 0) &&
            (pbVar5 = param_2 + 2, param_2 = param_2 + 4, *pbVar5 != 0));
    return;
  }
  do {
    if (iVar3 != 0) {
      if (bVar1 == 10) {
        iVar3 = *(int *)(param_1 + 0x1c);
        uVar2 = (iVar3 - *(int *)(param_1 + 0x14)) + *(int *)(param_1 + 8);
        *(uint *)(param_1 + 8) = uVar2;
        uVar4 = *(uint *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar3;
        if (uVar4 <= uVar2) {
LAB_680ec05e:
          uVar2 = *(uint *)(param_1 + 4);
          *(uint *)(param_1 + 8) = uVar2;
        }
      }
      else {
        pbVar5 = *(byte **)(param_1 + 8);
        *(byte **)(param_1 + 8) = pbVar5 + 1;
        if (0x7e < bVar1) {
          bVar1 = 0x2e;
        }
        *pbVar5 = bVar1;
        uVar2 = *(uint *)(param_1 + 8);
        iVar3 = *(int *)(param_1 + 0x14) + 1;
        uVar4 = *(uint *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar3;
        if (uVar4 <= uVar2) goto LAB_680ec05e;
      }
      iVar7 = *(int *)(param_1 + 0x1c);
      if (iVar7 <= iVar3) {
        *(undefined4 *)(param_1 + 0x14) = 0;
        iVar3 = *(int *)(param_1 + 0x18) + 1;
        *(int *)(param_1 + 0x18) = iVar3;
        if (*(int *)(param_1 + 0x20) <= iVar3) {
          uVar9 = *(int *)(param_1 + 0xc) + iVar7;
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x20) + -1;
          *(uint *)(param_1 + 0xc) = uVar9;
          if (uVar4 <= uVar9) {
            *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 4);
          }
          if (0 < iVar7) {
            iVar3 = 0;
            do {
              *(undefined1 *)(uVar2 + iVar3) = 0x20;
              iVar6 = iVar3 + 1;
              iVar8 = *(int *)(param_1 + 0x1c);
              bVar11 = SBORROW4(iVar6,iVar8);
              iVar7 = iVar6 - iVar8;
              if (iVar6 < iVar8) {
                iVar6 = uVar2 + iVar3;
                *(undefined1 *)(iVar6 + 1) = 0x20;
                bVar11 = SBORROW4(iVar3 + 2,*(int *)(param_1 + 0x1c));
                iVar7 = (iVar3 + 2) - *(int *)(param_1 + 0x1c);
              }
              bVar10 = iVar7 < 0;
              if (bVar10 != bVar11) {
                *(undefined1 *)(iVar6 + 2) = 0x20;
                bVar11 = SBORROW4(iVar3 + 3,*(int *)(param_1 + 0x1c));
                bVar10 = (iVar3 + 3) - *(int *)(param_1 + 0x1c) < 0;
              }
              if (bVar10 == bVar11) break;
              *(undefined1 *)(iVar6 + 3) = 0x20;
              iVar3 = iVar3 + 4;
            } while (iVar3 < *(int *)(param_1 + 0x1c));
          }
        }
      }
    }
    param_2 = param_2 + 1;
    bVar1 = *param_2;
    if (bVar1 == 0) {
      return;
    }
    iVar3 = *(int *)(param_1 + 4);
  } while( true );
}

