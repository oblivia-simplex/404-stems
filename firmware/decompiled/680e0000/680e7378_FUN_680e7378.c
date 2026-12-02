// FUN_680e7378 @ 0x680e7378 (392 bytes)

void FUN_680e7378(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  int iStack_28;
  
  thunk_EXT_FUN_0000f89e(param_1 + 0xa7,0x80);
  uVar3 = FUN_68088648(param_2,1);
  uVar4 = FUN_68088648(param_2,2);
  uVar5 = FUN_68088630(param_2,3);
  FUN_68088630(param_2,4);
  iVar6 = FUN_68084308();
  param_1[0xcb] = iVar6;
  iVar6 = FUN_68088648(param_2,5);
  param_1[200] = iVar6;
  iVar6 = FUN_68088648(param_2,6);
  param_1[0xcd] = iVar6;
  iStack_28 = FUN_68088648(param_2,7);
  FUN_68088630(param_2,8);
  iVar6 = FUN_68084308();
  param_1[0xcc] = iVar6;
  func_0x68082d10(param_1,param_1 + 0x27,uVar5,0x200);
  iVar6 = iStack_28;
  iVar9 = 0;
  iVar7 = 0;
  piVar14 = param_1 + 0x27;
  do {
    param_1[iVar9 + 0xa7] = (int)piVar14;
    iVar8 = 0;
    cVar1 = (char)*piVar14;
    piVar2 = piVar14;
    piVar12 = piVar14;
    while (cVar1 != '\t') {
      if (cVar1 == '\0') {
LAB_680e7486:
        if (iVar8 != 0) {
          iVar7 = iVar7 + 1;
        }
        goto LAB_680e748c;
      }
      iVar10 = 1;
      if (*(char *)((int)piVar12 + 1) == '\0') goto LAB_680e7484;
      if (*(char *)((int)piVar12 + 1) == '\t') {
        piVar11 = (int *)((int)piVar2 + 2);
        piVar13 = (int *)((int)piVar2 + 1);
        goto LAB_680e7470;
      }
      iVar10 = 1;
      if (*(char *)((int)piVar12 + 2) == '\0') {
LAB_680e7484:
        iVar8 = 1;
        goto LAB_680e7486;
      }
      piVar11 = (int *)((int)piVar2 + 3);
      piVar13 = (int *)((int)piVar2 + 2);
      if (*(char *)((int)piVar12 + 2) == '\t') goto LAB_680e7470;
      iVar10 = 1;
      if (*(char *)((int)piVar12 + 3) == '\0') goto LAB_680e7484;
      piVar11 = piVar2 + 1;
      piVar13 = (int *)((int)piVar2 + 3);
      if (*(char *)((int)piVar12 + 3) == '\t') goto LAB_680e7470;
      iVar8 = iVar8 + 4;
      piVar12 = (int *)((int)piVar14 + iVar8);
      piVar2 = piVar11;
      cVar1 = *(char *)((int)piVar14 + iVar8);
    }
    iVar10 = iVar8;
    piVar11 = (int *)((int)piVar12 + 1);
    piVar13 = piVar12;
LAB_680e7470:
    iVar9 = iVar9 + 1;
    if (iVar10 != 0) {
      iVar7 = iVar7 + 1;
    }
    *(char *)piVar13 = '\0';
    piVar14 = piVar11;
  } while (iVar9 != 0x20);
LAB_680e748c:
  if (0x1f < iVar7) {
    iVar7 = 0x20;
  }
  param_1[0xca] = iVar7;
  param_1[199] = param_1[200];
  if (iStack_28 < 1) {
    FUN_680e7508(param_1,&iStack_28,&uStack_2c);
    iVar6 = iStack_28;
  }
  else {
    FUN_680e7508(param_1,auStack_30,&uStack_2c);
  }
  FUN_68084bd8(param_1,uVar3,uVar4);
  FUN_68084c18(param_1,iVar6,uStack_2c);
  *(undefined2 *)(param_1 + 0xd) = 0x101;
  *(undefined1 *)((int)param_1 + 0x37) = 1;
  iVar6 = (**(code **)(*param_1 + 0x8c))(param_1,param_1[199],param_1[0xca]);
  param_1[0xc9] = iVar6;
  param_1[0x13] = 0;
  param_1[0x14] = 0x32;
  return;
}

