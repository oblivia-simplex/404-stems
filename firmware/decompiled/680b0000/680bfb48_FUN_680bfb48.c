// FUN_680bfb48 @ 0x680bfb48 (684 bytes)

uint FUN_680bfb48(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  
  uVar2 = *(uint *)(param_1 + 0x8b8);
  iVar6 = uVar2 * 4;
  iVar8 = uVar2 * 4;
  uVar3 = 0;
  do {
    uVar2 = uVar2 + 1;
    puVar12 = (undefined1 *)(param_2 + uVar3);
    uVar10 = (uint)*(ushort *)(*(int *)(param_1 + 0x858) + 0x100a);
    if ((int)uVar10 <= (int)uVar2) {
      if ((uVar3 != 0) && (uVar2 == uVar10)) {
        *(uint *)(param_1 + 0x8b8) = uVar2;
        return uVar3;
      }
      *(uint *)(param_1 + 0x8b8) = uVar2;
      do {
        while( true ) {
          piVar5 = *(int **)(param_1 + 0x850);
          if ((*piVar5 == 0) || ((short)piVar5[0xf] == 1)) {
            iVar6 = piVar5[6];
            if (iVar6 == 0) {
              iVar8 = *(int *)(param_1 + 0x864);
              iVar11 = 0;
              iVar6 = 0x1200;
            }
            else {
              iVar11 = piVar5[1] - iVar6;
              thunk_EXT_FUN_0000f6d8(*(undefined4 *)(param_1 + 0x864),iVar6,iVar11);
              iVar6 = 0x1200 - iVar11;
              iVar8 = *(int *)(param_1 + 0x864) + iVar11;
            }
            iVar6 = FUN_67ffba60(iVar8,1,iVar6,*(undefined4 *)(param_1 + 0x89c),param_1 + 0x8a4,
                                 param_1 + 0x8a8);
            if (iVar6 == 0) {
              uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x858) + 0x100a);
              if ((int)puVar12 - param_2 == 0) {
                *(uint *)(param_1 + 0x8b8) = uVar2;
                return 0;
              }
              iVar6 = -4;
              if (*(char *)(*(int *)(param_1 + 0x854) + 1) == '\0') {
                iVar6 = -2;
              }
              uVar3 = iVar6 * uVar2 + ((int)puVar12 - param_2);
              *(uint *)(param_1 + 0x8b8) = uVar2;
              return uVar3 & ~((int)uVar3 >> 0x1f);
            }
            iVar4 = FUN_67ffba08(*(undefined4 *)(param_1 + 0x89c));
            if (iVar4 != 0) {
              iVar4 = iVar8 + iVar6;
              *(int *)(param_1 + 0x868) = iVar4;
              *(undefined4 *)(iVar8 + iVar6) = 0;
              iVar6 = iVar6 + 8;
              *(undefined4 *)(iVar4 + 4) = 0;
            }
            FUN_68167bd0(*(undefined4 *)(param_1 + 0x850),*(undefined4 *)(param_1 + 0x864),
                         iVar6 + iVar11);
            *(undefined2 *)(*(int *)(param_1 + 0x850) + 0x3c) = 0;
          }
          iVar6 = FUN_68163758(*(undefined4 *)(param_1 + 0x854));
          if (iVar6 == 0) break;
          iVar6 = *(int *)(param_1 + 0x850);
          uVar1 = *(ushort *)(iVar6 + 0x3c);
          if (uVar1 < 0x100) {
            if (uVar1 != 1) {
              return 0xffffffff;
            }
          }
          else if ((uVar1 == 0x101) &&
                  (iVar6 = FUN_68163278(*(int *)(iVar6 + 0x14),
                                        *(int *)(iVar6 + 4) - *(int *)(iVar6 + 0x14)), 0 < iVar6)) {
            FUN_68167c38(*(undefined4 *)(param_1 + 0x850),iVar6);
          }
        }
        FUN_680bfe08(param_1);
        FUN_68167f80(param_1 + 0x85c,*(undefined4 *)(*(int *)(param_1 + 0x854) + 0x20),
                     *(undefined4 *)(*(int *)(param_1 + 0x854) + 0x24));
        FUN_68167d08(*(undefined4 *)(param_1 + 0x858),*(undefined4 *)(param_1 + 0x854));
        iVar6 = *(int *)(param_1 + 0x858);
        uVar2 = 0;
        puVar13 = puVar12;
        if (*(short *)(iVar6 + 0x100a) != 0) {
          do {
            uVar3 = *(uint *)(iVar6 + uVar2 * 4 + 0x100c);
            if ((int)uVar3 < 0x10000000) {
              if ((int)uVar3 < -0xfffffff) {
                uVar7 = 0x80;
                uVar9 = 1;
              }
              else {
                uVar9 = (undefined1)(uVar3 >> 0xd);
                uVar7 = (undefined1)(uVar3 >> 0x15);
              }
            }
            else {
              uVar7 = 0x7f;
              uVar9 = 0xff;
            }
            *puVar13 = uVar9;
            puVar13[1] = uVar7;
            if (*(char *)(*(int *)(param_1 + 0x854) + 1) != '\0') {
              uVar3 = *(uint *)(*(int *)(param_1 + 0x858) + uVar2 * 4 + 0x220c);
              if ((int)uVar3 < 0x10000000) {
                if ((int)uVar3 < -0xfffffff) {
                  uVar7 = 0x80;
                  uVar9 = 1;
                }
                else {
                  uVar9 = (undefined1)(uVar3 >> 0xd);
                  uVar7 = (undefined1)(uVar3 >> 0x15);
                }
              }
              else {
                uVar7 = 0x7f;
                uVar9 = 0xff;
              }
            }
            puVar12 = puVar13 + 4;
            puVar13[2] = uVar9;
            puVar13[3] = uVar7;
            if (puVar12 == (undefined1 *)(param_2 + param_3)) goto LAB_680bfdb0;
            iVar6 = *(int *)(param_1 + 0x858);
            uVar2 = uVar2 + 1;
            puVar13 = puVar12;
          } while (uVar2 < *(ushort *)(iVar6 + 0x100a));
        }
        *(uint *)(param_1 + 0x8b8) = uVar2;
      } while( true );
    }
    uVar10 = *(uint *)(*(int *)(param_1 + 0x858) + iVar8 + 0x1010 + uVar3);
    if ((int)uVar10 < 0x10000000) {
      if ((int)uVar10 < -0xfffffff) {
        uVar9 = 0x80;
        uVar7 = 1;
      }
      else {
        uVar7 = (undefined1)(uVar10 >> 0xd);
        uVar9 = (undefined1)(uVar10 >> 0x15);
      }
    }
    else {
      uVar9 = 0x7f;
      uVar7 = 0xff;
    }
    *puVar12 = uVar7;
    puVar12[1] = uVar9;
    if (*(char *)(*(int *)(param_1 + 0x854) + 1) != '\0') {
      uVar10 = *(uint *)(*(int *)(param_1 + 0x858) + iVar6 + 0x2210 + uVar3);
      if ((int)uVar10 < 0x10000000) {
        if ((int)uVar10 < -0xfffffff) {
          uVar9 = 0x80;
          uVar7 = 1;
        }
        else {
          uVar7 = (undefined1)(uVar10 >> 0xd);
          uVar9 = (undefined1)(uVar10 >> 0x15);
        }
      }
      else {
        uVar9 = 0x7f;
        uVar7 = 0xff;
      }
    }
    uVar3 = uVar3 + 4;
    puVar12[2] = uVar7;
    puVar12[3] = uVar9;
  } while (param_3 != uVar3);
LAB_680bfdb0:
  *(uint *)(param_1 + 0x8b8) = uVar2;
  return param_3;
}

