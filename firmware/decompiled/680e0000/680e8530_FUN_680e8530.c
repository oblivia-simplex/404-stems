// FUN_680e8530 @ 0x680e8530 (344 bytes)

void FUN_680e8530(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = FUN_68088648(param_2,1);
  uVar2 = FUN_68088648(param_2,2);
  uVar3 = FUN_68088648(param_2,3);
  iVar4 = FUN_68088648(param_2,4);
  param_1[0x34] = iVar4;
  iVar4 = FUN_68088648(param_2,5);
  iVar5 = (**(code **)(*param_1 + 0x100))(param_1);
  param_1[0x2b] = iVar5;
  if (iVar4 < 1) {
    iVar4 = iVar5;
  }
  FUN_68088630(param_2,6);
  iVar5 = FUN_68084308();
  param_1[0x3b] = iVar5;
  iVar5 = FUN_68088648(param_2,7);
  param_1[0x39] = iVar5;
  iVar5 = FUN_68088648(param_2,8);
  param_1[0x3a] = iVar5;
  FUN_68084bd8(param_1,uVar1,uVar2);
  FUN_680396b8(param_1,uVar3);
  param_1[0x33] = iVar4;
  if (*(char *)((int)param_1 + 0xaa) == '\0') {
    iVar5 = param_1[0x34] * iVar4;
  }
  else {
    iVar5 = (**(code **)(*param_1 + 200))(param_1);
    iVar5 = param_1[0x34] * iVar4 + iVar5;
  }
  FUN_68039848(param_1,iVar5);
  *(undefined1 *)(param_1 + 0x38) = 1;
  param_1[0x36] = 500;
  iVar4 = (**(code **)(*param_1 + 0x100))(param_1);
  param_1[0x2b] = iVar4;
  param_1[0x18] = iVar4 + -1;
  param_1[0x27] = -1;
  param_1[0x2e] = -1;
  param_1[0x17] = 0;
  (**(code **)(*param_1 + 0xc4))(param_1);
  if (0x7fffffff < (uint)param_1[0x27]) {
    iVar4 = param_1[0x2b];
    uVar6 = param_1[0x2c];
    if (iVar4 <= (int)uVar6) {
      uVar6 = 0;
      if (0 < iVar4) {
        uVar6 = iVar4 - 1;
      }
      param_1[0x2c] = uVar6;
    }
    iVar5 = param_1[0x33];
    param_1[0x27] = uVar6;
    if (iVar5 < 1) {
      uVar6 = (uVar6 - iVar5) + 1;
      param_1[0x27] = uVar6;
    }
    uVar7 = iVar4 - iVar5;
    if (((int)uVar7 < (int)uVar6) || (uVar7 = uVar6, 0x7fffffff < uVar6)) {
      param_1[0x27] = uVar7 & ~((int)uVar7 >> 0x1f);
    }
  }
  *(undefined2 *)(param_1 + 0xd) = 0x101;
  param_1[0x36] = 500;
  param_1[0x37] = 0;
  FUN_68084c58(param_1,0x32);
  *(undefined1 *)(param_1 + 0x38) = 1;
  return;
}

