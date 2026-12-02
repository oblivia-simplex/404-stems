// FUN_68046400 @ 0x68046400 (396 bytes)

void FUN_68046400(int *param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  char *pcVar11;
  int iVar12;
  char local_3c [8];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  
  if (((param_2 <= param_1[4]) && (param_3 <= param_1[5])) && (*(char *)((int)param_4 + 10) == ' '))
  {
    iVar12 = *param_4;
    local_34 = param_2;
    local_30 = param_3;
    if (iVar12 == 0) {
      local_2c = (short)param_4[1] + param_2 + -1;
      local_28 = param_3 + *(short *)((int)param_4 + 6) + -1;
      (**(code **)(*param_1 + 0x24))(param_1,local_3c);
      (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xc0))(param_1,&local_34);
      (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
      (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xbc))(param_1,&local_34);
      (**(code **)(*param_1 + 0x1c))(param_1,local_3c);
      return;
    }
    iVar3 = param_1[1];
    iVar9 = param_1[2];
    iVar8 = (int)(short)param_4[1];
    sVar2 = *(short *)(iVar3 + 0xc);
    if (param_2 < iVar9) {
      if (iVar8 <= iVar9 - param_2) {
        return;
      }
      iVar8 = iVar8 - (iVar9 - param_2);
      local_34 = iVar9;
    }
    iVar9 = (param_1[4] - local_34) + 1;
    iVar6 = (param_1[5] - param_3) + 1;
    if (iVar9 < iVar8) {
      iVar8 = iVar9;
    }
    iVar9 = (int)*(short *)((int)param_4 + 6);
    if (iVar6 < *(short *)((int)param_4 + 6)) {
      iVar9 = iVar6;
    }
    iVar6 = param_4[2];
    local_2c = local_34 + iVar8 + -1;
    local_28 = param_3 + iVar9 + -1;
    iVar4 = param_1[3];
    if (param_3 < iVar4) {
      iVar9 = iVar9 - (iVar4 - param_3);
      if (iVar9 < 0) {
        return;
      }
      iVar12 = (iVar4 - param_3) * (int)(short)iVar6 + iVar12;
      param_3 = iVar4;
    }
    iVar4 = iVar9;
    if (0 < iVar9) {
      iVar4 = iVar8;
    }
    if (0 < iVar4) {
      puVar10 = (undefined1 *)(local_34 * 4 + param_2 * -4 + iVar12 + 1);
      pcVar11 = (char *)(param_3 * sVar2 + local_34 + *(int *)(iVar3 + 4));
      do {
        puVar5 = puVar10;
        pcVar7 = pcVar11;
        iVar12 = iVar8 + 1;
        do {
          FUN_68068798(local_3c,puVar5[1],*puVar5,puVar5[-1]);
          iVar12 = iVar12 + -1;
          puVar5 = puVar5 + 4;
          if (local_3c[0] != '|') {
            *pcVar7 = local_3c[0];
          }
          pcVar7 = pcVar7 + 1;
        } while (1 < iVar12);
        pcVar11 = pcVar11 + sVar2;
        puVar10 = puVar10 + (short)iVar6;
        bVar1 = 1 < iVar9;
        iVar9 = iVar9 + -1;
      } while (bVar1);
      iVar3 = param_1[1];
    }
    FUN_68087780(iVar3,&local_34);
  }
  return;
}

