// FUN_68046258 @ 0x68046258 (422 bytes)

void FUN_68046258(int *param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  int iStack_48;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  char acStack_38 [4];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (((param_2 <= param_1[4]) && (param_3 <= param_1[5])) &&
     (*(char *)((int)param_4 + 10) == '\x10')) {
    iVar4 = *param_4;
    iStack_30 = param_3;
    if (iVar4 == 0) {
      iStack_2c = (short)param_4[1] + param_2 + -1;
      iStack_28 = param_3 + *(short *)((int)param_4 + 6) + -1;
      iStack_34 = param_2;
      (**(code **)(*param_1 + 0x24))(param_1,&uStack_40);
      (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xc0))(param_1,&iStack_34);
      (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
      (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xbc))(param_1,&iStack_34);
      (**(code **)(*param_1 + 0x1c))(param_1,&uStack_40);
      return;
    }
    iVar3 = param_1[1];
    iVar7 = param_1[2];
    iVar10 = (int)(short)param_4[1];
    sVar2 = *(short *)(iVar3 + 0xc);
    if (param_2 < iVar7) {
      iStack_48 = iVar7 - param_2;
      if (iVar10 <= iStack_48) {
        return;
      }
      iVar10 = iVar10 - iStack_48;
      param_2 = iVar7;
    }
    else {
      iStack_48 = 0;
    }
    iVar6 = (param_1[4] - param_2) + 1;
    iVar7 = (param_1[5] - param_3) + 1;
    if (iVar6 < iVar10) {
      iVar10 = iVar6;
    }
    iVar6 = (int)*(short *)((int)param_4 + 6);
    if (iVar7 < *(short *)((int)param_4 + 6)) {
      iVar6 = iVar7;
    }
    iVar7 = param_4[2];
    iStack_2c = param_2 + iVar10 + -1;
    iStack_28 = param_3 + iVar6 + -1;
    iVar5 = param_1[3];
    if (param_3 < iVar5) {
      iVar6 = iVar6 - (iVar5 - param_3);
      if (iVar6 < 0) {
        return;
      }
      iVar4 = (iVar5 - param_3) * (int)(short)iVar7 + iVar4;
      param_3 = iVar5;
    }
    iVar5 = iVar6;
    if (0 < iVar6) {
      iVar5 = iVar10;
    }
    iStack_34 = param_2;
    if (0 < iVar5) {
      pcVar8 = (char *)(param_3 * sVar2 + param_2 + *(int *)(iVar3 + 4));
      do {
        iVar5 = iVar4 + iStack_48 * 2;
        iVar3 = iVar10 + 1;
        pcVar9 = pcVar8;
        do {
          FUN_68159068(iVar5,&uStack_40);
          FUN_68068798(acStack_38,uStack_40,uStack_3f,uStack_3e);
          iVar3 = iVar3 + -1;
          iVar5 = iVar5 + 2;
          if (acStack_38[0] != '|') {
            *pcVar9 = acStack_38[0];
          }
          pcVar9 = pcVar9 + 1;
        } while (1 < iVar3);
        pcVar8 = pcVar8 + sVar2;
        iVar4 = iVar4 + (short)iVar7;
        bVar1 = 1 < iVar6;
        iVar6 = iVar6 + -1;
      } while (bVar1);
      iVar3 = param_1[1];
    }
    FUN_68087780(iVar3,&iStack_34);
  }
  return;
}

