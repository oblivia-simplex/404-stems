// FUN_68108288 @ 0x68108288 (78 bytes)

undefined4 FUN_68108288(int *param_1,short *param_2,short *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = param_1[4];
  iVar4 = param_1[1];
  iVar5 = param_1[2];
  *param_2 = *(short *)(*param_1 + iVar1 * 2);
  iVar2 = iVar1 + 1;
  *param_3 = *(short *)(iVar4 + iVar1 * 2);
  param_1[4] = iVar2;
  if (iVar2 == iVar5) {
    return 0xffffffff;
  }
  if (iVar2 == param_1[5]) {
    param_1[4] = 0;
  }
  iVar1 = FUN_68055020(param_1,(int)*param_2);
  if (iVar1 != 0) {
    return 1;
  }
  uVar3 = FUN_68055020(param_1,(int)*param_3);
  return uVar3;
}

