// FUN_680b8588 @ 0x680b8588 (402 bytes)

void FUN_680b8588(int *param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char acStack_3c [8];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (((param_2 <= param_1[4]) && (param_3 <= param_1[5])) && (*(char *)((int)param_4 + 10) == '\b')
     ) {
    iVar10 = *param_4;
    iStack_30 = param_3;
    if (iVar10 == 0) {
      iStack_2c = (short)param_4[1] + param_2 + -1;
      iStack_28 = param_3 + *(short *)((int)param_4 + 6) + -1;
      iStack_34 = param_2;
      (**(code **)(*param_1 + 0x24))(param_1,acStack_3c);
      (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xc0))(param_1,&iStack_34);
      (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
      (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xbc))(param_1,&iStack_34);
      (**(code **)(*param_1 + 0x1c))(param_1,acStack_3c);
      return;
    }
    iVar3 = param_1[1];
    iVar8 = param_1[2];
    iVar6 = (int)(short)param_4[1];
    sVar2 = *(short *)(iVar3 + 0xc);
    if (param_2 < iVar8) {
      iVar9 = iVar8 - param_2;
      if (iVar6 <= iVar9) {
        return;
      }
      iVar6 = iVar6 - iVar9;
      param_2 = iVar8;
    }
    else {
      iVar9 = 0;
    }
    iVar4 = (param_1[4] - param_2) + 1;
    iVar8 = (param_1[5] - param_3) + 1;
    if (iVar4 < iVar6) {
      iVar6 = iVar4;
    }
    iVar4 = (int)*(short *)((int)param_4 + 6);
    if (iVar8 < *(short *)((int)param_4 + 6)) {
      iVar4 = iVar8;
    }
    iVar5 = param_1[3];
    iVar8 = param_4[2];
    iStack_2c = param_2 + iVar6 + -1;
    iStack_28 = param_3 + iVar4 + -1;
    if (param_3 < iVar5) {
      iVar4 = iVar4 - (iVar5 - param_3);
      if (iVar4 < 0) {
        return;
      }
      iVar10 = (iVar5 - param_3) * (int)(short)iVar8 + iVar10;
      param_3 = iVar5;
    }
    iVar5 = iVar4;
    if (0 < iVar4) {
      iVar5 = iVar6;
    }
    iStack_34 = param_2;
    if (0 < iVar5) {
      iVar10 = iVar10 + iVar9;
      iVar3 = param_3 * sVar2 + param_2 * 2 + *(int *)(iVar3 + 4);
      do {
        iVar7 = 0;
        iVar9 = iVar3;
        iVar5 = iVar6 + 1;
        do {
          acStack_3c[0] = *(char *)(iVar10 + iVar7);
          if (acStack_3c[0] != '|') {
            FUN_68087588(iVar9,acStack_3c);
          }
          iVar5 = iVar5 + -1;
          iVar9 = iVar9 + 2;
          iVar7 = iVar7 + 1;
        } while (1 < iVar5);
        iVar3 = iVar3 + sVar2;
        iVar10 = iVar10 + (short)iVar8;
        bVar1 = 1 < iVar4;
        iVar4 = iVar4 + -1;
      } while (bVar1);
      iVar3 = param_1[1];
    }
    FUN_68087780(iVar3,&iStack_34);
  }
  return;
}

