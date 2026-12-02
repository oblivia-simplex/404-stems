// FUN_68163c80 @ 0x68163c80 (772 bytes)

undefined4 FUN_68163c80(uint *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  byte *pbVar10;
  byte bVar11;
  undefined4 *puVar12;
  int iVar13;
  bool bVar14;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  pbVar5 = (byte *)param_2[6];
  if (pbVar5 == (byte *)0x0) {
    uVar1 = 2;
  }
  else {
    uVar7 = param_2[2];
    iVar13 = param_2[1];
    iVar2 = param_2[3];
    if (uVar7 != 0) {
      if (iVar2 == 0) {
        pbVar5 = (byte *)param_2[5];
      }
      if ((uint)((iVar13 - (int)pbVar5) * 8) < uVar7 << 3) {
        param_2[2] = uVar7 - (iVar13 - (int)pbVar5);
        param_2[6] = iVar13;
        uVar1 = 1;
        goto LAB_68163f80;
      }
      pbVar5 = pbVar5 + (uVar7 & 0x1fffffff);
      param_2[2] = 0;
      iVar2 = 1;
      param_2[3] = 1;
    }
    puVar12 = param_2 + 7;
    if (iVar2 == 0) goto LAB_68163d00;
    if (iVar13 - (int)pbVar5 < 8) {
LAB_68163f3c:
      param_2[6] = pbVar5;
      uVar1 = 1;
    }
    else {
      if ((pbVar5[1] & 0xe0 | (uint)*pbVar5 << 8) == 0xffe0) {
        while( true ) {
          param_2[6] = pbVar5 + 1;
          param_2[5] = pbVar5;
          FUN_68060688(puVar12);
          iVar2 = FUN_68162bd8(param_1,param_2);
          if (iVar2 == -1) break;
          if ((byte)*param_1 == 1) {
            uVar8 = 0x180;
          }
          else if ((byte)*param_1 == 3) {
            uVar8 = 0x240;
            if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x19) << 0x1b)) {
              uVar8 = 0x480;
            }
          }
          else {
            uVar8 = 0x480;
          }
          FUN_68167fe0(param_1 + 8,0,uVar8,param_1[4]);
          uVar7 = param_1[3];
          if (uVar7 == 0) {
            uVar7 = param_2[4];
            if ((uVar7 == 0) || (param_2[3] == 0)) {
              uVar9 = 0x48;
              uVar7 = param_1[6];
              if (-1 < (int)(uVar7 << 0x13)) {
                uVar9 = 0x90;
              }
              uVar8 = param_2[8];
              uVar6 = param_2[7];
              if ((byte)*param_1 != 3) {
                uVar9 = 0x90;
              }
              iVar2 = FUN_68167c40(param_2);
              if (iVar2 != 0) {
                *puVar12 = uVar6;
                param_2[8] = uVar8;
                goto LAB_68163f7c;
              }
              iVar2 = (int)(uVar7 << 0x18) >> 0x1f;
              uVar7 = 0;
              do {
                local_64 = *param_2;
                local_60 = param_2[1];
                local_5c = param_2[2];
                local_58 = param_2[3];
                local_54 = param_2[4];
                local_50 = param_2[5];
                local_38 = param_2[0xb];
                local_3c = param_2[10];
                local_40 = param_2[9];
                local_44 = param_2[8];
                local_48 = param_2[7];
                local_4c = param_2[6];
                local_28 = param_2[0xf];
                local_2c = param_2[0xe];
                local_30 = param_2[0xd];
                local_34 = param_2[0xc];
                local_78 = param_1[5];
                local_7c = param_1[4];
                local_80 = param_1[3];
                local_84 = param_1[2];
                local_88 = param_1[1];
                local_8c = *param_1;
                local_68 = param_1[9];
                local_6c = param_1[8];
                local_70 = param_1[7];
                local_74 = param_1[6];
                iVar4 = FUN_68162bd8(&local_8c,&local_64);
                if (((iVar4 == 0) && ((local_8c & 0xff) == (uint)(byte)*param_1)) &&
                   (local_7c == param_1[4])) {
                  iVar4 = FUN_68060530(puVar12);
                  bVar14 = (byte)*param_1 == 1;
                  uVar7 = -iVar2 ^ 1;
                  if (bVar14) {
                    uVar7 = iVar2 * 4 + 4;
                  }
                  uVar3 = uVar9;
                  if (bVar14) {
                    uVar3 = 0x30;
                  }
                  uVar3 = (param_1[4] * ((iVar4 - param_2[5]) + uVar7)) / uVar3;
                  uVar7 = uVar3 / 1000;
                  if (7999 < uVar3) break;
                }
                FUN_681636a8(puVar12,8);
                iVar4 = FUN_68167c40(param_2);
              } while (iVar4 == 0);
              *puVar12 = uVar6;
              param_2[8] = uVar8;
              if (uVar7 < 8) goto LAB_68163f7c;
              uVar7 = uVar7 * 1000;
              param_2[4] = uVar7;
            }
            uVar9 = param_1[6];
            param_1[3] = uVar7;
            uVar3 = uVar9 | 0x400;
            param_1[6] = uVar3;
            uVar9 = (uVar9 & 0xff) >> 7;
            bVar11 = (byte)*param_1;
            if (bVar11 == 3) goto LAB_68163ee2;
LAB_68163d78:
            if (bVar11 != 1) {
              iVar2 = 0x90;
              goto LAB_68163ef2;
            }
            uVar9 = ((uVar7 * 0xc) / param_1[4] + uVar9) * 4;
          }
          else {
            uVar3 = param_1[6];
            uVar9 = (uVar3 & 0xff) >> 7;
            bVar11 = (byte)*param_1;
            if (bVar11 != 3) goto LAB_68163d78;
LAB_68163ee2:
            iVar2 = 0x48;
            if (-1 < (int)(uVar3 << 0x13)) {
              iVar2 = 0x90;
            }
LAB_68163ef2:
            uVar9 = uVar9 + (iVar2 * uVar7) / param_1[4];
          }
          pbVar5 = (byte *)param_2[5];
          if ((uint)((iVar13 - (int)pbVar5) * 8) < uVar9 * 8 + 0x40) goto LAB_68163f3c;
          pbVar10 = pbVar5 + (uVar9 & 0x1fffffff);
          param_2[6] = pbVar10;
          if (param_2[3] != 0) {
LAB_68163f48:
            param_1[6] = uVar3 | 8;
            return 0;
          }
          if ((pbVar10[1] & 0xe0 | (uint)*pbVar10 << 8) == 0xffe0) {
            param_2[3] = 1;
            goto LAB_68163f48;
          }
          param_2[6] = pbVar5 + 1;
LAB_68163d00:
          FUN_68060688(puVar12);
          iVar2 = FUN_68167c40(param_2);
          if (iVar2 == -1) {
            if (7 < iVar13 - param_2[6]) {
              param_2[6] = iVar13 + -8;
            }
            uVar1 = 1;
            goto LAB_68163f80;
          }
          pbVar5 = (byte *)FUN_68060530(puVar12);
        }
        goto LAB_68163f82;
      }
      param_2[5] = pbVar5;
      param_2[6] = pbVar5 + 1;
LAB_68163f7c:
      uVar1 = 0x101;
    }
  }
LAB_68163f80:
  *(undefined2 *)(param_2 + 0xf) = uVar1;
LAB_68163f82:
  param_2[3] = 0;
  return 0xffffffff;
}

