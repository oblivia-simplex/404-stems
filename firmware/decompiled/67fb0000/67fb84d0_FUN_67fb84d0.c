// FUN_67fb84d0 @ 0x67fb84d0 (690 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fb84d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  
  iVar1 = *(int *)(param_2 + 0x4c);
  *(undefined4 *)(param_2 + 0x2ac) = 0;
  *(undefined4 *)(param_2 + 0x2b0) = 0;
  if (iVar1 == 100) {
    iVar1 = *(int *)(param_2 + 0x58);
    *(undefined2 *)(param_2 + 0x50) = 1;
    *(int *)(param_2 + 0x5c) = iVar1;
    if (iVar1 < 400) {
      *(int *)(param_2 + 0x5c) = iVar1 << 1;
      return;
    }
    return;
  }
  iVar10 = *(int *)(param_1 + 0x68);
  if (iVar1 != 0) {
    iVar1 = iVar1 * _DAT_80248790 * 5;
    iVar2 = iVar10 + iVar1;
    if (DAT_805968dd == '\0') {
      iVar3 = 0;
      uVar6 = 0;
      do {
        if ((uVar6 & 1) != 0) {
          uVar4 = iVar10 + uVar6;
          if (4 < uVar4 >> 0xb) {
            uVar4 = iVar10 + -0x2800 + uVar6;
          }
          if ((int)(iVar1 + uVar6 + 400) < 0) {
            uVar7 = 0;
            uVar4 = *(uint *)(param_1 + uVar4 * 4 + 0xa0);
            if (0xfffffff < (int)uVar4) goto LAB_67fb8736;
LAB_67fb874c:
            sVar5 = -0x7fff;
            if (-0x10000000 < (int)uVar4) {
              sVar5 = (short)(uVar4 >> 0xd);
            }
          }
          else {
            uVar7 = iVar2 + uVar6 + 400;
            if (4 < uVar7 >> 0xb) {
              uVar7 = iVar2 + -0x2670 + uVar6;
            }
            uVar7 = *(uint *)(param_1 + uVar7 * 4 + 0xa0);
            uVar4 = *(uint *)(param_1 + uVar4 * 4 + 0xa0);
            if ((int)uVar4 < 0x10000000) goto LAB_67fb874c;
LAB_67fb8736:
            sVar5 = 0x7fff;
          }
          *(short *)(param_2 + 0x2b4) = sVar5 >> 7;
          if ((int)uVar7 < 0x10000000) {
            sVar8 = -0x7fff;
            if (-0x10000000 < (int)uVar7) {
              sVar8 = (short)(uVar7 >> 0xd);
            }
          }
          else {
            sVar8 = 0x7fff;
          }
          *(short *)(param_2 + 0x2b6) = sVar8 >> 7;
          iVar3 = (int)(sVar8 >> 7) * (int)(sVar5 >> 7) + iVar3;
        }
        uVar6 = uVar6 + 1;
        if (uVar6 == 400) {
          if (iVar3 <= *(int *)(param_2 + 0x68)) {
            *(int *)(param_2 + 0x2ac) = iVar3;
            *(int *)(param_2 + 0x2b0) = iVar3;
            return;
          }
          *(int *)(param_2 + 0x68) = iVar3;
          *(int *)(param_2 + 0x58) = iVar1 + 400;
          *(int *)(param_2 + 0x2ac) = iVar3;
          *(int *)(param_2 + 0x2b0) = iVar3;
          return;
        }
      } while( true );
    }
    iVar3 = 0;
    uVar6 = 0;
    do {
      if ((uVar6 & 1) != 0) {
        uVar4 = iVar10 + uVar6;
        if (4 < uVar4 >> 0xb) {
          uVar4 = iVar10 + -0x2800 + uVar6;
        }
        if ((int)(iVar1 + uVar6 + 400) < 0) {
          uVar7 = 0;
          uVar4 = *(uint *)(param_1 + uVar4 * 4 + 0xa0);
          if (0xfffffff < (int)uVar4) goto LAB_67fb866e;
LAB_67fb8684:
          sVar5 = -0x7fff;
          if (-0x10000000 < (int)uVar4) {
            sVar5 = (short)(uVar4 >> 0xd);
          }
        }
        else {
          uVar7 = iVar2 + uVar6 + 400;
          if (4 < uVar7 >> 0xb) {
            uVar7 = iVar2 + -0x2670 + uVar6;
          }
          uVar7 = *(uint *)(param_1 + uVar7 * 4 + 0xa0);
          uVar4 = *(uint *)(param_1 + uVar4 * 4 + 0xa0);
          if ((int)uVar4 < 0x10000000) goto LAB_67fb8684;
LAB_67fb866e:
          sVar5 = 0x7fff;
        }
        *(short *)(param_2 + 0x2b4) = sVar5 >> 7;
        if ((int)uVar7 < 0x10000000) {
          sVar8 = -0x7fff;
          if (-0x10000000 < (int)uVar7) {
            sVar8 = (short)(uVar7 >> 0xd);
          }
        }
        else {
          sVar8 = 0x7fff;
        }
        *(short *)(param_2 + 0x2b6) = sVar8 >> 7;
        iVar3 = (int)(sVar8 >> 7) * (int)(sVar5 >> 7) + iVar3;
      }
      uVar6 = uVar6 + 1;
      if (uVar6 == 400) {
        iVar10 = iVar3 / *(int *)(param_2 + 0x6c);
        if (*(int *)(param_2 + 0x68) < iVar10) {
          *(int *)(param_2 + 0x68) = iVar10;
          *(int *)(param_2 + 0x58) = iVar1 + 400;
        }
        *(int *)(param_2 + 0x2ac) = iVar3;
        *(int *)(param_2 + 0x2b0) = iVar10;
        return;
      }
    } while( true );
  }
  if (DAT_805968dd == '\0') {
    iVar1 = 1;
  }
  else {
    iVar1 = 1;
    iVar2 = 0;
    iVar3 = -0x640;
    do {
      iVar9 = iVar10 + iVar3;
      if (iVar9 + 0x640U < 0x2800) {
        uVar6 = iVar2 + iVar10;
        if ((*(uint *)(param_1 + 0x54) < iVar9 + 0x640U) &&
           ((iVar9 - *(uint *)(param_1 + 0x54)) + 0x640 < 0xd55)) break;
      }
      else {
        uVar6 = iVar9 - 0x21c0;
        if ((*(uint *)(param_1 + 0x54) <= uVar6) ||
           (*(uint *)(param_1 + 0x78) < *(uint *)(param_1 + 0x54))) break;
      }
      uVar6 = *(uint *)(param_1 + uVar6 * 4 + 0xa0);
      if ((int)uVar6 < 0x10000000) {
        if ((int)uVar6 < -0xfffffff) {
          sVar5 = -0x20;
          sVar8 = -0x7fff;
        }
        else {
          iVar9 = (int)(uVar6 << 3) >> 0x10;
          sVar8 = (short)(uVar6 >> 0xd);
          sVar5 = ((short)(iVar9 / 1000) + (short)((int)(uVar6 << 3) >> 0x1f)) -
                  (short)((longlong)iVar9 * 0x10624dd3 >> 0x3f);
        }
      }
      else {
        sVar8 = 0x7fff;
        sVar5 = 0x20;
      }
      bVar11 = iVar3 != -1;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 1;
      iVar1 = (short)(sVar5 * ((short)(uint)((ulonglong)((longlong)(int)sVar8 * 0x10624dd3) >> 0x26)
                              - (short)((longlong)(int)sVar8 * 0x10624dd3 >> 0x3f))) + iVar1;
    } while (bVar11);
  }
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 100) = 0;
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(int *)(param_2 + 0x6c) = iVar1;
  return;
}

