// FUN_680fca58 @ 0x680fca58 (534 bytes)

void FUN_680fca58(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  
  uVar2 = FUN_68088648(param_2,1);
  uVar3 = FUN_68088648(param_2,2);
  uVar4 = FUN_68088630(param_2,3);
  uVar5 = FUN_68088648(param_2,4);
  iVar6 = *(int *)(param_2 + 0x8c);
  *(undefined4 *)(param_1 + 0x2a4) = uVar5;
  if (6 < iVar6) {
    uVar5 = FUN_68088648(param_2,5);
    *(undefined4 *)(param_1 + 0x29c) = uVar5;
    uVar5 = FUN_68088648(param_2,6);
    *(undefined4 *)(param_1 + 0x2a0) = uVar5;
  }
  FUN_68084bd8(param_1,uVar2,uVar3);
  iVar10 = param_1 + 0x9c;
  func_0x68082d10(param_1,iVar10,uVar4,0x200);
  uVar14 = FUN_6807f7b0(param_1,iVar10);
  iVar6 = (int)uVar14;
  if (iVar6 == 0) {
    FUN_68088740(1,iVar10);
    goto FUN_68095ad8;
  }
  uVar7 = *(uint *)(param_1 + 0x29c);
  uVar11 = (uint)*(short *)(iVar6 + 4);
  if ((int)uVar7 < 2) {
    if ((int)uVar7 < -1) {
      uVar12 = uVar7 & 3;
      iVar10 = -uVar7;
      if (uVar12 == 3) {
        if (iVar10 - 2U < 3) {
          uVar11 = 3;
        }
        else {
LAB_680fcb96:
          iVar10 = uVar7 + 1;
          do {
            iVar10 = iVar10 + 4;
            uVar11 = (int)(uVar11 + ((uint)((int)uVar11 >> 0x1f) >> 0x1c)) >> 4;
            uVar7 = 0;
          } while (iVar10 != 0);
        }
      }
      else {
        if (uVar12 == 2) {
          uVar7 = uVar7 + 1;
          uVar11 = (int)uVar11 / 2;
        }
        else if (uVar12 == 1) {
          uVar7 = uVar7 + 2;
          uVar11 = (int)(uVar11 + (uVar11 >> 0x1e)) >> 2;
        }
        else {
          uVar7 = uVar7 + 3;
          uVar11 = (int)(uVar11 + (uVar11 >> 0x1d)) >> 3;
        }
        if (2 < iVar10 - 2U) goto LAB_680fcb96;
      }
    }
  }
  else {
    uVar8 = uVar7 & 3;
    uVar13 = uVar7 - 1;
    uVar9 = uVar7;
    uVar12 = uVar11;
    uVar1 = (uint)((ulonglong)uVar14 >> 0x20);
    if ((uVar8 != 0) && (uVar9 = uVar13, uVar12 = uVar11 << 1, uVar1 = uVar11, uVar8 != 1)) {
      if (uVar8 == 2) {
        uVar9 = uVar7 - 2;
        uVar12 = uVar11 << 2;
        uVar1 = uVar11 << 1;
      }
      else {
        uVar9 = uVar7 - 3;
        uVar12 = uVar11 << 3;
        uVar1 = uVar11 << 2;
      }
    }
    uVar11 = uVar1;
    uVar7 = uVar9;
    if (2 < uVar13) {
      iVar10 = uVar7 + 4;
      do {
        uVar7 = uVar12;
        iVar10 = iVar10 + -4;
        uVar12 = uVar7 << 4;
      } while (4 < iVar10);
      uVar11 = uVar7 << 3;
    }
  }
  uVar9 = *(uint *)(param_1 + 0x2a0);
  uVar12 = (uint)*(short *)(iVar6 + 6);
  if ((int)uVar9 < 2) {
    if ((int)uVar9 < -1) {
      uVar8 = uVar9 & 3;
      iVar6 = -uVar9;
      uVar7 = uVar12;
      uVar1 = 0xfffffffe;
      if (uVar8 != 3) {
        if (uVar8 == 2) {
          uVar9 = uVar9 + 1;
          uVar7 = (int)uVar12 / 2;
          uVar1 = (int)uVar12 / 2;
        }
        else if (uVar8 == 1) {
          uVar9 = uVar9 + 2;
          uVar7 = (int)(uVar12 + (uVar12 >> 0x1e)) >> 2;
          uVar1 = uVar7;
        }
        else {
          uVar9 = uVar9 + 3;
          uVar7 = (int)(uVar12 + (uVar12 >> 0x1d)) >> 3;
          uVar1 = uVar7;
        }
      }
      uVar12 = uVar1;
      if (2 < iVar6 - 2U) {
        iVar6 = uVar9 + 1;
        uVar12 = uVar7;
        do {
          iVar6 = iVar6 + 4;
          uVar12 = (int)(uVar12 + ((uint)((int)uVar12 >> 0x1f) >> 0x1c)) >> 4;
        } while (iVar6 != 0);
      }
    }
  }
  else {
    uVar13 = uVar9 & 3;
    uVar1 = uVar9;
    uVar8 = uVar12;
    if ((uVar13 != 0) && (uVar1 = uVar9 - 1, uVar8 = uVar12 << 1, uVar7 = uVar12, uVar13 != 1)) {
      if (uVar13 == 2) {
        uVar1 = uVar9 - 2;
        uVar8 = uVar12 << 2;
        uVar7 = uVar12 << 1;
      }
      else {
        uVar1 = uVar9 - 3;
        uVar8 = uVar12 << 3;
        uVar7 = uVar12 << 2;
      }
    }
    uVar12 = uVar7;
    if (2 < uVar9 - 1) {
      iVar6 = uVar1 + 4;
      do {
        uVar12 = uVar8;
        iVar6 = iVar6 + -4;
        uVar8 = uVar12 << 4;
      } while (4 < iVar6);
      uVar12 = uVar12 << 3;
    }
  }
  FUN_68084c18(param_1,uVar11,uVar12);
FUN_68095ad8:
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

