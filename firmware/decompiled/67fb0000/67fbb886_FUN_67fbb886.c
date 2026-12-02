// FUN_67fbb886 @ 0x67fbb886 (490 bytes)

void FUN_67fbb886(int param_1,short *param_2,short *param_3,int param_4,int param_5,
                 undefined4 param_6,int param_7)

{
  longlong lVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  
  if (0 < param_5) {
    uVar9 = *(uint *)(param_1 + 0x20);
    uVar11 = *(uint *)(param_1 + 8);
    iVar12 = *(int *)(param_1 + 0xc);
    uVar13 = *(uint *)(param_1 + 0x10);
    iVar14 = *(int *)(param_1 + 0x14);
    uVar3 = *(uint *)(param_1 + 0x18);
    iVar4 = (int)uVar9 >> 0x1f;
    uVar5 = *(uint *)(param_1 + 0x28);
    iVar6 = *(int *)(param_1 + 0x1c);
    if ((int)((iVar4 - iVar14) - (uint)(uVar9 < uVar13)) < 0 ==
        (SBORROW4(iVar4,iVar14) != SBORROW4(iVar4 - iVar14,(uint)(uVar9 < uVar13)))) {
      uVar7 = ((param_5 + param_4) - uVar9) * 10000;
      do {
        uVar8 = param_4 + param_5;
        if ((int)(-(uint)(uVar8 < uVar11) - iVar12) < 0 ==
            (SBORROW4(0,iVar12) != SBORROW4(-iVar12,(uint)(uVar8 < uVar11)))) {
          if ((int)(-(uint)(uVar8 < uVar13) - iVar14) < 0 ==
              (SBORROW4(0,iVar14) != SBORROW4(-iVar14,(uint)(uVar8 < uVar13)))) {
            if (uVar9 < uVar8) {
              iVar4 = 0;
              if ((int)(-(uint)(uVar8 < uVar3) - iVar6) < 0 !=
                  (SBORROW4(0,iVar6) != SBORROW4(-iVar6,(uint)(uVar8 < uVar3)))) {
                iVar4 = 10000 - uVar7 / uVar5;
              }
            }
            else {
              iVar4 = 10000;
            }
          }
          else {
            lVar1 = (ulonglong)(uVar8 - uVar11) * 10000;
            iVar4 = FUN_67fb2c94((int)lVar1,
                                 (-(uint)(uVar8 < uVar11) - iVar12) * 10000 +
                                 (int)((ulonglong)lVar1 >> 0x20),uVar13 - uVar11,0);
          }
          if (param_7 == 7) {
            iVar4 = 10000;
          }
          lVar1 = (longlong)(iVar4 * *param_2) * 0x68db8bad;
          iVar10 = *(int *)(param_1 + 0x40);
          *param_2 = (short)(uint)((ulonglong)lVar1 >> 0x2c) - (short)(lVar1 >> 0x3f);
          if (iVar10 != 1) {
            iVar4 = *param_3 * iVar4;
            sVar2 = ((short)(iVar4 / 10000) + (short)(iVar4 >> 0x1f)) -
                    (short)((longlong)iVar4 * 0x68db8bad >> 0x3f);
            goto LAB_67fbb9a0;
          }
        }
        else {
          sVar2 = 0;
          *param_2 = 0;
LAB_67fbb9a0:
          *param_3 = sVar2;
        }
        param_2 = param_2 + 1;
        param_5 = param_5 + -1;
        param_3 = param_3 + 1;
        uVar7 = uVar7 - 10000;
      } while (param_5 != 0);
    }
    else {
      uVar9 = ((param_5 + param_4) - uVar9) * 10000;
      do {
        uVar7 = param_4 + param_5;
        if ((int)(-(uint)(uVar7 < uVar11) - iVar12) < 0 ==
            (SBORROW4(0,iVar12) != SBORROW4(-iVar12,(uint)(uVar7 < uVar11)))) {
          if (uVar7 < *(uint *)(param_1 + 0x30)) {
            lVar1 = (ulonglong)(uVar7 - uVar11) * 10000;
            iVar4 = FUN_67fb2c94((int)lVar1,
                                 (-(uint)(uVar7 < uVar11) - iVar12) * 10000 +
                                 (int)((ulonglong)lVar1 >> 0x20),uVar13 - uVar11,0);
          }
          else {
            iVar4 = 0;
            if ((int)(-(uint)(uVar7 < uVar3) - iVar6) < 0 !=
                (SBORROW4(0,iVar6) != SBORROW4(-iVar6,(uint)(uVar7 < uVar3)))) {
              iVar4 = 10000 - uVar9 / uVar5;
            }
          }
          if (param_7 == 7) {
            iVar4 = 10000;
          }
          iVar14 = *(int *)(param_1 + 0x40);
          lVar1 = (longlong)(iVar4 * *param_2) * 0x68db8bad;
          *param_2 = (short)(uint)((ulonglong)lVar1 >> 0x2c) - (short)(lVar1 >> 0x3f);
          if (iVar14 != 1) {
            iVar4 = *param_3 * iVar4;
            sVar2 = ((short)(iVar4 / 10000) + (short)(iVar4 >> 0x1f)) -
                    (short)((longlong)iVar4 * 0x68db8bad >> 0x3f);
            goto LAB_67fbb8e8;
          }
        }
        else {
          sVar2 = 0;
          *param_2 = 0;
LAB_67fbb8e8:
          *param_3 = sVar2;
        }
        param_2 = param_2 + 1;
        param_5 = param_5 + -1;
        param_3 = param_3 + 1;
        uVar9 = uVar9 - 10000;
      } while (param_5 != 0);
    }
  }
  return;
}

