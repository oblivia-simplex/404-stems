// FUN_680b3ff0 @ 0x680b3ff0 (390 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_680b3ff0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar6 = (int)*(short *)(param_1[1] + 8);
  iVar5 = param_2;
  iVar7 = param_3;
  if (param_5 < 1) {
    iVar8 = 0;
    iVar9 = 0;
joined_r0x680b4092:
    for (; (bVar1 = iVar5 < iVar6, bVar1 && (iVar9 < param_5)); iVar9 = iVar9 + 1) {
      iVar4 = (**(code **)(*param_1 + 0x134))(param_1,iVar5,iVar7,0x20,param_1[8]);
      iVar5 = iVar5 + iVar4;
    }
  }
  else {
    sVar3 = *(short *)(param_1[1] + 10);
    iVar9 = 0;
    iVar8 = 0;
    do {
      cVar2 = *(char *)(param_4 + iVar9);
      if (cVar2 == '\n' || cVar2 == '\r') {
        if (iVar8 < iVar5) {
          iVar8 = iVar5;
        }
        iVar7 = iVar7 + *(char *)(param_1[8] + 0xd);
        iVar5 = param_2;
        if (sVar3 <= iVar7) {
          return iVar6;
        }
      }
      else {
        if (cVar2 == '\0') goto joined_r0x680b4092;
        if (iVar5 < iVar6) {
          iVar4 = (**(code **)(*param_1 + 0x134))(param_1,iVar5,iVar7,(int)cVar2,param_1[8]);
          iVar5 = iVar5 + iVar4;
        }
      }
      iVar9 = iVar9 + 1;
    } while (param_5 != iVar9);
    bVar1 = iVar5 < iVar6;
  }
  if (param_5 < 1) {
    return iVar8;
  }
  if (bVar1) {
    iVar6 = iVar5;
  }
  if (iVar6 <= iVar8) {
    iVar6 = iVar8;
  }
  iVar5 = (**(code **)(*param_1 + 0x18))(param_1);
  if (iVar5 < 0) {
    return iVar6;
  }
  (**(code **)(*param_1 + 0xa4))(param_1,param_2 + -1,param_3 + -1,iVar6 + -1);
  (**(code **)(*param_1 + 0xa8))
            (param_1,param_2 + -1,param_3,*(char *)(param_1[8] + 0xd) + iVar7 + -1);
  return iVar6;
}

