// FUN_67fb6d2c @ 0x67fb6d2c (696 bytes)

ulonglong FUN_67fb6d2c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  
  param_1 = param_1 ^ param_4;
  uVar2 = param_1 & 0x80000000;
  uVar7 = unaff_r4 >> 0x10;
  uVar15 = unaff_r4 & ~(uVar7 << 0x10);
  uVar16 = unaff_r5 >> 0x10;
  uVar22 = unaff_r5 & ~(uVar16 << 0x10);
  uVar8 = (uint)*(byte *)((unaff_r4 >> 0x18) + 0x67fb6f64);
  iVar9 = ((0x800000 - (uVar7 * uVar8 + uVar8)) * uVar8 >> 0x13) + 2;
  uVar17 = 0x20000000 - ((unaff_r4 >> 0xd) * iVar9 + iVar9);
  uVar8 = uVar17 >> 0x10;
  uVar8 = uVar8 * iVar9 + ((uVar17 & ~(uVar8 << 0x10)) * iVar9 >> 0x10) >> 6;
  uVar17 = (uint)((param_2 & 1) != 0) << 0x1f | param_3 >> 1;
  if ((param_3 & 1) == 0) {
    uVar2 = 0;
  }
  if ((param_3 & 1) != 0) {
    uVar2 = 0x80000000;
  }
  uVar18 = uVar8 * (param_2 >> 0x10) >> 0x10;
  uVar3 = uVar17 - uVar18 * uVar16;
  uVar10 = uVar18 * uVar22;
  bVar23 = uVar10 * 0x10000 <= uVar2;
  uVar2 = uVar2 + uVar10 * -0x10000;
  uVar10 = uVar10 >> 0x10;
  bVar1 = uVar3 - uVar10 < (uint)bVar23;
  bVar24 = uVar10 < uVar3 || bVar1;
  uVar4 = (uVar3 - uVar10) - (uint)!bVar23;
  uVar11 = uVar18 * uVar15;
  if (uVar10 < uVar3 || bVar1) {
    bVar24 = uVar11 * 0x10000 <= uVar4;
  }
  uVar4 = uVar4 + uVar11 * -0x10000;
  uVar10 = ((((param_2 >> 1) - uVar7 * uVar18) - (uint)(uVar17 < uVar18 * uVar16)) -
           (uVar11 >> 0x10)) - (uint)!bVar24;
  uVar19 = uVar8 * (uVar10 >> 2) >> 0x10;
  uVar17 = uVar19 * uVar16;
  bVar23 = uVar17 * 0x80000 <= uVar2;
  uVar2 = uVar2 + uVar17 * -0x80000;
  uVar17 = uVar17 >> 0xd;
  bVar1 = uVar4 - uVar17 < (uint)bVar23;
  bVar24 = uVar17 < uVar4 || bVar1;
  uVar3 = (uVar4 - uVar17) - (uint)!bVar23;
  uVar11 = uVar7 * uVar19;
  if (uVar17 < uVar4 || bVar1) {
    bVar24 = uVar11 * 0x80000 <= uVar3;
  }
  uVar3 = uVar3 + uVar11 * -0x80000;
  uVar4 = uVar19 * uVar22;
  bVar25 = uVar4 * 8 <= uVar2;
  uVar17 = uVar4 >> 0x1d;
  bVar1 = uVar3 - uVar17 < (uint)bVar25;
  bVar23 = uVar17 < uVar3 || bVar1;
  uVar5 = (uVar3 - uVar17) - (uint)!bVar25;
  uVar12 = uVar19 * uVar15;
  if (uVar17 < uVar3 || bVar1) {
    bVar23 = uVar12 * 8 <= uVar5;
  }
  uVar5 = uVar5 + uVar12 * -8;
  uVar17 = ((((uVar10 - (uVar11 >> 0xd)) - (uint)!bVar24) - (uVar12 >> 0x1d)) - (uint)!bVar23) *
           0x4000000 | uVar5 >> 6;
  uVar10 = uVar5 * 0x4000000 | uVar2 + uVar4 * -8 >> 6;
  uVar4 = uVar4 * -0x20000000;
  uVar12 = uVar8 * (uVar17 >> 0xf);
  uVar20 = uVar12 >> 0x10;
  uVar3 = uVar10 - uVar20 * uVar16;
  uVar2 = uVar20 * uVar22;
  bVar23 = uVar2 * 0x10000 <= uVar4;
  uVar4 = uVar4 + uVar2 * -0x10000;
  uVar2 = uVar2 >> 0x10;
  bVar1 = uVar3 - uVar2 < (uint)bVar23;
  bVar24 = uVar2 < uVar3 || bVar1;
  uVar11 = (uVar3 - uVar2) - (uint)!bVar23;
  uVar5 = uVar20 * uVar15;
  if (uVar2 < uVar3 || bVar1) {
    bVar24 = uVar5 * 0x10000 <= uVar11;
  }
  uVar11 = uVar11 + uVar5 * -0x10000;
  uVar17 = (((uVar17 - uVar7 * uVar20) - (uint)(uVar10 < uVar20 * uVar16)) - (uVar5 >> 0x10)) -
           (uint)!bVar24;
  uVar5 = uVar8 * (uVar17 >> 2) >> 0x10;
  uVar2 = uVar5 * uVar16;
  bVar23 = uVar2 * 0x80000 <= uVar4;
  uVar4 = uVar4 + uVar2 * -0x80000;
  uVar2 = uVar2 >> 0xd;
  bVar1 = uVar11 - uVar2 < (uint)bVar23;
  bVar24 = uVar2 < uVar11 || bVar1;
  uVar10 = (uVar11 - uVar2) - (uint)!bVar23;
  uVar3 = uVar7 * uVar5;
  if (uVar2 < uVar11 || bVar1) {
    bVar24 = uVar3 * 0x80000 <= uVar10;
  }
  uVar10 = uVar10 + uVar3 * -0x80000;
  uVar11 = uVar5 * uVar22;
  bVar25 = uVar11 * 8 <= uVar4;
  uVar2 = uVar11 >> 0x1d;
  bVar1 = uVar10 - uVar2 < (uint)bVar25;
  bVar23 = uVar2 < uVar10 || bVar1;
  uVar6 = (uVar10 - uVar2) - (uint)!bVar25;
  uVar13 = uVar5 * uVar15;
  if (uVar2 < uVar10 || bVar1) {
    bVar23 = uVar13 * 8 <= uVar6;
  }
  uVar6 = uVar6 + uVar13 * -8;
  uVar10 = ((((uVar17 - (uVar3 >> 0xd)) - (uint)!bVar24) - (uVar13 >> 0x1d)) - (uint)!bVar23) *
           0x4000000 | uVar6 >> 6;
  uVar3 = uVar6 * 0x4000000 | uVar4 + uVar11 * -8 >> 6;
  uVar11 = uVar11 * -0x20000000;
  uVar13 = uVar20 * 0x400000 + uVar5 * 0x200;
  uVar8 = uVar8 * (uVar10 >> 0xf);
  uVar21 = uVar8 >> 0x10;
  uVar4 = uVar3 - uVar21 * uVar16;
  uVar17 = uVar21 * uVar22;
  bVar23 = uVar17 * 0x10000 <= uVar11;
  uVar2 = uVar17 >> 0x10;
  bVar1 = uVar4 - uVar2 < (uint)bVar23;
  bVar24 = uVar2 < uVar4 || bVar1;
  uVar6 = (uVar4 - uVar2) - (uint)!bVar23;
  uVar14 = uVar21 * uVar15;
  if (uVar2 < uVar4 || bVar1) {
    bVar24 = uVar14 * 0x10000 <= uVar6;
  }
  uVar6 = uVar6 + uVar14 * -0x10000;
  uVar3 = ((((uVar10 - uVar7 * uVar21) - (uint)(uVar3 < uVar21 * uVar16)) - (uVar14 >> 0x10)) -
          (uint)!bVar24) * 0x4000 | uVar6 >> 0x12;
  uVar2 = uVar6 * 0x4000 | uVar11 + uVar17 * -0x10000 >> 0x12;
  uVar10 = uVar17 * -0x40000000;
  uVar21 = uVar21 << 0x1c;
  uVar8 = uVar8 >> 0x14;
  uVar4 = uVar13 + uVar8;
  uVar15 = uVar15 | uVar7 << 0x10;
  uVar22 = uVar22 | uVar16 << 0x10;
  bVar1 = uVar3 - uVar15 < (uint)(uVar22 <= uVar2);
  uVar7 = uVar3;
  if (uVar15 < uVar3 || bVar1) {
    uVar7 = (uVar3 - uVar15) - (uint)(uVar22 > uVar2);
    uVar2 = uVar2 - uVar22;
  }
  uVar17 = uVar17 * -0x80000000;
  bVar23 = CARRY4(uVar2,uVar2) || CARRY4(uVar2 * 2,(uint)CARRY4(uVar10,uVar10));
  uVar2 = uVar2 * 2 + (uint)CARRY4(uVar10,uVar10);
  bVar24 = CARRY4(uVar7 * 2,(uint)bVar23);
  bVar25 = CARRY4(uVar7,uVar7) || bVar24;
  uVar16 = uVar7 * 2 + (uint)bVar23;
  bVar23 = bVar25 < (uVar15 < uVar16 || uVar16 - uVar15 < (uint)(uVar22 <= uVar2));
  if ((CARRY4(uVar7,uVar7) || bVar24) || bVar23) {
    uVar16 = (uVar16 - uVar15) - (uint)(uVar22 > uVar2);
    uVar2 = uVar2 - uVar22;
  }
  bVar26 = CARRY4(uVar2,uVar2) || CARRY4(uVar2 * 2,(uint)CARRY4(uVar17,uVar17));
  uVar2 = uVar2 * 2 + (uint)CARRY4(uVar17,uVar17);
  bVar24 = CARRY4(uVar16 * 2,(uint)bVar26);
  bVar27 = CARRY4(uVar16,uVar16) || bVar24;
  uVar17 = uVar16 * 2 + (uint)bVar26;
  bVar26 = bVar27 < (uVar15 < uVar17 || uVar17 - uVar15 < (uint)(uVar22 <= uVar2));
  if ((CARRY4(uVar16,uVar16) || bVar24) || bVar26) {
    uVar17 = (uVar17 - uVar15) - (uint)(uVar22 > uVar2);
    uVar2 = uVar2 - uVar22;
  }
  if (uVar17 != 0 || uVar2 != 0) {
    uVar21 = uVar21 | 1;
  }
  uVar2 = (((uint)(uVar15 < uVar3 || bVar1) * 2 + (uint)(bVar25 || bVar23)) * 2 +
          (uint)(bVar27 || bVar26)) * 0x10000000;
  uVar17 = uVar4 + CARRY4(uVar21,uVar2);
  iVar9 = uVar18 * 0x10000 + uVar19 * 8 + (uVar12 >> 0x1a) +
          (uint)CARRY4(uVar20 * 0x400000,uVar5 * 0x200) + (uint)CARRY4(uVar13,uVar8) +
          (uint)CARRY4(uVar4,(uint)CARRY4(uVar21,uVar2));
  if (-1 < iVar9) {
    return CONCAT44(iVar9 * 2 +
                    (uint)(CARRY4(uVar17,uVar17) ||
                          CARRY4(uVar17 * 2,(uint)CARRY4(uVar21 + uVar2,uVar21 + uVar2))),param_1) &
           0xffffffff80000000;
  }
  return CONCAT44(iVar9,param_1) & 0xffffffff80000000;
}

