// FUN_67fc8488 @ 0x67fc8488 (876 bytes)

undefined4 FUN_67fc8488(int param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  
  uVar13 = *param_2;
  uVar15 = param_3 * 10;
  uVar14 = 7;
  uVar6 = 0;
  uVar17 = 0;
  uVar8 = 0;
  uVar4 = uVar13;
  while( true ) {
    uVar12 = uVar13 * 4 + uVar8;
    uVar10 = uVar14 - 3;
    uVar9 = (uVar15 / uVar12 + 5) / 10;
    if ((uVar9 & 0xffff) == 0) {
      uVar9 = 1;
    }
    uVar16 = param_3 / (uVar10 * (uVar9 & 0xffff));
    uVar3 = uVar13 - uVar16;
    if (uVar13 < uVar16) {
      uVar3 = uVar16 - uVar13;
    }
    if (uVar4 < uVar3) {
      uVar3 = uVar4;
      uVar9 = uVar6;
      uVar10 = uVar17;
    }
    if (uVar14 == 0x23) break;
    uVar16 = uVar14 - 2;
    uVar7 = (uVar15 / (uVar13 * 5 + uVar8) + 5) / 10;
    if ((uVar7 & 0xffff) == 0) {
      uVar7 = 1;
    }
    uVar17 = param_3 / (uVar16 * (uVar7 & 0xffff));
    uVar11 = uVar13 - uVar17;
    if (uVar13 < uVar17) {
      uVar11 = uVar17 - uVar13;
    }
    uVar17 = uVar14 - 1;
    if (uVar3 < uVar11) {
      uVar7 = uVar9;
      uVar16 = uVar10;
    }
    uVar6 = (uVar15 / (uVar13 * 6 + uVar8) + 5) / 10;
    if (uVar3 < uVar11) {
      uVar11 = uVar3;
    }
    if ((uVar6 & 0xffff) == 0) {
      uVar6 = 1;
    }
    uVar9 = param_3 / (uVar17 * (uVar6 & 0xffff));
    uVar4 = uVar13 - uVar9;
    if (uVar13 < uVar9) {
      uVar4 = uVar9 - uVar13;
    }
    if (uVar11 < uVar4) {
      uVar6 = uVar7;
      uVar17 = uVar16;
    }
    uVar8 = (uVar15 / (uVar13 * 7 + uVar8) + 5) / 10;
    if (uVar11 < uVar4) {
      uVar4 = uVar11;
    }
    if ((uVar8 & 0xffff) == 0) {
      uVar8 = 1;
    }
    uVar9 = param_3 / (uVar14 * (uVar8 & 0xffff));
    uVar10 = uVar13 - uVar9;
    if (uVar13 < uVar9) {
      uVar10 = uVar9 - uVar13;
    }
    if (uVar10 <= uVar4) {
      uVar17 = uVar14;
      uVar4 = uVar10;
      uVar6 = uVar8;
    }
    uVar14 = uVar14 + 4;
    uVar8 = uVar12;
  }
  if ((uVar13 / 100) * 3 < uVar3) {
    return 0x521;
  }
  if (param_1 < 0x40190000) {
    if (param_1 < 0x40188000) {
      if (param_1 == 0) {
        iVar5 = 0;
        goto LAB_67fc86b2;
      }
      if (param_1 == 0x40184000) {
        iVar5 = 1;
        goto LAB_67fc86b2;
      }
    }
    else {
      if (param_1 == 0x40188000) {
        iVar5 = 2;
        goto LAB_67fc86b2;
      }
      if (param_1 == 0x4018c000) {
        iVar5 = 3;
        goto LAB_67fc86b2;
      }
    }
  }
  else if (param_1 < 0x40198000) {
    if (param_1 == 0x40190000) {
      iVar5 = 4;
      goto LAB_67fc86b2;
    }
    if (param_1 == 0x40194000) {
      iVar5 = 5;
      goto LAB_67fc86b2;
    }
  }
  else {
    if (param_1 == 0x40198000) {
      iVar5 = 6;
      goto LAB_67fc86b2;
    }
    if (param_1 == 0x4019c000) {
      iVar5 = 7;
      goto LAB_67fc86b2;
    }
    if (param_1 == 0x401a0000) {
      iVar5 = 8;
      goto LAB_67fc86b2;
    }
  }
  iVar5 = 9;
LAB_67fc86b2:
  uVar17 = (uint)(int)*(short *)(&DAT_8023b728 + iVar5 * 2) >> 8;
  *(uint *)(uVar17 * 4 + 0x400fc068) =
       3 << ((int)*(short *)(&DAT_8023b728 + iVar5 * 2) & 0x1fU) |
       *(uint *)(uVar17 * 4 + 0x400fc068);
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffd;
  uVar17 = *(uint *)(param_1 + 0x10);
  if ((uVar10 & 0xfc) == 4) {
    uVar17 = uVar17 | 0x20000;
  }
  *(uint *)(param_1 + 0x10) =
       (uVar17 & 0xe0ffe000) + (uVar10 * 0x1000000 + 0x1f000000 & 0x1f000000) + (uVar9 & 0x1fff);
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xdfffffff;
  uVar8 = (uint)(byte)param_2[1];
  uVar17 = (*(byte *)((int)param_2 + 0xf) & 7) << 8;
  uVar4 = (*(byte *)((int)param_2 + 0xe) & 1) << 2;
  uVar6 = *(uint *)(param_1 + 0x18) & 0xfffff8e8 | uVar8 | uVar17 | uVar4;
  if (*(char *)((int)param_2 + 5) == '\x01') {
    if (uVar8 == 0) {
      uVar6 = uVar6 | 0x800;
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x18) & 0xfffff0e8 | uVar8 | uVar17 | uVar4;
    }
  }
  else if (uVar8 != 0) {
    uVar6 = uVar6 | 0x10;
  }
  *(uint *)(param_1 + 0x18) = uVar6;
  bVar1 = *(byte *)((int)param_2 + 9);
  uVar17 = param_2[2];
  cVar2 = *(char *)((int)param_2 + 10);
  *(uint *)(param_1 + 0x10) =
       *(uint *)(param_1 + 0x10) & 0xffffdfff | (*(byte *)((int)param_2 + 7) & 1) << 0xd;
  *(uint *)(param_1 + 0x2c) = (uint)(byte)uVar17 | (uint)bVar1 << 0x10;
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x88;
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0xc000;
  *(uint *)(param_1 + 0x24) =
       *(uint *)(param_1 + 0x24) | (*(byte *)((int)param_2 + 0xd) & 1) << 4 |
       ((byte)param_2[3] & 1) << 5;
  if (cVar2 != '\0') {
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 8;
  }
  if (*(char *)((int)param_2 + 0xb) != '\0') {
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 1;
  }
  uVar4 = 0xe01fc000;
  uVar17 = param_2[4];
  if (*(char *)((int)param_2 + 6) == '\0') {
    uVar4 = 0xc01fc000;
  }
  cVar2 = *(char *)((int)param_2 + 0x11);
  *(uint *)(param_1 + 0x14) = uVar4 | *(uint *)(param_1 + 0x14);
  uVar4 = *(uint *)(param_1 + 0x18);
  if ((char)uVar17 != '\0') {
    uVar4 = uVar4 | 0x80000;
  }
  if (cVar2 != '\0') {
    uVar4 = uVar4 | 0x40000;
  }
  *(uint *)(param_1 + 0x18) = uVar4;
  return 0;
}

