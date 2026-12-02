// FUN_680b2cf0 @ 0x680b2cf0 (378 bytes)

undefined4 FUN_680b2cf0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  if (((param_2 != (int *)0x0) || (param_2 = *(int **)(param_1 + 0x18), param_2 != (int *)0x0)) &&
     (iVar1 = *(int *)(param_1 + 0x1c), 0 < iVar1)) {
    piVar6 = (int *)(param_1 + 0x1c);
    uVar8 = 0;
    iVar2 = 3;
    do {
      if ((int *)piVar6[-3] == param_2) {
        piVar6 = piVar6 + -3;
LAB_680b2d5e:
        (**(code **)(*param_2 + 0xc))(param_2);
        if (*piVar6 == 0) {
          uVar7 = 0xffffffff;
          iVar1 = *(int *)(param_1 + 0x1c);
        }
        else {
          uVar7 = *(uint *)(*piVar6 + 8);
          iVar1 = *(int *)(param_1 + 0x1c);
        }
        iVar2 = iVar1 + -1;
        if (iVar2 <= (int)uVar8) goto LAB_680b2df8;
        puVar3 = (undefined4 *)(param_1 + uVar8 * 0xc + 0x40);
        goto LAB_680b2d90;
      }
      iVar4 = -iVar1 + iVar2;
      if (iVar4 == 2) {
        return 0;
      }
      if ((int *)*piVar6 == param_2) {
        uVar8 = uVar8 | 1;
        goto LAB_680b2d5e;
      }
      if (iVar4 == 1) {
        return 0;
      }
      if ((int *)piVar6[3] == param_2) {
        piVar6 = piVar6 + 3;
        uVar8 = iVar2 - 1;
        goto LAB_680b2d5e;
      }
      if (iVar2 == iVar1) {
        return 0;
      }
      if ((int *)piVar6[6] == param_2) {
        uVar8 = uVar8 | 3;
        piVar6 = piVar6 + 6;
        goto LAB_680b2d5e;
      }
      iVar2 = iVar2 + 4;
      uVar8 = uVar8 + 4;
      piVar6 = piVar6 + 0xc;
    } while (-iVar1 + iVar2 != 3);
  }
  return 0;
  while( true ) {
    puVar3[-6] = puVar3[-3];
    puVar3[-5] = puVar3[-2];
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar2 = iVar1 + -1;
    if (iVar2 <= (int)(uVar8 + 3)) break;
    puVar3[-3] = *puVar3;
    puVar3[-2] = puVar3[1];
    iVar1 = *(int *)(param_1 + 0x1c);
    uVar8 = uVar8 + 4;
    iVar2 = iVar1 + -1;
    puVar3 = puVar3 + 0xc;
    if (iVar2 <= (int)uVar8) break;
LAB_680b2d90:
    puVar3[-0xc] = puVar3[-9];
    puVar3[-0xb] = puVar3[-8];
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar5 = uVar8 + 1;
    iVar2 = iVar1 + -1;
    bVar9 = SBORROW4(iVar5,iVar2);
    iVar4 = iVar5 - iVar2;
    if (iVar5 < iVar2) {
      puVar3[-9] = puVar3[-6];
      puVar3[-8] = puVar3[-5];
      iVar1 = *(int *)(param_1 + 0x1c);
      iVar2 = iVar1 + -1;
      bVar9 = SBORROW4(uVar8 + 2,iVar2);
      iVar4 = (uVar8 + 2) - iVar2;
    }
    if (iVar4 < 0 == bVar9) break;
  }
LAB_680b2df8:
  *(int *)(param_1 + 0x1c) = iVar2;
  if (iVar1 < 2) {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + iVar1 * 0xc + -8);
    if (0 < iVar2) {
      piVar6 = (int *)(param_1 + 0x10);
      iVar1 = 0;
      if (uVar7 < 0x80000000) {
        do {
          iVar4 = *piVar6;
          if ((iVar4 != 0) && ((int)uVar7 <= *(int *)(iVar4 + 8))) {
            *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + -1;
            FUN_68086860();
            iVar2 = *(int *)(param_1 + 0x1c);
          }
          iVar1 = iVar1 + 1;
          piVar6 = piVar6 + 3;
        } while (iVar1 < iVar2);
      }
      else {
        do {
          iVar4 = *piVar6;
          if (iVar4 == 0) {
LAB_680b2e40:
            FUN_68086860();
            iVar2 = *(int *)(param_1 + 0x1c);
          }
          else if ((int)uVar7 <= *(int *)(iVar4 + 8)) {
            *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + -1;
            goto LAB_680b2e40;
          }
          iVar1 = iVar1 + 1;
          piVar6 = piVar6 + 3;
        } while (iVar1 < iVar2);
      }
    }
  }
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
  return 1;
}

