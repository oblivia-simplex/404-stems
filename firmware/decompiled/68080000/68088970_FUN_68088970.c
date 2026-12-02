// FUN_68088970 @ 0x68088970 (380 bytes)

bool FUN_68088970(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = prj_get_param(param_1,0x68,param_2);
  iVar2 = prj_get_param(param_1,0x67,param_2);
  if (param_2 < 0xa1) {
    param_1 = param_1 + param_2 * 0x80;
    iVar5 = *(int *)(param_1 + 0xf804);
    iVar4 = 1;
    if ((iVar2 <= iVar5) && (iVar5 < iVar1)) {
      if (param_3 == 1) goto LAB_68088996;
      iVar4 = 2;
    }
    iVar5 = *(int *)(param_1 + 0xf808);
    if ((iVar2 <= iVar5) && (iVar5 < iVar1)) {
      if (iVar4 == param_3) goto LAB_68088996;
      iVar4 = iVar4 + 1;
    }
    iVar5 = *(int *)(param_1 + 0xf80c);
    if ((iVar2 <= iVar5) && (iVar5 < iVar1)) {
      if (iVar4 == param_3) goto LAB_68088996;
      iVar4 = iVar4 + 1;
    }
    iVar5 = *(int *)(param_1 + 0xf810);
    if ((iVar2 <= iVar5) && (iVar5 < iVar1)) {
      if (iVar4 == param_3) goto LAB_68088996;
      iVar4 = iVar4 + 1;
    }
    iVar5 = *(int *)(param_1 + 0xf814);
    if ((iVar2 <= iVar5) && (iVar5 < iVar1)) {
      if (iVar4 == param_3) goto LAB_68088996;
      iVar4 = iVar4 + 1;
    }
    iVar5 = *(int *)(param_1 + 0xf818);
    if ((iVar2 <= iVar5) && (iVar5 < iVar1)) {
      if (iVar4 == param_3) goto LAB_68088996;
      iVar4 = iVar4 + 1;
    }
    iVar5 = *(int *)(param_1 + 0xf81c);
    if ((iVar2 <= iVar5) && (iVar5 < iVar1)) {
      if (iVar4 == param_3) goto LAB_68088996;
      iVar4 = iVar4 + 1;
    }
    iVar5 = *(int *)(param_1 + 0xf820);
    if ((iVar2 <= iVar5) && (iVar5 < iVar1)) {
      if (iVar4 == param_3) goto LAB_68088996;
      iVar4 = iVar4 + 1;
    }
    iVar5 = *(int *)(param_1 + 0xf824);
    if ((iVar2 <= iVar5) && (iVar5 < iVar1)) {
      if (iVar4 == param_3) goto LAB_68088996;
      iVar4 = iVar4 + 1;
    }
    iVar5 = *(int *)(param_1 + 0xf828);
    if ((iVar2 <= iVar5) && (iVar5 < iVar1)) {
      if (iVar4 == param_3) goto LAB_68088996;
      iVar4 = iVar4 + 1;
    }
    iVar5 = *(int *)(param_1 + 0xf82c);
    if ((iVar2 <= iVar5) && (iVar5 < iVar1)) {
      if (iVar4 == param_3) goto LAB_68088996;
      iVar4 = iVar4 + 1;
    }
    iVar5 = *(int *)(param_1 + 0xf830);
    if ((iVar2 <= iVar5) && (iVar5 < iVar1)) {
      if (iVar4 == param_3) goto LAB_68088996;
      iVar4 = iVar4 + 1;
    }
    iVar5 = *(int *)(param_1 + 0xf834);
    if ((iVar2 <= iVar5) && (iVar5 < iVar1)) {
      if (iVar4 == param_3) goto LAB_68088996;
      iVar4 = iVar4 + 1;
    }
    iVar5 = *(int *)(param_1 + 0xf838);
    if ((iVar2 <= iVar5) && (iVar5 < iVar1)) {
      if (iVar4 == param_3) goto LAB_68088996;
      iVar4 = iVar4 + 1;
    }
    iVar3 = *(int *)(param_1 + 0xf83c);
    iVar5 = -1;
    if (iVar4 == param_3) {
      iVar5 = iVar3;
    }
    if (iVar1 <= iVar3) {
      iVar5 = -1;
    }
    if (iVar3 < iVar2) {
      iVar5 = -1;
    }
  }
  else {
    iVar5 = -1;
  }
LAB_68088996:
  return iVar5 != -1;
}

