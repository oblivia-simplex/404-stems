// FUN_680aa888 @ 0x680aa888 (3356 bytes)

void FUN_680aa888(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int *piVar26;
  undefined4 *puVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  undefined1 *puVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  uint in_fpscr;
  float fVar39;
  float fVar40;
  
  if ((*(int *)(param_1 + 0xb0) == 0) && (iVar7 = param_2, *(int *)(param_1 + 0xdc) != 0))
  goto LAB_680aacb2;
  puVar27 = (undefined4 *)(param_1 + 0x14270);
  iVar7 = *(int *)(param_1 + 0x14);
  while (iVar7 != 0) {
    thunk_EXT_FUN_0000408c(1);
    iVar7 = *(int *)(param_1 + 0x14);
  }
  uVar29 = (uint)*(char *)(param_1 + 0x14260);
  if ((int)uVar29 < 2) {
    uVar29 = 1;
  }
  if (param_2 == 0xff) {
    uVar1 = (uVar29 + 1 & 0xff) % 5;
    iVar7 = param_1 + uVar1 * 0x38;
    if (*(char *)(iVar7 + 0x14290) == '\0') {
      uVar3 = (uVar29 + 2 & 0xff) % 5;
      iVar17 = param_1 + uVar3 * 0x38;
      if (*(char *)(iVar17 + 0x14290) == '\0') {
        uVar4 = (uVar29 - 1 & 0xff) % 5;
        uVar8 = (uVar29 & 0xff) % 5;
        iVar22 = param_1 + 0x14280;
        iVar30 = iVar22 + uVar4 * 0x38;
        iVar35 = iVar22 + uVar8 * 0x38;
        if (*(int *)(iVar30 + 0xc) == 0 && *(int *)(iVar30 + 8) == 0) {
          uVar4 = 0xffffffff;
        }
        uVar29 = (uVar29 + 3 & 0xff) % 5;
        if (*(int *)(iVar35 + 8) != 0 || *(int *)(iVar35 + 0xc) != 0) {
          uVar4 = uVar8;
        }
        iVar22 = iVar22 + uVar29 * 0x38;
        if (*(int *)(iVar7 + 0x14288) == 0 && *(int *)(iVar7 + 0x1428c) == 0) {
          uVar1 = uVar4;
        }
        if (*(int *)(iVar17 + 0x14288) == 0 && *(int *)(iVar17 + 0x1428c) == 0) {
          uVar3 = uVar1;
        }
        if (*(int *)(iVar22 + 8) != 0 || *(int *)(iVar22 + 0xc) != 0) {
          uVar3 = uVar29;
        }
        if (*(char *)(iVar22 + 0x10) != '\0') {
          iVar17 = param_1 + uVar29 * 0x38;
          *(undefined1 *)(iVar17 + 0x142a4) = 0;
          *(int *)(iVar22 + 8) = 0;
          *(undefined4 *)(iVar22 + 0xc) = 0;
          uVar11 = *(undefined4 *)(iVar17 + 0x14298);
          uVar2 = *puVar27;
          uVar13 = *(undefined4 *)(iVar17 + 0x1429c);
          *(char *)(iVar22 + 0x10) = '\0';
          FUN_680a4738(uVar2,uVar3,uVar11,uVar13,0);
          uVar1 = *(uint *)(iVar17 + 0x14298);
          iVar22 = *(int *)(iVar17 + 0x1429c);
          *(undefined4 *)(iVar17 + 0x14298) = 0;
          iVar7 = *(int *)(param_1 + 0x14264);
          *(undefined4 *)(iVar17 + 0x1429c) = 0;
          *(undefined4 *)(param_1 + 0xb0) = 0;
          uVar18 = *(uint *)(iVar7 + 8);
          iVar30 = *(int *)(iVar7 + 0xc);
          uVar4 = *(uint *)(iVar7 + 0x18);
          iVar17 = *(int *)(iVar7 + 0x1c);
          uVar29 = *(uint *)(iVar7 + 0x54);
          uVar8 = uVar4 + uVar29;
          uVar3 = uVar8 - uVar1;
          *(uint *)(param_1 + 0x143c8) = uVar3 + uVar18;
          *(uint *)(param_1 + 0x143cc) =
               (((iVar17 + ((int)uVar29 >> 0x1f) + (uint)CARRY4(uVar4,uVar29)) - iVar22) -
               (uint)(uVar8 < uVar1)) + iVar30 + (uint)CARRY4(uVar3,uVar18);
          return;
        }
        if (uVar3 != 0xffffffff) {
          iVar7 = *(int *)(param_1 + 0x14264);
          iVar17 = param_1 + uVar3 * 0x38;
          uVar24 = *(uint *)(iVar7 + 8);
          iVar35 = *(int *)(iVar7 + 0xc);
          uVar8 = *(uint *)(iVar7 + 0x18);
          iVar30 = *(int *)(iVar7 + 0x1c);
          uVar29 = *(uint *)(iVar7 + 0x54);
          uVar18 = uVar8 + uVar29;
          uVar4 = *(uint *)(iVar17 + 0x14298);
          uVar1 = *(uint *)(iVar17 + 0x14288);
          uVar33 = uVar18 + uVar24;
          iVar22 = *(int *)(iVar17 + 0x1429c);
          iVar7 = *(int *)(iVar17 + 0x1428c);
          uVar3 = uVar1 + uVar4;
          *(uint *)(param_1 + 0x143c8) = uVar33 - uVar3;
          *(uint *)(param_1 + 0x143cc) =
               ((iVar30 + ((int)uVar29 >> 0x1f) + (uint)CARRY4(uVar8,uVar29) +
                iVar35 + (uint)CARRY4(uVar18,uVar24)) - (iVar22 + iVar7 + (uint)CARRY4(uVar1,uVar4))
               ) - (uint)(uVar33 < uVar3);
        }
        *(undefined4 *)(param_1 + 0xb0) = 0;
        return;
      }
      *(undefined1 *)(iVar17 + 0x14290) = 0;
      *(int *)(iVar17 + 0x14288) = 0;
      *(undefined1 *)(iVar17 + 0x142a4) = 0;
      uVar2 = *puVar27;
      *(undefined4 *)(iVar17 + 0x1428c) = 0;
      FUN_680a4738(uVar2,puVar27,*(undefined4 *)(iVar17 + 0x14298),*(undefined4 *)(iVar17 + 0x1429c)
                   ,0);
      uVar3 = *(uint *)(iVar17 + 0x14298);
      iVar22 = *(int *)(iVar17 + 0x1429c);
      *(undefined4 *)(iVar17 + 0x14298) = 0;
      iVar7 = *(int *)(param_1 + 0x14264);
      *(undefined4 *)(iVar17 + 0x1429c) = 0;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      uVar33 = *(uint *)(iVar7 + 8);
      iVar30 = *(int *)(iVar7 + 0xc);
      uVar8 = *(uint *)(iVar7 + 0x18);
      iVar17 = *(int *)(iVar7 + 0x1c);
      uVar1 = *(uint *)(iVar7 + 0x54);
      uVar18 = uVar8 + uVar1;
      uVar4 = uVar18 - uVar3;
      *(uint *)(param_1 + 0x143c8) = uVar4 + uVar33;
      *(uint *)(param_1 + 0x143cc) =
           (((iVar17 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar8,uVar1)) - iVar22) -
           (uint)(uVar18 < uVar3)) + iVar30 + (uint)CARRY4(uVar4,uVar33);
    }
    else {
      iVar22 = param_1 + 0x14280 + uVar1 * 0x38;
      *(int *)(iVar7 + 0x14288) = 0;
      *(undefined4 *)(iVar7 + 0x1428c) = 0;
      uVar2 = *puVar27;
      *(undefined1 *)(iVar7 + 0x14290) = 0;
      *(undefined1 *)(iVar22 + 0x24) = 0;
      FUN_680a4738(uVar2,uVar1 * 7,*(undefined4 *)(iVar22 + 0x18),*(undefined4 *)(iVar22 + 0x1c),0);
      iVar7 = *(int *)(param_1 + 0x14264);
      *(undefined4 *)(param_1 + 0xb0) = 0;
      uVar8 = *(uint *)(iVar7 + 0x54);
      uVar33 = *(uint *)(iVar7 + 8);
      iVar30 = *(int *)(iVar7 + 0xc);
      uVar1 = *(uint *)(iVar7 + 0x18);
      iVar17 = *(int *)(iVar7 + 0x1c);
      uVar3 = uVar1 + uVar8;
      uVar18 = *(uint *)(iVar22 + 0x18);
      iVar7 = *(int *)(iVar22 + 0x1c);
      uVar4 = uVar3 - uVar18;
      *(uint *)(param_1 + 0x143c8) = uVar4 + uVar33;
      *(uint *)(param_1 + 0x143cc) =
           (((iVar17 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar1,uVar8)) - iVar7) -
           (uint)(uVar3 < uVar18)) + iVar30 + (uint)CARRY4(uVar4,uVar33);
      iVar7 = param_1 + 0x14280 + ((uVar29 + 2 & 0xff) % 5) * 0x38;
      *(undefined4 *)(iVar22 + 0x18) = 0;
      *(undefined4 *)(iVar22 + 0x1c) = 0;
      *(undefined4 *)(iVar7 + 8) = 0;
      *(undefined4 *)(iVar7 + 0xc) = 0;
      *(undefined1 *)(iVar7 + 0x10) = 0;
      *(undefined1 *)(iVar7 + 0x24) = 0;
      *(undefined4 *)(iVar7 + 0x18) = 0;
      *(undefined4 *)(iVar7 + 0x1c) = 0;
    }
    param_1 = param_1 + ((uVar29 + 3 & 0xff) % 5) * 0x38;
    *(undefined4 *)(param_1 + 0x14288) = 0;
    *(undefined4 *)(param_1 + 0x1428c) = 0;
    *(undefined1 *)(param_1 + 0x14290) = 0;
    *(undefined1 *)(param_1 + 0x142a4) = 0;
    *(undefined4 *)(param_1 + 0x14298) = 0;
    *(undefined4 *)(param_1 + 0x1429c) = 0;
    return;
  }
  iVar7 = 8;
  iVar17 = *(int *)(param_1 + 0x1c);
  iVar22 = *(int *)(param_1 + 0xb0);
  if (param_2 == 0) {
    iVar7 = 2;
  }
  if (param_2 == 1) {
    iVar7 = 4;
  }
  puVar31 = (undefined1 *)(param_1 + 0x28810);
  if (param_2 == 2) {
    iVar7 = 8;
  }
  uVar1 = iVar17 * 2;
  if (param_2 == 3) {
    iVar7 = 0x10;
  }
  if (param_2 == 4) {
    iVar7 = 0x20;
  }
  if (param_2 == 5) {
    iVar7 = 0x40;
  }
  if (iVar22 != 0) {
    iVar30 = param_2 + 1;
    if (param_3 != 0 && iVar22 != iVar30) {
      fVar39 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x34),
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar40 = (float)VectorSignedToFloat(iVar7 * 48000,(byte)(in_fpscr >> 0x16) & 3);
      fVar39 = (fVar39 + fVar39) / DAT_680aadb4;
      *(int *)(param_1 + 0xb0) = iVar30;
      *puVar31 = 1;
      iVar7 = (int)(fVar40 / fVar39) * uVar1;
      *(int *)(param_1 + 0xb8) = iVar7;
      *(int *)(param_1 + 0xbc) = iVar7 >> 0x1f;
      iVar7 = param_1 + ((uVar29 & 0xff) % 5) * 0x38;
      if ((*(char *)(iVar7 + 0x14290) == '\0') || (*(char *)(iVar7 + 0x142a4) == '\0')) {
        uVar1 = (uVar29 + 1 & 0xff) % 5;
LAB_680aaeae:
        iVar7 = param_1 + uVar1 * 0x38;
        if ((*(char *)(iVar7 + 0x14290) == '\0') || (*(char *)(iVar7 + 0x142a4) == '\0')) {
          uVar1 = (uVar29 + 2 & 0xff) % 5;
        }
        else {
          uVar1 = (uVar29 + 2 & 0xff) % 5;
          if (*(int *)(iVar7 + 0x14288) != 0 || *(int *)(iVar7 + 0x1428c) != 0) goto LAB_680aaee8;
        }
        iVar7 = param_1 + uVar1 * 0x38;
        if (*(char *)(iVar7 + 0x14290) == '\0') {
          return;
        }
        if (*(char *)(iVar7 + 0x142a4) == '\0') {
          return;
        }
        if (*(int *)(iVar7 + 0x14288) == 0 && *(int *)(iVar7 + 0x1428c) == 0) {
          return;
        }
      }
      else {
        uVar1 = (uVar29 + 1 & 0xff) % 5;
        if (*(int *)(iVar7 + 0x1428c) == 0 && *(int *)(iVar7 + 0x14288) == 0) goto LAB_680aaeae;
        iVar7 = param_1 + uVar1 * 0x38;
        *(undefined4 *)(iVar7 + 0x14288) = 0;
        *(undefined4 *)(iVar7 + 0x1428c) = 0;
        *(undefined1 *)(iVar7 + 0x14290) = 0;
        *(undefined1 *)(iVar7 + 0x142a4) = 0;
        *(undefined4 *)(iVar7 + 0x14298) = 0xffffffff;
        uVar1 = (uVar29 + 2 & 0xff) % 5;
        *(undefined4 *)(iVar7 + 0x1429c) = 0xffffffff;
LAB_680aaee8:
        iVar7 = param_1 + uVar1 * 0x38;
        *(undefined4 *)(iVar7 + 0x14288) = 0;
        *(undefined1 *)(iVar7 + 0x14290) = 0;
        *(undefined1 *)(iVar7 + 0x142a4) = 0;
        *(undefined4 *)(iVar7 + 0x1428c) = 0;
        *(undefined4 *)(iVar7 + 0x14298) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x1429c) = 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0x143c8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x143cc) = 0xffffffff;
      param_1 = param_1 + ((uVar29 + 3 & 0xff) % 5) * 0x38;
      *(undefined4 *)(param_1 + 0x14288) = 0;
      *(undefined1 *)(param_1 + 0x14290) = 0;
      *(undefined1 *)(param_1 + 0x142a4) = 0;
      *(undefined4 *)(param_1 + 0x1428c) = 0;
      *(undefined4 *)(param_1 + 0x14298) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x1429c) = 0xffffffff;
      return;
    }
    if (param_3 == 1 && iVar22 == iVar30) {
      return;
    }
  }
  iVar22 = *(int *)(param_1 + 0x14268);
  if ((((iVar22 == 0) || (*(int *)(param_1 + 0x1439c) != 0)) || (*(char *)(iVar22 + 1) == -1)) ||
     (uVar3 = *(uint *)(*(int *)(iVar22 + *(char *)(iVar22 + 1) * 4 + 0x20) + 0x2080),
     uVar3 == 0xffffffff)) {
    uVar3 = *(uint *)(param_1 + 0x143b8);
    iVar22 = *(int *)(param_1 + 0x143bc);
  }
  else {
    iVar22 = (int)uVar3 >> 0x1f;
  }
  fVar39 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x34),(byte)(in_fpscr >> 0x16) & 3);
  uVar4 = (uint)((ulonglong)uVar3 * (ulonglong)uVar1);
  iVar35 = *(int *)(param_1 + 0x14264);
  fVar40 = (float)VectorSignedToFloat(iVar7 * 48000,(byte)(in_fpscr >> 0x16) & 3);
  uVar33 = *(uint *)(iVar35 + 0x54);
  uVar24 = *(uint *)(iVar35 + 8);
  iVar28 = *(int *)(iVar35 + 0xc);
  uVar18 = uVar1 * (int)(fVar40 / ((fVar39 + fVar39) / DAT_680aadb4));
  iVar30 = iVar22 * uVar1 +
           uVar3 * ((int)uVar1 >> 0x1f) + (int)((ulonglong)uVar3 * (ulonglong)uVar1 >> 0x20);
  uVar32 = uVar4 + uVar18;
  iVar22 = (int)uVar18 >> 0x1f;
  iVar34 = iVar30 + iVar22 + (uint)CARRY4(uVar4,uVar18);
  uVar8 = uVar33 + iVar17 * -2000;
  uVar1 = *(uint *)(iVar35 + 0x18) + uVar8;
  uVar3 = uVar1 + uVar24;
  iVar17 = ((((int)uVar33 >> 0x1f) - (iVar17 * 2000 >> 0x1f)) -
           (uint)(uVar33 < (uint)(iVar17 * 2000))) + *(int *)(iVar35 + 0x1c) +
           (uint)CARRY4(*(uint *)(iVar35 + 0x18),uVar8) + iVar28 + (uint)CARRY4(uVar1,uVar24);
  iVar7 = uVar3 - uVar32;
  if ((int)((iVar17 - iVar34) - (uint)(uVar3 < uVar32)) < 0 ==
      (SBORROW4(iVar17,iVar34) != SBORROW4(iVar17 - iVar34,(uint)(uVar3 < uVar32)))) {
    uVar25 = uVar29 - 1;
    uVar23 = (uVar25 & 0xff) % 5;
    iVar35 = param_1 + 0x14280;
    iVar7 = iVar35 + uVar23 * 0x38;
    uVar8 = *(uint *)(iVar7 + 8);
    uVar3 = *(uint *)(iVar7 + 0x18);
    iVar17 = *(int *)(iVar7 + 0x1c);
    uVar1 = uVar23;
    if (uVar8 == 0 && *(int *)(iVar7 + 0xc) == 0) {
      uVar1 = 0xffffffff;
    }
    bVar38 = (int)((iVar34 - iVar17) - (uint)(uVar32 < uVar3)) < 0 ==
             (SBORROW4(iVar34,iVar17) != SBORROW4(iVar34 - iVar17,(uint)(uVar32 < uVar3)));
    iVar17 = iVar17 + *(int *)(iVar7 + 0xc) + (uint)CARRY4(uVar3,uVar8);
    bVar36 = uVar32 < uVar3 + uVar8;
    bVar36 = (int)((iVar34 - iVar17) - (uint)bVar36) < 0 !=
             (SBORROW4(iVar34,iVar17) != SBORROW4(iVar34 - iVar17,(uint)bVar36));
    iVar7 = iVar35 + uVar25 * 0x38;
    *(int *)(param_1 + 0xb0) = param_2 + 1;
    puVar5 = (uint *)(iVar7 + 0x18);
    if (bVar36 && bVar38) {
      uVar3 = *(uint *)(param_1 + 0x143b4);
      uVar8 = *puVar5 + uVar3;
      iVar17 = *(int *)(iVar7 + 0x1c) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(*puVar5,uVar3);
      if ((int)((iVar17 - iVar34) - (uint)(uVar8 < uVar32)) < 0 !=
          (SBORROW4(iVar17,iVar34) != SBORROW4(iVar17 - iVar34,(uint)(uVar8 < uVar32)))) {
        iVar17 = (iVar34 - iVar17) - (uint)(uVar32 < uVar8);
        uVar3 = -(iVar17 >> 0x1f);
        iVar17 = iVar17 + (uint)CARRY4(uVar32 - uVar8,uVar3);
        *(uint *)(param_1 + 0x143c0) =
             (uint)((byte)iVar17 & 1) << 0x1f | (uVar32 - uVar8) + uVar3 >> 1;
        *(int *)(param_1 + 0x143c4) = iVar17 >> 1;
      }
      *(undefined4 *)(param_1 + 0x143c8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x143cc) = 0xffffffff;
      iVar17 = param_1 + uVar23 * 0x38;
      *(undefined1 *)(iVar17 + 0x14290) = 1;
      *(undefined1 *)(iVar17 + 0x142a4) = 1;
      *puVar31 = 1;
      *(uint *)(param_1 + 0xb8) = uVar18;
      *(int *)(param_1 + 0xbc) = iVar22;
      *(uint *)(param_1 + 0xc0) = uVar4;
      *(int *)(param_1 + 0xc4) = iVar30;
    }
    uVar3 = (uVar29 & 0xff) % 5;
    iVar17 = param_1 + uVar3 * 0x38;
    piVar26 = (int *)(iVar17 + 0x14288);
    uVar8 = *(uint *)(iVar17 + 0x14288);
    if (uVar8 != 0 || *(int *)(iVar17 + 0x1428c) != 0) {
      uVar1 = uVar3;
    }
    uVar23 = *(uint *)(iVar17 + 0x14298);
    iVar12 = *(int *)(iVar17 + 0x1429c);
    iVar6 = iVar12 + *(int *)(iVar17 + 0x1428c) + (uint)CARRY4(uVar8,uVar23);
    if (((int)((iVar34 - iVar12) - (uint)(uVar32 < uVar23)) < 0 ==
         (SBORROW4(iVar34,iVar12) != SBORROW4(iVar34 - iVar12,(uint)(uVar32 < uVar23)))) &&
       (bVar37 = uVar32 < uVar8 + uVar23,
       (int)((iVar34 - iVar6) - (uint)bVar37) < 0 !=
       (SBORROW4(iVar34,iVar6) != SBORROW4(iVar34 - iVar6,(uint)bVar37)))) {
      bVar37 = true;
      *piVar26 = uVar32 - uVar23;
      *(uint *)(iVar17 + 0x1428c) = (iVar34 - iVar12) - (uint)(uVar32 < uVar23);
      *(undefined1 *)(iVar17 + 0x14290) = 1;
      *(undefined1 *)(iVar17 + 0x142a4) = 1;
      *(undefined4 *)(param_1 + 0x143c8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x143cc) = 0xffffffff;
      *(uint *)(param_1 + 0xb8) = uVar18;
      *(int *)(param_1 + 0xbc) = iVar22;
      *(uint *)(param_1 + 0xc0) = uVar4;
      *(int *)(param_1 + 0xc4) = iVar30;
      *puVar31 = 1;
    }
    else {
      bVar37 = false;
      if (bVar36 && bVar38) {
        *piVar26 = 0;
        *(undefined4 *)(iVar17 + 0x1428c) = 0;
        *(undefined4 *)(iVar17 + 0x14298) = 0;
        *(undefined4 *)(iVar17 + 0x1429c) = 0;
        *(undefined1 *)(iVar17 + 0x14290) = 0;
        *(undefined1 *)(iVar17 + 0x142a4) = 0;
        bVar37 = true;
      }
    }
    uVar8 = (uVar29 + 1 & 0xff) % 5;
    iVar6 = param_1 + uVar8 * 0x38;
    piVar15 = (int *)(iVar6 + 0x14288);
    uVar23 = *(uint *)(iVar6 + 0x14288);
    if (uVar23 != 0 || *(int *)(iVar6 + 0x1428c) != 0) {
      uVar1 = uVar8;
    }
    uVar9 = *(uint *)(iVar6 + 0x14298);
    iVar19 = *(int *)(iVar6 + 0x1429c);
    iVar12 = iVar19 + *(int *)(iVar6 + 0x1428c) + (uint)CARRY4(uVar9,uVar23);
    if (((int)((iVar34 - iVar19) - (uint)(uVar32 < uVar9)) < 0 ==
         (SBORROW4(iVar34,iVar19) != SBORROW4(iVar34 - iVar19,(uint)(uVar32 < uVar9)))) &&
       (bVar38 = uVar32 < uVar9 + uVar23,
       (int)((iVar34 - iVar12) - (uint)bVar38) < 0 !=
       (SBORROW4(iVar34,iVar12) != SBORROW4(iVar34 - iVar12,(uint)bVar38)))) {
      bVar38 = true;
      *piVar15 = uVar32 - uVar9;
      *(uint *)(iVar6 + 0x1428c) = (iVar34 - iVar19) - (uint)(uVar32 < uVar9);
      *(undefined1 *)(iVar6 + 0x14290) = 1;
      *(undefined1 *)(iVar6 + 0x142a4) = 1;
      *(undefined4 *)(param_1 + 0x143c8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x143cc) = 0xffffffff;
      *(uint *)(param_1 + 0xb8) = uVar18;
      *(int *)(param_1 + 0xbc) = iVar22;
      *(uint *)(param_1 + 0xc0) = uVar4;
      *(int *)(param_1 + 0xc4) = iVar30;
      *puVar31 = 1;
    }
    else {
      bVar38 = false;
      if (bVar37) {
        *piVar15 = 0;
        *(undefined4 *)(iVar6 + 0x1428c) = 0;
        *(undefined4 *)(iVar6 + 0x14298) = 0;
        *(undefined4 *)(iVar6 + 0x1429c) = 0;
        *(undefined1 *)(iVar6 + 0x14290) = 0;
        *(undefined1 *)(iVar6 + 0x142a4) = 0;
        bVar38 = true;
      }
    }
    uVar23 = (uVar29 + 2 & 0xff) % 5;
    iVar12 = param_1 + uVar23 * 0x38;
    piVar16 = (int *)(iVar12 + 0x14288);
    uVar9 = *(uint *)(iVar12 + 0x14288);
    if (uVar9 != 0 || *(int *)(iVar12 + 0x1428c) != 0) {
      uVar1 = uVar23;
    }
    uVar10 = *(uint *)(iVar12 + 0x14298);
    iVar20 = *(int *)(iVar12 + 0x1429c);
    iVar19 = iVar20 + *(int *)(iVar12 + 0x1428c) + (uint)CARRY4(uVar10,uVar9);
    if (((int)((iVar34 - iVar20) - (uint)(uVar32 < uVar10)) < 0 ==
         (SBORROW4(iVar34,iVar20) != SBORROW4(iVar34 - iVar20,(uint)(uVar32 < uVar10)))) &&
       (bVar36 = uVar32 < uVar10 + uVar9,
       (int)((iVar34 - iVar19) - (uint)bVar36) < 0 !=
       (SBORROW4(iVar34,iVar19) != SBORROW4(iVar34 - iVar19,(uint)bVar36)))) {
      *piVar16 = uVar32 - uVar10;
      *(uint *)(iVar12 + 0x1428c) = (iVar34 - iVar20) - (uint)(uVar32 < uVar10);
      bVar36 = true;
      *(undefined1 *)(iVar12 + 0x14290) = 1;
      *(undefined1 *)(iVar12 + 0x142a4) = 1;
      *(undefined4 *)(param_1 + 0x143c8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x143cc) = 0xffffffff;
      *(uint *)(param_1 + 0xb8) = uVar18;
      *(int *)(param_1 + 0xbc) = iVar22;
      *(uint *)(param_1 + 0xc0) = uVar4;
      *(int *)(param_1 + 0xc4) = iVar30;
      *puVar31 = 1;
    }
    else {
      bVar36 = false;
      if (bVar38) {
        *piVar16 = 0;
        *(undefined4 *)(iVar12 + 0x1428c) = 0;
        *(undefined4 *)(iVar12 + 0x14298) = 0;
        *(undefined4 *)(iVar12 + 0x1429c) = 0;
        *(undefined1 *)(iVar12 + 0x14290) = 0;
        *(undefined1 *)(iVar12 + 0x142a4) = 0;
        bVar36 = true;
      }
    }
    uVar29 = (uVar29 + 3 & 0xff) % 5;
    iVar19 = param_1 + uVar29 * 0x38;
    piVar14 = (int *)(iVar19 + 0x14288);
    uVar9 = *(uint *)(iVar19 + 0x14288);
    if (uVar9 != 0 || *(int *)(iVar19 + 0x1428c) != 0) {
      uVar1 = uVar29;
    }
    uVar10 = *(uint *)(iVar19 + 0x14298);
    iVar21 = *(int *)(iVar19 + 0x1429c);
    iVar20 = *(int *)(iVar19 + 0x1428c) + iVar21 + (uint)CARRY4(uVar9,uVar10);
    if (((int)((iVar34 - iVar21) - (uint)(uVar32 < uVar10)) < 0 ==
         (SBORROW4(iVar34,iVar21) != SBORROW4(iVar34 - iVar21,(uint)(uVar32 < uVar10)))) &&
       (bVar38 = uVar32 < uVar9 + uVar10,
       (int)((iVar34 - iVar20) - (uint)bVar38) < 0 !=
       (SBORROW4(iVar34,iVar20) != SBORROW4(iVar34 - iVar20,(uint)bVar38)))) {
      *piVar14 = uVar32 - uVar10;
      *(uint *)(iVar19 + 0x1428c) = (iVar34 - iVar21) - (uint)(uVar32 < uVar10);
      *(undefined1 *)(iVar19 + 0x14290) = 1;
      *(undefined1 *)(iVar19 + 0x142a4) = 1;
      *(undefined4 *)(param_1 + 0x143c8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x143cc) = 0xffffffff;
      *(uint *)(param_1 + 0xb8) = uVar18;
      *(int *)(param_1 + 0xbc) = iVar22;
      *(uint *)(param_1 + 0xc0) = uVar4;
      *(int *)(param_1 + 0xc4) = iVar30;
      *puVar31 = 1;
      return;
    }
    if (bVar36) {
      *piVar14 = 0;
      *(undefined4 *)(iVar19 + 0x1428c) = 0;
      *(undefined1 *)(iVar19 + 0x14290) = 0;
      *(undefined4 *)(iVar19 + 0x14298) = 0;
      *(undefined4 *)(iVar19 + 0x1429c) = 0;
      *(undefined1 *)(iVar19 + 0x142a4) = 0;
      return;
    }
    if ((param_3 == 2) && (0x7fffffff < uVar1)) {
      *(uint *)(param_1 + 0x143c8) = uVar18;
      *(int *)(param_1 + 0x143cc) = iVar22;
      *(uint *)(param_1 + 0xb8) = uVar18;
      *(int *)(param_1 + 0xbc) = iVar22;
      *(uint *)(param_1 + 0xc0) = uVar24;
      iVar30 = iVar28;
    }
    else {
      if ((param_3 != 0) || (uVar1 < 0x80000000)) {
        if (uVar1 != uVar25) {
          iVar28 = *(int *)(iVar7 + 0x1c);
          if ((int)((iVar34 - iVar28) - (uint)(uVar32 < *puVar5)) < 0 !=
              (SBORROW4(iVar34,iVar28) != SBORROW4(iVar34 - iVar28,(uint)(uVar32 < *puVar5)))) {
            *(uint *)(param_1 + 0xb8) = uVar18;
            *piVar26 = 0;
            *(undefined4 *)(iVar17 + 0x1428c) = 0;
            iVar30 = iVar35 + uVar3 * 0x38;
            *(undefined4 *)(iVar17 + 0x14298) = 0;
            *(undefined1 *)(iVar30 + 0x10) = 0;
            *(undefined1 *)(iVar30 + 0x24) = 0;
            *(undefined4 *)(iVar17 + 0x1429c) = 0;
            *piVar15 = 0;
            *(undefined4 *)(iVar6 + 0x1428c) = 0;
            *(undefined4 *)(iVar6 + 0x14298) = 0;
            *(undefined4 *)(iVar6 + 0x1429c) = 0;
            iVar17 = iVar35 + uVar8 * 0x38;
            *piVar16 = 0;
            *(undefined4 *)(iVar12 + 0x1428c) = 0;
            *(undefined1 *)(iVar17 + 0x10) = 0;
            *(undefined1 *)(iVar17 + 0x24) = 0;
            *(undefined4 *)(iVar12 + 0x14298) = 0;
            iVar17 = iVar35 + uVar23 * 0x38;
            *(undefined4 *)(iVar12 + 0x1429c) = 0;
            *piVar14 = 0;
            *(undefined4 *)(iVar19 + 0x1428c) = 0;
            *(undefined1 *)(iVar17 + 0x10) = 0;
            *(undefined1 *)(iVar17 + 0x24) = 0;
            *(undefined4 *)(iVar19 + 0x14298) = 0;
            *(undefined4 *)(iVar19 + 0x1429c) = 0;
            iVar35 = iVar35 + uVar29 * 0x38;
            *(undefined1 *)(iVar35 + 0x10) = 0;
            *(undefined1 *)(iVar35 + 0x24) = 0;
            *(undefined1 *)(iVar7 + 0x10) = 1;
            *(undefined1 *)(iVar7 + 0x24) = 1;
            *puVar31 = 1;
            *(undefined4 *)(param_1 + 0x143c8) = 0xffffffff;
            *(undefined4 *)(param_1 + 0x143cc) = 0xffffffff;
            *(int *)(param_1 + 0xbc) = iVar22;
            uVar2 = *(undefined4 *)(iVar7 + 0x1c);
            *(uint *)(param_1 + 0xc0) = *puVar5;
            *(undefined4 *)(param_1 + 0xc4) = uVar2;
            return;
          }
          iVar7 = param_1 + uVar1 * 0x38;
          uVar1 = *(uint *)(iVar7 + 0x14298);
          uVar29 = *(uint *)(iVar7 + 0x14288);
          iVar17 = *(int *)(iVar7 + 0x1429c);
          uVar3 = uVar32 - uVar1;
          iVar7 = *(int *)(iVar7 + 0x1428c);
          *(uint *)(param_1 + 0xb8) = uVar18;
          *(uint *)(param_1 + 0x143c8) = uVar3 - uVar29;
          *(uint *)(param_1 + 0x143cc) =
               (((iVar34 - iVar17) - (uint)(uVar32 < uVar1)) - iVar7) - (uint)(uVar3 < uVar29);
          *(int *)(param_1 + 0xbc) = iVar22;
          *(uint *)(param_1 + 0xc0) = uVar4;
          *(int *)(param_1 + 0xc4) = iVar30;
          *puVar31 = 1;
        }
        return;
      }
      *(uint *)(param_1 + 0x143c8) = uVar32 - (uVar24 + uVar33);
      *(uint *)(param_1 + 0x143cc) =
           (iVar34 - (iVar28 + ((int)uVar33 >> 0x1f) + (uint)CARRY4(uVar24,uVar33))) -
           (uint)(uVar32 < uVar24 + uVar33);
      *(uint *)(param_1 + 0xb8) = uVar18;
      *(int *)(param_1 + 0xbc) = iVar22;
      *(uint *)(param_1 + 0xc0) = uVar4;
    }
    *(int *)(param_1 + 0xc4) = iVar30;
    *puVar31 = 1;
    return;
  }
LAB_680aacb2:
  FUN_6809f990(0x7c,iVar7);
  return;
}

