// FUN_680b5dc0 @ 0x680b5dc0 (210 bytes)

void FUN_680b5dc0(int param_1,undefined4 *param_2,uint param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (0x7fffffff < param_3) {
    param_3 = *(uint *)(param_1 + 0x18);
  }
  iVar2 = FUN_68096380((int)(short)param_3);
  if (iVar2 != 0) {
    iVar8 = (int)*(char *)(iVar2 + 0xd);
    iVar9 = iVar8;
    if (param_5 < 1) {
      iVar6 = 0;
      iVar4 = 0;
      iVar5 = 0;
LAB_680b5e54:
      iVar2 = func_0x68003bc0(iVar2,0x20);
      if (iVar6 < param_5) {
        iVar4 = (param_5 - iVar6) * iVar2 + iVar4;
      }
    }
    else {
      iVar7 = -0x7fdbb532;
      if (param_4 != 0) {
        iVar7 = param_4;
      }
      iVar5 = 0;
      iVar4 = 0;
      iVar6 = 0;
      do {
        while (cVar1 = *(char *)(iVar7 + iVar6), cVar1 != '\n') {
          if (cVar1 == '\0') goto LAB_680b5e54;
          iVar3 = func_0x68003bc0(iVar2,(int)cVar1);
          iVar4 = iVar4 + iVar3;
          iVar6 = iVar6 + 1;
          if (param_5 == iVar6) goto LAB_680b5e36;
        }
        if (iVar5 < iVar4) {
          iVar5 = iVar4;
        }
        iVar9 = iVar9 + *(char *)(iVar2 + 0xd);
        iVar4 = 0;
        iVar6 = iVar6 + 1;
      } while (param_5 != iVar6);
LAB_680b5e36:
      func_0x68003bc0(iVar2,0x20);
    }
    if (iVar5 < iVar4) {
      iVar5 = iVar4;
    }
    *param_2 = 0;
    if (iVar8 < iVar9) {
      iVar8 = iVar9;
    }
    param_2[1] = 0;
    param_2[2] = iVar5 + -2;
    param_2[3] = iVar8 + -2;
  }
  return;
}

