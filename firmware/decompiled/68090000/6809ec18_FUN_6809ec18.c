// FUN_6809ec18 @ 0x6809ec18 (510 bytes)

int * FUN_6809ec18(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined1 auStack_128 [256];
  undefined1 auStack_28 [4];
  
  piVar2 = param_1 + 0x10050;
  piVar3 = param_1;
  if (param_3 == -1) {
    param_3 = FUN_680a6c50();
  }
  do {
    if (((-1 < piVar3[2]) && (*piVar3 == param_2)) && (param_3 == piVar3[1])) {
      return piVar3;
    }
    piVar3 = piVar3 + 0x8028;
  } while (piVar3 < piVar2);
  iVar5 = 0;
  FUN_6809bb88(auStack_128,param_2,0,param_3);
  if (-1 < param_1[2]) {
    if (param_1[0x802a] < 0) {
      iVar5 = 1;
    }
    else {
      iVar5 = (uint)(param_1[4] == 0x7fffffff) << 1;
      if (param_1[0x802c] < param_1[4]) {
        iVar5 = 1;
      }
      if (-1 < param_1[iVar5 * 0x8028 + 2]) {
        FUN_680a4698();
        param_1[iVar5 * 0x8028 + 2] = -1;
        param_1[iVar5 * 0x8028] = -1;
        param_1[iVar5 * 0x8028 + 1] = -1;
      }
      param_1[iVar5 * 0x8028 + 10] = 0;
      param_1[iVar5 * 0x8028 + 0x2010] = 0;
      param_1[iVar5 * 0x8028 + 0x2011] = 0;
      param_1[iVar5 * 0x8028 + 0x2012] = 0;
      param_1[iVar5 * 0x8028 + 0x4018] = 0;
      param_1[iVar5 * 0x8028 + 0x4019] = 0;
      param_1[iVar5 * 0x8028 + 0x401a] = 0;
      param_1[iVar5 * 0x8028 + 8] = 0;
      param_1[iVar5 * 0x8028 + 9] = 0;
      param_1[iVar5 * 0x8028 + 0x6020] = 0;
      param_1[iVar5 * 0x8028 + 0x6021] = 0;
      param_1[iVar5 * 0x8028 + 0x6022] = 0;
    }
  }
  piVar4 = param_1 + iVar5 * 0x8028;
  uVar6 = FUN_680a4720(auStack_128,0);
  iVar1 = (int)uVar6;
  piVar3 = piVar4 + 2;
  *piVar3 = iVar1;
  if (iVar1 < 0) {
    return (int *)0x0;
  }
  lVar7 = FUN_680a4738(iVar1,(int)((ulonglong)uVar6 >> 0x20),0xc,0,0);
  if ((lVar7 == 0xc) && (iVar1 = FUN_680a4708(iVar1,auStack_28,4), iVar1 == 4)) {
    iVar1 = thunk_EXT_FUN_0001ba94(auStack_28);
    if (1 < iVar1 - 1U) {
      iVar1 = -1;
    }
    param_1[iVar5 * 0x8028 + 3] = iVar1;
    if (iVar1 - 1U < 2) {
      *piVar4 = param_2;
      iVar1 = *piVar2;
      param_1[iVar5 * 0x8028 + 1] = param_3;
      *piVar2 = iVar1 + 1;
      param_1[iVar5 * 0x8028 + 4] = iVar1;
      return piVar4;
    }
  }
  else {
    param_1[iVar5 * 0x8028 + 3] = -1;
  }
  if (-1 < *piVar3) {
    FUN_680a4698();
    *piVar3 = -1;
    *piVar4 = -1;
    param_1[iVar5 * 0x8028 + 1] = -1;
  }
  param_1[iVar5 * 0x8028 + 0x2010] = 0;
  param_1[iVar5 * 0x8028 + 0x2011] = 0;
  param_1[iVar5 * 0x8028 + 0x2012] = 0;
  param_1[iVar5 * 0x8028 + 0x4018] = 0;
  param_1[iVar5 * 0x8028 + 0x4019] = 0;
  param_1[iVar5 * 0x8028 + 0x401a] = 0;
  param_1[iVar5 * 0x8028 + 8] = 0;
  param_1[iVar5 * 0x8028 + 9] = 0;
  param_1[iVar5 * 0x8028 + 10] = 0;
  param_1[iVar5 * 0x8028 + 0x6020] = 0;
  param_1[iVar5 * 0x8028 + 0x6021] = 0;
  param_1[iVar5 * 0x8028 + 0x6022] = 0;
  return (int *)0x0;
}

