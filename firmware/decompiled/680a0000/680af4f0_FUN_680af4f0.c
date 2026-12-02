// FUN_680af4f0 @ 0x680af4f0 (954 bytes)

undefined4 FUN_680af4f0(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  undefined4 local_2c;
  
  iVar5 = *param_1;
  if (iVar5 == 0) {
    return 0;
  }
  iVar2 = *(int *)(iVar5 + 0x14);
  while (iVar2 != 0) {
    thunk_EXT_FUN_0000408c(1);
    iVar2 = *(int *)(iVar5 + 0x14);
  }
  uVar14 = (uint)*(char *)(iVar5 + 0x14260);
  if ((int)uVar14 < 2) {
    uVar14 = 1;
  }
  FUN_680a47c8();
  cVar1 = (char)(uVar14 - 1);
  local_2c = (uVar14 - 1 & 0xff) % 5;
  iVar2 = iVar5 + 0x14280;
  uVar6 = *(uint *)(iVar5 + 0x143c0);
  iVar11 = iVar2 + local_2c * 0x38;
  uVar3 = *(int *)(iVar5 + 0x143c4) << 1 | uVar6 >> 0x1f;
  iVar15 = *(int *)(iVar11 + 0x20);
  bVar18 = *(uint *)(iVar11 + 8) / 3 < uVar6 << 1;
  if (((int)(-(uint)bVar18 - uVar3) < 0 == (SBORROW4(0,uVar3) != SBORROW4(-uVar3,(uint)bVar18))) &&
     ('\0' < *(char *)(iVar5 + 0x14260))) {
    local_2c = (uVar14 & 0xff) % 5;
    iVar12 = iVar5 + local_2c * 0x38;
    iVar7 = *(int *)(iVar12 + 0x14288);
    iVar11 = *(int *)(iVar12 + 0x1428c);
    if ((int)(-(uint)(iVar7 != 0) - iVar11) < 0 ==
        (SBORROW4(0,iVar11) != SBORROW4(-iVar11,(uint)(iVar7 != 0)))) {
      puVar10 = (undefined4 *)(iVar12 + 0x142ac);
      uVar13 = 0xffffffff;
      local_2c = 0;
      uVar16 = 0xffffffff;
      *(undefined4 *)
       (iVar2 + (char)(cVar1 + ((cVar1 / '\x05' + (cVar1 >> 7)) -
                               (char)((longlong)(int)cVar1 * 0x66666667 >> 0x3f)) * -5) * 0x38 +
       0x2c) = 1;
      *(undefined4 *)(iVar12 + 0x142a8) = 2;
      uVar3 = 0xffffffff;
      goto LAB_680acee0;
    }
    *(undefined1 *)(iVar12 + 0x14290) = 0;
    *(undefined1 *)(iVar12 + 0x142a4) = 0;
    uVar3 = *(uint *)(iVar12 + 0x14298);
    if (iVar15 == 0) {
      uVar13 = 0xffffffff;
      uVar16 = (local_2c + 1) % 5;
    }
    else {
      uVar3 = uVar3 + iVar7;
      uVar16 = 0xffffffff;
      uVar13 = (local_2c + 1) % 5;
    }
    iVar11 = iVar5 + ((uVar14 + 1 & 0xff) % 5) * 0x38;
    *(undefined4 *)(iVar11 + 0x142a8) = 2;
    *(undefined4 *)(iVar11 + 0x14298) = 0;
    *(undefined4 *)(iVar11 + 0x142ac) = 0;
    *(undefined4 *)(iVar11 + 0x14288) = 0;
    *(undefined4 *)(iVar11 + 0x1428c) = 0;
    *(undefined1 *)(iVar11 + 0x14290) = 0;
    *(undefined4 *)(iVar11 + 0x1429c) = 0;
    *(undefined1 *)(iVar11 + 0x142a4) = 0;
  }
  else {
    if (iVar15 == 0) {
      iVar7 = *(uint *)(iVar11 + 8) + uVar6 * -2;
    }
    else {
      iVar7 = uVar6 << 1;
    }
    uVar3 = *(uint *)(iVar11 + 0x18);
    uVar6 = (uVar14 & 0xff) % 5;
    iVar11 = iVar2 + uVar6 * 0x38;
    *(undefined4 *)(iVar11 + 8) = 0;
    *(undefined4 *)(iVar11 + 0xc) = 0;
    *(undefined4 *)(iVar11 + 0x18) = 0;
    *(undefined4 *)(iVar11 + 0x1c) = 0;
    *(undefined1 *)(iVar11 + 0x10) = 0;
    *(undefined1 *)(iVar11 + 0x24) = 0;
    puVar10 = (undefined4 *)(iVar11 + 0x2c);
    if (iVar15 == 0) {
      uVar13 = 0xffffffff;
      uVar16 = uVar6;
    }
    else {
      uVar16 = 0xffffffff;
      uVar3 = uVar3 + iVar7;
      uVar13 = uVar6;
    }
    *(undefined4 *)(iVar11 + 0x28) = 2;
LAB_680acee0:
    *puVar10 = 0;
    iVar11 = iVar5 + ((uVar14 + 1 & 0xff) % 5) * 0x38;
    *(undefined4 *)(iVar11 + 0x14298) = 0;
    *(undefined4 *)(iVar11 + 0x1428c) = 0;
    *(undefined4 *)(iVar11 + 0x14288) = 0;
    *(undefined4 *)(iVar11 + 0x1429c) = 0;
    *(undefined1 *)(iVar11 + 0x14290) = 0;
    *(undefined1 *)(iVar11 + 0x142a4) = 0;
    *(undefined4 *)(iVar11 + 0x142a8) = 0;
    *(undefined4 *)(iVar11 + 0x142ac) = 0;
  }
  iVar11 = iVar2 + ((uVar14 + 2 & 0xff) % 5) * 0x38;
  *(undefined4 *)(iVar11 + 0x18) = 0;
  *(undefined4 *)(iVar11 + 8) = 0;
  *(undefined4 *)(iVar11 + 0xc) = 0;
  *(undefined4 *)(iVar11 + 0x1c) = 0;
  *(undefined1 *)(iVar11 + 0x10) = 0;
  iVar2 = iVar2 + ((uVar14 + 3 & 0xff) % 5) * 0x38;
  *(undefined1 *)(iVar11 + 0x24) = 0;
  *(undefined4 *)(iVar11 + 0x28) = 0;
  *(undefined4 *)(iVar11 + 0x2c) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined1 *)(iVar2 + 0x10) = 0;
  *(undefined1 *)(iVar2 + 0x24) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  if (uVar3 == 0xffffffff) {
    FUN_680a47b8();
    return 1;
  }
  if (*(uint *)(iVar5 + 0xdc) < 4) {
    if (iVar15 != 0) {
      iVar2 = *(int *)(iVar5 + 0x14264);
      uVar6 = *(uint *)(iVar2 + 8);
      iVar11 = *(int *)(iVar2 + 0xc);
      uVar17 = *(uint *)(iVar2 + 0x18);
      iVar7 = *(int *)(iVar2 + 0x1c);
      uVar14 = *(uint *)(iVar2 + 0x54);
      uVar8 = uVar6 - uVar3;
      uVar9 = uVar8 + uVar14;
      *(uint *)(iVar5 + 0x143c8) = uVar9 + uVar17;
      *(uint *)(iVar5 + 0x143cc) =
           (iVar11 - (uint)(uVar6 < uVar3)) + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar8,uVar14) +
           iVar7 + (uint)CARRY4(uVar9,uVar17);
      goto LAB_680acfda;
    }
    uVar14 = *(uint *)(*(int *)(iVar5 + 0x14264) + 8);
    iVar2 = *(int *)(*(int *)(iVar5 + 0x14264) + 0xc);
    *(uint *)(iVar5 + 0x143c8) = uVar3 - uVar14;
    *(uint *)(iVar5 + 0x143cc) = -(uint)(uVar3 < uVar14) - iVar2;
  }
  else {
LAB_680acfda:
    if (iVar15 == 1) {
      uVar4 = 0;
      goto LAB_680ad05e;
    }
  }
  uVar4 = 1;
LAB_680ad05e:
  *(undefined4 *)(iVar5 + 0x287f0) = uVar4;
  FUN_680a47b8();
  FUN_680a4738(*(undefined4 *)(iVar5 + 0x14270),0,uVar3,0,0);
  if (uVar13 != 0xffffffff) {
    FUN_680ac858(iVar5,uVar13);
  }
  if (uVar16 != 0xffffffff) {
    FUN_680acae0(iVar5,uVar16);
  }
  *(undefined4 *)(iVar5 + local_2c * 0x38 + 0x142ac) = 1;
  return 1;
}

