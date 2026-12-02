// FUN_680af430 @ 0x680af430 (898 bytes)

void FUN_680af430(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  
  iVar4 = *param_1;
  if (iVar4 == 0) {
    return;
  }
  if (*(int *)param_1[1] != 1) {
    return;
  }
  if (*(char *)(iVar4 + 0x14261) != -1) {
    *(undefined4 *)(iVar4 + 0x14368) = 0;
    *(undefined4 *)(iVar4 + 0x1436c) = 0;
    *(undefined4 *)(iVar4 + 0x14378) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x1437c) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x14388) = 0;
    *(undefined4 *)(iVar4 + 0x1438c) = 0;
    *(undefined1 *)(iVar4 + 0x14370) = 0;
    *(undefined1 *)(iVar4 + 0x14384) = 0;
    *(undefined4 *)(&LAB_00014330 + iVar4) = 0;
    *(undefined4 *)(iVar4 + 0x14334) = 0;
    *(undefined4 *)(iVar4 + 0x14340) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x14344) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x14350) = 0;
    *(undefined4 *)(iVar4 + 0x14354) = 0;
    (&LAB_00014338)[iVar4] = 0;
    *(undefined1 *)(iVar4 + 0x1434c) = 0;
    *(undefined4 *)(iVar4 + 0x142f8) = 0;
    *(undefined4 *)(iVar4 + 0x142fc) = 0;
    *(undefined4 *)(&LAB_00014308 + iVar4) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x1430c) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x14318) = 0;
    *(undefined4 *)(iVar4 + 0x1431c) = 0;
    *(undefined1 *)(iVar4 + 0x14300) = 0;
    *(undefined1 *)(iVar4 + 0x14314) = 0;
    *(undefined4 *)(iVar4 + 0x142c0) = 0;
    *(undefined4 *)(iVar4 + 0x142c4) = 0;
    *(undefined4 *)(iVar4 + 0x142d0) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x142d4) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x142e0) = 0;
    *(undefined4 *)(iVar4 + 0x142e4) = 0;
    *(undefined1 *)(iVar4 + 0x142c8) = 0;
    *(undefined1 *)(iVar4 + 0x142dc) = 0;
    *(undefined4 *)(iVar4 + 0x14288) = 0;
    *(undefined4 *)(iVar4 + 0x1428c) = 0;
    *(undefined4 *)(iVar4 + 0x14298) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x1429c) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x142a8) = 0;
    *(undefined4 *)(iVar4 + 0x142ac) = 0;
    *(undefined1 *)(iVar4 + 0x14290) = 0;
    *(undefined1 *)(iVar4 + 0x142a4) = 0;
  }
  if (0 < *(int *)(iVar4 + 0x1439c)) {
    return;
  }
  if ((*(uint *)(iVar4 + 0xdc) | 2) != 3) {
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x14264) + 0x1c);
    *(undefined4 *)(iVar4 + 0x143c8) = *(undefined4 *)(*(int *)(iVar4 + 0x14264) + 0x18);
    *(undefined4 *)(iVar4 + 0x143cc) = uVar3;
    if (*(int *)(iVar4 + 0xb4) == 1) {
      uVar3 = 0;
    }
    else {
      if (*(int *)(iVar4 + 0xb4) != 2) goto LAB_680a968a;
      uVar3 = 2;
    }
    uVar1 = prm_get(&DAT_82e009d0,0xfd,0xffffffff);
    FUN_680aa888(iVar4,uVar1,uVar3);
LAB_680a968a:
    if ((*(int *)(&DAT_202ae1cc + *(int *)(iVar4 + 0x14278) * 0x58) == 6) &&
       (*(int *)(iVar4 + 0xd0) != 0)) {
      iVar2 = *(int *)(iVar4 + 0x14264);
      uVar1 = *(undefined4 *)(iVar2 + 0x28);
      uVar3 = *(undefined4 *)(iVar2 + 0x2c);
      if (*(int *)(iVar2 + 0x3c) < (int)(uint)(*(uint *)(iVar2 + 0x38) < 0x50000)) {
        uVar3 = 0;
        uVar1 = 0;
      }
      *(undefined4 *)(iVar4 + 0x143c8) = uVar1;
      *(undefined4 *)(iVar4 + 0x143cc) = uVar3;
    }
    *(undefined4 *)(iVar4 + 0x14288) = 0;
    *(undefined4 *)(iVar4 + 0x1428c) = 0;
    *(undefined4 *)(iVar4 + 0x142c0) = 0;
    *(undefined4 *)(iVar4 + 0x142c4) = 0;
    *(undefined4 *)(iVar4 + 0x142f8) = 0;
    *(undefined4 *)(iVar4 + 0x142fc) = 0;
    *(undefined4 *)(&LAB_00014330 + iVar4) = 0;
    *(undefined4 *)(iVar4 + 0x14334) = 0;
    *(undefined4 *)(iVar4 + 0x14368) = 0;
    *(undefined4 *)(iVar4 + 0x1436c) = 0;
    iVar2 = *(int *)(iVar4 + 0x1439c);
    *(undefined4 *)(iVar4 + 0x14378) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x1437c) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x14298) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x1429c) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x142d0) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x142d4) = 0xffffffff;
    *(undefined4 *)(&LAB_00014308 + iVar4) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x1430c) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x14340) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x14344) = 0xffffffff;
    if (iVar2 < 1) {
      uVar3 = FUN_6809b248(0x82e111c8,*(undefined4 *)(iVar4 + 0x14274),0);
      *(undefined4 *)(iVar4 + 0x14270) = uVar3;
      if ((*(int *)(&DAT_202ae1cc + *(int *)(iVar4 + 0x14278) * 0x58) == 6) &&
         (*(int *)(iVar4 + 0xd0) != 0)) {
        iVar2 = *(int *)(iVar4 + 0x14264);
        FUN_680a4738(uVar3,iVar2,*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),0);
        iVar2 = *(int *)(iVar4 + 0x14264);
        uVar1 = *(undefined4 *)(iVar2 + 0x28);
        uVar3 = *(undefined4 *)(iVar2 + 0x2c);
        if (*(int *)(iVar2 + 0x3c) < (int)(uint)(*(uint *)(iVar2 + 0x38) < 0x50000)) {
          uVar3 = 0;
          uVar1 = 0;
        }
        *(undefined4 *)(iVar4 + 0x143c8) = uVar1;
        *(undefined4 *)(iVar4 + 0x143cc) = uVar3;
      }
      else {
        FUN_680a4738();
      }
      if ((*(int *)(&DAT_202ae1cc + *(int *)(iVar4 + 0x14278) * 0x58) == 6) &&
         (iVar2 = *(int *)(*(int *)(iVar4 + 0x14264) + 0x3c),
         bVar11 = 0x4ffff < *(uint *)(*(int *)(iVar4 + 0x14264) + 0x38),
         (int)(-(uint)bVar11 - iVar2) < 0 == (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)bVar11))))
      {
        *(undefined4 *)(iVar4 + 0x143c8) = 0;
        *(undefined4 *)(iVar4 + 0x143cc) = 0;
      }
      *(undefined1 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0xb4) = 0;
      if (0 < *(int *)(iVar4 + 0x14270)) {
        if ((int)(uint)(*(int *)(iVar4 + 0x143c8) == 0) <= *(int *)(iVar4 + 0x143cc)) {
          *(undefined1 *)(iVar4 + 0x14261) = 1;
        }
        return;
      }
    }
    return;
  }
  iVar2 = *(int *)(iVar4 + 0x14264);
  uVar10 = *(uint *)(iVar2 + 8);
  iVar9 = *(int *)(iVar2 + 0xc);
  uVar5 = *(uint *)(iVar2 + 0x30);
  iVar7 = *(int *)(iVar2 + 0x34);
  iVar6 = uVar5 - uVar10;
  *(int *)(iVar4 + 0x143c8) = iVar6;
  iVar8 = *(int *)(&DAT_202ae1cc + *(int *)(iVar4 + 0x14278) * 0x58);
  iVar7 = (iVar7 - iVar9) - (uint)(uVar5 < uVar10);
  *(int *)(iVar4 + 0x143cc) = iVar7;
  if (iVar8 == 6) {
    if (*(int *)(iVar4 + 0xd0) != 0) {
      iVar6 = *(uint *)(iVar2 + 0x20) - uVar10;
      iVar7 = (*(int *)(iVar2 + 0x24) - iVar9) - (uint)(*(uint *)(iVar2 + 0x20) < uVar10);
      *(int *)(iVar4 + 0x143c8) = iVar6;
      *(int *)(iVar4 + 0x143cc) = iVar7;
    }
    if (*(int *)(iVar2 + 0x54) < 0x14000) {
      *(undefined4 *)(iVar4 + 0x143c8) = 0;
      *(undefined4 *)(iVar4 + 0x143cc) = 0;
      goto LAB_680ac836;
    }
  }
  if ((int)(uint)(iVar6 == 0) <= iVar7) {
    iVar2 = *(int *)(iVar4 + 0x1439c);
    *(undefined4 *)(iVar4 + 0x14288) = 0;
    *(undefined4 *)(iVar4 + 0x1428c) = 0;
    *(undefined4 *)(iVar4 + 0x142c0) = 0;
    *(undefined4 *)(iVar4 + 0x142c4) = 0;
    *(undefined4 *)(iVar4 + 0x142f8) = 0;
    *(undefined4 *)(iVar4 + 0x142fc) = 0;
    *(undefined4 *)(&LAB_00014330 + iVar4) = 0;
    *(undefined4 *)(iVar4 + 0x14334) = 0;
    *(undefined4 *)(iVar4 + 0x14368) = 0;
    *(undefined4 *)(iVar4 + 0x1436c) = 0;
    if (0 < iVar2) {
      return;
    }
    uVar3 = FUN_6809b248(0x82e111c8,*(undefined4 *)(iVar4 + 0x14274),0);
    *(undefined4 *)(iVar4 + 0x14270) = uVar3;
    if ((*(int *)(&DAT_202ae1cc + *(int *)(iVar4 + 0x14278) * 0x58) == 6) &&
       (*(int *)(iVar4 + 0xd0) != 0)) {
      uVar5 = *(uint *)(*(int *)(iVar4 + 0x14264) + 0x20);
      iVar2 = *(int *)(*(int *)(iVar4 + 0x14264) + 0x24);
      iVar6 = 0;
    }
    else {
      iVar2 = *(int *)(iVar4 + 0x14264);
      uVar10 = *(uint *)(iVar2 + 8);
      iVar7 = *(int *)(iVar2 + 0xc);
      uVar5 = *(uint *)(iVar2 + 0x30);
      iVar2 = (int)uVar5 >> 0x1f;
      iVar6 = (iVar2 - iVar7) - (uint)(uVar5 < uVar10);
      if (iVar6 < 0 != (SBORROW4(iVar2,iVar7) != SBORROW4(iVar2 - iVar7,(uint)(uVar5 < uVar10)))) {
        uVar5 = uVar10;
      }
      iVar2 = (int)uVar5 >> 0x1f;
    }
    FUN_680a4738(uVar3,iVar6,uVar5,iVar2,0);
  }
LAB_680ac836:
  if (*(int *)(iVar4 + 0x14270) < 1) {
    return;
  }
  if ((int)(uint)(*(int *)(iVar4 + 0x143c8) == 0) <= *(int *)(iVar4 + 0x143cc)) {
    *(undefined1 *)(iVar4 + 0x14261) = 1;
  }
  return;
}

