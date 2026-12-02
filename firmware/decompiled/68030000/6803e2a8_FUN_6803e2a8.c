// FUN_6803e2a8 @ 0x6803e2a8 (558 bytes)

int FUN_6803e2a8(int *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  
  uVar3 = FUN_67ffa2a8(param_2);
  uVar9 = 0;
  piVar11 = param_1;
  do {
    piVar6 = piVar11 + 1;
    if ((*(ushort *)(*piVar6 + 4) == uVar3) &&
       (iVar4 = FUN_67ffc948(*piVar6 + 6,param_2), iVar4 == 0)) {
      piVar12 = (int *)*piVar6;
      iVar4 = *piVar12;
      if (uVar9 != 0) {
        uVar8 = uVar9 & 3;
        uVar3 = uVar9;
        if ((uVar8 != 0) && (*piVar6 = *piVar11, uVar3 = uVar9 - 1, uVar8 != 1)) {
          *piVar11 = piVar11[-1];
          if (uVar8 == 2) {
            uVar3 = uVar9 - 2;
          }
          else {
            piVar11[-1] = piVar11[-2];
            uVar3 = uVar9 - 3;
          }
        }
        if (2 < uVar9 - 1) {
          iVar7 = uVar3 + 4;
          piVar11 = param_1 + uVar3;
          do {
            iVar7 = iVar7 + -4;
            iVar10 = piVar11[-2];
            iVar5 = *piVar11;
            *piVar11 = piVar11[-1];
            piVar11[-2] = piVar11[-3];
            piVar11[-1] = iVar10;
            piVar11[1] = iVar5;
            piVar11 = piVar11 + -4;
          } while (4 < iVar7);
        }
      }
      param_1[1] = (int)piVar12;
      return iVar4;
    }
    uVar9 = uVar9 + 1;
    piVar11 = piVar6;
  } while (uVar9 != 0x100);
  iVar4 = param_1[0x101];
  iVar7 = iVar4;
  if (iVar4 < 0x100) {
    do {
      if (*(int *)param_1[iVar7 + 1] == 0) {
LAB_6803e392:
        if ((iVar4 < 1) || (-1 < iVar7)) goto LAB_6803e3c6;
        goto LAB_6803e39a;
      }
      if (iVar7 == 0xff) break;
      if (*(int *)param_1[iVar7 + 2] == 0) {
        iVar7 = iVar7 + 1;
        goto LAB_6803e392;
      }
      if (iVar7 == 0xfe) break;
      if (*(int *)param_1[iVar7 + 3] == 0) {
        iVar7 = iVar7 + 2;
        goto LAB_6803e392;
      }
      if (iVar7 == 0xfd) break;
      if (*(int *)param_1[iVar7 + 4] == 0) {
        iVar7 = iVar7 + 3;
        goto LAB_6803e392;
      }
      iVar7 = iVar7 + 4;
    } while (iVar7 != 0x100);
    if (iVar4 < 1) goto LAB_6803e3c6;
  }
LAB_6803e39a:
  piVar11 = (int *)param_1[iVar4];
  if ((piVar11 != (int *)0x0) && (piVar6 = (int *)*piVar11, piVar6 != (int *)0x0)) {
    iVar4 = *piVar6;
    param_1[0x102] = param_1[0x102] - piVar6[4];
    (**(code **)(iVar4 + 4))();
    *(undefined1 *)((int)piVar11 + 6) = 0;
    *piVar11 = 0;
    iVar4 = param_1[0x101] + -1;
    param_1[0x101] = iVar4;
  }
LAB_6803e3c6:
  iVar7 = param_1[0x102];
  while (0x1fffff < iVar7) {
    if (iVar4 < 1) {
      return 0;
    }
    piVar11 = (int *)param_1[iVar4];
    if (piVar11 == (int *)0x0) {
      return 0;
    }
    piVar6 = (int *)*piVar11;
    if (piVar6 == (int *)0x0) {
      return 0;
    }
    iVar4 = *piVar6;
    param_1[0x102] = iVar7 - piVar6[4];
    (**(code **)(iVar4 + 4))();
    *(undefined1 *)((int)piVar11 + 6) = 0;
    iVar7 = param_1[0x102];
    iVar4 = param_1[0x101] + -1;
    *piVar11 = 0;
    param_1[0x101] = iVar4;
  }
  if (iVar4 < 0x100) {
    do {
      piVar11 = (int *)param_1[iVar4 + 1];
      if (*piVar11 == 0) {
joined_r0x6803e474:
        if (iVar4 < 0) {
          return 0;
        }
        *(undefined2 *)(piVar11 + 1) = 0;
        puVar1 = (undefined1 *)((int)piVar11 + 6);
        *puVar1 = 0;
        iVar4 = FUN_680881e0(param_2);
        *piVar11 = iVar4;
        if (iVar4 == 0) {
          return 0;
        }
        FUN_68091d68(puVar1,param_2,0xff);
        uVar2 = FUN_67ffa2a8(puVar1);
        iVar4 = *piVar11;
        *(undefined2 *)(piVar11 + 1) = uVar2;
        param_1[0x101] = param_1[0x101] + 1;
        if (iVar4 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = *(int *)(iVar4 + 0x10);
        }
        param_1[0x102] = iVar7 + param_1[0x102];
        return iVar4;
      }
      if (iVar4 == 0xff) {
        return 0;
      }
      piVar11 = (int *)param_1[iVar4 + 2];
      if (*piVar11 == 0) {
        iVar4 = iVar4 + 1;
        goto joined_r0x6803e474;
      }
      if (iVar4 == 0xfe) {
        return 0;
      }
      piVar11 = (int *)param_1[iVar4 + 3];
      if (*piVar11 == 0) {
        iVar4 = iVar4 + 2;
        goto joined_r0x6803e474;
      }
      if (iVar4 == 0xfd) {
        return 0;
      }
      piVar11 = (int *)param_1[iVar4 + 4];
      if (*piVar11 == 0) {
        iVar4 = iVar4 + 3;
        goto joined_r0x6803e474;
      }
      iVar4 = iVar4 + 4;
    } while (iVar4 != 0x100);
  }
  return 0;
}

