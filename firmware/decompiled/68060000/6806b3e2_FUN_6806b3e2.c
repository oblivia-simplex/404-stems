// FUN_6806b3e2 @ 0x6806b3e2 (338 bytes)

undefined4 FUN_6806b3e2(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  
  uVar11 = 1;
  iVar4 = FUN_6807b7d8(param_2);
  iVar1 = DAT_6806b874;
  if (iVar4 == 2) {
    iVar5 = FUN_6807b7dc(param_2,1);
    iVar6 = FUN_6807b7dc(param_2,2);
    iVar4 = 0;
    for (iVar7 = 0; iVar9 = iVar5 + iVar7 * 2, iVar9 != iVar6; iVar7 = iVar7 + 1) {
      if ((*(short *)(iVar5 + iVar7 * 2) == 0x2e) &&
         ((iVar4 != 0 || (iVar4 = iVar7, iVar9 + 2 == iVar6)))) {
        uVar11 = 0;
        iVar4 = iVar7;
      }
    }
    if (iVar4 == 0) goto LAB_6806b4d4;
    uVar10 = 0;
    do {
      uVar8 = (uint)*(ushort *)(iVar5 + (iVar4 + uVar10) * 2 + 2);
      if (uVar8 == 0) {
        param_1[uVar10] = 0;
        break;
      }
      if ((uVar8 < 0x80) &&
         ((0x7f < uVar8 ||
          ((uVar8 - 0x20 < 0x60 && ((int)((uint)*(byte *)(iVar1 + uVar8 + -0x20) << 0x1e) < 0))))))
      {
        if (uVar8 - 0x61 < 0x1a) {
          uVar8 = uVar8 - 0x20;
        }
        param_1[uVar10] = (char)uVar8;
      }
      else {
        uVar11 = 0;
        param_1[uVar10] = 0x5f;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 3);
    if (uVar10 != 3) goto LAB_6806b52a;
    uVar3 = *(ushort *)(iVar5 + iVar4 * 2 + 8);
  }
  else {
    iVar5 = FUN_6807b7dc(param_2,1);
    iVar6 = FUN_6807b7dc(param_2,2);
    iVar4 = 0;
    for (iVar7 = 0; iVar5 + iVar7 != iVar6; iVar7 = iVar7 + 1) {
      if ((*(char *)(iVar5 + iVar7) == '.') &&
         ((iVar4 != 0 || (iVar4 = iVar7, iVar5 + iVar7 + 1 == iVar6)))) {
        uVar11 = 0;
        iVar4 = iVar7;
      }
    }
    if (iVar4 == 0) {
LAB_6806b4d4:
      *param_1 = 0;
      return uVar11;
    }
    uVar10 = 0;
    do {
      uVar8 = (uint)*(char *)(iVar4 + uVar10 + iVar5 + 1);
      if (uVar8 == 0) {
        param_1[uVar10] = 0;
        break;
      }
      if ((uVar8 < 0x80) &&
         ((0x7f < uVar8 ||
          ((uVar8 - 0x20 < 0x60 && ((int)((uint)*(byte *)(iVar1 + uVar8 + -0x20) << 0x1e) < 0))))))
      {
        uVar2 = FUN_6807f36c();
        param_1[uVar10] = uVar2;
      }
      else {
        uVar11 = 0;
        param_1[uVar10] = 0x5f;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 3);
    if (uVar10 != 3) goto LAB_6806b52a;
    uVar3 = (ushort)*(byte *)(iVar5 + iVar4 + 4);
  }
  if (uVar3 != 0) {
    uVar11 = 0;
  }
LAB_6806b52a:
  param_1[3] = 0;
  return uVar11;
}

