// FUN_68086a78 @ 0x68086a78 (1020 bytes)

int * FUN_68086a78(undefined4 *param_1,uint param_2,uint param_3)

{
  short sVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  
  if (param_1 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    uVar4 = param_2;
    if ((int)param_2 < 2) {
      uVar4 = param_3;
    }
    if ((int)uVar4 < 2) {
      iVar11 = 1;
      if ((int)param_2 < -1) {
        iVar11 = -param_2;
      }
      iVar9 = 1;
      if ((int)param_3 < -1) {
        iVar9 = -param_3;
      }
      if (iVar11 == 1 && iVar9 == 1) {
        piVar3 = (int *)FUN_6808a7b8((int)*(short *)(param_1 + 1),(int)*(short *)((int)param_1 + 6),
                                     (int)*(char *)((int)param_1 + 10));
        if (piVar3 == (int *)0x0) {
          return (int *)0x0;
        }
        thunk_EXT_FUN_0000f64e(piVar3[1],*param_1,piVar3[4]);
        return piVar3;
      }
      if ('\x0f' < *(char *)((int)param_1 + 10)) {
        piVar3 = (int *)FUN_6803c640(param_1,iVar11,iVar9);
        return piVar3;
      }
      piVar2 = (int *)FUN_6808a7b8((int)*(short *)(param_1 + 1),(int)*(short *)((int)param_1 + 6),
                                   0x10);
      piVar3 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        local_34 = 0;
        local_30 = 0;
        local_2c = *(short *)(param_1 + 1) + -1;
        local_28 = *(short *)((int)param_1 + 6) + -1;
        FUN_6803d308(piVar2,param_1,0,0,&local_34);
        piVar3 = (int *)FUN_6803c640(piVar2 + 1,iVar11,iVar9);
        (**(code **)(*piVar2 + 4))(piVar2);
        return piVar3;
      }
    }
    else {
      piVar2 = (int *)FUN_6808a7b8((int)*(short *)(param_1 + 1),(int)*(short *)((int)param_1 + 6),
                                   (int)*(char *)((int)param_1 + 10));
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
      thunk_EXT_FUN_0000f64e(piVar2[1],*param_1,piVar2[4]);
      if ((int)param_2 < 2) {
        if (((int)param_2 < -1) && (uVar4 = (uint)(short)-(short)param_2, 1 < (int)uVar4)) {
          do {
            piVar3 = (int *)FUN_6803bd20(piVar2 + 1);
            if (piVar3 == (int *)0x0) break;
            (**(code **)(*piVar2 + 4))(piVar2);
            uVar5 = uVar4 & 0xffff;
            uVar4 = uVar5 >> 1;
            piVar2 = piVar3;
          } while (3 < uVar5);
        }
      }
      else {
        do {
          piVar3 = (int *)FUN_6803c998(piVar2 + 1);
          if (piVar3 == (int *)0x0) break;
          (**(code **)(*piVar2 + 4))(piVar2);
          uVar4 = param_2 & 0xffff;
          param_2 = uVar4 >> 1;
          piVar2 = piVar3;
        } while (3 < uVar4);
      }
      if ((int)param_3 < 2) {
        if ((-2 < (int)param_3) || (uVar4 = (uint)(short)-(short)param_3, (int)uVar4 < 2)) {
          return piVar2;
        }
        do {
          sVar1 = *(short *)((int)piVar2 + 10);
          iVar11 = (int)(short)piVar2[3];
          uVar5 = (int)(short)(sVar1 - (sVar1 >> 0xf)) >> 1;
          piVar3 = (int *)FUN_6808a7b8((int)(short)piVar2[2],uVar5,(int)*(char *)((int)piVar2 + 0xe)
                                      );
          if ((1 < sVar1) && (piVar3 != (int *)0x0)) {
            iVar6 = iVar11 * 2;
            iVar9 = piVar3[1];
            uVar7 = uVar5 & 3;
            iVar10 = piVar2[1];
            uVar12 = uVar5;
            if (uVar7 != 0) {
              thunk_EXT_FUN_0000f64e(iVar9,iVar10,iVar11);
              iVar9 = iVar9 + iVar11;
              iVar10 = iVar10 + iVar6;
              uVar12 = uVar5 - 1;
              if (uVar7 != 1) {
                thunk_EXT_FUN_0000f64e(iVar9,iVar10,iVar11);
                iVar9 = iVar9 + iVar11;
                iVar10 = iVar10 + iVar6;
                if (uVar7 == 2) {
                  uVar12 = uVar5 - 2;
                }
                else {
                  thunk_EXT_FUN_0000f64e(iVar9,iVar10,iVar11);
                  iVar9 = iVar9 + iVar11;
                  iVar10 = iVar10 + iVar6;
                  uVar12 = uVar5 - 3;
                }
              }
            }
            if (2 < uVar5 - 1) {
              iVar8 = uVar12 + 4;
              do {
                thunk_EXT_FUN_0000f64e(iVar9,iVar10,iVar11);
                thunk_EXT_FUN_0000f64e(iVar9 + iVar11,iVar10 + iVar6,iVar11);
                iVar9 = iVar9 + iVar11 + iVar11;
                iVar10 = iVar10 + iVar6 + iVar6;
                thunk_EXT_FUN_0000f64e(iVar9,iVar10,iVar11);
                iVar9 = iVar9 + iVar11;
                iVar10 = iVar10 + iVar6;
                thunk_EXT_FUN_0000f64e(iVar9,iVar10,iVar11);
                iVar8 = iVar8 + -4;
                iVar9 = iVar9 + iVar11;
                iVar10 = iVar10 + iVar6;
              } while (4 < iVar8);
            }
          }
          if (piVar3 == (int *)0x0) {
            return piVar2;
          }
          (**(code **)(*piVar2 + 4))(piVar2);
          sVar1 = (short)uVar4;
          uVar4 = (int)(short)(sVar1 + (short)((uVar4 & 0xffff) >> 0xf)) >> 1;
          piVar2 = piVar3;
        } while (3 < sVar1);
      }
      else {
        do {
          uVar4 = (uint)*(short *)((int)piVar2 + 10);
          iVar11 = (int)(short)piVar2[3];
          piVar3 = (int *)FUN_6808a7b8((int)(short)piVar2[2],uVar4 << 1,
                                       (int)*(char *)((int)piVar2 + 0xe));
          if ((0 < (int)uVar4) && (piVar3 != (int *)0x0)) {
            iVar10 = piVar3[1];
            uVar12 = uVar4 & 3;
            iVar9 = piVar2[1];
            uVar5 = uVar4;
            if (uVar12 != 0) {
              thunk_EXT_FUN_0000f64e(iVar10,iVar9,iVar11);
              thunk_EXT_FUN_0000f64e(iVar10 + iVar11,iVar9,iVar11);
              iVar10 = iVar10 + iVar11 + iVar11;
              iVar9 = iVar9 + iVar11;
              uVar5 = uVar4 - 1;
              if (uVar12 != 1) {
                thunk_EXT_FUN_0000f64e(iVar10,iVar9,iVar11);
                thunk_EXT_FUN_0000f64e(iVar10 + iVar11,iVar9,iVar11);
                iVar10 = iVar10 + iVar11 + iVar11;
                iVar9 = iVar9 + iVar11;
                if (uVar12 == 2) {
                  uVar5 = uVar4 - 2;
                }
                else {
                  thunk_EXT_FUN_0000f64e(iVar10,iVar9,iVar11);
                  thunk_EXT_FUN_0000f64e(iVar10 + iVar11,iVar9,iVar11);
                  iVar10 = iVar10 + iVar11 + iVar11;
                  iVar9 = iVar9 + iVar11;
                  uVar5 = uVar4 - 3;
                }
              }
            }
            if (2 < uVar4 - 1) {
              iVar6 = uVar5 + 4;
              do {
                thunk_EXT_FUN_0000f64e(iVar10,iVar9,iVar11);
                thunk_EXT_FUN_0000f64e(iVar10 + iVar11,iVar9,iVar11);
                iVar10 = iVar10 + iVar11 + iVar11;
                iVar9 = iVar9 + iVar11;
                thunk_EXT_FUN_0000f64e(iVar10,iVar9,iVar11);
                iVar10 = iVar10 + iVar11;
                thunk_EXT_FUN_0000f64e(iVar10,iVar9,iVar11);
                iVar10 = iVar10 + iVar11;
                iVar9 = iVar9 + iVar11;
                thunk_EXT_FUN_0000f64e(iVar10,iVar9,iVar11);
                iVar10 = iVar10 + iVar11;
                thunk_EXT_FUN_0000f64e(iVar10,iVar9,iVar11);
                iVar10 = iVar10 + iVar11;
                iVar9 = iVar9 + iVar11;
                thunk_EXT_FUN_0000f64e(iVar10,iVar9,iVar11);
                iVar10 = iVar10 + iVar11;
                thunk_EXT_FUN_0000f64e(iVar10,iVar9,iVar11);
                iVar6 = iVar6 + -4;
                iVar10 = iVar10 + iVar11;
                iVar9 = iVar9 + iVar11;
              } while (4 < iVar6);
            }
          }
          if (piVar3 == (int *)0x0) {
            return piVar2;
          }
          (**(code **)(*piVar2 + 4))(piVar2);
          sVar1 = (short)param_3;
          param_3 = (int)(short)(sVar1 + (short)((param_3 & 0xffff) >> 0xf)) >> 1;
          piVar2 = piVar3;
        } while (3 < sVar1);
      }
    }
  }
  return piVar3;
}

