// FUN_680ad350 @ 0x680ad350 (4490 bytes)

int FUN_680ad350(int *param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  char cVar1;
  short sVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  
  pbVar19 = (byte *)(param_1 + 0x5098);
  uVar14 = (int)(char)param_1[0x5098] - 1;
  if (4 < uVar14) {
    if ((char)param_1[0x5098] != 0) {
      return 0;
    }
    iVar4 = param_1[0x5099];
    if ((*(int *)(&DAT_202ae1cc + param_1[0x509e] * 0x58) == 6) && (0 < *(int *)(iVar4 + 0x60))) {
      uVar6 = (**(code **)*param_1)(param_1,param_1[0x50ed] + *(int *)(iVar4 + 0x30));
      iVar10 = param_1[8];
      iVar17 = *param_1;
      iVar15 = param_1[0x50ed];
      iVar4 = *(int *)(param_1[0x5099] + 0x5c);
      *param_5 = uVar6;
      uVar6 = (**(code **)(iVar17 + 8))
                        (param_1,param_2,param_3,iVar4 + iVar15,param_4,iVar10 * 0x7f);
      iVar4 = (**(code **)*param_1)(param_1,uVar6);
      thunk_EXT_FUN_00016f50
                (param_1 + 0x18,param_2,param_3,*param_5,iVar4,param_1[1],
                 *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
      if (param_1[0x50f1] < (int)(uint)(param_1[0x50f0] == 0)) {
        if ((param_1[0x34] == 0) || (param_1[9] < 1)) {
          iVar15 = param_1[0x5099];
          param_1[0x50ed] = 0;
          iVar17 = *(int *)(iVar15 + 0x54);
          *(undefined4 *)(iVar15 + 0x60) = 0;
          param_1[0x50f0] = iVar17 / 2;
          param_1[0x50f1] = iVar17 - (iVar17 >> 0x1f) >> 0x1f;
          uVar6 = (**(code **)*param_1)(param_1,*(undefined4 *)(iVar15 + 0x30));
          iVar15 = param_1[9];
          *param_5 = uVar6;
          if (iVar15 < 1) {
            param_1[0x50f0] = 0;
            param_1[0x50f1] = 0;
            *pbVar19 = 7;
            return iVar4;
          }
          return iVar4;
        }
        if (*(char *)((int)param_1 + 0x14261) < '\0') {
          iVar15 = param_1[0x5099];
          uVar14 = *(uint *)(iVar15 + 0x20);
          uVar5 = *(uint *)(iVar15 + 0x30);
          uVar16 = *(uint *)(iVar15 + 0x38) + (uVar5 - uVar14);
          iVar15 = *(int *)(iVar15 + 0x3c) +
                   ((*(int *)(iVar15 + 0x34) - *(int *)(iVar15 + 0x24)) - (uint)(uVar5 < uVar14)) +
                   (uint)CARRY4(*(uint *)(iVar15 + 0x38),uVar5 - uVar14);
          param_1[0x50ed] = uVar14 - uVar5;
          param_1[1] = 2;
          param_1[0x50f3] = iVar15;
          iVar17 = iVar15 + (uint)CARRY4(uVar16,-(iVar15 >> 0x1f));
          param_1[0x50f0] = (uint)((byte)iVar17 & 1) << 0x1f | uVar16 + -(iVar15 >> 0x1f) >> 1;
          param_1[0x50f1] = iVar17 >> 1;
          param_1[0x50f2] = uVar16;
          return iVar4;
        }
        param_1[1] = 2;
        cVar1 = (char)(*(char *)((int)param_1 + 0x14261) + -1) % '\x05';
        param_1[0x50ed] = 0;
        uVar14 = param_1[cVar1 * 0xe + 0x50a2];
        uVar5 = param_1[cVar1 * 0xe + 0x50a3];
        iVar15 = param_1[0x5099];
        if ((int)(-(uint)(uVar14 != 0) - uVar5) < 0 ==
            (SBORROW4(0,uVar5) != SBORROW4(-uVar5,(uint)(uVar14 != 0)))) {
          uVar5 = *(uint *)(iVar15 + 0x28);
          uVar14 = -(*(int *)(iVar15 + 0x2c) >> 0x1f);
          iVar17 = *(int *)(iVar15 + 0x20);
          iVar10 = *(int *)(iVar15 + 0x2c) + (uint)CARRY4(uVar5,uVar14);
          param_1[0x50ed] = iVar17 - *(int *)(iVar15 + 8);
          param_1[0x50f0] = (uint)((byte)iVar10 & 1) << 0x1f | uVar5 + uVar14 >> 1;
          param_1[0x50f1] = iVar10 >> 1;
          uVar6 = (**(code **)*param_1)(param_1,iVar17 + -0x200);
          *param_5 = uVar6;
          return iVar4;
        }
        *(undefined4 *)(iVar15 + 0x60) = 0;
        param_1[0x50f0] = (uint)((uVar5 & 1) != 0) << 0x1f | uVar14 >> 1;
        param_1[0x50f1] = uVar5 >> 1;
        uVar6 = (**(code **)*param_1)(param_1,param_1[cVar1 * 0xe + 0x50a6]);
        *param_5 = uVar6;
        uVar6 = (**(code **)(*param_1 + 8))
                          (param_1,param_2,param_3,param_1[cVar1 * 0xe + 0x50a0],param_4 - iVar4,
                           param_1[8] * 0x7f);
        iVar15 = (**(code **)*param_1)(param_1,uVar6);
        uVar13 = *param_5;
        *pbVar19 = *(byte *)((int)param_1 + 0x14261);
        iVar17 = param_1[1];
        uVar6 = *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58);
        goto LAB_680ae304;
      }
      iVar4 = FUN_68143400(param_1 + 0x10);
      goto joined_r0x680ad50a;
    }
    iVar15 = param_1[0x50ed];
    if (*(char *)(iVar4 + 0x58) == '\0') {
      uVar6 = (**(code **)*param_1)(param_1,iVar15 + *(int *)(iVar4 + 8));
      iVar10 = param_1[8];
      iVar17 = *param_1;
      iVar15 = param_1[0x50ed];
      iVar4 = *(int *)(param_1[0x5099] + 0x50);
      *param_5 = uVar6;
      uVar6 = (**(code **)(iVar17 + 8))
                        (param_1,param_2,param_3,iVar4 + iVar15,param_4,iVar10 * 0x7f);
      iVar4 = (**(code **)*param_1)(param_1,uVar6);
      thunk_EXT_FUN_00016f50
                (param_1 + 0x18,param_2,param_3,*param_5,iVar4,param_1[1],
                 *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
      if (param_1[0x50f1] < (int)(uint)(param_1[0x50f0] == 0)) goto LAB_680adc22;
    }
    else {
      iVar17 = (**(code **)*param_1)(param_1,param_1[0x50f0] << 1);
      iVar4 = param_4;
      if (iVar17 < param_4) {
        iVar4 = (**(code **)*param_1)(param_1,param_1[0x50f0] << 1);
      }
      iVar17 = (**(code **)(*param_1 + 4))(param_1,iVar4);
      uVar14 = param_1[0x50ed] - iVar17;
      param_1[0x50ed] = uVar14;
      if (0x7fffffff < uVar14) {
        param_1[0x50ed] = 0;
        iVar4 = (**(code **)*param_1)(param_1,iVar15);
        uVar14 = param_1[0x50ed];
      }
      uVar6 = (**(code **)*param_1)(param_1,*(int *)(param_1[0x5099] + 8) + uVar14);
      iVar10 = param_1[8];
      iVar12 = *param_1;
      iVar17 = param_1[0x50ed];
      iVar15 = *(int *)(param_1[0x5099] + 0x50);
      *param_5 = uVar6;
      uVar6 = (**(code **)(iVar12 + 0xc))
                        (param_1,param_2,param_3,iVar15 + iVar17,iVar4,iVar10 * 0x7f);
      iVar4 = (**(code **)*param_1)(param_1,uVar6);
      thunk_EXT_FUN_00017196
                (param_1 + 0x18,param_2,param_3,*param_5,iVar4,param_1[1],
                 *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
      if (param_1[0x50f1] < (int)(uint)(param_1[0x50f0] == 0)) {
LAB_680adc22:
        iVar15 = param_4 - iVar4;
        cVar1 = *(char *)(param_1[0x5099] + 0x59);
        param_2 = param_2 + iVar4 * 2;
        param_3 = param_3 + iVar4 * 2;
        if (cVar1 != '\0') {
          FUN_67fe3120(param_1 + 0x10,param_2 + -2,param_3 + -2);
        }
        bVar3 = *(byte *)((int)param_1 + 0x14261);
        if ('\0' < (char)bVar3) {
          iVar17 = bVar3 - 1;
          uVar14 = param_1[iVar17 * 0xe + 0x50a2];
          iVar10 = param_1[iVar17 * 0xe + 0x50a3];
          iVar12 = iVar10 + (uint)CARRY4(uVar14,-(iVar10 >> 0x1f));
          param_1[0x50f0] = (uint)((byte)iVar12 & 1) << 0x1f | uVar14 + -(iVar10 >> 0x1f) >> 1;
          param_1[0x50f1] = iVar12 >> 1;
          uVar6 = 0;
          param_1[0x50ed] = 0;
          if ((int)(uint)(uVar14 < 2) <= iVar10) {
            *pbVar19 = bVar3;
            puVar8 = (undefined4 *)*param_1;
            *(undefined1 *)(param_1[0x5099] + 0x59) = 0;
            uVar13 = (*(code *)*puVar8)(param_1,param_1[iVar17 * 0xe + 0x50a6]);
            *param_5 = uVar13;
            if (0 < iVar15) {
              uVar6 = (**(code **)(*param_1 + 8))
                                (param_1,param_2,param_3,param_1[iVar17 * 0xe + 0x50a0],iVar15,
                                 param_1[8] * 0x7f);
            }
            iVar15 = (**(code **)*param_1)(param_1,uVar6);
            thunk_EXT_FUN_00016f50
                      (param_1 + 0x18,param_2,param_3,*param_5,iVar15,param_1[1],
                       *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
            if (cVar1 != '\0') {
              thunk_EXT_FUN_000173ca(param_1 + 0x10,param_2,param_3,iVar15,0x20);
            }
            return iVar4 + iVar15;
          }
          iVar4 = param_1[0x5099];
          if ((cVar1 != '\0') || (*(int *)(iVar4 + 0x1c) < (int)(uint)(*(int *)(iVar4 + 0x18) == 0))
             ) {
            if ((cVar1 != '\0') || (0 < param_1[9])) {
              iVar17 = *(int *)(iVar4 + 0x54);
              *pbVar19 = 0;
              param_1[0x50f0] = iVar17 / 2;
              param_1[0x50f1] = iVar17 - (iVar17 >> 0x1f) >> 0x1f;
              if (cVar1 != '\0') {
                uVar14 = -(param_1[0x2f] >> 0x1f);
                iVar17 = param_1[0x2f] + (uint)CARRY4(param_1[0x2e],uVar14);
                param_1[0x50f0] = (uint)((byte)iVar17 & 1) << 0x1f | param_1[0x2e] + uVar14 >> 1;
                param_1[0x50f1] = iVar17 >> 1;
              }
              param_1[0x50ed] = 0;
              param_1[1] = 1;
              if ((cVar1 == '\0') && (param_1[0x34] == 1)) {
                param_1[1] = 2;
                uVar14 = (**(code **)*param_1)(param_1,*(int *)(iVar4 + 0x20) - *(int *)(iVar4 + 8))
                ;
                uVar5 = param_1[0x50f0];
                param_1[0x50f0] = uVar5 - uVar14;
                param_1[0x50f1] = (param_1[0x50f1] - ((int)uVar14 >> 0x1f)) - (uint)(uVar5 < uVar14)
                ;
                iVar4 = *(int *)(param_1[0x5099] + 8);
                iVar17 = (*(int *)(param_1[0x5099] + 0x20) - iVar4) + param_1[0x50ed];
                param_1[0x50ed] = iVar17;
                if (iVar17 < 0) {
                  return -1;
                }
              }
              else {
                iVar4 = *(int *)(iVar4 + 8);
                iVar17 = 0;
              }
              uVar6 = (**(code **)*param_1)(param_1,iVar17 + iVar4);
              iVar10 = param_1[8];
              iVar12 = *param_1;
              iVar17 = param_1[0x50ed];
              iVar4 = *(int *)(param_1[0x5099] + 0x50);
              *param_5 = uVar6;
              uVar6 = (**(code **)(iVar12 + 8))
                                (param_1,param_2,param_3,iVar4 + iVar17,iVar15,iVar10 * 0x7f);
              iVar4 = (**(code **)*param_1)(param_1,uVar6);
              thunk_EXT_FUN_00016f50
                        (param_1 + 0x18,param_2,param_3,*param_5,uVar6,param_1[1],
                         *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
              iVar15 = iVar15 - iVar4;
              if (iVar15 == 0) {
                return param_4;
              }
              param_2 = param_2 + iVar4 * 2;
              param_3 = param_3 + iVar4 * 2;
            }
            thunk_EXT_FUN_0000e668(s_Return_3225_680ae548);
            (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3,iVar15);
            *pbVar19 = 7;
            return param_4 - iVar15;
          }
          iVar4 = param_1[0x509d];
          pcVar7 = s_Return__2_B__d_680ae558;
LAB_680adf0c:
          thunk_EXT_FUN_0000e668(pcVar7,iVar4);
          return -2;
        }
        if ((cVar1 == '\0') && (param_1[9] < 1)) {
          iVar15 = param_1[0x5099];
          if (*(int *)(iVar15 + 0x1c) < (int)(uint)(*(int *)(iVar15 + 0x18) == 0)) {
            *pbVar19 = 7;
            *(undefined1 *)(iVar15 + 0x59) = 0;
            return iVar4;
          }
          iVar4 = param_1[0x509d];
          pcVar7 = s_Return__2_A__d_680ae56c;
          goto LAB_680adf0c;
        }
        iVar17 = param_1[0x5099];
        *pbVar19 = 0;
        if ((1 < (uint)param_1[0x37]) && (*(char *)(iVar17 + 0x58) == '\0')) {
          uVar14 = *(uint *)(iVar17 + 0x54);
          *(undefined1 *)(iVar17 + 0x58) = 1;
          param_1[0x50ed] = uVar14;
          param_1[1] = 1;
          param_1[0x50f0] = (int)uVar14 / 2;
          param_1[0x50f1] = (int)(uVar14 - ((int)uVar14 >> 0x1f)) >> 0x1f;
          if (param_1[0x34] == 1) {
            uVar9 = *(uint *)(iVar17 + 0x10);
            iVar10 = *(int *)(iVar17 + 0x14);
            uVar5 = *(uint *)(iVar17 + 0x20);
            iVar17 = *(int *)(iVar17 + 0x24);
            uVar16 = uVar9 - uVar5;
            param_1[0x50ed] = uVar14;
            iVar17 = (iVar10 - iVar17) - (uint)(uVar9 < uVar5);
            param_1[1] = 2;
            uVar5 = -(iVar17 >> 0x1f);
            iVar17 = iVar17 + (uint)CARRY4(uVar16,uVar5);
            param_1[0x50f0] = (uint)((byte)iVar17 & 1) << 0x1f | uVar16 + uVar5 >> 1;
            param_1[0x50f1] = iVar17 >> 1;
          }
          iVar17 = (**(code **)(*param_1 + 4))(param_1,iVar15);
          uVar5 = param_1[0x50ed] - iVar17;
          param_1[0x50ed] = uVar5;
          if (0x7fffffff < uVar5) {
            param_1[0x50ed] = 0;
            iVar15 = (**(code **)*param_1)(param_1,uVar14);
            uVar5 = param_1[0x50ed];
            param_1[0x50f0] = uVar14 >> 1;
            param_1[0x50f1] = 0;
          }
          uVar6 = (**(code **)*param_1)(param_1,*(int *)(param_1[0x5099] + 8) + uVar5);
          iVar18 = *param_1;
          iVar10 = param_1[8];
          iVar12 = param_1[0x50ed];
          iVar17 = *(int *)(param_1[0x5099] + 0x50);
          *param_5 = uVar6;
          uVar6 = (**(code **)(iVar18 + 0xc))
                            (param_1,param_2,param_3,iVar12 + iVar17,iVar15,iVar10 * 0x7f);
          iVar15 = (**(code **)*param_1)(param_1,uVar6);
          thunk_EXT_FUN_00017196
                    (param_1 + 0x18,param_2,param_3,*param_5,iVar15,param_1[1],
                     *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
          return iVar4 + iVar15;
        }
        iVar10 = *(int *)(iVar17 + 0x54);
        *(undefined1 *)(iVar17 + 0x58) = 0;
        param_1[0x50ed] = 0;
        param_1[1] = 1;
        param_1[0x50f0] = iVar10 / 2;
        param_1[0x50f1] = iVar10 - (iVar10 >> 0x1f) >> 0x1f;
        if (cVar1 == '\0') {
          if (param_1[0x34] != 1) goto LAB_680ae2a0;
          uVar5 = *(uint *)(iVar17 + 0x20);
          uVar16 = *(uint *)(iVar17 + 0x10) - uVar5;
          iVar10 = (*(int *)(iVar17 + 0x14) - *(int *)(iVar17 + 0x24)) -
                   (uint)(*(uint *)(iVar17 + 0x10) < uVar5);
          iVar12 = *(int *)(iVar17 + 8);
          param_1[1] = 2;
          uVar14 = -(iVar10 >> 0x1f);
          iVar10 = iVar10 + (uint)CARRY4(uVar16,uVar14);
          param_1[0x50f0] = (uint)((byte)iVar10 & 1) << 0x1f | uVar16 + uVar14 >> 1;
          param_1[0x50f1] = iVar10 >> 1;
          iVar12 = uVar5 - iVar12;
          param_1[0x50ed] = iVar12;
          if (iVar12 < 0) {
            return -1;
          }
        }
        else {
          uVar14 = -(param_1[0x2f] >> 0x1f);
          iVar10 = param_1[0x2f] + (uint)CARRY4(param_1[0x2e],uVar14);
          param_1[0x50f0] = (uint)((byte)iVar10 & 1) << 0x1f | param_1[0x2e] + uVar14 >> 1;
          param_1[0x50f1] = iVar10 >> 1;
LAB_680ae2a0:
          iVar12 = 0;
        }
        uVar6 = (**(code **)*param_1)(param_1,iVar12 + *(int *)(iVar17 + 8));
        iVar18 = *param_1;
        iVar10 = param_1[8];
        iVar12 = param_1[0x50ed];
        iVar17 = *(int *)(param_1[0x5099] + 0x50);
        *param_5 = uVar6;
        uVar6 = (**(code **)(iVar18 + 8))
                          (param_1,param_2,param_3,iVar12 + iVar17,iVar15,iVar10 * 0x7f);
        iVar15 = (**(code **)*param_1)(param_1,uVar6);
        uVar13 = *param_5;
        iVar17 = param_1[1];
        uVar6 = *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58);
LAB_680ae304:
        thunk_EXT_FUN_00016f50(param_1 + 0x18,param_2,param_3,uVar13,iVar15,iVar17,uVar6);
        return iVar4 + iVar15;
      }
    }
    iVar4 = FUN_681433f8(param_1 + 0x10);
joined_r0x680ad50a:
    if (iVar4 == 0) {
      return param_4;
    }
    FUN_68143408(param_1 + 0x10,param_2,param_3);
    return param_4;
  }
  if (param_1[uVar14 * 0xe + 0x50a8] == 0) {
    uVar6 = (**(code **)*param_1)(param_1,param_1[0x50ed] + param_1[uVar14 * 0xe + 0x50a6]);
    bVar3 = *pbVar19;
    iVar15 = *param_1;
    iVar4 = param_1[0x50ed];
    *param_5 = uVar6;
    uVar6 = (**(code **)(iVar15 + 8))
                      (param_1,param_2,param_3,param_1[(char)bVar3 * 0xe + 0x5092] + iVar4,param_4,
                       param_1[8] * 0x7f);
    iVar4 = (**(code **)*param_1)(param_1,uVar6);
    thunk_EXT_FUN_00016f50
              (param_1 + 0x18,param_2,param_3,*param_5,iVar4,param_1[1],
               *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
    if ((-1 < param_1[0x14]) && (param_1[0x14] < param_1[0x15])) {
      thunk_EXT_FUN_0001750e(param_1 + 0x10,param_2,param_3);
    }
    if (param_1[0x16] < 0x20) {
      thunk_EXT_FUN_00017b04(param_1 + 0x10,param_2,param_3);
    }
  }
  else {
    iVar15 = param_1[0x50ed];
    iVar4 = (**(code **)(*param_1 + 4))(param_1,param_4);
    uVar5 = param_1[0x50ed] - iVar4;
    param_1[0x50ed] = uVar5;
    iVar4 = param_4;
    if (0x7fffffff < uVar5) {
      param_1[0x50ed] = 0;
      iVar4 = (**(code **)*param_1)(param_1,iVar15);
      uVar5 = param_1[0x50ed];
    }
    uVar6 = (**(code **)*param_1)(param_1,param_1[(char)*pbVar19 * 0xe + 0x5098] + uVar5);
    bVar3 = *pbVar19;
    iVar17 = param_1[8];
    iVar15 = param_1[0x50ed];
    *param_5 = uVar6;
    uVar6 = (**(code **)(*param_1 + 0xc))
                      (param_1,param_2,param_3,param_1[(char)bVar3 * 0xe + 0x5092] + iVar15,iVar4,
                       iVar17 * 0x7f);
    iVar4 = (**(code **)*param_1)(param_1,uVar6);
    thunk_EXT_FUN_00017196
              (param_1 + 0x18,param_2,param_3,*param_5,iVar4,param_1[1],
               *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
  }
  bVar3 = *pbVar19;
  if (param_1[(char)bVar3 * 0xe + 0x509d] == 1) {
    if ((int)(uint)(param_1[((char)bVar3 % '\x05') * 0xe + 0x50a2] == 0) <=
        param_1[((char)bVar3 % '\x05') * 0xe + 0x50a3]) {
      thunk_EXT_FUN_00017730(param_1 + 0x10,param_2 + 0x27e,param_3 + 0x27e);
      bVar3 = *pbVar19;
      uVar5 = param_1[0x37];
      param_1[(char)bVar3 * 0xe + 0x509d] = 0;
      if (uVar5 < 4) {
        iVar4 = *(int *)(uVar5 * 4 + -0x7fdd25e0);
        param_1[0x37] = iVar4;
        param_1[0x38] = iVar4;
      }
      iVar4 = 0x140;
      param_1[0x50f0] = 0;
      param_1[0x50f1] = 0;
    }
    iVar15 = param_1[0x50f0];
    if ((int)(uint)(iVar15 == 0) <= param_1[0x50f1]) {
LAB_680ad684:
      if (((((char)param_1[((char)bVar3 + -1) * 0xe + 0x50a9] != '\0') &&
           ((char)param_1[((char)bVar3 + -1) * 0xe + 0x50a4] != '\0')) &&
          (iVar15 = (**(code **)*param_1)(param_1,iVar15 << 1,*(code **)*param_1,iVar15 + -1),
          iVar15 < 0x20)) &&
         (iVar15 = (**(code **)*param_1)(param_1,param_1[0x50f0] << 1), 0x20 - iVar15 < iVar4)) {
        thunk_EXT_FUN_000178f4(param_1 + 0x10,param_2 + iVar4 * 2,param_3 + iVar4 * 2);
      }
      return param_4;
    }
  }
  else {
    iVar15 = param_1[0x50f0];
    if ((int)(uint)(iVar15 == 0) <= param_1[0x50f1]) goto LAB_680ad684;
  }
  iVar17 = (char)bVar3 + -1;
  uVar5 = param_1[uVar14 * 0xe + 0x50a2];
  iVar10 = param_1[iVar17 * 0xe + 0x50ac];
  param_1[uVar14 * 0xe + 0x50a2] = 0;
  param_1[uVar14 * 0xe + 0x50a3] = 0;
  iVar15 = param_4 - iVar4;
  param_2 = param_2 + iVar4 * 2;
  param_3 = param_3 + iVar4 * 2;
  if (iVar10 != 0) {
    thunk_EXT_FUN_00017730(param_1 + 0x10,param_2 + -2,param_3 + -2);
    bVar3 = *pbVar19;
    iVar17 = (char)bVar3 + -1;
    param_1[iVar17 * 0xe + 0x50ac] = 0;
  }
  if ((char)param_1[iVar17 * 0xe + 0x50a4] != '\0') {
    if ((param_1[9] < 1) && ((char)param_1[iVar17 * 0xe + 0x50a9] == '\0')) {
      *pbVar19 = 7;
      return iVar4;
    }
    iVar10 = (int)uVar5 >> 0x1f;
    if (1 < (uint)param_1[0x37]) {
      iVar18 = 2;
      iVar12 = (int)((char)bVar3 % '\x05');
      if (param_1[0x34] == 0) {
        iVar18 = 1;
      }
      param_1[0x50ed] = 0;
      param_1[1] = iVar18;
      uVar14 = param_1[iVar12 * 0xe + 0x50a2];
      iVar18 = param_1[iVar12 * 0xe + 0x50a3];
      if ((int)(-(uint)(uVar14 != 0) - iVar18) < 0 ==
          (SBORROW4(0,iVar18) != SBORROW4(-iVar18,(uint)(uVar14 != 0)))) {
        if (*(uint *)(param_1[0x5099] + 0x28) != uVar5 || *(int *)(param_1[0x5099] + 0x2c) != iVar10
           ) {
          pcVar7 = s_Return_3497_680ae504;
LAB_680adecc:
          thunk_EXT_FUN_0000e668(pcVar7);
          (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3,iVar15);
          return param_4;
        }
        iVar12 = (int)(short)((short)iVar17 + (short)(iVar17 / 5) * -5);
        param_1[iVar12 * 0xe + 0x50a2] = uVar5;
        param_1[iVar12 * 0xe + 0x50a3] = iVar10;
        iVar18 = iVar10;
        uVar14 = uVar5;
      }
      iVar10 = iVar18 + (uint)CARRY4(uVar14,-(iVar18 >> 0x1f));
      iVar17 = iVar10 >> 1;
      iVar11 = param_1[iVar12 * 0xe + 0x50a8];
      uVar5 = (uint)((byte)iVar10 & 1) << 0x1f | uVar14 + -(iVar18 >> 0x1f) >> 1;
      param_1[0x50f0] = uVar5;
      param_1[0x50f1] = iVar17;
      if (iVar11 == 1) {
        param_1[0x50ed] = uVar14;
        iVar17 = (**(code **)(*param_1 + 4))(param_1,iVar15);
        uVar5 = param_1[0x50ed] - iVar17;
        param_1[0x50ed] = uVar5;
        if (0x7fffffff < uVar5) {
          param_1[0x50ed] = 0;
          iVar15 = (**(code **)*param_1)(param_1,uVar14);
          uVar5 = param_1[0x50ed];
        }
        uVar6 = (**(code **)*param_1)(param_1,param_1[iVar12 * 0xe + 0x50a6] + uVar5);
        iVar11 = *param_1;
        iVar18 = param_1[8];
        iVar17 = param_1[iVar12 * 0xe + 0x50a0];
        iVar10 = param_1[0x50ed];
        *param_5 = uVar6;
        uVar6 = (**(code **)(iVar11 + 0xc))
                          (param_1,param_2,param_3,iVar17 + iVar10,iVar15,iVar18 * 0x7f);
        iVar15 = (**(code **)*param_1)(param_1,uVar6);
        if (param_1[iVar12 * 0xe + 0x50aa] == 2) {
          thunk_EXT_FUN_000173ca(param_1 + 0x10,param_2,param_3,iVar15,0x140);
          param_1[iVar12 * 0xe + 0x50aa] = 0;
        }
        thunk_EXT_FUN_00017196
                  (param_1 + 0x18,param_2,param_3,*param_5,iVar15,param_1[1],
                   *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
      }
      else {
        param_1[0x50f0] = uVar5;
        param_1[0x50f1] = iVar17;
        param_1[0x50ed] = 0;
        uVar6 = (**(code **)*param_1)(param_1,param_1[iVar12 * 0xe + 0x50a6]);
        iVar17 = *param_1;
        iVar10 = param_1[8];
        iVar18 = param_1[iVar12 * 0xe + 0x50a0];
        *param_5 = uVar6;
        uVar6 = (**(code **)(iVar17 + 8))(param_1,param_2,param_3,iVar18,iVar15,iVar10 * 0x7f);
        iVar15 = (**(code **)*param_1)(param_1,uVar6);
        thunk_EXT_FUN_00016f50
                  (param_1 + 0x18,param_2,param_3,*param_5,iVar15,param_1[1],
                   *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
      }
      *pbVar19 = (char)iVar12 + 1;
LAB_680add72:
      return iVar4 + iVar15;
    }
    param_1[1] = 1;
    if ((param_1[0x34] == 0) && ((char)param_1[iVar17 * 0xe + 0x50a9] == '\0')) {
      param_1[0x50ed] = 0;
      iVar17 = *(int *)(param_1[0x5099] + 0x54);
      *(char *)((int)param_1 + 0x14261) = (char)bVar3 % '\x05' + '\x01';
      param_1[0x50f0] = iVar17 / 2;
      param_1[0x50f1] = iVar17 - (iVar17 >> 0x1f) >> 0x1f;
      uVar6 = (**(code **)*param_1)(param_1,*(undefined4 *)(param_1[0x5099] + 8));
      iVar18 = *param_1;
      iVar10 = param_1[0x50ed];
      iVar12 = param_1[8];
      iVar17 = *(int *)(param_1[0x5099] + 0x50);
      *param_5 = uVar6;
      uVar6 = (**(code **)(iVar18 + 8))
                        (param_1,param_2,param_3,iVar17 + iVar10,iVar15,iVar12 * 0x7f);
      *pbVar19 = 0;
      iVar15 = (**(code **)*param_1)(param_1,uVar6);
      thunk_EXT_FUN_00016f50
                (param_1 + 0x18,param_2,param_3,*param_5,iVar15,param_1[1],
                 *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
      goto LAB_680add72;
    }
    param_1[1] = 2;
    iVar12 = param_1[((char)bVar3 % '\x05') * 0xe + 0x50a2];
    iVar18 = param_1[((char)bVar3 % '\x05') * 0xe + 0x50a3];
    param_1[0x50ed] = 0;
    if ((int)(-(uint)(iVar12 != 0) - iVar18) < 0 ==
        (SBORROW4(0,iVar18) != SBORROW4(-iVar18,(uint)(iVar12 != 0)))) {
      if (*(uint *)(param_1[0x5099] + 0x28) != uVar5 || *(int *)(param_1[0x5099] + 0x2c) != iVar10)
      {
        pcVar7 = s_Return_3427_680ae514;
        goto LAB_680adecc;
      }
      sVar2 = (short)iVar17 + (short)(iVar17 / 5) * -5;
      param_1[sVar2 * 0xe + 0x50a2] = uVar5;
      param_1[sVar2 * 0xe + 0x50a3] = iVar10;
    }
    iVar4 = thunk_EXT_FUN_00014496(param_1,param_2,param_3,param_4,iVar15,param_5,iVar4);
    if (iVar4 != -1) {
      return iVar4;
    }
    pcVar7 = s_Return_3508_680ae524;
    goto LAB_680ae0dc;
  }
  iVar4 = (int)((char)bVar3 % '\x05');
  if (param_1[uVar14 * 0xe + 0x50ab] == 1) {
    thunk_EXT_FUN_00017730(param_1 + 0x10,param_2 + -2,param_3 + -2);
    iVar17 = param_1[iVar4 * 0xe + 0x50a8];
    param_1[uVar14 * 0xe + 0x50ab] = 0;
    if (iVar17 != param_1[uVar14 * 0xe + 0x50a8]) {
      switch(param_1[0x37]) {
      case 0:
        iVar17 = 1;
        break;
      case 1:
        iVar17 = 0;
        break;
      case 2:
        iVar17 = 3;
        break;
      case 3:
        iVar17 = 2;
        break;
      default:
        goto switchD_680ad8f0_default;
      }
      param_1[0x37] = iVar17;
      param_1[0x38] = iVar17;
    }
  }
switchD_680ad8f0_default:
  iVar17 = param_1[iVar4 * 0xe + 0x50a2];
  iVar4 = param_1[iVar4 * 0xe + 0x50a3];
  param_1[0x50ed] = 0;
  if ((int)(-(uint)(iVar17 != 0) - iVar4) < 0 ==
      (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)(iVar17 != 0)))) {
    pcVar7 = s_RETURN_MINUS_ONE_680ae534;
  }
  else {
    iVar4 = thunk_EXT_FUN_00014496(param_1,param_2,param_3,param_4,iVar15,param_5,0);
    if (iVar4 != -1) {
      return iVar4;
    }
    pcVar7 = (char *)0x8023c3cd;
  }
LAB_680ae0dc:
  thunk_EXT_FUN_0000e668(pcVar7);
  return -1;
}

