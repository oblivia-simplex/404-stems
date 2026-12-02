// FUN_6802ee38 @ 0x6802ee38 (1404 bytes)

int FUN_6802ee38(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  
  iVar13 = *(int *)(param_1 + 0x7c);
  iVar14 = param_2;
  if (param_4 < param_2) {
    iVar14 = param_4;
    param_4 = param_2;
  }
  iVar4 = param_1 + iVar13 * 0x10;
  iVar16 = param_3;
  if (param_5 < param_3) {
    iVar16 = param_5;
    param_5 = param_3;
  }
  FUN_68094b88((undefined4 *)(iVar4 + 4),iVar14,iVar16,param_4,param_5);
  piVar1 = (int *)(param_1 + iVar13 * 4 + 100);
  *piVar1 = (param_5 - iVar16) * (param_4 - iVar14);
  if (iVar13 == 5) {
    iVar14 = *(int *)(param_1 + 4);
    iVar13 = *(int *)(param_1 + 8);
    iVar16 = *(int *)(param_1 + 0xc);
    iVar17 = *(int *)(param_1 + 0x10);
    local_30 = *(int *)(param_1 + 0x14);
    if (iVar14 < *(int *)(param_1 + 0x14)) {
      local_30 = iVar14;
    }
    local_34 = *(int *)(param_1 + 0x18);
    if (iVar13 < *(int *)(param_1 + 0x18)) {
      local_34 = iVar13;
    }
    local_38 = *(int *)(param_1 + 0x1c);
    if (*(int *)(param_1 + 0x1c) < iVar16) {
      local_38 = iVar16;
    }
    local_3c = *(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x20) < iVar17) {
      local_3c = iVar17;
    }
    iVar8 = *(int *)(param_1 + 100);
    local_2c = (local_38 - local_30) * (local_3c - local_34);
    iVar15 = local_2c - (*(int *)(param_1 + 0x68) + iVar8);
    bVar18 = iVar15 != 0x7fffffff;
    if (!bVar18) {
      local_30 = 0;
      local_34 = 0;
      local_38 = 0;
      local_3c = 0;
      local_2c = 0;
      iVar15 = 0x7fffffff;
    }
    local_28 = (uint)bVar18;
    iVar11 = *(int *)(param_1 + 0x24);
    if (iVar14 < *(int *)(param_1 + 0x24)) {
      iVar11 = iVar14;
    }
    iVar5 = *(int *)(param_1 + 0x28);
    if (iVar13 < *(int *)(param_1 + 0x28)) {
      iVar5 = iVar13;
    }
    iVar3 = *(int *)(param_1 + 0x2c);
    if (*(int *)(param_1 + 0x2c) < iVar16) {
      iVar3 = iVar16;
    }
    iVar9 = *(int *)(param_1 + 0x30);
    if (*(int *)(param_1 + 0x30) < iVar17) {
      iVar9 = iVar17;
    }
    iVar2 = (iVar9 - iVar5) * (iVar3 - iVar11);
    iVar10 = iVar2 - (*(int *)(param_1 + 0x6c) + iVar8);
    if (iVar10 < iVar15) {
      local_28 = 2;
      iVar15 = iVar10;
      local_3c = iVar9;
      local_38 = iVar3;
      local_34 = iVar5;
      local_30 = iVar11;
      local_2c = iVar2;
    }
    iVar11 = *(int *)(param_1 + 0x34);
    if (iVar14 < *(int *)(param_1 + 0x34)) {
      iVar11 = iVar14;
    }
    iVar5 = *(int *)(param_1 + 0x38);
    if (iVar13 < *(int *)(param_1 + 0x38)) {
      iVar5 = iVar13;
    }
    iVar3 = *(int *)(param_1 + 0x3c);
    if (*(int *)(param_1 + 0x3c) < iVar16) {
      iVar3 = iVar16;
    }
    iVar9 = *(int *)(param_1 + 0x40);
    if (*(int *)(param_1 + 0x40) < iVar17) {
      iVar9 = iVar17;
    }
    iVar2 = (iVar9 - iVar5) * (iVar3 - iVar11);
    iVar10 = iVar2 - (*(int *)(param_1 + 0x70) + iVar8);
    if (iVar10 < iVar15) {
      local_28 = 3;
      iVar15 = iVar10;
      local_3c = iVar9;
      local_38 = iVar3;
      local_34 = iVar5;
      local_30 = iVar11;
      local_2c = iVar2;
    }
    iVar11 = *(int *)(param_1 + 0x44);
    if (iVar14 < *(int *)(param_1 + 0x44)) {
      iVar11 = iVar14;
    }
    iVar5 = *(int *)(param_1 + 0x48);
    if (iVar13 < *(int *)(param_1 + 0x48)) {
      iVar5 = iVar13;
    }
    iVar3 = *(int *)(param_1 + 0x4c);
    if (*(int *)(param_1 + 0x4c) < iVar16) {
      iVar3 = iVar16;
    }
    iVar9 = *(int *)(param_1 + 0x50);
    if (*(int *)(param_1 + 0x50) < iVar17) {
      iVar9 = iVar17;
    }
    iVar2 = (iVar9 - iVar5) * (iVar3 - iVar11);
    iVar10 = iVar2 - (iVar8 + *(int *)(param_1 + 0x74));
    if (iVar10 < iVar15) {
      local_28 = 4;
      iVar15 = iVar10;
      local_3c = iVar9;
      local_38 = iVar3;
      local_34 = iVar5;
      local_30 = iVar11;
      local_2c = iVar2;
    }
    iVar11 = *(int *)(param_1 + 0x54);
    if (iVar14 < *(int *)(param_1 + 0x54)) {
      iVar11 = iVar14;
    }
    iVar14 = *(int *)(param_1 + 0x58);
    if (iVar13 < *(int *)(param_1 + 0x58)) {
      iVar14 = iVar13;
    }
    iVar13 = *(int *)(param_1 + 0x5c);
    if (*(int *)(param_1 + 0x5c) < iVar16) {
      iVar13 = iVar16;
    }
    iVar16 = *(int *)(param_1 + 0x60);
    if (*(int *)(param_1 + 0x60) < iVar17) {
      iVar16 = iVar17;
    }
    iVar17 = (iVar16 - iVar14) * (iVar13 - iVar11);
    iVar8 = iVar17 - (iVar8 + *(int *)(param_1 + 0x78));
    if (iVar8 < iVar15) {
      local_28 = 5;
      iVar15 = iVar8;
      local_3c = iVar16;
      local_38 = iVar13;
      local_34 = iVar14;
      local_30 = iVar11;
      local_2c = iVar17;
    }
    iVar16 = *(int *)(param_1 + 0x14);
    iVar8 = *(int *)(param_1 + 0x18);
    iVar17 = *(int *)(param_1 + 0x1c);
    iVar13 = *(int *)(param_1 + 0x20);
    iVar14 = *(int *)(param_1 + 0x24);
    if (iVar16 < *(int *)(param_1 + 0x24)) {
      iVar14 = iVar16;
    }
    iVar11 = *(int *)(param_1 + 0x28);
    if (iVar8 < *(int *)(param_1 + 0x28)) {
      iVar11 = iVar8;
    }
    iVar5 = *(int *)(param_1 + 0x2c);
    if (*(int *)(param_1 + 0x2c) < iVar17) {
      iVar5 = iVar17;
    }
    iVar3 = *(int *)(param_1 + 0x30);
    if (*(int *)(param_1 + 0x30) < iVar13) {
      iVar3 = iVar13;
    }
    iVar2 = *(int *)(param_1 + 0x68);
    iVar10 = (iVar3 - iVar11) * (iVar5 - iVar14);
    iVar9 = iVar10 - (*(int *)(param_1 + 0x6c) + iVar2);
    bVar18 = iVar9 < iVar15;
    if (bVar18) {
      local_28 = 2;
      iVar15 = iVar9;
      local_3c = iVar3;
      local_38 = iVar5;
      local_34 = iVar11;
      local_30 = iVar14;
      local_2c = iVar10;
    }
    local_40 = (uint)bVar18;
    iVar14 = *(int *)(param_1 + 0x34);
    if (iVar16 < *(int *)(param_1 + 0x34)) {
      iVar14 = iVar16;
    }
    iVar11 = *(int *)(param_1 + 0x38);
    if (iVar8 < *(int *)(param_1 + 0x38)) {
      iVar11 = iVar8;
    }
    iVar5 = *(int *)(param_1 + 0x3c);
    if (*(int *)(param_1 + 0x3c) < iVar17) {
      iVar5 = iVar17;
    }
    iVar3 = *(int *)(param_1 + 0x40);
    if (*(int *)(param_1 + 0x40) < iVar13) {
      iVar3 = iVar13;
    }
    iVar9 = (iVar3 - iVar11) * (iVar5 - iVar14);
    iVar10 = iVar9 - (iVar2 + *(int *)(param_1 + 0x70));
    if (iVar10 < iVar15) {
      local_28 = 3;
      local_40 = 1;
      iVar15 = iVar10;
      local_3c = iVar3;
      local_38 = iVar5;
      local_34 = iVar11;
      local_30 = iVar14;
      local_2c = iVar9;
    }
    iVar14 = *(int *)(param_1 + 0x44);
    if (iVar16 < *(int *)(param_1 + 0x44)) {
      iVar14 = iVar16;
    }
    iVar11 = *(int *)(param_1 + 0x48);
    if (iVar8 < *(int *)(param_1 + 0x48)) {
      iVar11 = iVar8;
    }
    iVar5 = *(int *)(param_1 + 0x4c);
    if (*(int *)(param_1 + 0x4c) < iVar17) {
      iVar5 = iVar17;
    }
    iVar3 = *(int *)(param_1 + 0x50);
    if (*(int *)(param_1 + 0x50) < iVar13) {
      iVar3 = iVar13;
    }
    iVar9 = (iVar5 - iVar14) * (iVar3 - iVar11);
    iVar10 = iVar9 - (iVar2 + *(int *)(param_1 + 0x74));
    if (iVar10 < iVar15) {
      local_28 = 4;
      local_40 = 1;
      iVar15 = iVar10;
      local_3c = iVar3;
      local_38 = iVar5;
      local_34 = iVar11;
      local_30 = iVar14;
      local_2c = iVar9;
    }
    iVar14 = *(int *)(param_1 + 0x54);
    if (iVar16 < *(int *)(param_1 + 0x54)) {
      iVar14 = iVar16;
    }
    iVar16 = *(int *)(param_1 + 0x58);
    if (iVar8 < *(int *)(param_1 + 0x58)) {
      iVar16 = iVar8;
    }
    iVar8 = *(int *)(param_1 + 0x5c);
    if (*(int *)(param_1 + 0x5c) < iVar17) {
      iVar8 = iVar17;
    }
    iVar17 = *(int *)(param_1 + 0x60);
    if (*(int *)(param_1 + 0x60) < iVar13) {
      iVar17 = iVar13;
    }
    iVar11 = (iVar17 - iVar16) * (iVar8 - iVar14);
    iVar13 = iVar11 - (iVar2 + *(int *)(param_1 + 0x78));
    if (iVar13 < iVar15) {
      local_28 = 5;
      local_40 = 1;
      iVar15 = iVar13;
      local_3c = iVar17;
      local_38 = iVar8;
      local_34 = iVar16;
      local_30 = iVar14;
      local_2c = iVar11;
    }
    iVar17 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x28);
    iVar16 = *(int *)(param_1 + 0x2c);
    iVar13 = *(int *)(param_1 + 0x30);
    iVar14 = *(int *)(param_1 + 0x34);
    if (iVar17 < *(int *)(param_1 + 0x34)) {
      iVar14 = iVar17;
    }
    iVar11 = *(int *)(param_1 + 0x38);
    if (iVar8 < *(int *)(param_1 + 0x38)) {
      iVar11 = iVar8;
    }
    iVar5 = *(int *)(param_1 + 0x3c);
    if (*(int *)(param_1 + 0x3c) < iVar16) {
      iVar5 = iVar16;
    }
    iVar3 = *(int *)(param_1 + 0x40);
    if (*(int *)(param_1 + 0x40) < iVar13) {
      iVar3 = iVar13;
    }
    iVar10 = *(int *)(param_1 + 0x6c);
    iVar9 = (iVar5 - iVar14) * (iVar3 - iVar11);
    iVar2 = iVar9 - (*(int *)(param_1 + 0x70) + iVar10);
    if (iVar2 < iVar15) {
      local_28 = 3;
      local_40 = 2;
      iVar15 = iVar2;
      local_3c = iVar3;
      local_38 = iVar5;
      local_34 = iVar11;
      local_30 = iVar14;
      local_2c = iVar9;
    }
    iVar14 = *(int *)(param_1 + 0x44);
    if (iVar17 < *(int *)(param_1 + 0x44)) {
      iVar14 = iVar17;
    }
    iVar11 = *(int *)(param_1 + 0x48);
    if (iVar8 < *(int *)(param_1 + 0x48)) {
      iVar11 = iVar8;
    }
    iVar5 = *(int *)(param_1 + 0x4c);
    if (*(int *)(param_1 + 0x4c) < iVar16) {
      iVar5 = iVar16;
    }
    iVar3 = *(int *)(param_1 + 0x50);
    if (*(int *)(param_1 + 0x50) < iVar13) {
      iVar3 = iVar13;
    }
    iVar9 = (iVar5 - iVar14) * (iVar3 - iVar11);
    iVar2 = iVar9 - (iVar10 + *(int *)(param_1 + 0x74));
    if (iVar2 < iVar15) {
      local_28 = 4;
      local_40 = 2;
      iVar15 = iVar2;
      local_3c = iVar3;
      local_38 = iVar5;
      local_34 = iVar11;
      local_30 = iVar14;
      local_2c = iVar9;
    }
    iVar14 = *(int *)(param_1 + 0x54);
    if (iVar17 < *(int *)(param_1 + 0x54)) {
      iVar14 = iVar17;
    }
    iVar17 = *(int *)(param_1 + 0x58);
    if (iVar8 < *(int *)(param_1 + 0x58)) {
      iVar17 = iVar8;
    }
    iVar8 = *(int *)(param_1 + 0x5c);
    if (*(int *)(param_1 + 0x5c) < iVar16) {
      iVar8 = iVar16;
    }
    iVar16 = *(int *)(param_1 + 0x60);
    if (*(int *)(param_1 + 0x60) < iVar13) {
      iVar16 = iVar13;
    }
    iVar11 = (iVar16 - iVar17) * (iVar8 - iVar14);
    iVar13 = iVar11 - (iVar10 + *(int *)(param_1 + 0x78));
    if (iVar13 < iVar15) {
      local_28 = 5;
      local_40 = 2;
      iVar15 = iVar13;
      local_3c = iVar16;
      local_38 = iVar8;
      local_34 = iVar17;
      local_30 = iVar14;
      local_2c = iVar11;
    }
    iVar13 = *(int *)(param_1 + 0x34);
    iVar16 = *(int *)(param_1 + 0x38);
    iVar17 = *(int *)(param_1 + 0x3c);
    iVar8 = *(int *)(param_1 + 0x40);
    iVar14 = *(int *)(param_1 + 0x44);
    if (iVar13 < *(int *)(param_1 + 0x44)) {
      iVar14 = iVar13;
    }
    iVar11 = *(int *)(param_1 + 0x48);
    if (iVar16 < *(int *)(param_1 + 0x48)) {
      iVar11 = iVar16;
    }
    iVar5 = *(int *)(param_1 + 0x4c);
    if (*(int *)(param_1 + 0x4c) < iVar17) {
      iVar5 = iVar17;
    }
    iVar3 = *(int *)(param_1 + 0x50);
    if (*(int *)(param_1 + 0x50) < iVar8) {
      iVar3 = iVar8;
    }
    iVar9 = (iVar5 - iVar14) * (iVar3 - iVar11);
    iVar2 = iVar9 - (*(int *)(param_1 + 0x74) + *(int *)(param_1 + 0x70));
    if (iVar2 < iVar15) {
      local_28 = 4;
      local_40 = 3;
      iVar15 = iVar2;
      local_3c = iVar3;
      local_38 = iVar5;
      local_34 = iVar11;
      local_30 = iVar14;
      local_2c = iVar9;
    }
    iVar14 = *(int *)(param_1 + 0x54);
    if (iVar13 < *(int *)(param_1 + 0x54)) {
      iVar14 = iVar13;
    }
    iVar13 = *(int *)(param_1 + 0x58);
    if (iVar16 < *(int *)(param_1 + 0x58)) {
      iVar13 = iVar16;
    }
    iVar16 = *(int *)(param_1 + 0x5c);
    if (*(int *)(param_1 + 0x5c) < iVar17) {
      iVar16 = iVar17;
    }
    iVar17 = *(int *)(param_1 + 0x60);
    if (*(int *)(param_1 + 0x60) < iVar8) {
      iVar17 = iVar8;
    }
    iVar11 = (iVar17 - iVar13) * (iVar16 - iVar14);
    iVar8 = iVar11 - (*(int *)(param_1 + 0x78) + *(int *)(param_1 + 0x70));
    if (iVar8 < iVar15) {
      local_28 = 5;
      local_40 = 3;
      local_30 = iVar14;
      local_34 = iVar13;
      local_38 = iVar16;
      iVar15 = iVar8;
      local_3c = iVar17;
      local_2c = iVar11;
    }
    iVar14 = *(int *)(param_1 + 0x54);
    if (*(int *)(param_1 + 0x44) < *(int *)(param_1 + 0x54)) {
      iVar14 = *(int *)(param_1 + 0x44);
    }
    iVar13 = *(int *)(param_1 + 0x58);
    if (*(int *)(param_1 + 0x48) < *(int *)(param_1 + 0x58)) {
      iVar13 = *(int *)(param_1 + 0x48);
    }
    iVar16 = *(int *)(param_1 + 0x5c);
    if (*(int *)(param_1 + 0x5c) < *(int *)(param_1 + 0x4c)) {
      iVar16 = *(int *)(param_1 + 0x4c);
    }
    iVar17 = *(int *)(param_1 + 0x60);
    if (*(int *)(param_1 + 0x60) < *(int *)(param_1 + 0x50)) {
      iVar17 = *(int *)(param_1 + 0x50);
    }
    iVar8 = (iVar17 - iVar13) * (iVar16 - iVar14);
    if (iVar8 - (*(int *)(param_1 + 0x78) + *(int *)(param_1 + 0x74)) < iVar15) {
      local_28 = 5;
      local_40 = 4;
      local_30 = iVar14;
      local_34 = iVar13;
      local_38 = iVar16;
      local_3c = iVar17;
      local_2c = iVar8;
    }
    *(int *)(param_1 + local_40 * 4 + 100) = local_2c;
    iVar14 = FUN_68094b88(param_1 + local_40 * 0x10 + 4,local_30,local_34,local_38,local_3c);
    if (local_28 != 5) {
      *(int *)(param_1 + local_28 * 4 + 100) = *piVar1;
      param_1 = param_1 + local_28 * 0x10;
      uVar6 = *(undefined4 *)(iVar4 + 8);
      uVar7 = *(undefined4 *)(iVar4 + 0xc);
      uVar12 = *(undefined4 *)(iVar4 + 0x10);
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(param_1 + 8) = uVar6;
      *(undefined4 *)(param_1 + 0xc) = uVar7;
      *(undefined4 *)(param_1 + 0x10) = uVar12;
      iVar14 = param_1 + 0x14;
    }
    return iVar14;
  }
  iVar14 = *(int *)(param_1 + 0x7c) + 1;
  *(int *)(param_1 + 0x7c) = iVar14;
  return iVar14;
}

