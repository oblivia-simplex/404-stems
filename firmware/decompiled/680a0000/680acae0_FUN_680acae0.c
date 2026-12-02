// FUN_680acae0 @ 0x680acae0 (636 bytes)

undefined4 FUN_680acae0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined1 *puVar10;
  char *pcVar11;
  uint uVar12;
  undefined8 uVar13;
  
  puVar6 = (uint *)(param_1 + 0x287f0);
  puVar9 = (uint *)(param_1 + 0x143c8);
  iVar7 = param_1 + param_2 * 0x38;
  uVar5 = *(uint *)(param_1 + 0x143c8);
  iVar8 = *(int *)(param_1 + 0x143cc);
  pcVar11 = (char *)(param_1 + 0x14261);
  puVar10 = (undefined1 *)(iVar7 + 0x14291);
  *(undefined1 *)(iVar7 + 0x14291) = 1;
  if ((int)(-(uint)(uVar5 != 0) - iVar8) < 0 ==
      (SBORROW4(0,iVar8) != SBORROW4(-iVar8,(uint)(uVar5 != 0)))) {
    if (*(int *)(param_1 + 0x24) < 1) {
      *puVar10 = 0;
      *(undefined4 *)(iVar7 + 0x14288) = 0;
      *(undefined4 *)(iVar7 + 0x1428c) = 0;
      return 0;
    }
    iVar8 = thunk_EXT_FUN_000164e6(param_1);
    if (iVar8 == 0) {
      if (*(int *)(param_1 + 0xd0) == 0) {
        iVar8 = *(int *)(param_1 + 0x14264);
        uVar3 = *(uint *)(iVar8 + 8);
        iVar4 = *(int *)(iVar8 + 0xc);
        uVar5 = *(uint *)(iVar8 + 0x30);
        iVar8 = (int)uVar5 >> 0x1f;
        if ((int)((iVar8 - iVar4) - (uint)(uVar5 < uVar3)) < 0 !=
            (SBORROW4(iVar8,iVar4) != SBORROW4(iVar8 - iVar4,(uint)(uVar5 < uVar3)))) {
          uVar5 = uVar3;
        }
        FUN_680a4738(*(undefined4 *)(param_1 + 0x14270),0,uVar5,(int)uVar5 >> 0x1f,0);
        iVar8 = *(int *)(param_1 + 0x14264);
        uVar12 = *(uint *)(iVar8 + 8);
        iVar4 = *(int *)(iVar8 + 0xc);
        uVar3 = *(uint *)(iVar8 + 0x30);
        iVar8 = *(int *)(iVar8 + 0x34);
      }
      else {
        FUN_680a4738(*(undefined4 *)(param_1 + 0x14270),0,
                     *(undefined4 *)(*(int *)(param_1 + 0x14264) + 0x20),
                     *(undefined4 *)(*(int *)(param_1 + 0x14264) + 0x24),0);
        iVar8 = *(int *)(param_1 + 0x14264);
        uVar12 = *(uint *)(iVar8 + 8);
        iVar4 = *(int *)(iVar8 + 0xc);
        uVar3 = *(uint *)(iVar8 + 0x20);
        iVar8 = *(int *)(iVar8 + 0x24);
      }
      uVar5 = uVar3 - uVar12;
      iVar8 = (iVar8 - iVar4) - (uint)(uVar3 < uVar12);
    }
    else {
      *puVar6 = (uint)(*puVar6 == 0);
      if (*(int *)(param_1 + 0xd0) == 0) {
        iVar8 = *(int *)(param_1 + 0x14264);
        uVar3 = *(uint *)(iVar8 + 0x54);
        uVar5 = *(uint *)(iVar8 + 0x18) + uVar3;
        iVar8 = *(int *)(iVar8 + 0x1c) +
                ((int)uVar3 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar8 + 0x18),uVar3);
      }
      else {
        uVar5 = FUN_6809ffa8(*(undefined4 *)(param_1 + 0x14270));
        iVar4 = *(int *)(param_1 + 0x14264);
        uVar3 = *(uint *)(iVar4 + 0x20);
        iVar2 = *(int *)(iVar4 + 0x24);
        iVar8 = (int)uVar5 >> 0x1f;
        if ((int)((iVar2 - iVar8) - (uint)(uVar3 < uVar5)) < 0 ==
            (SBORROW4(iVar2,iVar8) != SBORROW4(iVar2 - iVar8,(uint)(uVar3 < uVar5)))) {
          uVar5 = uVar3 - *(uint *)(iVar4 + 8);
          iVar8 = (iVar2 - *(int *)(iVar4 + 0xc)) - (uint)(uVar3 < *(uint *)(iVar4 + 8));
        }
        else {
          uVar3 = *(uint *)(iVar4 + 0x54);
          uVar5 = *(uint *)(iVar4 + 0x18) + uVar3;
          iVar8 = *(int *)(iVar4 + 0x1c) +
                  ((int)uVar3 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar4 + 0x18),uVar3);
        }
      }
    }
    *puVar9 = uVar5;
    *(int *)(param_1 + 0x143cc) = iVar8;
    cVar1 = *pcVar11;
  }
  else {
    cVar1 = *pcVar11;
  }
  if (cVar1 == -1) {
    return 0;
  }
  if (*puVar6 == 0) {
    uVar13 = FUN_6809ffa8(*(undefined4 *)(param_1 + 0x14270));
    if (*pcVar11 == -1) {
      return 0;
    }
    if ((int)(uint)(uVar5 < 0xb800) <= iVar8) {
      uVar5 = 0xb800;
    }
    uVar5 = FUN_680a4708(*(undefined4 *)(param_1 + 0x14270),*(undefined4 *)(iVar7 + 0x14280),uVar5);
    if (*pcVar11 == -1) {
      return 0;
    }
    *(undefined8 *)(iVar7 + 0x14298) = uVar13;
    *(undefined4 *)(iVar7 + 0x142a0) = 0;
    *(undefined4 *)(iVar7 + 0x142b0) = 0;
    if (0x7fffffff < uVar5) goto LAB_680accfe;
  }
  else {
    uVar5 = FUN_680a9950(param_1,(undefined4 *)(iVar7 + 0x14280));
    if (*pcVar11 == -1) {
      return 0;
    }
    if ((int)uVar5 < 0) {
LAB_680accfe:
      *puVar10 = 0;
      *(undefined4 *)(iVar7 + 0x14288) = 0;
      *(undefined4 *)(iVar7 + 0x1428c) = 0;
      *puVar9 = 0;
      *(undefined4 *)(param_1 + 0x143cc) = 0;
      return 0xffffffff;
    }
  }
  FUN_680a47c8();
  uVar12 = *puVar9;
  iVar8 = *(int *)(param_1 + 0x143cc);
  uVar3 = uVar12 - uVar5;
  *(uint *)(iVar7 + 0x14288) = uVar5;
  uVar5 = iVar8 - (uint)(uVar12 < uVar5);
  *(undefined4 *)(iVar7 + 0x1428c) = 0;
  *puVar9 = uVar3;
  *(uint *)(param_1 + 0x143cc) = uVar5;
  if ((int)(-(uint)(uVar3 != 0) - uVar5) < 0 ==
      (SBORROW4(0,uVar5) != SBORROW4(-uVar5,(uint)(uVar3 != 0)))) {
    iVar4 = *(int *)(param_1 + 0xb0);
    *(undefined1 *)(iVar7 + 0x14290) = 1;
    *(bool *)(iVar7 + 0x142a4) = iVar4 != 0;
    *(uint *)(iVar7 + 0x14288) = uVar12;
    *(int *)(iVar7 + 0x1428c) = iVar8;
    if (0x7fffffff < uVar5) {
      FUN_680a4738(*(undefined4 *)(param_1 + 0x14270));
    }
  }
  else {
    *(undefined1 *)(iVar7 + 0x14290) = 0;
    *(undefined1 *)(iVar7 + 0x142a4) = 0;
  }
  FUN_680a47b8();
  *puVar10 = 0;
  return 0;
}

