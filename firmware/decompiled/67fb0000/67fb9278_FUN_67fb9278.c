// FUN_67fb9278 @ 0x67fb9278 (5166 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fb9278(undefined4 *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  int *piVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined2 *puVar25;
  int iVar26;
  int iVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  int iStack_4c;
  undefined4 auStack_38 [2];
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  if (param_1[0x509a] == 0) {
    return;
  }
  if (*(char *)(param_1[0x509a] + 1) == -1) {
    return;
  }
  if ((uint)param_1[0x509d] < 0xa1) {
    cVar3 = *(char *)(param_1[0x509d] * 4 + -0x7d1ff504);
  }
  else {
    cVar3 = '\0';
  }
  cVar1 = *(char *)((int)param_1 + 0xc9);
  bVar12 = DAT_83ffb8f4 ^ 1;
  bVar28 = DAT_83ffb8f4 == 0;
  iVar23 = 0;
  *(byte *)((int)param_1 + 0xc9) = DAT_83ffb8f4;
  if (param_1[0x45] == 0) {
    cVar2 = *(char *)(param_1 + 0x32);
    if (cVar2 == cVar3) {
LAB_67fb932c:
      iVar23 = 0;
    }
    else if (cVar3 == '\0' && cVar2 == '\x01') {
      iVar23 = 1;
    }
    else {
      if (cVar3 != '\x01') goto LAB_67fb932c;
      iVar23 = (uint)(cVar2 == '\0') << 1;
    }
    *(char *)(param_1 + 0x32) = cVar3;
  }
  *param_4 = -1;
  iStack_2c = 0x319c;
  func_0x67fbabe8(param_1,&iStack_2c);
  iVar5 = *(int *)(param_1[0x509a] + 0x10);
  *param_3 = iVar5;
  if (iVar5 == 0) {
    iVar5 = _DAT_83ffb908 * 3;
  }
  *param_3 = iVar5;
  uRam833b817c = 0;
  if (param_1[0x45] == 0) {
    if (param_1[0x49] == 2) {
      iVar5 = param_1[0x48];
    }
    else {
      if (param_1[0x49] != 1) {
        if (*(char *)(param_1 + 0x50f9) == '\0') {
          if (iVar5 != 5) goto LAB_67fb9472;
        }
        else {
          *param_3 = 5;
        }
        iVar23 = 0;
        *(undefined1 *)(param_1 + 0x32) = 0;
        goto LAB_67fb9472;
      }
      iVar5 = param_1[0x48];
    }
    if (iVar5 != 0) {
LAB_67fb946c:
      *param_4 = 5;
    }
  }
  else {
    cVar3 = DAT_82e01024;
    if ((((param_1[0x45] == 1) && (iVar5 = param_1[0x509d], iVar5 != 0x3ea)) &&
        (cVar3 = (char)uRam82e01020, iVar5 != 0x3e9)) && (cVar3 = cRam82e0101c, iVar5 != 1000)) {
      if (iVar5 < 0) {
        cVar3 = '\0';
      }
      else if ((_DAT_82e00a24 != iVar5) && (cVar3 = (char)uRam82e01020, _DAT_82e00a28 != iVar5)) {
        cVar3 = '\0';
      }
    }
    cVar2 = *(char *)(param_1 + 0x32);
    if (cVar2 != cVar3) {
      if (cVar3 == '\0' && cVar2 == '\x01') {
        iVar23 = 1;
      }
      else if ((cVar3 == '\x01') && (cVar2 == '\0')) {
        iVar23 = 2;
      }
    }
    *(char *)(param_1 + 0x32) = cVar3;
    uVar6 = func_0x67fb48be();
    if (*(char *)(param_1 + 0x50f9) == '\0') {
      if (uVar6 == 0x21) {
        sVar4 = func_0x67fb48b4();
        iVar5 = thunk_EXT_FUN_800dda38(&DAT_82e009d0,(int)sVar4,0xffffffff);
        if (iVar5 == param_1[0x509d]) goto LAB_67fb946c;
      }
    }
    else {
      sVar4 = func_0x67fb48b4();
      iVar5 = thunk_EXT_FUN_800dda38(&DAT_82e009d0,(int)sVar4,0xffffffff);
      if ((uVar6 == 0x1f) || (((uVar6 & 0xffff) == 0x21 && (iVar5 == param_1[0x509d]))))
      goto LAB_67fb946c;
    }
  }
LAB_67fb9472:
  iVar5 = param_1[0x50e9];
  if ((0 < iVar5) && (param_1[0xa1ff] == 0)) {
    iVar16 = 480000;
    if (iVar5 * 0x60 < 480000) {
      iVar16 = iVar5 * 0x60;
    }
    param_1[0xa1fe] = 0;
    param_1[0xa1ff] = iVar16 >> 1;
    if ((param_1[0x37] | 2) == 3) {
      iVar5 = param_1[0x5099];
      iVar5 = (*(int *)(iVar5 + 0x30) - *(int *)(iVar5 + 8)) + *(int *)(iVar5 + 0x60);
      pcVar9 = *(code **)*param_1;
    }
    else {
      iVar5 = *(int *)(param_1[0x5099] + 0x18) + *(int *)(param_1[0x5099] + 0x54);
      pcVar9 = *(code **)*param_1;
    }
    (*pcVar9)(param_1,iVar5);
    param_1[0xa200] = param_1[0xa1ff];
    param_1[0xa201] = 0;
    func_0x67fb48a0();
    FUN_67fb3f4a(param_1[0xa1fd],iVar16);
    param_1[0x50e9] = 0;
    param_1[0xa202] = 0;
  }
  iVar5 = param_1[0x50e7];
  if ((int)param_1[0x50eb] < 1) {
    if (iVar5 < 1) {
      iVar5 = param_1[0x50f8];
      if (iVar5 < 1) {
        iVar7 = param_1[0xe];
        iVar8 = iVar7 * 0x200 + 0x20255500;
        iVar16 = iVar7 * 0x200;
        iVar10 = iVar16 + 0x20259500;
        if ((param_1[0xa1ff] != 0) && ((int)param_1[0xa1ff] <= (int)param_1[0xa1fe])) {
          uVar6 = 0;
          iVar27 = 0x200;
LAB_67fb9e7a:
          iVar20 = func_0x67fb486e(param_1,auStack_38,&uStack_28,(int)param_1 + 0x143a9,
                                   (int)param_1 + 0x143aa);
          if (iVar20 != 0) goto code_r0x67fb9e90;
          if (uVar6 < 0x40) {
            FUN_67fb3f8e(iVar10 + uVar6 * 8,iVar27);
          }
          FUN_67fb3f8e(iVar8,0x200);
          iVar27 = FUN_67fbafee(param_1[0x509a],iVar8,&uStack_30,param_1[0xb]);
          if (iVar27 == 2) {
            bVar29 = true;
          }
          else {
            if (iVar27 == 1) {
              func_0x67fb488c(param_1[0x509e]);
            }
            bVar29 = false;
          }
          iVar27 = 0;
          iVar20 = -0x20;
          do {
            iVar15 = iVar8 + iVar20;
            iVar22 = iVar8 + iVar27 * 8;
            iVar19 = *(int *)(iVar22 + 8);
            iVar21 = *(int *)(iVar15 + 0x2c);
            iVar24 = *(int *)(iVar15 + 0x20) * iVar27;
            iVar17 = iVar10 + iVar20;
            iVar14 = iVar27 * *(int *)(iVar22 + 4);
            iVar20 = iVar20 + 0x20;
            *(int *)(iVar17 + 0x20) =
                 *(int *)(iVar17 + 0x20) + ((int)(iVar24 + ((uint)(iVar24 >> 0x1f) >> 0x1a)) >> 6);
            iVar26 = iVar10 + iVar27 * 8;
            iVar19 = iVar19 * (iVar27 + 1);
            iVar24 = *(int *)(iVar15 + 0x30);
            iVar21 = iVar21 * (iVar27 + 1);
            *(int *)(iVar26 + 4) =
                 *(int *)(iVar26 + 4) + ((int)(iVar14 + ((uint)(iVar14 >> 0x1f) >> 0x1a)) >> 6);
            iVar24 = iVar24 * (iVar27 + 2);
            iVar14 = *(int *)(iVar22 + 0x14);
            *(int *)(iVar26 + 8) =
                 *(int *)(iVar26 + 8) + ((int)(iVar19 + ((uint)(iVar19 >> 0x1f) >> 0x1a)) >> 6);
            iVar14 = (iVar27 + 2) * iVar14;
            iVar19 = *(int *)(iVar22 + 0x18);
            *(int *)(iVar17 + 0x30) =
                 *(int *)(iVar17 + 0x30) + ((int)(iVar24 + ((uint)(iVar24 >> 0x1f) >> 0x1a)) >> 6);
            iVar19 = (iVar27 + 3) * iVar19;
            *(int *)(iVar17 + 0x2c) =
                 *(int *)(iVar17 + 0x2c) + ((int)(iVar21 + ((uint)(iVar21 >> 0x1f) >> 0x1a)) >> 6);
            iVar21 = (iVar27 + 3) * *(int *)(iVar15 + 0x3c);
            iVar27 = iVar27 + 4;
            *(int *)(iVar26 + 0x14) =
                 *(int *)(iVar26 + 0x14) + ((int)(iVar14 + ((uint)(iVar14 >> 0x1f) >> 0x1a)) >> 6);
            *(int *)(iVar26 + 0x18) =
                 *(int *)(iVar26 + 0x18) + ((int)(iVar19 + ((uint)(iVar19 >> 0x1f) >> 0x1a)) >> 6);
            *(int *)(iVar17 + 0x3c) =
                 *(int *)(iVar17 + 0x3c) + ((int)(iVar21 + ((uint)(iVar21 >> 0x1f) >> 0x1a)) >> 6);
          } while (iVar27 != 0x40);
          param_1[0x50f6] = 0;
          goto LAB_67fba408;
        }
        iVar20 = iVar7 * 0x200 + 0x2025d500;
        FUN_67fb3f8e(iVar20,0x200);
        auStack_38[0] = 0xffffffff;
        iVar27 = FUN_67fbafee(param_1[0x509a],iVar20,auStack_38,param_1[0xb]);
        if (iVar27 == 2) {
          bVar29 = true;
          if ((*(uint *)(&DAT_202ae1cc + param_1[0x509e] * 0x58) < 0x11) &&
             ((1 << (*(uint *)(&DAT_202ae1cc + param_1[0x509e] * 0x58) & 0xff) & 0x18020U) != 0)) {
            func_0x67fb485a(0x80249734);
            bVar29 = true;
          }
        }
        else {
          if (iVar27 == 1) {
            func_0x67fb488c(param_1[0x509e]);
          }
          bVar29 = false;
        }
        iVar27 = param_1[0xa1ff];
        iVar21 = param_1[0x50f6];
        uVar6 = 0;
        if (iVar27 == 0) {
          iVar27 = iVar21 * -0x40;
          iVar14 = 0;
          iVar17 = 0x1c;
          do {
            iVar22 = iVar20 + iVar14 * 8;
            iVar26 = iVar10 + iVar14 * 8;
            iVar24 = *(int *)(iVar20 + iVar17 + -0x1c);
            iVar19 = *(int *)(iVar22 + 4);
            *(int *)(iVar10 + iVar17 + -0x1c) = iVar24;
            *(int *)(iVar26 + 4) = iVar19;
            if (iVar21 != 0) {
              iVar15 = iVar27 + iVar14 + 0x80;
              iVar24 = iVar15 * iVar24;
              iVar19 = iVar19 * iVar15;
              *(int *)(iVar10 + iVar17 + -0x1c) =
                   (int)(iVar24 + ((uint)(iVar24 >> 0x1f) >> 0x19)) >> 7;
              *(int *)(iVar26 + 4) = (int)(iVar19 + ((uint)(iVar19 >> 0x1f) >> 0x19)) >> 7;
            }
            iVar24 = *(int *)(iVar22 + 8);
            iVar19 = *(int *)(iVar22 + 0xc);
            *(int *)(iVar26 + 8) = iVar24;
            *(int *)(iVar26 + 0xc) = iVar19;
            if (iVar21 != 0) {
              iVar15 = iVar27 + iVar14 + 0x81;
              iVar24 = iVar15 * iVar24;
              iVar15 = iVar15 * iVar19;
              *(int *)(iVar26 + 8) = (int)(iVar24 + ((uint)(iVar24 >> 0x1f) >> 0x19)) >> 7;
              *(int *)(iVar26 + 0xc) = (int)(iVar15 + ((uint)(iVar15 >> 0x1f) >> 0x19)) >> 7;
            }
            iVar24 = *(int *)(iVar22 + 0x10);
            iVar19 = *(int *)(iVar22 + 0x14);
            *(int *)(iVar26 + 0x10) = iVar24;
            *(int *)(iVar26 + 0x14) = iVar19;
            if (iVar21 != 0) {
              iVar15 = iVar27 + iVar14 + 0x82;
              iVar24 = iVar15 * iVar24;
              iVar15 = iVar15 * iVar19;
              *(int *)(iVar26 + 0x10) = (int)(iVar24 + ((uint)(iVar24 >> 0x1f) >> 0x19)) >> 7;
              *(int *)(iVar26 + 0x14) = (int)(iVar15 + ((uint)(iVar15 >> 0x1f) >> 0x19)) >> 7;
            }
            iVar19 = *(int *)(iVar22 + 0x18);
            iVar24 = *(int *)(iVar20 + iVar17);
            *(int *)(iVar26 + 0x18) = iVar19;
            *(int *)(iVar10 + iVar17) = iVar24;
            if (iVar21 != 0) {
              iVar22 = iVar27 + iVar14 + 0x83;
              iVar19 = iVar22 * iVar19;
              iVar22 = iVar22 * iVar24;
              *(int *)(iVar26 + 0x18) = (int)(iVar19 + ((uint)(iVar19 >> 0x1f) >> 0x19)) >> 7;
              *(int *)(iVar10 + iVar17) = (int)(iVar22 + ((uint)(iVar22 >> 0x1f) >> 0x19)) >> 7;
            }
            iVar14 = iVar14 + 4;
            iVar17 = iVar17 + 0x20;
          } while (iVar14 != 0x40);
          bVar30 = false;
          uVar6 = 0x40;
        }
        else {
          uVar13 = param_1[0xa1fe];
          iVar20 = ~uVar13 + iVar27;
          puVar25 = (undefined2 *)(param_1[0xa1fd] + uVar13 * 4 + 2);
          piVar11 = (int *)(iVar16 + 0x20259504);
          piVar18 = (int *)(iVar7 * 0x200 + 0x2025d504);
          bVar30 = true;
          do {
            iVar17 = piVar18[-1];
            iVar14 = *piVar18;
            piVar11[-1] = iVar17;
            *piVar11 = iVar14;
            puVar25[-1] = (short)iVar17;
            *puVar25 = (short)iVar14;
            if ((iVar27 + -0x40 <= (int)(uVar13 + uVar6)) &&
               (0x7fffffff < (uVar13 - iVar27) + 1 + uVar6)) {
              iVar17 = (int)(iVar17 * iVar20 + ((uint)(iVar17 * iVar20 >> 0x1f) >> 0x1a)) >> 6;
              piVar11[-1] = iVar17;
              iVar14 = (int)(iVar14 * iVar20 + ((uint)(iVar14 * iVar20 >> 0x1f) >> 0x1a)) >> 6;
              *piVar11 = iVar14;
            }
            if (iVar21 != 0) {
              iVar24 = iVar21 * -0x40 + 0x80 + uVar6;
              iVar17 = iVar24 * iVar17;
              iVar14 = iVar14 * iVar24;
              piVar11[-1] = (int)(iVar17 + ((uint)(iVar17 >> 0x1f) >> 0x19)) >> 7;
              *piVar11 = (int)(iVar14 + ((uint)(iVar14 >> 0x1f) >> 0x19)) >> 7;
            }
            iVar14 = uVar13 + uVar6 + 1;
            if (iVar27 <= iVar14) goto LAB_67fba16e;
            bVar30 = uVar6 < 0x3f;
            uVar6 = uVar6 + 1;
            iVar20 = iVar20 + -1;
            puVar25 = puVar25 + 2;
            piVar11 = piVar11 + 2;
            piVar18 = piVar18 + 2;
          } while (uVar6 != 0x40);
          uVar6 = 0x40;
LAB_67fba16e:
          param_1[0xa1fe] = iVar14;
        }
        if (iVar21 != 0) {
          param_1[0x50f6] = iVar21 + -1;
        }
        if (uVar6 < 0x40 && bVar30 == true) {
          do {
            func_0x67fb486e(param_1,&uStack_28,&uStack_30,(int)param_1 + 0x143a9,
                            (int)param_1 + 0x143aa);
            iVar27 = uVar6 * 8;
            *(undefined4 *)(iVar10 + uVar6 * 8) = uStack_28;
            uVar6 = uVar6 + 1;
            *(undefined4 *)(iVar10 + iVar27 + 4) = uStack_30;
          } while (uVar6 != 0x40);
        }
        goto LAB_67fba408;
      }
      if (iVar5 == 1) {
        return;
      }
      iVar23 = func_0x67fb4896(0x200);
      FUN_67fb3f8e(iVar23,0x200);
      FUN_67fbafee(param_1[0x509a],iVar23,&uStack_28,param_1[0xb]);
      iVar16 = 0x40;
      iVar7 = 0;
      do {
        iVar8 = param_1[0x46];
        param_1[0x33] = 1;
        if (param_1[0x2b] != iVar8) {
          iVar10 = -1;
          if (iVar8 < (int)param_1[0x2b]) {
            iVar10 = 1;
          }
          param_1[0x46] = iVar8 + iVar10;
        }
        func_0x67fbabe8(param_1,&iStack_2c);
        iVar27 = param_1[0xb];
        iVar10 = param_1[0x2a];
        iVar8 = iVar10;
        if (iVar10 != iVar27) {
          iVar8 = iVar27 + -1;
          if (iVar27 < iVar10) {
            iVar8 = iVar27 + 1;
          }
          param_1[0xb] = iVar8;
        }
        iVar27 = param_1[0x509a];
        iVar20 = iVar23 + iVar7 * 8;
        iVar10 = (*(int *)(iVar23 + iVar7 * 8) * ((iVar8 * *(int *)(iVar27 + 0x18)) / 0x319c)) /
                 10000;
        *(int *)(iVar23 + iVar7 * 8) = iVar10;
        iVar10 = iVar16 * iVar10;
        cVar3 = *(char *)(param_1 + 0x32);
        iVar8 = iVar16 * ((*(int *)(iVar20 + 4) * ((*(int *)(iVar27 + 0x1c) * iVar8) / 0x319c)) /
                         10000);
        *(int *)(iVar23 + iVar7 * 8) = (int)(iVar10 + ((uint)(iVar10 >> 0x1f) >> 0x1a)) >> 6;
        *(int *)(iVar20 + 4) = (int)(iVar8 + ((uint)(iVar8 >> 0x1f) >> 0x1a)) >> 6;
        if (cVar3 == '\x01') {
          if (*(char *)((int)param_1 + 0xc9) == '\x01') {
            FUN_67fba9f8(param_1,param_2,iVar7,iVar23,iStack_2c,4);
          }
          *(undefined4 *)(iVar23 + iVar7 * 8) = 0;
          *(undefined4 *)(iVar20 + 4) = 0;
        }
        FUN_67fbaa74(param_1,param_2,iVar7,iVar23,iStack_2c,*param_3);
        if (*param_4 != -1) {
          FUN_67fbaaf0(param_1,param_2,iVar7,iVar23,*param_4);
        }
        iVar7 = iVar7 + 1;
        iVar16 = iVar16 + -1;
      } while (iVar7 != 0x40);
      func_0x67fb4882(iVar23);
      if (param_1[0x50f8] == 2) {
        param_1[0x50f8] = 1;
      }
      goto LAB_67fba6aa;
    }
    iVar23 = func_0x67fb4896(0x200);
    FUN_67fb3f8e(iVar23,0x200);
    if (param_1[0x50f8] == 0) {
      if ((param_1[0xa1ff] == 0) || ((int)param_1[0xa1fe] < (int)param_1[0xa1ff])) {
        FUN_67fbafee(param_1[0x509a],iVar23,&uStack_28,param_1[0xb]);
      }
      else {
        iVar5 = 0;
        do {
          iVar16 = func_0x67fb486e(param_1,auStack_38,&uStack_28,(int)param_1 + 0x143a9,
                                   (int)param_1 + 0x143aa);
          if (iVar16 != 0) {
            *(undefined4 *)(iVar23 + iVar5 * 8) = auStack_38[0];
            *(undefined4 *)(iVar23 + iVar5 * 8 + 4) = uStack_28;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != 0x40);
      }
    }
    iStack_2c = iStack_2c / 100;
    iVar5 = 0;
    do {
      iVar16 = param_1[0x46];
      param_1[0x33] = 1;
      if (param_1[0x2b] != iVar16) {
        iVar7 = -1;
        if (iVar16 < (int)param_1[0x2b]) {
          iVar7 = 1;
        }
        param_1[0x46] = iVar16 + iVar7;
      }
      func_0x67fbabe8(param_1,&iStack_2c);
      iVar8 = param_1[0xb];
      iVar7 = param_1[0x2a];
      iStack_2c = iStack_2c / 100;
      iVar16 = iVar7;
      if (iVar7 != iVar8) {
        iVar16 = iVar8 + -1;
        if (iVar8 < iVar7) {
          iVar16 = iVar8 + 1;
        }
        param_1[0xb] = iVar16;
      }
      iVar7 = param_1[0x509a];
      iVar8 = iVar23 + iVar5 * 8;
      *(int *)(iVar23 + iVar5 * 8) =
           (*(int *)(iVar23 + iVar5 * 8) * ((iVar16 * *(int *)(iVar7 + 0x18)) / 0x319c)) / 10000;
      cVar3 = *(char *)(param_1 + 0x32);
      *(int *)(iVar8 + 4) =
           (*(int *)(iVar8 + 4) * ((*(int *)(iVar7 + 0x1c) * iVar16) / 0x319c)) / 10000;
      if (cVar3 == '\x01') {
        if (*(char *)((int)param_1 + 0xc9) == '\x01') {
          FUN_67fba8fc(param_1,param_2,iVar5,iVar23,iStack_2c,4,param_1[0x50e7]);
        }
        *(undefined4 *)(iVar23 + iVar5 * 8) = 0;
        *(undefined4 *)(iVar8 + 4) = 0;
      }
      FUN_67fba8fc(param_1,param_2,iVar5,iVar23,iStack_2c,*param_3,param_1[0x50e7]);
      if (*param_4 != -1) {
        FUN_67fba988(param_1,param_2,iVar5,iVar23,*param_4,param_1[0x50e7]);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x40);
    func_0x67fb4882(iVar23);
    iVar23 = param_1[0x50e7];
    param_1[0x50e7] = iVar23 + -1;
    if (iVar23 + -1 != 0) goto LAB_67fba6ae;
    cVar3 = *(char *)(param_1 + 0x50e8);
    if (cVar3 != '\0') {
      func_0x67fb4878(param_1[0x509e]);
    }
    func_0x67fbafa8(param_1[0x509a]);
    uRam833b817c = 1;
    if (param_1[0x509d] == 2) {
      FUN_67fa86ea(auStack_38);
    }
    if (cVar3 != '\0') goto LAB_67fba6ae;
  }
  else {
    if ((iVar5 < 1) && (0 < (int)param_1[0x50f8])) {
      if ((int)param_1[0x50f8] < 2) {
        return;
      }
      iStack_2c = iStack_2c / 100;
      iVar23 = func_0x67fb4896(0x200);
      FUN_67fb3f8e(iVar23,0x200);
      FUN_67fbafee(param_1[0x509a],iVar23,&uStack_28,param_1[0xb]);
      iVar16 = 0x40;
      iVar5 = 0;
      do {
        iVar7 = param_1[0x46];
        param_1[0x33] = 1;
        if (param_1[0x2b] != iVar7) {
          iVar8 = -1;
          if (iVar7 < (int)param_1[0x2b]) {
            iVar8 = 1;
          }
          param_1[0x46] = iVar7 + iVar8;
        }
        func_0x67fbabe8(param_1,&iStack_2c);
        iVar10 = param_1[0xb];
        iVar8 = param_1[0x2a];
        iStack_2c = iStack_2c / 100;
        iVar7 = iVar8;
        if (iVar8 != iVar10) {
          iVar7 = iVar10 + -1;
          if (iVar10 < iVar8) {
            iVar7 = iVar10 + 1;
          }
          param_1[0xb] = iVar7;
        }
        iVar10 = param_1[0x509a];
        iVar27 = iVar23 + iVar5 * 8;
        iVar8 = (*(int *)(iVar23 + iVar5 * 8) * ((iVar7 * *(int *)(iVar10 + 0x18)) / 0x319c)) /
                10000;
        *(int *)(iVar23 + iVar5 * 8) = iVar8;
        iVar8 = iVar8 * iVar16;
        cVar3 = *(char *)(param_1 + 0x32);
        iVar7 = ((*(int *)(iVar27 + 4) * ((*(int *)(iVar10 + 0x1c) * iVar7) / 0x319c)) / 10000) *
                iVar16;
        *(int *)(iVar23 + iVar5 * 8) = (int)(iVar8 + ((uint)(iVar8 >> 0x1f) >> 0x1a)) >> 6;
        *(int *)(iVar27 + 4) = (int)(iVar7 + ((uint)(iVar7 >> 0x1f) >> 0x1a)) >> 6;
        if (cVar3 == '\x01') {
          if (*(char *)((int)param_1 + 0xc9) == '\x01') {
            FUN_67fba6de(param_1,param_2,iVar5,iVar23,iStack_2c,4,param_1[0x50ec],param_1[0x50eb],0)
            ;
          }
          *(undefined4 *)(iVar23 + iVar5 * 8) = 0;
          *(undefined4 *)(iVar27 + 4) = 0;
        }
        FUN_67fba6de(param_1,param_2,iVar5,iVar23,iStack_2c,*param_3,param_1[0x50ec],param_1[0x50eb]
                     ,0);
        if (*param_4 != -1) {
          FUN_67fba7f0(param_1,param_2,iVar5,iVar23,*param_4,param_1[0x50ec],param_1[0x50eb],0);
        }
        iVar5 = iVar5 + 1;
        iVar16 = iVar16 + -1;
      } while (iVar5 != 0x40);
      func_0x67fb4882(iVar23);
      param_1[0x50ec] = param_1[0x50ec] + -1;
      if (param_1[0x50f8] != 2) {
        return;
      }
      param_1[0x50f8] = 1;
      return;
    }
    iVar23 = func_0x67fb4896(0x200);
    FUN_67fb3f8e(iVar23,0x200);
    if ((param_1[0xa1ff] != 0) && ((int)param_1[0xa1ff] <= (int)param_1[0xa1fe])) {
      uVar6 = 0;
LAB_67fb9acc:
      iVar16 = func_0x67fb486e(param_1,auStack_38,&uStack_28,(int)param_1 + 0x143a9,
                               (int)param_1 + 0x143aa);
      if (iVar16 != 0) goto code_r0x67fb9ae0;
      FUN_67fb3f8e(iVar23,0x200);
      iVar16 = FUN_67fbafee(param_1[0x509a],iVar23,&uStack_30,param_1[0xb]);
      if (iVar16 == 2) {
        bVar28 = true;
      }
      else {
        if (iVar16 == 1) {
          func_0x67fb488c(param_1[0x509e]);
        }
        bVar28 = false;
      }
      iVar16 = 0;
      iStack_4c = -0x20;
      iVar7 = -4;
      do {
        iVar8 = iVar7 + iVar23;
        iVar10 = *(int *)(iVar8 + 4) * iVar16;
        iVar24 = iVar23 + iVar16 * 8;
        *(int *)(iVar8 + 4) =
             *(int *)(iVar8 + 4) + ((int)(iVar10 + ((uint)(iVar10 >> 0x1f) >> 0x1a)) >> 6);
        iVar20 = *(int *)(iVar24 + 4) * iVar16;
        iVar27 = *(int *)(iVar24 + 8) * (iVar16 + 1);
        iVar10 = *(int *)(iVar24 + 0xc) * (iVar16 + 1);
        *(int *)(iVar24 + 4) =
             *(int *)(iVar24 + 4) + ((int)(iVar20 + ((uint)(iVar20 >> 0x1f) >> 0x1a)) >> 6);
        iVar20 = *(int *)(iVar24 + 0x10) * (iVar16 + 2);
        *(int *)(iVar24 + 8) =
             *(int *)(iVar24 + 8) + ((int)(iVar27 + ((uint)(iVar27 >> 0x1f) >> 0x1a)) >> 6);
        iVar27 = *(int *)(iVar24 + 0x14) * (iVar16 + 2);
        iVar21 = *(int *)(iVar24 + 0x18) * (iVar16 + 3);
        *(int *)(iVar24 + 0xc) =
             *(int *)(iVar24 + 0xc) + ((int)(iVar10 + ((uint)(iVar10 >> 0x1f) >> 0x1a)) >> 6);
        *(int *)(iVar24 + 0x14) =
             *(int *)(iVar24 + 0x14) + ((int)(iVar27 + ((uint)(iVar27 >> 0x1f) >> 0x1a)) >> 6);
        iVar10 = iVar23 + iStack_4c;
        *(int *)(iVar24 + 0x10) =
             *(int *)(iVar24 + 0x10) + ((int)(iVar20 + ((uint)(iVar20 >> 0x1f) >> 0x1a)) >> 6);
        *(int *)(iVar24 + 0x18) =
             *(int *)(iVar24 + 0x18) + ((int)(iVar21 + ((uint)(iVar21 >> 0x1f) >> 0x1a)) >> 6);
        iStack_4c = iStack_4c + 0x40;
        iVar20 = *(int *)(iVar10 + 0x3c) * (iVar16 + 3);
        iVar27 = *(int *)(iVar10 + 0x40) * (iVar16 + 4);
        *(int *)(iVar10 + 0x3c) =
             *(int *)(iVar10 + 0x3c) + ((int)(iVar20 + ((uint)(iVar20 >> 0x1f) >> 0x1a)) >> 6);
        *(int *)(iVar10 + 0x40) =
             *(int *)(iVar10 + 0x40) + ((int)(iVar27 + ((uint)(iVar27 >> 0x1f) >> 0x1a)) >> 6);
        iVar27 = *(int *)(iVar24 + 0x24) * (iVar16 + 4);
        iVar10 = *(int *)(iVar24 + 0x28) * (iVar16 + 5);
        iVar20 = *(int *)(iVar24 + 0x2c) * (iVar16 + 5);
        iVar14 = *(int *)(iVar24 + 0x30) * (iVar16 + 6);
        *(int *)(iVar24 + 0x28) =
             *(int *)(iVar24 + 0x28) + ((int)(iVar10 + ((uint)(iVar10 >> 0x1f) >> 0x1a)) >> 6);
        iVar21 = iVar16 + 7;
        iVar10 = *(int *)(iVar24 + 0x34) * (iVar16 + 6);
        iVar17 = *(int *)(iVar24 + 0x38) * iVar21;
        *(int *)(iVar24 + 0x24) =
             *(int *)(iVar24 + 0x24) + ((int)(iVar27 + ((uint)(iVar27 >> 0x1f) >> 0x1a)) >> 6);
        *(int *)(iVar24 + 0x2c) =
             *(int *)(iVar24 + 0x2c) + ((int)(iVar20 + ((uint)(iVar20 >> 0x1f) >> 0x1a)) >> 6);
        *(int *)(iVar24 + 0x30) =
             *(int *)(iVar24 + 0x30) + ((int)(iVar14 + ((uint)(iVar14 >> 0x1f) >> 0x1a)) >> 6);
        iVar16 = iVar16 + 8;
        *(int *)(iVar24 + 0x34) =
             *(int *)(iVar24 + 0x34) + ((int)(iVar10 + ((uint)(iVar10 >> 0x1f) >> 0x1a)) >> 6);
        *(int *)(iVar24 + 0x38) =
             *(int *)(iVar24 + 0x38) + ((int)(iVar17 + ((uint)(iVar17 >> 0x1f) >> 0x1a)) >> 6);
        iVar21 = *(int *)(iVar8 + 0x40) * iVar21;
        *(int *)(iVar8 + 0x40) =
             *(int *)(iVar8 + 0x40) + ((int)(iVar21 + ((uint)(iVar21 >> 0x1f) >> 0x1a)) >> 6);
        iVar7 = iVar7 + 0x40;
      } while (iVar16 != 0x40);
      goto LAB_67fb9b00;
    }
    iVar16 = FUN_67fbafee(param_1[0x509a],iVar23,&uStack_28,param_1[0xb]);
    if (iVar16 == 2) {
      bVar28 = true;
    }
    else if (iVar16 == 1) {
      func_0x67fb488c(param_1[0x509e]);
      bVar28 = false;
    }
    else {
LAB_67fb9af6:
      bVar28 = false;
    }
LAB_67fb9b00:
    iStack_2c = iStack_2c / 100;
    iVar16 = 0;
    do {
      iVar7 = param_1[0x46];
      param_1[0x33] = 1;
      if (param_1[0x2b] != iVar7) {
        iVar8 = -1;
        if (iVar7 < (int)param_1[0x2b]) {
          iVar8 = 1;
        }
        param_1[0x46] = iVar7 + iVar8;
      }
      func_0x67fbabe8(param_1,&iStack_2c);
      iVar10 = param_1[0xb];
      iVar8 = param_1[0x2a];
      iStack_2c = iStack_2c / 100;
      iVar7 = iVar8;
      if (iVar8 != iVar10) {
        iVar7 = iVar10 + -1;
        if (iVar10 < iVar8) {
          iVar7 = iVar10 + 1;
        }
        param_1[0xb] = iVar7;
      }
      iVar10 = iVar23 + iVar16 * 8;
      iVar8 = param_1[0x509a];
      *(int *)(iVar23 + iVar16 * 8) =
           (*(int *)(iVar23 + iVar16 * 8) * ((iVar7 * *(int *)(iVar8 + 0x18)) / 0x319c)) / 10000;
      cVar3 = *(char *)(param_1 + 0x32);
      *(int *)(iVar10 + 4) =
           (*(int *)(iVar10 + 4) * ((*(int *)(iVar8 + 0x1c) * iVar7) / 0x319c)) / 10000;
      if (cVar3 == '\x01') {
        if (*(char *)((int)param_1 + 0xc9) == '\x01') {
          FUN_67fba6de(param_1,param_2,iVar16,iVar23,iStack_2c,4,param_1[0x50ec],param_1[0x50eb],
                       param_1[0x50e7]);
        }
        *(undefined4 *)(iVar23 + iVar16 * 8) = 0;
        *(undefined4 *)(iVar10 + 4) = 0;
      }
      FUN_67fba6de(param_1,param_2,iVar16,iVar23,iStack_2c,*param_3,param_1[0x50ec],param_1[0x50eb],
                   param_1[0x50e7]);
      if (*param_4 != -1) {
        FUN_67fba7f0(param_1,param_2,iVar16,iVar23,*param_4,param_1[0x50ec],param_1[0x50eb],
                     param_1[0x50e7]);
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 != 0x40);
    func_0x67fb4882(iVar23);
    iVar23 = param_1[0x50e7];
    iVar16 = param_1[0x50ec];
    param_1[0x50ec] = iVar16 + -1;
    if (0 < iVar23) {
      iVar23 = iVar23 + -1;
      param_1[0x50e7] = iVar23;
    }
    if (iVar16 < 2) {
      param_1[0x50eb] = 0;
      param_1[0x50ec] = 0;
      bVar29 = true;
      if ((0 < iVar5) && (iVar23 == 0)) {
        if (*(char *)(param_1 + 0x50e8) == '\0') goto LAB_67fb9cce;
LAB_67fb9cae:
        func_0x67fb4878(param_1[0x509e]);
        bVar29 = bVar28;
      }
LAB_67fb9cd0:
      func_0x67fbafa8(param_1[0x509a]);
      uRam833b817c = 1;
      bVar28 = bVar29;
    }
    else if ((0 < iVar5) && (iVar23 == 0)) {
      param_1[0x50eb] = 0;
      param_1[0x50ec] = 0;
      if (*(char *)(param_1 + 0x50e8) != '\0') goto LAB_67fb9cae;
LAB_67fb9cce:
      bVar29 = true;
      goto LAB_67fb9cd0;
    }
    if (!bVar28) goto LAB_67fba6ae;
  }
LAB_67fb9cf4:
  *(undefined1 *)(param_1 + 0x5098) = 0xff;
  if (*(char *)(param_1[0x509e] * 0x58 + 0x202ae1f7) == '\0') {
    func_0x67fb4864();
  }
  else {
    func_0x67fb4878();
  }
LAB_67fba6ae:
  if (*(char *)(param_1 + 4) != '\0') {
    func_0x67fb4850();
    *(undefined1 *)(param_1 + 4) = 0;
  }
  thunk_EXT_FUN_800c3e58(0x80591b24);
  return;
code_r0x67fb9e90:
  bVar29 = 0x3e < uVar6;
  iVar27 = iVar27 + -8;
  iVar20 = uVar6 * 8;
  *(undefined4 *)(iVar10 + uVar6 * 8) = auStack_38[0];
  uVar6 = uVar6 + 1;
  *(undefined4 *)(iVar10 + iVar20 + 4) = uStack_28;
  if (bVar29) goto code_r0x67fb9eac;
  goto LAB_67fb9e7a;
code_r0x67fb9eac:
  bVar29 = false;
LAB_67fba408:
  uVar6 = param_1[0x50f8];
  if (0x7fffffff < uVar6) {
    param_1[0x50f8] = 0;
  }
  piVar11 = (int *)(iVar16 + 0x20259504);
  piVar18 = (int *)(iVar7 * 0x200 + 0x20255504);
  iVar7 = 0x40;
  iVar16 = 0;
  do {
    iVar27 = param_1[0x46];
    param_1[0x33] = 1;
    if (param_1[0x2b] != iVar27) {
      iVar20 = -1;
      if (iVar27 < (int)param_1[0x2b]) {
        iVar20 = 1;
      }
      param_1[0x46] = iVar27 + iVar20;
    }
    func_0x67fbabe8(param_1,&iStack_2c);
    iVar21 = param_1[0xb];
    iVar20 = param_1[0x2a];
    iVar27 = iVar20;
    if (iVar20 != iVar21) {
      iVar27 = iVar21 + -1;
      if (iVar21 < iVar20) {
        iVar27 = iVar21 + 1;
      }
      param_1[0xb] = iVar27;
    }
    iVar21 = *(int *)(param_1[0x509a] + 0x1c);
    iVar14 = *piVar11;
    iVar20 = (piVar11[-1] * ((iVar27 * *(int *)(param_1[0x509a] + 0x18)) / 0x319c)) / 10000;
    piVar18[-1] = 0;
    piVar11[-1] = iVar20;
    iVar27 = (iVar14 * ((iVar21 * iVar27) / 0x319c)) / 10000;
    *piVar18 = 0;
    *piVar11 = iVar27;
    iVar21 = iVar10;
    if ((int)uVar6 < 0) {
      cVar3 = *(char *)(param_1 + 0x32);
      piVar11[-1] = (int)(iVar16 * iVar20 + ((uint)(iVar16 * iVar20 >> 0x1f) >> 0x1a)) >> 6;
      *piVar11 = (int)(iVar16 * iVar27 + ((uint)(iVar16 * iVar27 >> 0x1f) >> 0x1a)) >> 6;
      if (cVar3 == '\x01') {
        if (*(char *)((int)param_1 + 0xc9) != '\x01') goto LAB_67fba638;
LAB_67fba634:
        FUN_67fba9f8(param_1,param_2,iVar16,iVar21,iStack_2c,4);
LAB_67fba638:
        iVar27 = 0;
        piVar11[-1] = 0;
        goto LAB_67fba63e;
      }
    }
    else {
      if (iVar23 == 2) {
        if (*(char *)((int)param_1 + 0xc9) == '\x01') {
          piVar18[-1] = (int)(iVar16 * iVar20 + ((uint)(iVar16 * iVar20 >> 0x1f) >> 0x1a)) >> 6;
          *piVar18 = (int)(iVar16 * iVar27 + ((uint)(iVar16 * iVar27 >> 0x1f) >> 0x1a)) >> 6;
          FUN_67fba9f8(param_1,param_2,iVar16,iVar8,iStack_2c,4);
          iVar20 = piVar11[-1];
          iVar27 = *piVar11;
        }
        iVar20 = iVar20 * iVar7;
        iVar27 = iVar27 * iVar7;
      }
      else {
        if (iVar23 != 1) {
          if (*(char *)(param_1 + 0x32) != '\x01') goto LAB_67fba640;
          if (*(char *)((int)param_1 + 0xc9) == '\x01') {
            iVar14 = iVar16;
            if (cVar1 == '\0' && bVar12 == 0) {
LAB_67fba60c:
              piVar18[-1] = (int)(iVar14 * iVar20 + ((uint)(iVar14 * iVar20 >> 0x1f) >> 0x1a)) >> 6;
              *piVar18 = (int)(iVar14 * iVar27 + ((uint)(iVar14 * iVar27 >> 0x1f) >> 0x1a)) >> 6;
              iVar21 = iVar8;
              goto LAB_67fba634;
            }
            if (cVar1 == '\0' && bVar12 == 0 || (cVar1 != '\x01' || !bVar28)) goto LAB_67fba634;
          }
          else {
            iVar14 = iVar7;
            if ((cVar1 != '\0' || bVar12 != 0) && (cVar1 == '\x01' && bVar28)) goto LAB_67fba60c;
          }
          goto LAB_67fba638;
        }
        if (*(char *)((int)param_1 + 0xc9) == '\x01') {
          piVar18[-1] = (int)(iVar20 * iVar7 + ((uint)(iVar20 * iVar7 >> 0x1f) >> 0x1a)) >> 6;
          *piVar18 = (int)(iVar27 * iVar7 + ((uint)(iVar27 * iVar7 >> 0x1f) >> 0x1a)) >> 6;
          FUN_67fba9f8(param_1,param_2,iVar16,iVar8,iStack_2c,4);
          iVar20 = piVar11[-1];
          iVar27 = *piVar11;
        }
        iVar20 = iVar16 * iVar20;
        iVar27 = iVar16 * iVar27;
      }
      piVar11[-1] = (int)(iVar20 + ((uint)(iVar20 >> 0x1f) >> 0x1a)) >> 6;
      iVar27 = (int)(iVar27 + ((uint)(iVar27 >> 0x1f) >> 0x1a)) >> 6;
LAB_67fba63e:
      *piVar11 = iVar27;
    }
LAB_67fba640:
    FUN_67fbaa74(param_1,param_2,iVar16,iVar10,iStack_2c,*param_3);
    func_0x67fbabe8(param_1,&iStack_2c);
    if (*param_4 != -1) {
      FUN_67fbaaf0(param_1,param_2,iVar16,iVar10,*param_4);
    }
    iVar16 = iVar16 + 1;
    iVar7 = iVar7 + -1;
    piVar11 = piVar11 + 2;
    piVar18 = piVar18 + 2;
  } while (iVar16 != 0x40);
  if (0 < _DAT_805968cc) {
    _DAT_805968cc = _DAT_805968cc + 1;
  }
  if ((!bVar29) || (param_1[0xa1ff] != 0)) {
LAB_67fba6aa:
    if (0 < iVar5) {
      return;
    }
    goto LAB_67fba6ae;
  }
  func_0x67fbafa8(param_1[0x509a]);
  if (0 < iVar5) {
    return;
  }
  goto LAB_67fb9cf4;
code_r0x67fb9ae0:
  iVar16 = uVar6 * 8;
  *(undefined4 *)(iVar23 + uVar6 * 8) = auStack_38[0];
  bVar28 = 0x3e < uVar6;
  uVar6 = uVar6 + 1;
  *(undefined4 *)(iVar23 + iVar16 + 4) = uStack_28;
  if (bVar28) goto LAB_67fb9af6;
  goto LAB_67fb9acc;
}

