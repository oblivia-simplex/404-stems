// FUN_680ac858 @ 0x680ac858 (634 bytes)

undefined4 FUN_680ac858(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  undefined1 *puVar9;
  char *pcVar10;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;
  
  puVar5 = (uint *)(param_1 + 0x287f0);
  puVar8 = (uint *)(param_1 + 0x143c8);
  iVar6 = param_1 + param_2 * 0x38;
  uVar3 = *(uint *)(param_1 + 0x143c8);
  iVar7 = *(int *)(param_1 + 0x143cc);
  pcVar10 = (char *)(param_1 + 0x14261);
  puVar9 = (undefined1 *)(iVar6 + 0x14291);
  *(undefined1 *)(iVar6 + 0x14291) = 1;
  if ((int)(-(uint)(uVar3 != 0) - iVar7) < 0 ==
      (SBORROW4(0,iVar7) != SBORROW4(-iVar7,(uint)(uVar3 != 0)))) {
    if ((*(int *)(param_1 + 0x24) < 1) && (*(int *)(param_1 + 0xb0) == 0)) {
      *puVar9 = 0;
      *(undefined4 *)(iVar6 + 0x14288) = 0;
      *(undefined4 *)(iVar6 + 0x1428c) = 0;
      return 0;
    }
    iVar7 = thunk_EXT_FUN_000164e6(param_1);
    if (iVar7 == 0) {
      if (*(int *)(param_1 + 0xb0) != 0) {
        FUN_680a4738(*(undefined4 *)(param_1 + 0x14270),0,*(undefined4 *)(param_1 + 0xc0),
                     *(undefined4 *)(param_1 + 0xc4),0);
        uVar3 = *(uint *)(param_1 + 0xb8);
        iVar7 = *(int *)(param_1 + 0xbc);
        *puVar8 = uVar3;
        *(int *)(param_1 + 0x143cc) = iVar7;
        *(undefined1 *)(param_1 + 0x28810) = 0;
        goto LAB_680ac998;
      }
      iVar7 = *(int *)(param_1 + 0x14264);
      if (*(int *)(param_1 + 0xd0) == 0) {
        FUN_680a4738(*(undefined4 *)(param_1 + 0x14270),0,*(undefined4 *)(iVar7 + 0x10),
                     *(undefined4 *)(iVar7 + 0x14),0);
        uVar3 = *(uint *)(*(int *)(param_1 + 0x14264) + 0x18);
        iVar7 = *(int *)(*(int *)(param_1 + 0x14264) + 0x1c);
      }
      else {
        FUN_680a4738(*(undefined4 *)(param_1 + 0x14270),0,*(undefined4 *)(iVar7 + 0x20),
                     *(undefined4 *)(iVar7 + 0x24),0);
        uVar3 = *(uint *)(*(int *)(param_1 + 0x14264) + 0x28);
        iVar7 = *(int *)(*(int *)(param_1 + 0x14264) + 0x2c);
      }
    }
    else {
      *puVar5 = (uint)(*puVar5 == 0);
      if (*(int *)(param_1 + 0xd0) == 0) {
        iVar7 = *(int *)(param_1 + 0x14264);
        uVar1 = *(uint *)(iVar7 + 0x54);
        uVar3 = *(uint *)(iVar7 + 0x18) + uVar1;
        iVar7 = *(int *)(iVar7 + 0x1c) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar7 + 0x18),uVar1);
      }
      else {
        uVar3 = FUN_6809ffa8(*(undefined4 *)(param_1 + 0x14270));
        iVar7 = *(int *)(param_1 + 0x14264);
        iVar4 = (int)uVar3 >> 0x1f;
        iVar2 = *(int *)(iVar7 + 0x24);
        bVar12 = uVar3 < *(uint *)(iVar7 + 0x20);
        if ((int)((iVar4 - iVar2) - (uint)bVar12) < 0 ==
            (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)bVar12))) {
          uVar3 = *(uint *)(iVar7 + 0x28);
          iVar7 = *(int *)(iVar7 + 0x2c);
        }
        else {
          uVar1 = *(uint *)(iVar7 + 0x54);
          uVar3 = *(uint *)(iVar7 + 0x18) + uVar1;
          iVar7 = *(int *)(iVar7 + 0x1c) +
                  ((int)uVar1 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar7 + 0x18),uVar1);
        }
      }
    }
    *puVar8 = uVar3;
    *(int *)(param_1 + 0x143cc) = iVar7;
  }
LAB_680ac998:
  if (*pcVar10 == -1) {
    return 0;
  }
  if (*puVar5 == 0) {
    uVar13 = FUN_6809ffa8(*(undefined4 *)(param_1 + 0x14270));
    if (*pcVar10 == -1) {
      return 0;
    }
    if ((int)(uint)(uVar3 < 0xb800) <= iVar7) {
      uVar3 = 0xb800;
    }
    uVar3 = FUN_680a4708(*(undefined4 *)(param_1 + 0x14270),*(undefined4 *)(iVar6 + 0x14280),uVar3);
    if (*pcVar10 == -1) {
      return 0;
    }
    *(undefined8 *)(iVar6 + 0x14298) = uVar13;
    *(undefined4 *)(iVar6 + 0x142a0) = 0;
    *(undefined4 *)(iVar6 + 0x142b0) = 0;
    if (0x7fffffff < uVar3) goto LAB_680aca76;
  }
  else {
    uVar3 = FUN_680a9950(param_1,(undefined4 *)(iVar6 + 0x14280));
    if (*pcVar10 == -1) {
      return 0;
    }
    if ((int)uVar3 < 0) {
LAB_680aca76:
      *puVar9 = 0;
      *(undefined4 *)(iVar6 + 0x14288) = 0;
      *(undefined4 *)(iVar6 + 0x1428c) = 0;
      *puVar8 = 0;
      *(undefined4 *)(param_1 + 0x143cc) = 0;
      return 0xffffffff;
    }
  }
  FUN_680a47c8();
  uVar11 = *puVar8;
  iVar7 = *(int *)(param_1 + 0x143cc);
  uVar1 = uVar11 - uVar3;
  *(uint *)(iVar6 + 0x14288) = uVar3;
  uVar3 = iVar7 - (uint)(uVar11 < uVar3);
  *(undefined4 *)(iVar6 + 0x1428c) = 0;
  *puVar8 = uVar1;
  *(uint *)(param_1 + 0x143cc) = uVar3;
  if ((int)(-(uint)(uVar1 != 0) - uVar3) < 0 ==
      (SBORROW4(0,uVar3) != SBORROW4(-uVar3,(uint)(uVar1 != 0)))) {
    iVar2 = *(int *)(param_1 + 0xb0);
    *(undefined1 *)(iVar6 + 0x14290) = 1;
    *(bool *)(iVar6 + 0x142a4) = iVar2 != 0;
    *(uint *)(iVar6 + 0x14288) = uVar11;
    *(int *)(iVar6 + 0x1428c) = iVar7;
    if (0x7fffffff < uVar3) {
      FUN_680a4738(*(undefined4 *)(param_1 + 0x14270));
    }
  }
  else {
    *(undefined1 *)(iVar6 + 0x14290) = 0;
    *(undefined1 *)(iVar6 + 0x142a4) = 0;
  }
  FUN_680a47b8();
  *puVar9 = 0;
  return 0;
}

