// FUN_67fc1d24 @ 0x67fc1d24 (3046 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fc1d24(int param_1,short *param_2,int param_3)

{
  undefined4 *puVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined1 uVar15;
  sbyte sVar16;
  int iVar17;
  int iVar18;
  undefined2 uVar19;
  int iVar20;
  int iVar21;
  short *psVar22;
  ushort uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  bool bVar27;
  int local_50;
  int local_4c;
  int local_48;
  int local_38;
  int local_34;
  undefined4 local_2a;
  undefined2 local_26;
  
  switch(*(undefined1 *)(param_1 + 0x101)) {
  case 1:
    thunk_EXT_FUN_800c3e58(0x80591b24);
    sVar5 = _DAT_8059222e;
    if ((0 < param_3) && (*(char *)(param_1 + 0x85) != '\0')) {
      uVar23 = *(ushort *)(param_1 + 0x82);
      param_2 = param_2 + 1;
      iVar6 = (int)_DAT_8059222e;
      do {
        *(short *)((uint)uVar23 * 2 + -0x7f442f90) = param_2[-1];
        *(short *)((uint)*(ushort *)(param_1 + 0x82) * 2 + -0x7f442ba8) = *param_2;
        sVar3 = *(short *)(param_1 + 0x82);
        uVar23 = sVar3 + 1;
        *(ushort *)(param_1 + 0x82) = uVar23;
        if (499 < (ushort)(sVar3 + 1U)) {
          uVar23 = 0;
          *(undefined1 *)(param_1 + 0x84) = 1;
          *(undefined2 *)(param_1 + 0x82) = 0;
        }
        if (sVar5 != 0) {
          uVar12 = (int)param_2[-1] >> 0xf;
          uVar11 = ((int)param_2[-1] + uVar12 ^ uVar12) & 0xffff;
          uVar12 = uVar11;
          if ((int)uVar11 < iVar6) {
            uVar12 = (uint)*param_2;
          }
          if ((int)uVar11 < iVar6) {
            uVar11 = (uVar12 + ((int)uVar12 >> 0xf) ^ (int)uVar12 >> 0xf) & 0xffff;
          }
          if (iVar6 <= (int)uVar11) {
            iVar6 = 0x44;
            bVar27 = *(int *)(param_1 + 0xac) == 0;
            iVar14 = 0x48;
            if (bVar27) {
              iVar6 = 0x3c;
            }
            if (bVar27) {
              iVar14 = 0x40;
            }
            cVar2 = *(char *)(param_1 + 0x84);
            *(undefined1 *)(param_1 + 0x85) = 0;
            iVar14 = *(int *)(param_1 + iVar14);
            iVar6 = *(int *)(param_1 + iVar6);
            if (cVar2 == '\0') {
              uVar23 = *(ushort *)(param_1 + 0x82);
              if (uVar23 == 0) {
                uVar12 = 0;
                goto LAB_67fc268c;
              }
              uVar12 = 0;
              do {
                iVar9 = (uVar12 / 500) * -1000 + -0x7f442f90;
                if (uVar12 < uVar23 >> 1) {
                  uVar19 = 0;
                }
                else {
                  uVar19 = *(undefined2 *)(iVar9 + uVar12 * 2);
                }
                uVar4 = *(undefined2 *)(iVar9 + uVar12 * 2 + 1000);
                *(undefined2 *)(iVar6 + uVar12 * 2) = uVar19;
                *(undefined2 *)(iVar14 + uVar12 * 2) = uVar4;
                uVar12 = uVar12 + 1;
              } while (uVar12 < *(ushort *)(param_1 + 0x82));
            }
            else {
              local_48 = 8;
              local_4c = 6;
              local_34 = 2;
              local_50 = 4;
              local_38 = 3;
              iVar25 = 0;
              iVar17 = 1;
              iVar24 = -0x14;
              iVar20 = 9;
              iVar9 = 7;
              iVar26 = 5;
              do {
                iVar18 = iVar6 + iVar24;
                iVar7 = (uint)*(ushort *)(param_1 + 0x82) +
                        ((iVar25 + (uint)*(ushort *)(param_1 + 0x82)) / 500) * -500 + iVar25;
                iVar10 = iVar14 + iVar24;
                uVar19 = *(undefined2 *)(iVar7 * 2 + -0x7f442ba8);
                *(undefined2 *)(iVar18 + 0x14) = *(undefined2 *)(iVar7 * 2 + -0x7f442f90);
                *(undefined2 *)(iVar10 + 0x14) = uVar19;
                iVar21 = iVar14 + iVar25 * 2;
                iVar13 = (uint)*(ushort *)(param_1 + 0x82) +
                         ((iVar17 + (uint)*(ushort *)(param_1 + 0x82)) / 500) * -500 + iVar25 + 1;
                iVar7 = iVar6 + iVar25 * 2;
                uVar19 = *(undefined2 *)(iVar13 * 2 + -0x7f442ba8);
                *(undefined2 *)(iVar7 + 2) = *(undefined2 *)(iVar13 * 2 + -0x7f442f90);
                *(undefined2 *)(iVar21 + 2) = uVar19;
                iVar13 = (uint)*(ushort *)(param_1 + 0x82) +
                         ((local_34 + (uint)*(ushort *)(param_1 + 0x82)) / 500) * -500 + iVar25 + 2;
                uVar19 = *(undefined2 *)(iVar13 * 2 + -0x7f442ba8);
                *(undefined2 *)(iVar7 + 4) = *(undefined2 *)(iVar13 * 2 + -0x7f442f90);
                *(undefined2 *)(iVar21 + 4) = uVar19;
                iVar13 = (uint)*(ushort *)(param_1 + 0x82) +
                         ((local_38 + (uint)*(ushort *)(param_1 + 0x82)) / 500) * -500 + iVar25 + 3;
                uVar19 = *(undefined2 *)(iVar13 * 2 + -0x7f442ba8);
                *(undefined2 *)(iVar7 + 6) = *(undefined2 *)(iVar13 * 2 + -0x7f442f90);
                *(undefined2 *)(iVar21 + 6) = uVar19;
                uVar12 = local_50 + (uint)*(ushort *)(param_1 + 0x82);
                local_50 = local_50 + 10;
                iVar13 = (uint)*(ushort *)(param_1 + 0x82) + (uVar12 / 500) * -500 + iVar25 + 4;
                uVar19 = *(undefined2 *)(iVar13 * 2 + -0x7f442ba8);
                *(undefined2 *)(iVar18 + 0x1c) = *(undefined2 *)(iVar13 * 2 + -0x7f442f90);
                *(undefined2 *)(iVar10 + 0x1c) = uVar19;
                iVar13 = (uint)*(ushort *)(param_1 + 0x82) +
                         ((iVar26 + (uint)*(ushort *)(param_1 + 0x82)) / 500) * -500 + iVar25 + 5;
                uVar19 = *(undefined2 *)(iVar13 * 2 + -0x7f442ba8);
                *(undefined2 *)(iVar18 + 0x1e) = *(undefined2 *)(iVar13 * 2 + -0x7f442f90);
                *(undefined2 *)(iVar10 + 0x1e) = uVar19;
                uVar12 = local_4c + (uint)*(ushort *)(param_1 + 0x82);
                local_4c = local_4c + 10;
                iVar13 = (uint)*(ushort *)(param_1 + 0x82) + (uVar12 / 500) * -500 + iVar25 + 6;
                uVar19 = *(undefined2 *)(iVar13 * 2 + -0x7f442ba8);
                *(undefined2 *)(iVar7 + 0xc) = *(undefined2 *)(iVar13 * 2 + -0x7f442f90);
                *(undefined2 *)(iVar21 + 0xc) = uVar19;
                iVar13 = (uint)*(ushort *)(param_1 + 0x82) +
                         ((iVar9 + (uint)*(ushort *)(param_1 + 0x82)) / 500) * -500 + iVar25 + 7;
                uVar19 = *(undefined2 *)(iVar13 * 2 + -0x7f442ba8);
                *(undefined2 *)(iVar7 + 0xe) = *(undefined2 *)(iVar13 * 2 + -0x7f442f90);
                *(undefined2 *)(iVar21 + 0xe) = uVar19;
                uVar12 = local_48 + (uint)*(ushort *)(param_1 + 0x82);
                local_48 = local_48 + 10;
                iVar13 = (uint)*(ushort *)(param_1 + 0x82) + (uVar12 / 500) * -500 + iVar25 + 8;
                uVar19 = *(undefined2 *)(iVar13 * 2 + -0x7f442ba8);
                *(undefined2 *)(iVar7 + 0x10) = *(undefined2 *)(iVar13 * 2 + -0x7f442f90);
                *(undefined2 *)(iVar21 + 0x10) = uVar19;
                uVar12 = iVar20 + (uint)*(ushort *)(param_1 + 0x82);
                iVar20 = iVar20 + 10;
                iVar17 = iVar17 + 10;
                iVar24 = iVar24 + 0x14;
                iVar7 = (uint)*(ushort *)(param_1 + 0x82) + (uVar12 / 500) * -500 + iVar25;
                iVar25 = iVar25 + 10;
                iVar7 = iVar7 + 9;
                uVar19 = *(undefined2 *)(iVar7 * 2 + -0x7f442ba8);
                *(undefined2 *)(iVar18 + 0x26) = *(undefined2 *)(iVar7 * 2 + -0x7f442f90);
                *(undefined2 *)(iVar10 + 0x26) = uVar19;
                iVar9 = iVar9 + 10;
                local_34 = local_34 + 10;
                iVar26 = iVar26 + 10;
                local_38 = local_38 + 10;
              } while (iVar25 != 500);
            }
            if (cVar2 == '\0') {
              uVar12 = (uint)*(ushort *)(param_1 + 0x82);
            }
            else {
              uVar12 = 500;
            }
LAB_67fc268c:
            *(uint *)(param_1 + 0x94) = uVar12;
            *(undefined1 *)(param_1 + 0x101) = 2;
            thunk_EXT_FUN_800ded08();
            iVar6 = _DAT_80592234 + 1;
            if (0x7e < _DAT_80592234) {
              iVar6 = 0;
            }
            if (iVar6 == _DAT_80592230) {
              iVar6 = 0;
              _DAT_80592230 = 0;
            }
            else {
              iVar14 = _DAT_80592234 * 0x10;
              *(undefined1 *)(_DAT_80592234 * 0x10 + -0x7f4a205c) = 0xa4;
              *(undefined1 *)(iVar14 + -0x7f4a2059) = 0x65;
              *(undefined4 *)(iVar14 + -0x7f4a2056) = 0;
              *(undefined4 *)(iVar14 + -0x7f4a2052) = local_2a;
              *(undefined2 *)(iVar14 + -0x7f4a204e) = local_26;
            }
            _DAT_80592234 = iVar6;
            thunk_EXT_FUN_800decf8();
            thunk_EXT_FUN_800c2638(0x202b9170,8);
            if (param_3 < 2) {
              return;
            }
            param_2 = param_2 + -3;
            iVar6 = *(int *)(param_1 + 0x94);
            do {
              thunk_EXT_FUN_800074a0(param_1,iVar6);
              iVar9 = 0x48;
              bVar27 = *(int *)(param_1 + 0xac) == 0;
              iVar14 = 0x44;
              if (bVar27) {
                iVar14 = 0x3c;
              }
              iVar6 = *(int *)(param_1 + 0x94);
              param_3 = param_3 + -1;
              if (bVar27) {
                iVar9 = 0x40;
              }
              *(short *)(*(int *)(param_1 + iVar14) + iVar6 * 2) = param_2[4];
              psVar22 = param_2 + 5;
              param_2 = param_2 + 2;
              *(short *)(*(int *)(param_1 + iVar9) + iVar6 * 2) = *psVar22;
              iVar6 = iVar6 + 1;
              *(int *)(param_1 + 0x94) = iVar6;
            } while (1 < param_3);
            return;
          }
        }
        if (*(char *)(param_1 + 0x100) != '\0') {
          *(undefined2 *)(param_1 + 0x100) = 0x200;
          *(undefined4 *)(param_1 + 0x94) = 0;
          thunk_EXT_FUN_800ded08();
          iVar6 = _DAT_80592234 + 1;
          if (0x7e < _DAT_80592234) {
            iVar6 = 0;
          }
          if (iVar6 == _DAT_80592230) {
            _DAT_80592230 = 0;
            iVar6 = 0;
          }
          else {
            iVar14 = _DAT_80592234 * 0x10;
            *(undefined1 *)(_DAT_80592234 * 0x10 + -0x7f4a205c) = 0xa4;
            *(undefined1 *)(iVar14 + -0x7f4a2059) = 0x65;
            *(undefined4 *)(iVar14 + -0x7f4a2056) = 0;
            *(undefined4 *)(iVar14 + -0x7f4a2052) = local_2a;
            *(undefined2 *)(iVar14 + -0x7f4a204e) = local_26;
          }
          _DAT_80592234 = iVar6;
          thunk_EXT_FUN_800decf8();
          thunk_EXT_FUN_800c2638(0x202b9170,8);
          if (param_3 < 2) {
            return;
          }
          iVar6 = *(int *)(param_1 + 0x94);
          psVar22 = param_2 + -3;
          do {
            thunk_EXT_FUN_800074a0(param_1,iVar6);
            iVar9 = 0x48;
            bVar27 = *(int *)(param_1 + 0xac) == 0;
            iVar14 = 0x44;
            if (bVar27) {
              iVar14 = 0x3c;
            }
            iVar6 = *(int *)(param_1 + 0x94);
            param_3 = param_3 + -1;
            if (bVar27) {
              iVar9 = 0x40;
            }
            *(short *)(*(int *)(param_1 + iVar14) + iVar6 * 2) = psVar22[2];
            *(short *)(*(int *)(param_1 + iVar9) + iVar6 * 2) = psVar22[3];
            iVar6 = iVar6 + 1;
            *(int *)(param_1 + 0x94) = iVar6;
            psVar22 = psVar22 + 2;
          } while (1 < param_3);
          return;
        }
        param_2 = param_2 + 2;
        bVar27 = 1 < param_3;
        param_3 = param_3 + -1;
      } while (bVar27);
    }
    break;
  case 2:
  case 3:
    thunk_EXT_FUN_800c3e58(0x80591b24);
    if (0 < param_3) {
      param_3 = param_3 + 1;
      do {
        thunk_EXT_FUN_800074a0(param_1,*(undefined4 *)(param_1 + 0x94));
        iVar14 = 0x48;
        bVar27 = *(int *)(param_1 + 0xac) == 0;
        iVar6 = 0x44;
        if (bVar27) {
          iVar6 = 0x3c;
        }
        iVar9 = *(int *)(param_1 + 0x94);
        if (bVar27) {
          iVar14 = 0x40;
        }
        uVar12 = *(uint *)(param_1 + 0x50);
        *(short *)(*(int *)(param_1 + iVar6) + iVar9 * 2) = *param_2;
        *(short *)(*(int *)(param_1 + iVar14) + iVar9 * 2) = param_2[1];
        *(uint *)(param_1 + 0x94) = iVar9 + 1U;
        if (uVar12 <= iVar9 + 1U) {
          iVar14 = *(int *)(param_1 + 0x90);
          thunk_EXT_FUN_800ded08();
          iVar6 = _DAT_80592234 + 1;
          if (0x7e < _DAT_80592234) {
            iVar6 = 0;
          }
          if (iVar14 == 0) {
            if (iVar6 == _DAT_80592230) goto LAB_67fc2092;
            *(undefined1 *)(_DAT_80592234 * 0x10 + -0x7f4a205c) = 0xa4;
            uVar15 = 100;
          }
          else {
            if (iVar6 == _DAT_80592230) {
LAB_67fc2092:
              iVar6 = 0;
              _DAT_80592230 = 0;
              goto LAB_67fc248a;
            }
            *(undefined1 *)(_DAT_80592234 * 0x10 + -0x7f4a205c) = 0xa4;
            uVar15 = 0x69;
          }
          _DAT_80592234 = _DAT_80592234 * 0x10;
          *(undefined1 *)(_DAT_80592234 + -0x7f4a2059) = uVar15;
          *(undefined4 *)(_DAT_80592234 + -0x7f4a2056) = 0;
          *(undefined4 *)(_DAT_80592234 + -0x7f4a2052) = local_2a;
          *(undefined2 *)(_DAT_80592234 + -0x7f4a204e) = local_26;
LAB_67fc248a:
          _DAT_80592234 = iVar6;
          thunk_EXT_FUN_800decf8();
          thunk_EXT_FUN_800c2638(0x202b9170,8);
          *(undefined1 *)(param_1 + 0x101) = 4;
          return;
        }
        param_3 = param_3 + -1;
        param_2 = param_2 + 2;
      } while (1 < param_3);
    }
    break;
  case 5:
    cVar2 = *(char *)(param_1 + 0x102);
    goto joined_r0x67fc203e;
  case 6:
    if (*(char *)(param_1 + 0x102) != '\0') {
      *(undefined1 *)(param_1 + 0x102) = 0;
      if (*(int *)(param_1 + 0xb0) == *(int *)(param_1 + 0xd8)) {
        *(undefined1 *)(param_1 + 0xf5) = 1;
      }
      *(undefined1 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 0xe8) = 0;
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0xec) = 0x4000;
      *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x9c);
      *(undefined1 *)(param_1 + 0xf6) = 1;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ac] = '\0';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ad] = '\0';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ae] = -0x80;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11af] = '?';
      thunk_EXT_FUN_800e11d0(&DAT_82dffc88,0x7b,0,0);
      *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x101) = 8;
      return;
    }
    break;
  case 7:
    thunk_EXT_FUN_800c3e58(0x80591b24);
    sVar5 = _DAT_8059222e;
    if ((0 < param_3) && (*(char *)(param_1 + 0x85) != '\0')) {
      uVar23 = *(ushort *)(param_1 + 0x82);
      iVar6 = (int)_DAT_8059222e;
      do {
        *(short *)((uint)uVar23 * 2 + -0x7f442f90) = *param_2;
        *(short *)((uint)*(ushort *)(param_1 + 0x82) * 2 + -0x7f442ba8) = param_2[1];
        uVar23 = *(short *)(param_1 + 0x82) + 1;
        *(ushort *)(param_1 + 0x82) = uVar23;
        if (499 < uVar23) {
          uVar23 = 0;
          *(undefined1 *)(param_1 + 0x84) = 1;
          *(undefined2 *)(param_1 + 0x82) = 0;
        }
        if (sVar5 != 0) {
          uVar12 = (int)*param_2 >> 0xf;
          uVar11 = ((int)*param_2 + uVar12 ^ uVar12) & 0xffff;
          uVar12 = uVar11;
          if ((int)uVar11 < iVar6) {
            uVar12 = (uint)param_2[1];
          }
          if ((int)uVar11 < iVar6) {
            uVar11 = (uVar12 + ((int)uVar12 >> 0xf) ^ (int)uVar12 >> 0xf) & 0xffff;
          }
          if (iVar6 <= (int)uVar11) {
            *(undefined1 *)(param_1 + 0x85) = 0;
            if (*(int *)(param_1 + 0xb0) != *(int *)(param_1 + 0xd8)) {
              *(undefined4 *)(param_1 + 0xf8) = 0;
              *(undefined4 *)(param_1 + 0xfc) = 0;
              FUN_67fb3f8e(0x80bbdc28,0x1000);
              FUN_67fb3f8e(0x80bbec28,0x1000);
              puVar1 = (undefined4 *)(param_1 + 0x54);
              *puVar1 = 0;
              iVar6 = -0x10;
              iVar14 = -0xc;
              if (*(int *)(param_1 + 0xb0) == 0) {
                iVar6 = -0x18;
              }
              if (*(int *)(param_1 + 0xb0) == 0) {
                iVar14 = -0x14;
              }
              iVar9 = *(int *)(param_1 + 0xc0);
              iVar6 = *(int *)((int)puVar1 + iVar6);
              iVar14 = *(int *)((int)puVar1 + iVar14);
              *(int *)(param_1 + 0xb8) = iVar9;
              *(undefined4 *)(param_1 + 0x58) = 0;
              *(undefined1 *)(param_1 + 100) = 0;
              uVar8 = thunk_EXT_FUN_80007348
                                (param_1 + 0x82,iVar6 + iVar9 * 2,iVar14 + iVar9 * 2,0x80bbdc28,
                                 0x80bbec28,puVar1);
              *(undefined4 *)(param_1 + 0xf8) = uVar8;
              if (*(int *)(param_1 + 0xb0) == *(int *)(param_1 + 0xd8)) {
                uVar12 = *(uint *)(param_1 + 0xa0);
                *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x9c);
LAB_67fc28a8:
                *(uint *)(param_1 + 0xc4) = uVar12;
              }
              else {
                sVar16 = *(char *)(param_1 + 0xb4) == '\x02';
                cVar2 = *(char *)(param_1 + 0xdc);
                if (*(char *)(param_1 + 0xb4) == '\x03') {
                  sVar16 = 2;
                }
                uVar12 = *(uint *)(param_1 + 0x50) >> sVar16;
                if (cVar2 == '\x03') {
                  uVar12 = uVar12 << 2;
                  *(undefined4 *)(param_1 + 0xc0) = 0;
                  goto LAB_67fc28a8;
                }
                if (cVar2 == '\x02') {
                  *(undefined4 *)(param_1 + 0xc0) = 0;
                  uVar12 = uVar12 << 1;
                  goto LAB_67fc28a8;
                }
                if (cVar2 == '\x01') {
                  *(undefined4 *)(param_1 + 0xc0) = 0;
                  goto LAB_67fc28a8;
                }
              }
              *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xb8);
              *(undefined1 *)(param_1 + 0xf5) = 0;
              goto LAB_67fc28ba;
            }
            *(undefined1 *)(param_1 + 0xf5) = 1;
            *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x9c);
            *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x9c);
            *(undefined4 *)(param_1 + 0xf8) = 0;
            *(undefined4 *)(param_1 + 0xfc) = 0;
            FUN_67fb3f8e(0x80bbdc28,0x1000);
            FUN_67fb3f8e(0x80bbec28,0x1000);
            puVar1 = (undefined4 *)(param_1 + 0x54);
            *puVar1 = 0;
            iVar6 = -0x10;
            iVar14 = -0xc;
            if (*(int *)(param_1 + 0xb0) == 0) {
              iVar6 = -0x18;
            }
            if (*(int *)(param_1 + 0xb0) == 0) {
              iVar14 = -0x14;
            }
            iVar6 = *(int *)((int)puVar1 + iVar6);
            iVar14 = *(int *)((int)puVar1 + iVar14);
            *(undefined4 *)(param_1 + 0x58) = 0;
            *(undefined1 *)(param_1 + 100) = 0;
            uVar8 = thunk_EXT_FUN_80007348
                              (param_1 + 0x82,iVar6 + *(int *)(param_1 + 0x98) * 2,
                               iVar14 + *(int *)(param_1 + 0x98) * 2,0x80bbdc28,0x80bbec28,puVar1);
            *(undefined4 *)(param_1 + 0xf8) = uVar8;
            uVar8 = *(undefined4 *)(param_1 + 0x98);
            *(undefined4 *)(param_1 + 0xbc) = uVar8;
            *(undefined4 *)(param_1 + 0xb8) = uVar8;
            if (*(int *)(param_1 + 0xb0) == *(int *)(param_1 + 0xd8)) {
              uVar12 = *(uint *)(param_1 + 0xa0);
              *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x9c);
LAB_67fc287c:
              *(uint *)(param_1 + 0xc4) = uVar12;
            }
            else {
              sVar16 = *(char *)(param_1 + 0xb4) == '\x02';
              cVar2 = *(char *)(param_1 + 0xdc);
              if (*(char *)(param_1 + 0xb4) == '\x03') {
                sVar16 = 2;
              }
              uVar12 = *(uint *)(param_1 + 0x50) >> sVar16;
              if (cVar2 == '\x03') {
                uVar12 = uVar12 << 2;
                *(undefined4 *)(param_1 + 0xc0) = 0;
                goto LAB_67fc287c;
              }
              if (cVar2 == '\x02') {
                *(undefined4 *)(param_1 + 0xc0) = 0;
                uVar12 = uVar12 << 1;
                goto LAB_67fc287c;
              }
              if (cVar2 == '\x01') {
                *(undefined4 *)(param_1 + 0xc0) = 0;
                goto LAB_67fc287c;
              }
            }
            *(undefined4 *)(param_1 + 0xf0) = uVar8;
            thunk_EXT_FUN_800c2638(0x202b91e0,8);
LAB_67fc28ba:
            *(undefined1 *)(param_1 + 0x101) = 8;
            thunk_EXT_FUN_800ded08();
            iVar6 = _DAT_80592234 + 1;
            if (0x7e < _DAT_80592234) {
              iVar6 = 0;
            }
            if (iVar6 == _DAT_80592230) {
              iVar6 = 0;
              _DAT_80592230 = 0;
            }
            else {
              iVar14 = _DAT_80592234 * 0x10;
              *(undefined1 *)(_DAT_80592234 * 0x10 + -0x7f4a205c) = 0xa4;
              *(undefined1 *)(iVar14 + -0x7f4a2059) = 0x65;
              *(undefined4 *)(iVar14 + -0x7f4a2056) = 0;
              *(undefined4 *)(iVar14 + -0x7f4a2052) = local_2a;
              *(undefined2 *)(iVar14 + -0x7f4a204e) = local_26;
            }
            _DAT_80592234 = iVar6;
            thunk_EXT_FUN_800decf8();
            thunk_EXT_FUN_800c2638(0x202b9170,8);
            for (; 1 < param_3; param_3 = param_3 + -1) {
              param_2 = param_2 + 2;
              thunk_EXT_FUN_80006fd8(param_1,param_2);
            }
            s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ac] =
                 (char)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_;
            s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ad] =
                 SUB41(s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_,1);
            s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ae] =
                 SUB41(s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_,2);
            s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11af] =
                 SUB41(s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_,3);
            return;
          }
        }
        if (*(char *)(param_1 + 0x100) != '\0') {
          *(undefined1 *)(param_1 + 0x100) = 0;
          if (*(int *)(param_1 + 0xb0) == *(int *)(param_1 + 0xd8)) {
            *(undefined1 *)(param_1 + 0xf5) = 1;
            uVar8 = *(undefined4 *)(param_1 + 0x9c);
            *(undefined4 *)(param_1 + 0x98) = uVar8;
            *(undefined4 *)(param_1 + 0xf0) = uVar8;
            *(undefined4 *)(param_1 + 0xb8) = uVar8;
            *(undefined4 *)(param_1 + 0xbc) = uVar8;
            *(undefined4 *)(param_1 + 0xc0) = uVar8;
            *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0xa0);
            thunk_EXT_FUN_800c2638(0x202b91e0,8);
            goto LAB_67fc27ee;
          }
          *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xc0);
          sVar16 = *(char *)(param_1 + 0xb4) == '\x02';
          cVar2 = *(char *)(param_1 + 0xdc);
          if (*(char *)(param_1 + 0xb4) == '\x03') {
            sVar16 = 2;
          }
          uVar12 = *(uint *)(param_1 + 0x50) >> sVar16;
          *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xc0);
          if (cVar2 == '\x03') {
            uVar12 = uVar12 << 2;
            *(undefined4 *)(param_1 + 0xc0) = 0;
LAB_67fc27e4:
            *(uint *)(param_1 + 0xc4) = uVar12;
          }
          else {
            if (cVar2 == '\x02') {
              *(undefined4 *)(param_1 + 0xc0) = 0;
              uVar12 = uVar12 << 1;
              goto LAB_67fc27e4;
            }
            if (cVar2 == '\x01') {
              *(undefined4 *)(param_1 + 0xc0) = 0;
              goto LAB_67fc27e4;
            }
          }
          *(undefined1 *)(param_1 + 0xf5) = 0;
LAB_67fc27ee:
          *(undefined1 *)(param_1 + 0x101) = 8;
          thunk_EXT_FUN_800ded08();
          iVar6 = _DAT_80592234 + 1;
          if (0x7e < _DAT_80592234) {
            iVar6 = 0;
          }
          if (iVar6 == _DAT_80592230) {
            iVar6 = 0;
            _DAT_80592230 = 0;
          }
          else {
            iVar14 = _DAT_80592234 * 0x10;
            *(undefined1 *)(_DAT_80592234 * 0x10 + -0x7f4a205c) = 0xa4;
            *(undefined1 *)(iVar14 + -0x7f4a2059) = 0x65;
            *(undefined4 *)(iVar14 + -0x7f4a2056) = 0;
            *(undefined4 *)(iVar14 + -0x7f4a2052) = local_2a;
            *(undefined2 *)(iVar14 + -0x7f4a204e) = local_26;
          }
          _DAT_80592234 = iVar6;
          thunk_EXT_FUN_800decf8();
          thunk_EXT_FUN_800c2638(0x202b9170,8);
          for (; 1 < param_3; param_3 = param_3 + -1) {
            thunk_EXT_FUN_80006fd8(param_1,param_2);
            param_2 = param_2 + 2;
          }
          s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ac] =
               (char)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_;
          s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ad] =
               SUB41(s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_,1);
          s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11ae] =
               SUB41(s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_,2);
          s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11af] =
               SUB41(s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_,3);
          return;
        }
        param_2 = param_2 + 2;
        bVar27 = 1 < param_3;
        param_3 = param_3 + -1;
      } while (bVar27);
    }
    break;
  case 8:
  case 9:
    thunk_EXT_FUN_800c3e58(0x80591b24);
    if (0 < param_3) {
      param_3 = param_3 + 1;
      do {
        iVar6 = thunk_EXT_FUN_80006fd8(param_1,param_2);
        if (iVar6 == 0) {
          if (*(char *)(param_1 + 0x101) != '\b') {
            *(undefined1 *)(param_1 + 0x88) = 1;
            *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xc0);
            thunk_EXT_FUN_800ded08();
            if (*(char *)(param_1 + 0x101) != '\x05') {
              thunk_EXT_FUN_800e11d0(&DAT_82dffc88,0x7b,0,0);
              *(undefined4 *)(param_1 + 0xa8) = 0x80;
              *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
              *(undefined1 *)(param_1 + 0x102) = 0;
            }
            *(undefined1 *)(param_1 + 0x101) = 5;
            thunk_EXT_FUN_800decf8();
            _DAT_802496f0 = 0xffff;
            return;
          }
          *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xc0);
        }
        param_3 = param_3 + -1;
        param_2 = param_2 + 2;
      } while (1 < param_3);
    }
    break;
  case 10:
    cVar2 = *(char *)(param_1 + 0x102);
joined_r0x67fc203e:
    if (cVar2 != '\0') {
      *(undefined1 *)(param_1 + 0x102) = 0;
      (*(code *)&LAB_80007558)(param_1);
      return;
    }
  }
  return;
}

