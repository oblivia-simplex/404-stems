// FUN_67fb8b86 @ 0x67fb8b86 (962 bytes)

int FUN_67fb8b86(int *param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
                int param_7)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  
  iVar1 = param_1[0x5098];
  piVar10 = param_1 + 0x5098;
  param_1[0x50ed] = 0;
  *param_6 = 0;
  cVar4 = (char)iVar1 % '\x05';
  iVar5 = param_1[cVar4 * 0xe + 0x50a8];
  uVar7 = param_1[cVar4 * 0xe + 0x50a2];
  uVar2 = -(param_1[cVar4 * 0xe + 0x50a3] >> 0x1f);
  iVar1 = param_1[cVar4 * 0xe + 0x50a3] + (uint)CARRY4(uVar7,uVar2);
  param_1[0x50f0] = (uint)((byte)iVar1 & 1) << 0x1f | uVar7 + uVar2 >> 1;
  param_1[0x50f1] = iVar1 >> 1;
  if (iVar5 == 0) {
    uVar3 = (**(code **)*param_1)(param_1,param_1[cVar4 * 0xe + 0x50a6]);
    iVar1 = *param_1;
    *param_6 = uVar3;
    uVar3 = (**(code **)(iVar1 + 8))
                      (param_1,param_2,param_3,param_1[cVar4 * 0xe + 0x50a0],param_5,
                       param_1[8] * 0x7f);
    iVar1 = (**(code **)*param_1)(param_1,uVar3);
    FUN_67fbb640(param_1 + 0x18,param_2,param_3,*param_6,iVar1,param_1[1],
                 *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
    if (((((char)param_1[cVar4 * 0xe + 0x50a9] != '\0') &&
         ((char)param_1[cVar4 * 0xe + 0x50a4] != '\0')) &&
        (iVar5 = (**(code **)*param_1)(param_1,param_1[0x50f0] << 1), iVar5 < 0x20)) &&
       (iVar5 = (**(code **)*param_1)(param_1,param_1[0x50f0] << 1), 0x20 - iVar5 < iVar1)) {
      FUN_67fbbfe4(param_1 + 0x10,param_2 + iVar1 * 2,param_3 + iVar1 * 2);
    }
    iVar5 = (char)*piVar10 + -1;
    if (((char)param_1[iVar5 * 0xe + 0x50a9] != '\0') &&
       ((char)param_1[iVar5 * 0xe + 0x50a4] != '\0')) {
      if (0x1f < param_7) {
        iVar5 = param_2;
        iVar6 = param_3;
        if (iVar1 == 0) {
          iVar5 = param_2 + -2;
          iVar6 = param_3 + -2;
        }
        func_0x67fb48c8(param_1 + 0x10,iVar5,iVar6);
      }
      FUN_67fbbaba(param_1 + 0x10,param_2,param_3,iVar1,0x20);
    }
    if (param_1[cVar4 * 0xe + 0x50aa] == 2) {
      FUN_67fbbaba(param_1 + 0x10,param_2,param_3,iVar1,0x140);
      param_1[cVar4 * 0xe + 0x50aa] = 0;
    }
    if ((param_1[cVar4 * 0xe + 0x50ab] == 1) &&
       (iVar5 = param_1[0x50f1],
       (int)(-(uint)(param_1[0x50f0] != 0) - iVar5) < 0 ==
       (SBORROW4(0,iVar5) != SBORROW4(-iVar5,(uint)(param_1[0x50f0] != 0))))) {
      FUN_67fbbe20(param_1 + 0x10,param_2 + iVar1 * 2 + -2,param_3 + iVar1 * 2 + -2);
      uVar2 = param_1[0x37];
      param_1[cVar4 * 0xe + 0x50ab] = 0;
      if (uVar2 < 4) {
        iVar5 = *(int *)(uVar2 * 4 + -0x7fdd25e0);
        param_1[0x37] = iVar5;
        param_1[0x38] = iVar5;
      }
      FUN_67fbbaba(param_1 + 0x10,param_2,param_3,0,0x140);
    }
    else if (param_1[(char)*piVar10 * 0xe + 0x509d] == 1) {
      FUN_67fbbe20(param_1 + 0x10,param_2 + iVar1 * 2 + -2,param_3 + iVar1 * 2 + -2);
      uVar2 = param_1[0x37];
      param_1[(char)*piVar10 * 0xe + 0x509d] = 0;
      if (uVar2 < 4) {
        iVar5 = *(int *)(uVar2 * 4 + -0x7fdd25e0);
        param_1[0x37] = iVar5;
        param_1[0x38] = iVar5;
      }
      FUN_67fbbaba(param_1 + 0x10,param_2,param_3,0,0x140);
      iVar5 = (char)*piVar10 + 1;
      cVar4 = (char)iVar5 +
              (((char)(iVar5 / 5) + (char)(iVar5 >> 0x1f)) -
              (char)((longlong)iVar5 * 0x66666667 >> 0x3f)) * -5;
    }
  }
  else {
    param_1[0x50ed] = uVar7;
    iVar1 = (**(code **)(*param_1 + 4))(param_1,param_5);
    uVar2 = param_1[0x50ed] - iVar1;
    param_1[0x50ed] = uVar2;
    iVar1 = param_5;
    if (0x7fffffff < uVar2) {
      param_1[0x50ed] = 0;
      iVar1 = (**(code **)*param_1)(param_1,uVar7);
      uVar2 = param_1[0x50ed];
    }
    uVar3 = (**(code **)*param_1)(param_1,param_1[cVar4 * 0xe + 0x50a6] + uVar2);
    iVar5 = param_1[cVar4 * 0xe + 0x50a0];
    iVar8 = *param_1;
    iVar6 = param_1[0x50ed];
    iVar9 = param_1[8];
    *param_6 = uVar3;
    uVar3 = (**(code **)(iVar8 + 0xc))(param_1,param_2,param_3,iVar5 + iVar6,iVar1,iVar9 * 0x7f);
    iVar1 = (**(code **)*param_1)(param_1,uVar3);
    if (param_1[cVar4 * 0xe + 0x50aa] == 2) {
      FUN_67fbbaba(param_1 + 0x10,param_2,param_3,iVar1,0x140);
      param_1[cVar4 * 0xe + 0x50aa] = 0;
    }
    FUN_67fbb886(param_1 + 0x18,param_2,param_3,*param_6,iVar1,param_1[1],
                 *(undefined4 *)(&DAT_202ae1cc + param_1[0x509e] * 0x58));
  }
  *(char *)piVar10 = cVar4 + '\x01';
  return (param_4 - param_5) + iVar1;
}

