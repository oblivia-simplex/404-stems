// FUN_67fb8f5a @ 0x67fb8f5a (794 bytes)

int FUN_67fb8f5a(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                undefined4 *param_6,uint param_7)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  piVar7 = param_1 + 0x5098;
  cVar2 = (char)param_1[0x5098];
  iVar10 = (int)(char)(cVar2 + ((cVar2 / '\x05' + (cVar2 >> 7)) -
                               (char)((longlong)(int)cVar2 * 0x66666667 >> 0x3f)) * -5);
  param_1[0x50ed] = 0;
  uVar9 = param_1[iVar10 * 0xe + 0x50a2];
  *param_6 = 0;
  iVar5 = param_1[iVar10 * 0xe + 0x50a3];
  if ((int)(-(uint)(uVar9 != 0) - iVar5) < 0 ==
      (SBORROW4(0,iVar5) != SBORROW4(-iVar5,(uint)(uVar9 != 0)))) {
    if (*(int *)(param_1[0x5099] + 0x20) - *(int *)(param_1[0x5099] + 8) != param_7) {
      FUN_67fb2d58(s_Return_4270_67fb9268);
      return -1;
    }
    iVar10 = cVar2 + -1;
    iVar5 = (int)param_7 >> 0x1f;
    iVar10 = (int)(short)((short)iVar10 + (short)(iVar10 / 5) * -5);
    param_1[iVar10 * 0xe + 0x50a2] = param_7;
    param_1[iVar10 * 0xe + 0x50a3] = iVar5;
    uVar9 = param_7;
  }
  cVar2 = (char)iVar10;
  if (param_1[iVar10 * 0xe + 0x50a8] == 1) {
    iVar5 = (**(code **)(*param_1 + 4))(param_1,param_5);
    iVar5 = uVar9 - iVar5;
    uVar9 = param_1[iVar10 * 0xe + 0x50a2];
    iVar4 = param_1[iVar10 * 0xe + 0x50a3];
    param_1[0x50ed] = iVar5;
    if (iVar5 < 0) {
      uVar1 = -(iVar4 >> 0x1f);
      param_1[0x50ed] = uVar9;
      iVar4 = iVar4 + (uint)CARRY4(uVar9,uVar1);
      param_1[0x50f0] = (uint)((byte)iVar4 & 1) << 0x1f | uVar9 + uVar1 >> 1;
      param_1[0x50f1] = iVar4 >> 1;
      iVar5 = param_4 - param_5;
      *(char *)piVar7 = cVar2 + '\x01';
    }
    else {
      uVar1 = -(iVar4 >> 0x1f);
      iVar4 = iVar4 + (uint)CARRY4(uVar9,uVar1);
      param_1[0x50f0] = (uint)((byte)iVar4 & 1) << 0x1f | uVar9 + uVar1 >> 1;
      param_1[0x50f1] = iVar4 >> 1;
      uVar3 = (**(code **)*param_1)(param_1,param_1[iVar10 * 0xe + 0x50a6] + iVar5);
      iVar5 = param_1[iVar10 * 0xe + 0x50a0];
      iVar8 = *param_1;
      iVar4 = param_1[0x50ed];
      iVar6 = param_1[8];
      *param_6 = uVar3;
      uVar3 = (**(code **)(iVar8 + 0xc))(param_1,param_2,param_3,iVar5 + iVar4,param_5,iVar6 * 0x7f)
      ;
      iVar5 = (**(code **)*param_1)(param_1,uVar3);
      if (param_1[iVar10 * 0xe + 0x50aa] == 2) {
        FUN_67fbbaba(param_1 + 0x10,param_2,param_3,iVar5,0x140);
        param_1[iVar10 * 0xe + 0x50aa] = 0;
      }
      *(char *)piVar7 = cVar2 + '\x01';
      FUN_67fbba76(param_1 + 0x18,param_2,param_3,*param_6,iVar5,param_1[1],
                   *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
      iVar5 = (param_4 - param_5) + iVar5;
    }
  }
  else {
    iVar4 = iVar5 + (uint)CARRY4(uVar9,-(iVar5 >> 0x1f));
    param_1[0x50f0] = (uint)((byte)iVar4 & 1) << 0x1f | uVar9 + -(iVar5 >> 0x1f) >> 1;
    param_1[0x50f1] = iVar4 >> 1;
    param_1[0x50ed] = 0;
    uVar3 = (**(code **)*param_1)(param_1,param_1[iVar10 * 0xe + 0x50a6]);
    iVar5 = param_1[iVar10 * 0xe + 0x50a0];
    iVar8 = *param_1;
    iVar4 = param_1[0x50ed];
    iVar6 = param_1[8];
    *param_6 = uVar3;
    uVar3 = (**(code **)(iVar8 + 8))(param_1,param_2,param_3,iVar5 + iVar4,param_5,iVar6 * 0x7f);
    iVar5 = (**(code **)*param_1)(param_1,uVar3);
    *(char *)piVar7 = cVar2 + '\x01';
    if (param_1[iVar10 * 0xe + 0x50aa] == 2) {
      FUN_67fbbaba(param_1 + 0x10,param_2,param_3,iVar5,0x140);
      param_1[iVar10 * 0xe + 0x50aa] = 0;
    }
    FUN_67fbb86a(param_1 + 0x18,param_2,param_3,*param_6,iVar5,param_1[1],
                 *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
    iVar5 = (param_4 - param_5) + iVar5;
  }
  if (0xfff < iVar5) {
    iVar5 = 0x1000;
  }
  return iVar5;
}

