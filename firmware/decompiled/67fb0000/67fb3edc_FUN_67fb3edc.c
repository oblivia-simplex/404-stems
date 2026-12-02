// FUN_67fb3edc @ 0x67fb3edc (78 bytes)

void FUN_67fb3edc(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  
  do {
    uVar3 = param_3;
    piVar2 = param_2;
    piVar1 = param_1;
    iVar7 = piVar2[-2];
    iVar6 = piVar2[-3];
    param_2 = piVar2 + -4;
    iVar5 = *param_2;
    piVar1[-1] = piVar2[-1];
    piVar1[-2] = iVar7;
    piVar1[-3] = iVar6;
    param_1 = piVar1 + -4;
    *param_1 = iVar5;
    param_3 = uVar3 - 0x10;
  } while (0xf < uVar3);
  iVar5 = uVar3 * 0x20000000;
  bVar8 = iVar5 < 0;
  if ((param_3 & 8) != 0) {
    param_2 = piVar2 + -6;
    iVar5 = *param_2;
    piVar1[-5] = piVar2[-5];
    param_1 = piVar1 + -6;
    *param_1 = iVar5;
  }
  if (bVar8) {
    param_2 = param_2 + -1;
    iVar5 = *param_2;
    param_1 = param_1 + -1;
    *param_1 = iVar5;
  }
  uVar4 = (undefined2)iVar5;
  if ((param_3 & 3) != 0) {
    bVar8 = (param_3 & 2) != 0;
    uVar3 = uVar3 * -0x80000000;
    bVar9 = (int)uVar3 < 0;
    if (bVar8) {
      param_2 = (int *)((int)param_2 + -2);
      uVar4 = *(undefined2 *)param_2;
    }
    if (bVar9) {
      uVar3 = (uint)*(byte *)((int)param_2 + -1);
    }
    if (bVar8) {
      param_1 = (int *)((int)param_1 + -2);
      *(undefined2 *)param_1 = uVar4;
    }
    if (bVar9) {
      *(char *)((int)param_1 + -1) = (char)uVar3;
    }
    return;
  }
  return;
}

