// FUN_67fb3818 @ 0x67fb3818 (478 bytes)

void FUN_67fb3818(undefined4 param_1,uint param_2,uint param_3,code *param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 local_128 [32];
  uint local_a8 [33];
  
  iVar12 = 1;
  local_a8[0] = param_2;
  local_128[0] = param_1;
  do {
    iVar12 = iVar12 + -1;
    puVar8 = (undefined4 *)local_128[iVar12];
    uVar5 = local_a8[iVar12];
    do {
      while( true ) {
        while( true ) {
          iVar2 = param_3 * ((int)uVar5 >> 1);
          puVar6 = (undefined4 *)((int)puVar8 + iVar2);
          if ((uVar5 & 1) == 0) {
            iVar2 = iVar2 - param_3;
          }
          puVar10 = (undefined4 *)((int)puVar6 + iVar2);
          iVar2 = (*param_4)(puVar8,puVar6);
          puVar9 = puVar8;
          if (0 < iVar2) {
            uVar3 = param_3;
            puVar9 = puVar6;
            puVar7 = puVar8;
            if (((param_3 | (uint)puVar8) & 3) == 0) {
              do {
                uVar4 = *puVar8;
                uVar3 = uVar3 - 4;
                *puVar8 = *puVar6;
                puVar8 = puVar8 + 1;
                *puVar6 = uVar4;
                puVar6 = puVar6 + 1;
              } while (uVar3 != 0);
            }
            else {
              do {
                uVar1 = *(undefined1 *)puVar7;
                uVar3 = uVar3 - 1;
                puVar8 = (undefined4 *)((int)puVar7 + 1);
                *(undefined1 *)puVar7 = *(undefined1 *)puVar9;
                puVar6 = (undefined4 *)((int)puVar9 + 1);
                *(undefined1 *)puVar9 = uVar1;
                puVar9 = puVar6;
                puVar7 = puVar8;
              } while (uVar3 != 0);
            }
            puVar9 = (undefined4 *)((int)puVar8 - param_3);
            puVar6 = (undefined4 *)((int)puVar6 - param_3);
          }
          iVar2 = (*param_4)(puVar6,puVar10);
          if (0 < iVar2) {
            iVar2 = (*param_4)(puVar9,puVar10);
            if (0 < iVar2) {
              uVar3 = param_3;
              puVar8 = puVar9;
              puVar7 = puVar10;
              if (((param_3 | (uint)puVar9) & 3) == 0) {
                do {
                  uVar4 = *puVar9;
                  uVar3 = uVar3 - 4;
                  *puVar9 = *puVar10;
                  puVar9 = puVar9 + 1;
                  *puVar10 = uVar4;
                  puVar10 = puVar10 + 1;
                } while (uVar3 != 0);
              }
              else {
                do {
                  uVar1 = *(undefined1 *)puVar8;
                  uVar3 = uVar3 - 1;
                  puVar9 = (undefined4 *)((int)puVar8 + 1);
                  *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
                  puVar10 = (undefined4 *)((int)puVar7 + 1);
                  *(undefined1 *)puVar7 = uVar1;
                  puVar8 = puVar9;
                  puVar7 = puVar10;
                } while (uVar3 != 0);
              }
              puVar9 = (undefined4 *)((int)puVar9 - param_3);
              puVar10 = (undefined4 *)((int)puVar10 - param_3);
            }
            uVar3 = param_3;
            puVar8 = puVar6;
            puVar7 = puVar10;
            if (((param_3 | (uint)puVar6) & 3) == 0) {
              do {
                uVar4 = *puVar6;
                uVar3 = uVar3 - 4;
                *puVar6 = *puVar10;
                puVar6 = puVar6 + 1;
                *puVar10 = uVar4;
                puVar10 = puVar10 + 1;
              } while (uVar3 != 0);
            }
            else {
              do {
                uVar1 = *(undefined1 *)puVar8;
                uVar3 = uVar3 - 1;
                puVar6 = (undefined4 *)((int)puVar8 + 1);
                *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
                puVar10 = (undefined4 *)((int)puVar7 + 1);
                *(undefined1 *)puVar7 = uVar1;
                puVar8 = puVar6;
                puVar7 = puVar10;
              } while (uVar3 != 0);
            }
            puVar6 = (undefined4 *)((int)puVar6 - param_3);
            puVar10 = (undefined4 *)((int)puVar10 - param_3);
          }
          puVar10 = (undefined4 *)((int)puVar10 - param_3);
          puVar8 = puVar10;
          uVar3 = param_3;
          if (((param_3 | (uint)puVar6) & 3) == 0) {
            do {
              uVar4 = *puVar6;
              uVar3 = uVar3 - 4;
              *puVar6 = *puVar10;
              puVar6 = puVar6 + 1;
              *puVar10 = uVar4;
              puVar10 = puVar10 + 1;
            } while (uVar3 != 0);
          }
          else {
            do {
              uVar1 = *(undefined1 *)puVar6;
              uVar3 = uVar3 - 1;
              *(undefined1 *)puVar6 = *(undefined1 *)puVar8;
              puVar10 = (undefined4 *)((int)puVar8 + 1);
              *(undefined1 *)puVar8 = uVar1;
              puVar8 = puVar10;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
            } while (uVar3 != 0);
          }
          puVar10 = (undefined4 *)((int)puVar10 - param_3);
          puVar8 = puVar9;
          puVar6 = puVar10;
          while( true ) {
            do {
              puVar8 = (undefined4 *)((int)puVar8 + param_3);
              iVar2 = (*param_4)(puVar8,puVar10);
            } while (iVar2 < 0);
            do {
              puVar6 = (undefined4 *)((int)puVar6 - param_3);
              iVar2 = (*param_4)(puVar6,puVar10);
            } while (0 < iVar2);
            iVar2 = (param_3 | (uint)puVar8) << 0x1e;
            if (puVar6 <= puVar8) break;
            uVar3 = param_3;
            puVar7 = puVar8;
            puVar11 = puVar6;
            if (iVar2 == 0) {
              do {
                uVar4 = *puVar8;
                uVar3 = uVar3 - 4;
                *puVar8 = *puVar6;
                puVar8 = puVar8 + 1;
                *puVar6 = uVar4;
                puVar6 = puVar6 + 1;
              } while (uVar3 != 0);
            }
            else {
              do {
                uVar1 = *(undefined1 *)puVar7;
                uVar3 = uVar3 - 1;
                puVar8 = (undefined4 *)((int)puVar7 + 1);
                *(undefined1 *)puVar7 = *(undefined1 *)puVar11;
                puVar6 = (undefined4 *)((int)puVar11 + 1);
                *(undefined1 *)puVar11 = uVar1;
                puVar7 = puVar8;
                puVar11 = puVar6;
              } while (uVar3 != 0);
            }
            puVar8 = (undefined4 *)((int)puVar8 - param_3);
            puVar6 = (undefined4 *)((int)puVar6 - param_3);
          }
          uVar3 = param_3;
          puVar6 = puVar8;
          if (iVar2 == 0) {
            do {
              uVar4 = *puVar8;
              uVar3 = uVar3 - 4;
              *puVar8 = *puVar10;
              puVar8 = puVar8 + 1;
              *puVar10 = uVar4;
              puVar10 = puVar10 + 1;
            } while (uVar3 != 0);
          }
          else {
            do {
              uVar1 = *(undefined1 *)puVar6;
              uVar3 = uVar3 - 1;
              puVar8 = (undefined4 *)((int)puVar6 + 1);
              *(undefined1 *)puVar6 = *(undefined1 *)puVar10;
              *(undefined1 *)puVar10 = uVar1;
              puVar6 = puVar8;
              puVar10 = (undefined4 *)((int)puVar10 + 1);
            } while (uVar3 != 0);
          }
          puVar8 = (undefined4 *)((int)puVar8 - param_3);
          uVar3 = (uint)((int)puVar8 - (int)puVar9) / param_3 - 1;
          uVar5 = (uVar5 - uVar3) - 1;
          if ((int)uVar3 <= (int)uVar5) break;
          if ((int)uVar5 < 0xb) {
            puVar8 = puVar9;
            uVar5 = uVar3;
            if ((int)uVar3 < 0xb) goto LAB_67fb39e8;
          }
          else {
            local_128[iVar12] = puVar9;
            local_a8[iVar12] = uVar3;
            iVar12 = iVar12 + 1;
          }
        }
        if ((int)uVar3 < 0xb) break;
        local_128[iVar12] = puVar8;
        local_a8[iVar12] = uVar5;
        iVar12 = iVar12 + 1;
        puVar8 = puVar9;
        uVar5 = uVar3;
      }
    } while (10 < (int)uVar5);
LAB_67fb39e8:
    if (iVar12 == 0) {
      return;
    }
  } while( true );
}

