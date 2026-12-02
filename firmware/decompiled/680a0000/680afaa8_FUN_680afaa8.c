// FUN_680afaa8 @ 0x680afaa8 (788 bytes)

/* WARNING: Possible PIC construction at 0x680afcec: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x680afcf0) */
/* WARNING: Removing unreachable block (ram,0x680afcfa) */
/* WARNING: Removing unreachable block (ram,0x680afcfc) */
/* WARNING: Removing unreachable block (ram,0x680afd0e) */
/* WARNING: Removing unreachable block (ram,0x680afd16) */
/* WARNING: Removing unreachable block (ram,0x680afd4a) */
/* WARNING: Removing unreachable block (ram,0x680afd60) */
/* WARNING: Removing unreachable block (ram,0x680afd6c) */
/* WARNING: Removing unreachable block (ram,0x680afd76) */
/* WARNING: Removing unreachable block (ram,0x680afd8e) */
/* WARNING: Removing unreachable block (ram,0x680afd9a) */
/* WARNING: Removing unreachable block (ram,0x680afd38) */
/* WARNING: Removing unreachable block (ram,0x680afda8) */

void FUN_680afaa8(int param_1,short *param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  short *psVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  
  iVar9 = *(int *)(param_1 + 0x1a4);
  if (*(char *)(param_1 + 0x3c + iVar9 * 0xc) != '\0') {
    func_0x681444d0(0x82e0e71c,0xffffff87);
    func_0x6801bf58();
    (*(code *)0x408d)(100);
    return;
  }
  puVar6 = (undefined1 *)(param_1 + 0x3c + iVar9 * 0xc);
  piVar2 = (int *)(puVar6 + 4);
  iVar5 = *piVar2;
  if ((int)param_3 < (int)(0x1400U - iVar5 >> 1)) {
    if (0 < (int)param_3) {
      iVar13 = *(int *)(puVar6 + 8);
      uVar4 = *(uint *)(param_1 + 0x1d0);
      iVar7 = *(int *)(param_1 + 0x1d4);
      uVar11 = *(uint *)(param_1 + 0x1d8);
      iVar9 = *(int *)(param_1 + 0x1dc);
      do {
        sVar3 = *param_2;
        *(short *)(iVar13 + iVar5 * 2) = sVar3;
        uVar8 = (int)sVar3 >> 0xf;
        if ((0x67 < (((int)sVar3 + uVar8 ^ uVar8) & 0xffff)) &&
           (uVar11 == 0xffffffff && iVar9 == -1)) {
          *(uint *)(param_1 + 0x1d8) = uVar4;
          *(int *)(param_1 + 0x1dc) = iVar7;
          uVar11 = uVar4;
          iVar9 = iVar7;
        }
        sVar3 = param_2[1];
        *(short *)(iVar13 + iVar5 * 2 + 2) = sVar3;
        uVar8 = (int)sVar3 >> 0xf;
        if ((0x67 < (((int)sVar3 + uVar8 ^ uVar8) & 0xffff)) &&
           (uVar11 == 0xffffffff && iVar9 == -1)) {
          *(uint *)(param_1 + 0x1d8) = uVar4;
          *(int *)(param_1 + 0x1dc) = iVar7;
          uVar11 = uVar4;
          iVar9 = iVar7;
        }
        bVar14 = 0xfffffffe < uVar4;
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 2;
        iVar7 = iVar7 + (uint)bVar14;
        param_3 = param_3 - 1;
        param_2 = param_2 + 2;
      } while (param_3 != 0);
      *piVar2 = iVar5;
      *(uint *)(param_1 + 0x1d0) = uVar4;
      *(int *)(param_1 + 0x1d4) = iVar7;
      return;
    }
    return;
  }
  uVar11 = 0x1400U - iVar5 >> 1;
  if (uVar11 == param_3) {
    if (0 < (int)param_3) {
      iVar7 = *(int *)(param_1 + 0x1dc);
      iVar12 = *(int *)(puVar6 + 8);
      uVar4 = *(uint *)(param_1 + 0x1d0);
      iVar13 = *(int *)(param_1 + 0x1d4);
      uVar11 = *(uint *)(param_1 + 0x1d8);
      do {
        sVar3 = *param_2;
        *(short *)(iVar12 + iVar5 * 2) = sVar3;
        uVar8 = (int)sVar3 >> 0xf;
        if ((0x67 < (((int)sVar3 + uVar8 ^ uVar8) & 0xffff)) &&
           (uVar11 == 0xffffffff && iVar7 == -1)) {
          *(uint *)(param_1 + 0x1d8) = uVar4;
          *(int *)(param_1 + 0x1dc) = iVar13;
          iVar7 = iVar13;
          uVar11 = uVar4;
        }
        sVar3 = param_2[1];
        *(short *)(iVar12 + iVar5 * 2 + 2) = sVar3;
        uVar8 = (int)sVar3 >> 0xf;
        if ((0x67 < (((int)sVar3 + uVar8 ^ uVar8) & 0xffff)) &&
           (uVar11 == 0xffffffff && iVar7 == -1)) {
          *(uint *)(param_1 + 0x1d8) = uVar4;
          *(int *)(param_1 + 0x1dc) = iVar13;
          iVar7 = iVar13;
          uVar11 = uVar4;
        }
        bVar14 = 0xfffffffe < uVar4;
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 2;
        iVar13 = iVar13 + (uint)bVar14;
        param_3 = param_3 - 1;
        param_2 = param_2 + 2;
      } while (param_3 != 0);
      *(uint *)(param_1 + 0x1d0) = uVar4;
      *(int *)(param_1 + 0x1d4) = iVar13;
      *piVar2 = iVar5;
    }
    iVar5 = iVar9 + 1;
    if (0x1c < iVar9) {
      iVar5 = 0;
    }
    *(int *)(param_1 + 0x1a4) = iVar5;
    *puVar6 = 1;
  }
  else {
    if (uVar11 != 0) {
      uVar4 = *(uint *)(param_1 + 0x1d8);
      iVar9 = *(int *)(param_1 + 0x1dc);
      uVar8 = *(uint *)(param_1 + 0x1d0);
      iVar7 = *(int *)(param_1 + 0x1d4);
      psVar10 = (short *)(*(int *)(puVar6 + 8) + iVar5 * 2 + 2);
      do {
        sVar3 = *param_2;
        psVar10[-1] = sVar3;
        uVar1 = (int)sVar3 >> 0xf;
        if ((0x67 < (((int)sVar3 + uVar1 ^ uVar1) & 0xffff)) && (uVar4 == 0xffffffff && iVar9 == -1)
           ) {
          *(uint *)(param_1 + 0x1d8) = uVar8;
          *(int *)(param_1 + 0x1dc) = iVar7;
          iVar9 = iVar7;
          uVar4 = uVar8;
        }
        sVar3 = param_2[1];
        *psVar10 = sVar3;
        uVar1 = (int)sVar3 >> 0xf;
        if ((0x67 < (((int)sVar3 + uVar1 ^ uVar1) & 0xffff)) && (uVar4 == 0xffffffff && iVar9 == -1)
           ) {
          *(uint *)(param_1 + 0x1d8) = uVar8;
          *(int *)(param_1 + 0x1dc) = iVar7;
          iVar9 = iVar7;
          uVar4 = uVar8;
        }
        bVar14 = 0xfffffffe < uVar8;
        uVar8 = uVar8 + 1;
        param_2 = param_2 + 2;
        iVar7 = iVar7 + (uint)bVar14;
        uVar11 = uVar11 - 1;
        iVar5 = iVar5 + 2;
        psVar10 = psVar10 + 2;
      } while (uVar11 != 0);
      *piVar2 = iVar5;
      *(uint *)(param_1 + 0x1d0) = uVar8;
      *(int *)(param_1 + 0x1d4) = iVar7;
    }
    *puVar6 = 1;
  }
  (*(code *)&LAB_0001ba80)(&DAT_202acfa0,0x10);
  return;
}

