// FUN_680b8f68 @ 0x680b8f68 (424 bytes)

void FUN_680b8f68(int *param_1,int param_2,int param_3,int *param_4)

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
  undefined1 auStack_3c [8];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (((param_2 <= param_1[4]) && (param_3 <= param_1[5])) && (*(char *)((int)param_4 + 10) == ' '))
  {
    iStack_30 = param_3;
    if (*param_4 == 0) {
      iStack_2c = (short)param_4[1] + param_2 + -1;
      iStack_28 = *(short *)((int)param_4 + 6) + param_3 + -1;
      iStack_34 = param_2;
      (**(code **)(*param_1 + 0x24))(param_1,auStack_3c);
      (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xc0))(param_1,&iStack_34);
      (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
      (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xbc))(param_1,&iStack_34);
      (**(code **)(*param_1 + 0x1c))(param_1,auStack_3c);
      return;
    }
    auStack_3c[0] = 0x7c;
    iVar3 = FUN_68087878(auStack_3c);
    iVar10 = param_1[1];
    iVar6 = param_1[2];
    sVar2 = *(short *)(iVar10 + 0xc);
    iVar4 = (int)(short)param_4[1];
    if (param_2 < iVar6) {
      param_2 = iVar6 - param_2;
      if (iVar4 <= param_2) {
        return;
      }
      iVar4 = iVar4 - param_2;
      iVar9 = param_2 * 4;
      param_2 = iVar6;
    }
    else {
      iVar9 = 0;
    }
    iVar7 = param_1[3];
    iVar6 = (param_1[4] - param_2) + 1;
    iVar5 = (param_1[5] - param_3) + 1;
    if (iVar6 < iVar4) {
      iVar4 = iVar6;
    }
    iVar6 = (int)*(short *)((int)param_4 + 6);
    if (iVar5 < *(short *)((int)param_4 + 6)) {
      iVar6 = iVar5;
    }
    iStack_2c = param_2 + iVar4 + -1;
    iStack_28 = param_3 + iVar6 + -1;
    iVar5 = param_4[2];
    iVar8 = *param_4;
    if (param_3 < iVar7) {
      iVar6 = iVar6 - (iVar7 - param_3);
      if (iVar6 < 0) {
        return;
      }
      iVar8 = (iVar7 - param_3) * (int)(short)iVar5 + iVar8;
      param_3 = iVar7;
    }
    iVar7 = iVar6;
    if (0 < iVar6) {
      iVar7 = iVar4;
    }
    iStack_34 = param_2;
    if (0 < iVar7) {
      iVar8 = iVar8 + iVar9;
      iVar10 = param_3 * sVar2 + param_2 * 2 + *(int *)(iVar10 + 4);
      do {
        iVar7 = 0;
        iVar9 = iVar4 + 1;
        do {
          if (*(int *)(iVar8 + iVar7 * 2) != iVar3) {
            FUN_68087740(iVar10 + iVar7);
          }
          iVar9 = iVar9 + -1;
          iVar7 = iVar7 + 2;
        } while (1 < iVar9);
        iVar10 = iVar10 + sVar2;
        iVar8 = iVar8 + (short)iVar5;
        bVar1 = 1 < iVar6;
        iVar6 = iVar6 + -1;
      } while (bVar1);
      iVar10 = param_1[1];
    }
    FUN_68087780(iVar10,&iStack_34);
  }
  return;
}

