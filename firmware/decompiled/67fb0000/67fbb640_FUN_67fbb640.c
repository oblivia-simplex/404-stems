// FUN_67fbb640 @ 0x67fbb640 (548 bytes)

void FUN_67fbb640(int param_1,short *param_2,short *param_3,uint param_4,int param_5,
                 undefined4 param_6,int param_7)

{
  longlong lVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  
  if (0 < param_5) {
    uVar14 = *(uint *)(param_1 + 8);
    iVar13 = *(int *)(param_1 + 0xc);
    uVar9 = *(uint *)(param_1 + 0x10);
    iVar11 = *(int *)(param_1 + 0x14);
    uVar3 = *(uint *)(param_1 + 0x18);
    iVar4 = *(int *)(param_1 + 0x1c);
    uVar8 = *(uint *)(param_1 + 0x20);
    iVar10 = (int)uVar8 >> 0x1f;
    uVar5 = *(uint *)(param_1 + 0x28);
    if ((int)((iVar11 - iVar10) - (uint)(uVar9 < uVar8)) < 0 ==
        (SBORROW4(iVar11,iVar10) != SBORROW4(iVar11 - iVar10,(uint)(uVar9 < uVar8)))) {
      uVar12 = *(uint *)(param_1 + 0x30);
      uVar8 = param_4 * 10000 + uVar8 * -10000;
      do {
        if ((int)(-(uint)(param_4 < uVar14) - iVar13) < 0 ==
            (SBORROW4(0,iVar13) != SBORROW4(-iVar13,(uint)(param_4 < uVar14)))) {
          if (param_4 < uVar12) {
            lVar1 = (ulonglong)(param_4 - uVar14) * 10000;
            uVar6 = FUN_67fb2c94((int)lVar1,
                                 (-(uint)(param_4 < uVar14) - iVar13) * 10000 +
                                 (int)((ulonglong)lVar1 >> 0x20),uVar9 - uVar14,0);
joined_r0x67fbb816:
            uVar7 = uVar6;
            if ((10000 < uVar6) && (uVar7 = 10000, 100000 < uVar6)) {
              uVar7 = 0;
            }
          }
          else {
            uVar7 = 0;
            if ((int)(-(uint)(param_4 < uVar3) - iVar4) < 0 !=
                (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)(param_4 < uVar3)))) {
              uVar6 = 10000 - uVar8 / uVar5;
              goto joined_r0x67fbb816;
            }
          }
          if (param_7 == 7) {
            uVar7 = 10000;
          }
          lVar1 = (longlong)(int)(uVar7 * (int)*param_2) * 0x68db8bad;
          iVar10 = *(int *)(param_1 + 0x40);
          *param_2 = (short)(uint)((ulonglong)lVar1 >> 0x2c) - (short)(lVar1 >> 0x3f);
          if (iVar10 != 1) {
            iVar10 = (int)*param_3 * uVar7;
            sVar2 = ((short)(iVar10 / 10000) + (short)(iVar10 >> 0x1f)) -
                    (short)((longlong)iVar10 * 0x68db8bad >> 0x3f);
            goto LAB_67fbb798;
          }
        }
        else {
          sVar2 = 0;
          *param_2 = 0;
LAB_67fbb798:
          *param_3 = sVar2;
        }
        param_2 = param_2 + 1;
        param_3 = param_3 + 1;
        param_5 = param_5 + -1;
        uVar8 = uVar8 + 10000;
        param_4 = param_4 + 1;
      } while (param_5 != 0);
    }
    else {
      uVar12 = param_4 * 10000 + uVar8 * -10000;
      do {
        if ((int)(-(uint)(param_4 < uVar14) - iVar13) < 0 ==
            (SBORROW4(0,iVar13) != SBORROW4(-iVar13,(uint)(param_4 < uVar14)))) {
          if ((int)(-(uint)(param_4 < uVar9) - iVar11) < 0 ==
              (SBORROW4(0,iVar11) != SBORROW4(-iVar11,(uint)(param_4 < uVar9)))) {
            if (param_4 < uVar8) {
              uVar7 = 10000;
            }
            else {
              uVar7 = 0;
              if ((int)(-(uint)(param_4 < uVar3) - iVar4) < 0 !=
                  (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)(param_4 < uVar3)))) {
                uVar6 = 10000 - uVar12 / uVar5;
                goto joined_r0x67fbb730;
              }
            }
          }
          else {
            lVar1 = (ulonglong)(param_4 - uVar14) * 10000;
            uVar6 = FUN_67fb2c94((int)lVar1,
                                 (-(uint)(param_4 < uVar14) - iVar13) * 10000 +
                                 (int)((ulonglong)lVar1 >> 0x20),uVar9 - uVar14,0);
joined_r0x67fbb730:
            uVar7 = uVar6;
            if ((10000 < uVar6) && (uVar7 = 10000, 100000 < uVar6)) {
              uVar7 = 0;
            }
          }
          if (param_7 == 7) {
            uVar7 = 10000;
          }
          lVar1 = (longlong)(int)(uVar7 * (int)*param_2) * 0x68db8bad;
          iVar10 = *(int *)(param_1 + 0x40);
          *param_2 = (short)(uint)((ulonglong)lVar1 >> 0x2c) - (short)(lVar1 >> 0x3f);
          if (iVar10 != 1) {
            iVar10 = (int)*param_3 * uVar7;
            sVar2 = ((short)(iVar10 / 10000) + (short)(iVar10 >> 0x1f)) -
                    (short)((longlong)iVar10 * 0x68db8bad >> 0x3f);
            goto LAB_67fbb6a0;
          }
        }
        else {
          sVar2 = 0;
          *param_2 = 0;
LAB_67fbb6a0:
          *param_3 = sVar2;
        }
        param_2 = param_2 + 1;
        param_3 = param_3 + 1;
        param_5 = param_5 + -1;
        uVar12 = uVar12 + 10000;
        param_4 = param_4 + 1;
      } while (param_5 != 0);
    }
  }
  return;
}

