// FUN_680b8a70 @ 0x680b8a70 (720 bytes)

void FUN_680b8a70(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  
  uVar8 = param_4 - param_2;
  uVar2 = *(undefined2 *)(param_1 + 0x2c);
  uVar6 = uVar8 + 1;
  uVar13 = (uint)*(short *)(*(int *)(param_1 + 4) + 0xc);
  puVar14 = (undefined4 *)(uVar13 * param_3 + *(int *)(*(int *)(param_1 + 4) + 4) + param_2 * 2);
  uVar3 = param_5 - param_3;
  if (((uint)puVar14 & 3) == 2) {
    if ((3 < (int)uVar13) && ((uVar13 & 3) == 0)) {
      uVar7 = CONCAT22(uVar2,uVar2);
      if ((uVar8 & 1) != 0) {
        if ((int)uVar3 < 0) {
          return;
        }
        if ((int)uVar8 < 2) {
          uVar6 = uVar3 + 1 & 3;
          uVar8 = uVar3;
          if (uVar6 != 0) {
            *(undefined2 *)puVar14 = uVar2;
            *(undefined2 *)((int)puVar14 + 2) = uVar2;
            puVar14 = (undefined4 *)((int)puVar14 + uVar13);
            if (uVar6 == 1) {
              uVar8 = uVar3 - 1;
            }
            else {
              *(undefined2 *)puVar14 = uVar2;
              *(undefined2 *)((int)puVar14 + 2) = uVar2;
              puVar14 = (undefined4 *)((int)puVar14 + uVar13);
              if (uVar6 == 2) {
                uVar8 = uVar3 - 2;
              }
              else {
                *(undefined2 *)puVar14 = uVar2;
                *(undefined2 *)((int)puVar14 + 2) = uVar2;
                puVar14 = (undefined4 *)((int)puVar14 + uVar13);
                uVar8 = uVar3 - 3;
              }
            }
          }
          if (uVar3 < 3) {
            return;
          }
          iVar4 = uVar8 + 4;
          do {
            *(undefined2 *)puVar14 = uVar2;
            *(undefined2 *)((int)puVar14 + 2) = uVar2;
            *(undefined2 *)((int)puVar14 + uVar13) = uVar2;
            iVar4 = iVar4 + -4;
            *(undefined2 *)((int)puVar14 + uVar13 + 2) = uVar2;
            *(undefined2 *)((int)puVar14 + uVar13 * 2) = uVar2;
            *(undefined2 *)((int)puVar14 + uVar13 * 2 + 2) = uVar2;
            *(undefined2 *)((int)puVar14 + uVar13 * 3) = uVar2;
            *(undefined2 *)((int)puVar14 + uVar13 * 3 + 2) = uVar2;
            puVar14 = puVar14 + uVar13;
          } while (3 < iVar4);
          return;
        }
        puVar10 = (undefined4 *)((int)puVar14 + 0xe);
        do {
          *(undefined2 *)puVar14 = uVar2;
          puVar12 = puVar10;
          iVar4 = (int)uVar8 >> 1;
          do {
            puVar11 = puVar12;
            puVar11[-3] = uVar7;
            if (iVar4 < 2) {
              puVar11 = puVar11 + -2;
              goto LAB_680b8c02;
            }
            puVar11[-2] = uVar7;
            if (iVar4 == 2) {
              puVar11 = puVar11 + -1;
              goto LAB_680b8c02;
            }
            puVar11[-1] = uVar7;
            if (iVar4 < 4) goto LAB_680b8c02;
            iVar4 = iVar4 + -4;
            *puVar11 = uVar7;
            puVar12 = puVar11 + 4;
          } while (iVar4 != 0);
          puVar11 = puVar11 + 1;
LAB_680b8c02:
          puVar14 = (undefined4 *)((int)puVar14 + uVar13);
          puVar10 = (undefined4 *)((int)puVar10 + uVar13);
          *(undefined2 *)puVar11 = uVar2;
          bVar1 = (int)uVar3 < 1;
          uVar3 = uVar3 - 1;
          if (bVar1) {
            return;
          }
        } while( true );
      }
      if ((int)uVar3 < 0) {
        return;
      }
      if ((int)uVar8 < 2) {
        uVar6 = uVar3 + 1 & 3;
        uVar8 = uVar3;
        if (uVar6 != 0) {
          *(undefined2 *)puVar14 = uVar2;
          puVar14 = (undefined4 *)((int)puVar14 + uVar13);
          if (uVar6 == 1) {
            uVar8 = uVar3 - 1;
          }
          else {
            *(undefined2 *)puVar14 = uVar2;
            puVar14 = (undefined4 *)((int)puVar14 + uVar13);
            if (uVar6 == 2) {
              uVar8 = uVar3 - 2;
            }
            else {
              *(undefined2 *)puVar14 = uVar2;
              puVar14 = (undefined4 *)((int)puVar14 + uVar13);
              uVar8 = uVar3 - 3;
            }
          }
        }
        if (uVar3 < 3) {
          return;
        }
        iVar4 = uVar8 + 4;
        do {
          *(undefined2 *)puVar14 = uVar2;
          *(undefined2 *)((int)puVar14 + uVar13) = uVar2;
          *(undefined2 *)((int)puVar14 + uVar13 * 2) = uVar2;
          iVar4 = iVar4 + -4;
          *(undefined2 *)((int)puVar14 + uVar13 * 3) = uVar2;
          puVar14 = puVar14 + uVar13;
        } while (3 < iVar4);
        return;
      }
      do {
        *(undefined2 *)puVar14 = uVar2;
        iVar4 = 2;
        iVar9 = (int)uVar8 >> 1;
        do {
          *(undefined4 *)((int)puVar14 + iVar4) = uVar7;
          if (((iVar9 < 2) || (*(undefined4 *)((int)puVar14 + iVar4 + 4) = uVar7, iVar9 == 2)) ||
             (*(undefined4 *)((int)puVar14 + iVar4 + 8) = uVar7, iVar9 < 4)) break;
          iVar9 = iVar9 + -4;
          *(undefined4 *)((int)puVar14 + iVar4 + 0xc) = uVar7;
          iVar4 = iVar4 + 0x10;
        } while (iVar9 != 0);
        puVar14 = (undefined4 *)((int)puVar14 + uVar13);
        bVar1 = (int)uVar3 < 1;
        uVar3 = uVar3 - 1;
        if (bVar1) {
          return;
        }
      } while( true );
    }
  }
  else if (((((uint)puVar14 & 3) == 0) && (3 < (int)uVar13)) && ((uVar13 & 3) == 0)) {
    iVar4 = (int)uVar6 >> 1;
    uVar7 = CONCAT22(uVar2,uVar2);
    if ((uVar6 & 1) == 0) {
      if ((int)uVar3 < 0) {
        return;
      }
      do {
        uVar6 = uVar3;
        puVar10 = puVar14;
        iVar9 = iVar4;
        if ((int)uVar8 < 1) {
          return;
        }
        do {
          *puVar10 = uVar7;
          if (((iVar9 < 2) || (puVar10[1] = uVar7, iVar9 == 2)) || (puVar10[2] = uVar7, iVar9 < 4))
          break;
          iVar9 = iVar9 + -4;
          puVar10[3] = uVar7;
          puVar10 = puVar10 + 4;
        } while (iVar9 != 0);
        puVar14 = (undefined4 *)((int)puVar14 + uVar13);
        uVar3 = uVar6 - 1;
        uVar8 = uVar6;
      } while( true );
    }
    if ((int)uVar3 < 0) {
      return;
    }
    iVar9 = iVar4;
    puVar10 = puVar14;
    if ((int)uVar8 < 1) {
      uVar6 = uVar3 + 1 & 3;
      uVar8 = uVar3;
      if (uVar6 != 0) {
        *(undefined2 *)puVar14 = uVar2;
        puVar14 = (undefined4 *)((int)puVar14 + uVar13);
        if (uVar6 == 1) {
          uVar8 = uVar3 - 1;
        }
        else {
          *(undefined2 *)puVar14 = uVar2;
          puVar14 = (undefined4 *)((int)puVar14 + uVar13);
          if (uVar6 == 2) {
            uVar8 = uVar3 - 2;
          }
          else {
            *(undefined2 *)puVar14 = uVar2;
            puVar14 = (undefined4 *)((int)puVar14 + uVar13);
            uVar8 = uVar3 - 3;
          }
        }
      }
      if (uVar3 < 3) {
        return;
      }
      iVar4 = uVar8 + 4;
      do {
        *(undefined2 *)puVar14 = uVar2;
        *(undefined2 *)((int)puVar14 + uVar13) = uVar2;
        *(undefined2 *)((int)puVar14 + uVar13 * 2) = uVar2;
        iVar4 = iVar4 + -4;
        *(undefined2 *)((int)puVar14 + uVar13 * 3) = uVar2;
        puVar14 = puVar14 + uVar13;
      } while (3 < iVar4);
      return;
    }
LAB_680b8bc0:
    do {
      *puVar14 = uVar7;
      if (iVar9 < 2) {
        puVar12 = puVar14 + 1;
      }
      else {
        puVar14[1] = uVar7;
        if (iVar9 == 2) {
          puVar12 = puVar14 + 2;
        }
        else {
          puVar14[2] = uVar7;
          if (iVar9 < 4) {
            puVar12 = puVar14 + 3;
          }
          else {
            puVar12 = puVar14 + 4;
            iVar9 = iVar9 + -4;
            puVar14[3] = uVar7;
            puVar14 = puVar12;
            if (iVar9 != 0) goto LAB_680b8bc0;
          }
        }
      }
      puVar14 = (undefined4 *)((int)puVar10 + uVar13);
      *(undefined2 *)puVar12 = uVar2;
      bVar1 = (int)uVar3 < 1;
      iVar9 = iVar4;
      puVar10 = puVar14;
      uVar3 = uVar3 - 1;
      if (bVar1) {
        return;
      }
    } while( true );
  }
  uVar5 = uVar6;
  puVar10 = puVar14;
  if ((int)(uVar3 | uVar8) < 0) {
    return;
  }
LAB_680b8b64:
  do {
    *(undefined2 *)puVar14 = uVar2;
    if (((1 < (int)uVar5) && (*(undefined2 *)((int)puVar14 + 2) = uVar2, uVar5 != 2)) &&
       (*(undefined2 *)(puVar14 + 1) = uVar2, 3 < (int)uVar5)) {
      uVar5 = uVar5 - 4;
      *(undefined2 *)((int)puVar14 + 6) = uVar2;
      puVar14 = puVar14 + 2;
      if (uVar5 != 0) goto LAB_680b8b64;
    }
    puVar14 = (undefined4 *)((int)puVar10 + uVar13);
    bVar1 = (int)uVar3 < 1;
    uVar5 = uVar6;
    puVar10 = puVar14;
    uVar3 = uVar3 - 1;
    if (bVar1) {
      return;
    }
  } while( true );
}

