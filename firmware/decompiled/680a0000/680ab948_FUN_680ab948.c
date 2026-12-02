// FUN_680ab948 @ 0x680ab948 (3442 bytes)

int FUN_680ab948(int *param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  
  piVar13 = param_1 + 0x5098;
  uVar11 = (int)(char)param_1[0x5098] - 1;
  if (4 < uVar11) {
    if ((char)param_1[0x5098] == 0) {
      iVar2 = param_1[0x5099];
      if ((*(int *)(&DAT_202ae1cc + param_1[0x509e] * 0x58) != 6) || (*(int *)(iVar2 + 0x54) < 1)) {
        iVar12 = param_4;
        if (*(char *)(iVar2 + 100) == '\0') {
          uVar4 = (**(code **)*param_1)(param_1,param_1[0x50ed] + *(int *)(iVar2 + 0x30));
          iVar2 = param_1[0x5099];
          iVar9 = *param_1;
          iVar14 = param_1[8];
          *param_5 = uVar4;
          uVar4 = (**(code **)(iVar9 + 8))
                            (param_1,param_2,param_3,param_1[0x50ed] + *(int *)(iVar2 + 0x5c),
                             param_4,iVar14 * 0x7f);
          iVar2 = (**(code **)*param_1)(param_1,uVar4);
          thunk_EXT_FUN_0001717a
                    (param_1 + 0x18,param_2,param_3,*param_5,iVar2,param_1[1],
                     *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
          if (param_1[0x50f1] < (int)(uint)(param_1[0x50f0] == 0)) goto LAB_680abfce;
        }
        else {
          iVar9 = param_1[0x50ed];
          iVar2 = (**(code **)(*param_1 + 4))(param_1,param_4);
          uVar11 = param_1[0x50ed] - iVar2;
          param_1[0x50ed] = uVar11;
          if (0x7fffffff < uVar11) {
            iVar12 = (**(code **)*param_1)(param_1,iVar9);
            uVar11 = 0;
            param_1[0x50ed] = 0;
          }
          uVar4 = (**(code **)*param_1)(param_1,*(int *)(param_1[0x5099] + 0x30) + uVar11);
          iVar2 = param_1[0x5099];
          iVar14 = *param_1;
          iVar9 = param_1[8];
          *param_5 = uVar4;
          uVar4 = (**(code **)(iVar14 + 0xc))
                            (param_1,param_2,param_3,*(int *)(iVar2 + 0x5c) + param_1[0x50ed],iVar12
                             ,iVar9 * 0x7f);
          iVar2 = (**(code **)*param_1)(param_1,uVar4);
          thunk_EXT_FUN_00017386
                    (param_1 + 0x18,param_2,param_3,*param_5,iVar2,param_1[1],
                     *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
          if (param_1[0x50f1] < (int)(uint)(param_1[0x50f0] == 0)) {
LAB_680abfce:
            param_4 = param_4 - iVar2;
            param_3 = param_3 + iVar2 * 2;
            param_2 = param_2 + iVar2 * 2;
            param_1[0x50ed] = 0;
            if ((char)*(byte *)((int)param_1 + 0x14261) < '\x01') {
              if (0 < param_1[9]) {
                iVar12 = 1;
                if (param_1[0x34] == 1) {
                  iVar12 = 2;
                }
                param_1[1] = iVar12;
                iVar12 = thunk_EXT_FUN_000164e6(param_1);
                iVar9 = param_1[0x5099];
                if ((iVar12 != 0) && (*(char *)(iVar9 + 100) != '\0')) {
                  *(undefined1 *)(iVar9 + 100) = 0;
                  uVar11 = -(*(int *)(iVar9 + 0x3c) >> 0x1f);
                  iVar14 = *(int *)(iVar9 + 0x3c) + (uint)CARRY4(*(uint *)(iVar9 + 0x38),uVar11);
                  iVar12 = iVar14 >> 1;
                  uVar11 = (uint)((byte)iVar14 & 1) << 0x1f | *(uint *)(iVar9 + 0x38) + uVar11 >> 1;
                  param_1[0x50f0] = uVar11;
                  param_1[0x50f1] = iVar12;
                  if (param_1[0x34] == 1) {
                    uVar3 = -(*(int *)(iVar9 + 0x2c) >> 0x1f);
                    iVar14 = *(int *)(iVar9 + 0x2c) + (uint)CARRY4(*(uint *)(iVar9 + 0x28),uVar3);
                    uVar3 = (uint)((byte)iVar14 & 1) << 0x1f | *(uint *)(iVar9 + 0x28) + uVar3 >> 1;
                    param_1[0x50f0] = uVar11 - uVar3;
                    param_1[0x50f1] = (iVar12 - (iVar14 >> 1)) - (uint)(uVar11 < uVar3);
                  }
                  uVar4 = (**(code **)*param_1)(param_1,param_1[0x50ed] + *(int *)(iVar9 + 0x30));
                  iVar12 = param_1[0x5099];
                  iVar14 = *param_1;
                  iVar9 = param_1[8];
                  *param_5 = uVar4;
                  uVar4 = (**(code **)(iVar14 + 8))
                                    (param_1,param_2,param_3,
                                     *(int *)(iVar12 + 0x5c) + param_1[0x50ed],param_4,iVar9 * 0x7f)
                  ;
                  iVar12 = (**(code **)*param_1)(param_1,uVar4);
                  thunk_EXT_FUN_0001717a
                            (param_1 + 0x18,param_2,param_3,*param_5,iVar12,param_1[1],
                             *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
                  return iVar2 + iVar12;
                }
                uVar3 = *(uint *)(iVar9 + 0x38);
                iVar12 = *(int *)(iVar9 + 0x3c);
                *(char *)piVar13 = '\0';
                uVar11 = -(iVar12 >> 0x1f);
                iVar14 = *param_1;
                iVar12 = iVar12 + (uint)CARRY4(uVar3,uVar11);
                *(undefined1 *)(iVar9 + 100) = 1;
                param_1[0x50f0] = (uint)((byte)iVar12 & 1) << 0x1f | uVar3 + uVar11 >> 1;
                param_1[0x50f1] = iVar12 >> 1;
                iVar9 = *(int *)(iVar9 + 0x60);
                iVar12 = (**(code **)(iVar14 + 4))(param_1,param_4);
                uVar11 = iVar9 - iVar12;
                param_1[0x50ed] = uVar11;
                if (param_1[0x34] == 1) {
                  iVar12 = param_1[0x5099];
                  uVar11 = *(uint *)(iVar12 + 0x20) - *(uint *)(iVar12 + 0x30);
                  iVar12 = (*(int *)(iVar12 + 0x24) - *(int *)(iVar12 + 0x34)) -
                           (uint)(*(uint *)(iVar12 + 0x20) < *(uint *)(iVar12 + 0x30));
                  uVar3 = -(iVar12 >> 0x1f);
                  iVar12 = iVar12 + (uint)CARRY4(uVar11,uVar3);
                  param_1[0x50f0] = (uint)((byte)iVar12 & 1) << 0x1f | uVar11 + uVar3 >> 1;
                  param_1[0x50f1] = iVar12 >> 1;
                  iVar12 = (**(code **)(*param_1 + 4))(param_1,param_4);
                  uVar11 = uVar11 - iVar12;
                  param_1[0x50ed] = uVar11;
                  if (0x7fffffff < uVar11) {
                    param_1[0x50ed] = 0;
                    param_4 = (**(code **)*param_1)
                                        (param_1,*(int *)(param_1[0x5099] + 0x20) -
                                                 *(int *)(param_1[0x5099] + 0x30));
                    uVar11 = param_1[0x50ed];
                  }
                }
                uVar4 = (**(code **)*param_1)(param_1,*(int *)(param_1[0x5099] + 0x30) + uVar11);
                iVar12 = param_1[0x5099];
                iVar14 = *param_1;
                iVar9 = param_1[8];
                *param_5 = uVar4;
                uVar4 = (**(code **)(iVar14 + 0xc))
                                  (param_1,param_2,param_3,*(int *)(iVar12 + 0x5c) + param_1[0x50ed]
                                   ,param_4,iVar9 * 0x7f);
                iVar12 = (**(code **)*param_1)(param_1,uVar4);
                thunk_EXT_FUN_00017386
                          (param_1 + 0x18,param_2,param_3,*param_5,iVar12,param_1[1],
                           *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
                return iVar2 + iVar12;
              }
              if (*(int *)(param_1[0x5099] + 0x1c) <
                  (int)(uint)(*(int *)(param_1[0x5099] + 0x18) == 0)) {
                thunk_EXT_FUN_0000e668(s_Return_3974_680ac704);
                *(char *)piVar13 = '\a';
                return iVar2;
              }
              pcVar5 = s_Return_3964_680ac714;
            }
            else {
              iVar12 = *(byte *)((int)param_1 + 0x14261) - 1;
              uVar3 = param_1[iVar12 * 0xe + 0x50a2];
              uVar11 = -(param_1[iVar12 * 0xe + 0x50a3] >> 0x1f);
              iVar9 = param_1[iVar12 * 0xe + 0x50a3] + (uint)CARRY4(uVar3,uVar11);
              param_1[0x50f0] = (uint)((byte)iVar9 & 1) << 0x1f | uVar3 + uVar11 >> 1;
              param_1[0x50f1] = iVar9 >> 1;
              iVar9 = (**(code **)(*param_1 + 4))(param_1,param_4);
              param_1[0x50ed] = uVar3 - iVar9;
              if ((int)(uint)(param_1[0x50f0] == 0) <= param_1[0x50f1]) {
                iVar14 = param_1[iVar12 * 0xe + 0x50a2];
                iVar9 = (**(code **)(*param_1 + 4))(param_1,param_4);
                param_1[0x50ed] = iVar14 - iVar9;
                *(char *)piVar13 = *(char *)((int)param_1 + 0x14261);
                uVar4 = (**(code **)*param_1)
                                  (param_1,param_1[iVar12 * 0xe + 0x50a6] + (iVar14 - iVar9));
                *param_5 = uVar4;
                if (param_4 < 1) {
                  uVar4 = 0;
                }
                else {
                  uVar4 = (**(code **)*param_1)
                                    (param_1,param_1[0x50ed] + param_1[iVar12 * 0xe + 0x50a6]);
                  iVar9 = param_1[8];
                  *param_5 = uVar4;
                  uVar4 = (**(code **)(*param_1 + 0xc))
                                    (param_1,param_2,param_3,
                                     param_1[iVar12 * 0xe + 0x50a0] + param_1[0x50ed],param_4,
                                     iVar9 * 0x7f);
                }
                iVar12 = (**(code **)*param_1)(param_1,uVar4);
                thunk_EXT_FUN_00017386
                          (param_1 + 0x18,param_2,param_3,*param_5,iVar12,param_1[1],
                           *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
                return iVar2 + iVar12;
              }
              if (*(int *)(param_1[0x5099] + 0x34) <
                  (int)(uint)(*(int *)(param_1[0x5099] + 0x30) == 0)) {
                (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3,param_4);
                *(char *)piVar13 = '\a';
                return iVar2;
              }
              pcVar5 = s_Return_4015_680ac6f4;
            }
            thunk_EXT_FUN_0000e668(pcVar5);
            return -2;
          }
        }
        iVar2 = FUN_681433f8(param_1 + 0x10);
        if (iVar2 != 0) {
          FUN_68143408(param_1 + 0x10,param_2,param_3);
          return iVar12;
        }
        return iVar12;
      }
      iVar12 = param_1[0x50ed];
      iVar2 = (**(code **)(*param_1 + 4))(param_1,param_4);
      uVar11 = param_1[0x50ed] - iVar2;
      param_1[0x50ed] = uVar11;
      iVar2 = param_4;
      if (0x7fffffff < uVar11) {
        iVar2 = (**(code **)*param_1)(param_1,iVar12);
        uVar11 = 0;
        param_1[0x50ed] = 0;
      }
      uVar4 = (**(code **)*param_1)(param_1,*(int *)(param_1[0x5099] + 8) + uVar11);
      iVar12 = param_1[0x5099];
      iVar14 = *param_1;
      iVar9 = param_1[8];
      *param_5 = uVar4;
      uVar4 = (**(code **)(iVar14 + 0xc))
                        (param_1,param_2,param_3,*(int *)(iVar12 + 0x50) + param_1[0x50ed],iVar2,
                         iVar9 * 0x7f);
      iVar2 = (**(code **)*param_1)(param_1,uVar4);
      thunk_EXT_FUN_00017386
                (param_1 + 0x18,param_2,param_3,*param_5,iVar2,param_1[1],
                 *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
      if (param_1[0x50f1] < (int)(uint)(param_1[0x50f0] == 0)) {
        if ((param_1[0x34] == 0) || (param_1[9] < 1)) {
          iVar12 = param_1[0x5099];
          param_1[0x50ed] = 0;
          iVar9 = *(int *)(iVar12 + 0x54);
          *(undefined4 *)(iVar12 + 0x54) = 0;
          param_1[0x50f0] = iVar9 / 2;
          param_1[0x50f1] = iVar9 - (iVar9 >> 0x1f) >> 0x1f;
          uVar4 = (**(code **)*param_1)(param_1,*(undefined4 *)(iVar12 + 8));
          iVar12 = param_1[9];
          *param_5 = uVar4;
          if (0 < iVar12) {
            return iVar2;
          }
          param_1[0x50f0] = 0;
          param_1[0x50f1] = 0;
          *(char *)piVar13 = '\a';
          return iVar2;
        }
        if (*(char *)((int)param_1 + 0x14261) < '\0') {
          iVar12 = param_1[0x5099];
          uVar8 = *(uint *)(iVar12 + 8);
          iVar9 = *(int *)(iVar12 + 0xc);
          uVar11 = *(uint *)(iVar12 + 0x20);
          iVar12 = *(int *)(iVar12 + 0x24);
          uVar3 = uVar11 - uVar8;
          param_1[0x50ed] = uVar3;
          iVar12 = (iVar12 - iVar9) - (uint)(uVar11 < uVar8);
          param_1[1] = 2;
          iVar9 = iVar12 + (uint)CARRY4(uVar3,-(iVar12 >> 0x1f));
          param_1[0x50f0] = (uint)((byte)iVar9 & 1) << 0x1f | uVar3 + -(iVar12 >> 0x1f) >> 1;
          param_1[0x50f1] = iVar9 >> 1;
          param_1[0x50f2] = uVar3;
          param_1[0x50f3] = iVar12;
          return iVar2;
        }
        param_1[0x50ed] = 0;
        cVar1 = (char)(*(char *)((int)param_1 + 0x14261) + -1) % '\x05';
        param_1[1] = 2;
        uVar3 = param_1[cVar1 * 0xe + 0x50a2];
        uVar11 = param_1[cVar1 * 0xe + 0x50a3];
        iVar12 = param_1[0x5099];
        if ((int)(-(uint)(uVar3 != 0) - uVar11) < 0 !=
            (SBORROW4(0,uVar11) != SBORROW4(-uVar11,(uint)(uVar3 != 0)))) {
          iVar9 = *param_1;
          *(undefined4 *)(iVar12 + 0x54) = 0;
          param_1[0x50f0] = (uint)((uVar11 & 1) != 0) << 0x1f | uVar3 >> 1;
          param_1[0x50f1] = uVar11 >> 1;
          param_4 = param_4 - iVar2;
          iVar12 = (**(code **)(iVar9 + 4))(param_1,param_4);
          param_1[0x50ed] = uVar3 - iVar12;
          *(char *)piVar13 = *(char *)((int)param_1 + 0x14261);
          uVar4 = (**(code **)*param_1)(param_1,param_1[cVar1 * 0xe + 0x50a6] + (uVar3 - iVar12));
          *param_5 = uVar4;
          if (param_4 < 1) {
            uVar6 = 0;
          }
          else {
            uVar4 = (**(code **)*param_1)(param_1,param_1[0x50ed] + param_1[cVar1 * 0xe + 0x50a6]);
            iVar12 = *param_1;
            *param_5 = uVar4;
            uVar6 = (**(code **)(iVar12 + 0xc))
                              (param_1,param_2,param_3,
                               param_1[cVar1 * 0xe + 0x50a0] + param_1[0x50ed],param_4,
                               param_1[8] * 0x7f);
            uVar4 = *param_5;
          }
          thunk_EXT_FUN_00017386
                    (param_1 + 0x18,param_2,param_3,uVar4,iVar2,param_1[1],
                     *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
          iVar12 = (**(code **)*param_1)(param_1,uVar6);
          return iVar2 + iVar12;
        }
        iVar9 = *(int *)(iVar12 + 0x20);
        uVar11 = iVar9 - *(int *)(iVar12 + 8);
        param_1[0x50ed] = uVar11;
        param_1[0x50f0] = uVar11 >> 1;
        param_1[0x50f1] = 0;
        uVar4 = (**(code **)*param_1)(param_1,iVar9 + -0x200);
        *param_5 = uVar4;
        return iVar2;
      }
      iVar2 = FUN_68143400(param_1 + 0x10);
      if (iVar2 != 0) {
        FUN_68143408(param_1 + 0x10,param_2,param_3);
        return param_4;
      }
    }
    else {
      param_4 = 0;
    }
    return param_4;
  }
  if (param_1[uVar11 * 0xe + 0x50a8] == 1) {
    iVar12 = param_1[0x50ed];
    iVar2 = (**(code **)(*param_1 + 4))(param_1,param_4);
    uVar3 = param_1[0x50ed] - iVar2;
    param_1[0x50ed] = uVar3;
    iVar2 = param_4;
    if (0x7fffffff < uVar3) {
      iVar2 = (**(code **)*param_1)(param_1,iVar12);
      uVar3 = 0;
      param_1[0x50ed] = 0;
    }
    uVar4 = (**(code **)*param_1)(param_1,param_1[(char)*piVar13 * 0xe + 0x5098] + uVar3);
    iVar12 = *piVar13;
    *param_5 = uVar4;
    uVar4 = (**(code **)(*param_1 + 0xc))
                      (param_1,param_2,param_3,
                       param_1[(char)iVar12 * 0xe + 0x5092] + param_1[0x50ed],iVar2,
                       param_1[8] * 0x7f);
    iVar2 = (**(code **)*param_1)(param_1,uVar4);
    if ((param_1[0x50ed] == 0) && (param_1[0x50f0] != 0 || param_1[0x50f1] != 0)) {
      param_1[0x50f0] = 0;
      param_1[0x50f1] = 0;
    }
    if ((-1 < param_1[0x14]) && (param_1[0x14] < param_1[0x15])) {
      thunk_EXT_FUN_0001750e(param_1 + 0x10,param_2,param_3);
    }
    thunk_EXT_FUN_00017386
              (param_1 + 0x18,param_2,param_3,*param_5,iVar2,param_1[1],
               *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
  }
  else {
    uVar4 = (**(code **)*param_1)(param_1,param_1[0x50ed] + param_1[uVar11 * 0xe + 0x50a6]);
    iVar2 = *piVar13;
    iVar14 = *param_1;
    iVar12 = param_1[0x50ed];
    iVar9 = param_1[8];
    *param_5 = uVar4;
    uVar4 = (**(code **)(iVar14 + 8))
                      (param_1,param_2,param_3,param_1[(char)iVar2 * 0xe + 0x5092] + iVar12,param_4,
                       iVar9 * 0x7f);
    iVar2 = (**(code **)*param_1)(param_1,uVar4);
    if ((-1 < param_1[0x14]) && (param_1[0x14] < param_1[0x15])) {
      thunk_EXT_FUN_0001750e(param_1 + 0x10,param_2,param_3);
    }
    thunk_EXT_FUN_0001717a
              (param_1 + 0x18,param_2,param_3,*param_5,iVar2,param_1[1],
               *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
  }
  if ((param_1[(char)*piVar13 * 0xe + 0x509d] == 1) &&
     (cVar1 = (char)*piVar13 % '\x05',
     (int)(uint)(param_1[cVar1 * 0xe + 0x50a2] == 0) <= param_1[cVar1 * 0xe + 0x50a3])) {
    thunk_EXT_FUN_00017730(param_1 + 0x10,param_2 + 0x27e,param_3 + 0x27e);
    uVar3 = param_1[0x37];
    param_1[uVar11 * 0xe + 0x50ab] = 0;
    if (uVar3 < 4) {
      iVar2 = *(int *)(uVar3 * 4 + -0x7fdd25e0);
      param_1[0x37] = iVar2;
      param_1[0x38] = iVar2;
    }
    iVar2 = 0x140;
    param_1[0x50f0] = 0;
    param_1[0x50f1] = 0;
  }
  iVar12 = param_1[0x50f1] - (uint)(param_1[0x50f0] == 0);
  if ((int)(uint)(param_1[0x50f0] == 0) <= param_1[0x50f1]) goto LAB_68098948;
  cVar1 = (char)*piVar13;
  iVar12 = cVar1 + -1;
  iVar14 = param_1[uVar11 * 0xe + 0x50a2];
  param_1[uVar11 * 0xe + 0x50a2] = 0;
  param_1[uVar11 * 0xe + 0x50a3] = 0;
  param_2 = param_2 + iVar2 * 2;
  param_3 = param_3 + iVar2 * 2;
  iVar9 = param_4 - iVar2;
  if (param_1[iVar12 * 0xe + 0x50ac] != 0) {
    thunk_EXT_FUN_00017730(param_1 + 0x10,param_2 + -2,param_3 + -2);
    cVar1 = (char)*piVar13;
    iVar12 = cVar1 + -1;
    param_1[iVar12 * 0xe + 0x50ac] = 0;
  }
  if ((char)param_1[iVar12 * 0xe + 0x50a4] != '\0') {
    if (param_1[9] < 1) {
      iVar12 = 7;
      *(char *)piVar13 = '\a';
      param_4 = iVar2;
      goto LAB_68098948;
    }
    if (param_1[0x34] == 1) {
      param_1[1] = 2;
      if ((uint)param_1[0x37] < 2) {
LAB_680abf0c:
        iVar12 = thunk_EXT_FUN_0001486a(param_1,param_2,param_3,param_4,iVar9,param_5,iVar14);
        param_4 = iVar12;
        if (iVar12 == -1) {
          pcVar5 = s_Return_4174_680ac6e4;
          goto LAB_680ac5cc;
        }
        goto LAB_68098948;
      }
    }
    else {
      param_1[1] = 1;
      if ((uint)param_1[0x37] < 2) {
        if (param_1[0x34] == 0) {
          *(char *)((int)param_1 + 0x14261) = cVar1 % '\x05' + '\x01';
          iVar14 = *(int *)(param_1[0x5099] + 0x60);
          iVar12 = (**(code **)(*param_1 + 4))(param_1,iVar9);
          iVar7 = param_1[0x5099];
          iVar14 = iVar14 - iVar12;
          param_1[0x50ed] = iVar14;
          iVar12 = *(int *)(iVar7 + 0x30);
          uVar11 = -(*(int *)(iVar7 + 0x3c) >> 0x1f);
          iVar10 = *(int *)(iVar7 + 0x3c) + (uint)CARRY4(*(uint *)(iVar7 + 0x38),uVar11);
          param_1[0x50f0] = (uint)((byte)iVar10 & 1) << 0x1f | *(uint *)(iVar7 + 0x38) + uVar11 >> 1
          ;
          param_1[0x50f1] = iVar10 >> 1;
          uVar4 = (**(code **)*param_1)(param_1,iVar12 + iVar14);
          iVar10 = *param_1;
          iVar7 = param_1[0x50ed];
          iVar14 = param_1[8];
          iVar12 = *(int *)(param_1[0x5099] + 0x5c);
          *param_5 = uVar4;
          uVar4 = (**(code **)(iVar10 + 0xc))
                            (param_1,param_2,param_3,iVar7 + iVar12,iVar9,iVar14 * 0x7f);
          *(char *)piVar13 = '\0';
          iVar9 = (**(code **)*param_1)(param_1,uVar4);
          iVar12 = thunk_EXT_FUN_00017386
                             (param_1 + 0x18,param_2,param_3,*param_5,iVar9,param_1[1],
                              *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
          param_4 = iVar2 + iVar9;
          goto LAB_68098948;
        }
        goto LAB_680abf0c;
      }
    }
    iVar12 = thunk_EXT_FUN_0001486a(param_1,param_2,param_3,param_4,iVar9,param_5,iVar14);
    param_4 = iVar12;
    if (iVar12 == -1) {
      pcVar5 = s_Return_4190_680ac6d4;
      goto LAB_680ac5cc;
    }
    goto LAB_68098948;
  }
  if (param_1[uVar11 * 0xe + 0x50ab] == 1) {
    thunk_EXT_FUN_00017730(param_1 + 0x10,param_2 + -2,param_3 + -2);
    iVar2 = param_1[(cVar1 % '\x05') * 0xe + 0x50a8];
    param_1[uVar11 * 0xe + 0x50ab] = 0;
    if (iVar2 != param_1[uVar11 * 0xe + 0x50a8]) {
      switch(param_1[0x37]) {
      case 0:
        iVar2 = 1;
        break;
      case 1:
        iVar2 = 0;
        break;
      case 2:
        iVar2 = 3;
        break;
      case 3:
        iVar2 = 2;
        break;
      default:
        goto switchD_680abdf8_default;
      }
      param_1[0x37] = iVar2;
      param_1[0x38] = iVar2;
    }
  }
switchD_680abdf8_default:
  iVar12 = thunk_EXT_FUN_0001486a(param_1,param_2,param_3,param_4,iVar9,param_5,0);
  param_4 = iVar12;
  if (iVar12 == -1) {
    pcVar5 = (char *)0x8023c3cd;
LAB_680ac5cc:
    thunk_EXT_FUN_0000e668(pcVar5);
    return -1;
  }
LAB_68098948:
  iVar2 = (*(code *)&LAB_0001485c)(iVar12,param_4);
  return iVar2;
}

