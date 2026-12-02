// FUN_680c6568 @ 0x680c6568 (406 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680c6568(int param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  short sVar14;
  int iVar15;
  int iVar16;
  
  _DAT_80cfdd34 = _DAT_80cfdd34 + 0x400;
  iVar2 = FUN_6808c608();
  uVar3 = FUN_6809be80(*(undefined4 *)(param_1 + 0x204),*(undefined4 *)(param_1 + 0x208));
  uVar4 = 1;
  if (*(char *)(param_1 + 0x234) != '\0') {
    while (iVar7 = *(int *)(param_1 + 0x768), iVar7 < 0x7f) {
      iVar16 = *(int *)(param_1 + 0x76c);
      if (0 < iVar16) {
        iVar9 = *(int *)(param_1 + 0x224);
        iVar12 = *(int *)(param_1 + 0x230);
        iVar6 = FUN_6809ec18(&DAT_80249b00,uVar3,0xffffffff);
        if (iVar6 == 0) {
          sVar11 = -0x8000;
          sVar14 = 0x7fff;
          iVar7 = 0x7e;
        }
        else {
          iVar8 = iVar9 / iVar16;
          iVar10 = 0;
          iVar13 = 0x8000;
          iVar15 = 0x7fff;
          do {
            sVar11 = (short)iVar13;
            sVar14 = (short)iVar15;
            if (iVar8 < 2) {
              iVar8 = 1;
            }
            iVar8 = *(int *)(iVar6 + 0xc) * (iVar8 * iVar10 + iVar9 * iVar7 + iVar12) * 2 + 0x200;
            iVar6 = FUN_6809eac0(&DAT_80249b00,iVar6,iVar8);
            if (iVar6 == 0) break;
            iVar6 = thunk_EXT_FUN_0001ba9a(iVar6 + (iVar8 - *(int *)(iVar6 + 4)) + 0x20);
            iVar10 = iVar10 + 1;
            if (sVar11 < iVar6) {
              iVar13 = iVar6;
            }
            sVar11 = (short)iVar13;
            if (iVar6 < sVar14) {
              iVar15 = iVar6;
            }
            sVar14 = (short)iVar15;
            if (iVar16 == iVar10) {
              iVar7 = *(int *)(param_1 + 0x768);
              goto LAB_680c65b8;
            }
            iVar8 = *(int *)(param_1 + 0x224) / *(int *)(param_1 + 0x76c);
            iVar6 = FUN_6809ec18(&DAT_80249b00,uVar3,0xffffffff);
          } while (iVar6 != 0);
          iVar7 = 0x7e;
        }
LAB_680c65b8:
        if (sVar14 < *(short *)(param_1 + iVar7 * 4)) {
          *(short *)(param_1 + iVar7 * 4) = sVar14;
        }
        psVar1 = (short *)(param_1 + iVar7 * 4 + 2);
        if (*psVar1 < sVar11) {
          *psVar1 = sVar11;
        }
      }
      *(int *)(param_1 + 0x768) = iVar7 + 1;
      uVar5 = FUN_6808c608();
      if ((int)uVar5 < iVar2) {
        uVar5 = uVar5 & 0x7fffffff;
      }
      if (param_2 <= (int)(uVar5 - iVar2)) {
        return 0;
      }
    }
    uVar4 = 0;
    iVar2 = *(int *)(param_1 + 0x22c) + -1;
    *(undefined4 *)(param_1 + 0x768) = 0;
    *(int *)(param_1 + 0x22c) = iVar2;
    *(int *)(param_1 + 0x230) = *(int *)(param_1 + 0x230) + *(int *)(param_1 + 0x764);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x234) = 0;
      return 1;
    }
  }
  return uVar4;
}

