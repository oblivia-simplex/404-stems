// FUN_680b6bf0 @ 0x680b6bf0 (300 bytes)

void FUN_680b6bf0(int *param_1,int *param_2,int param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined1 auStack_2c [8];
  
  iVar3 = *param_2;
  iVar5 = param_2[1];
  iVar8 = param_2[3];
  iVar4 = param_2[2];
  iVar9 = iVar8;
  if (iVar8 < iVar5) {
    iVar9 = iVar5;
    iVar5 = iVar8;
  }
  iVar8 = iVar4;
  if (iVar4 < iVar3) {
    iVar8 = iVar3;
    iVar3 = iVar4;
  }
  if ((((param_1[2] <= iVar8) && (iVar3 <= param_1[4])) && (param_1[3] <= iVar9)) &&
     (iVar5 <= param_1[5])) {
    (**(code **)(*param_1 + 0x24))(param_1,auStack_2c);
    iVar4 = 0;
    uVar1 = 0x100000f;
    if (param_4 != 0) {
      uVar1 = 0x1000007;
    }
    do {
      iVar6 = iVar5 + iVar4;
      iVar7 = iVar3 + iVar4;
      (**(code **)(*param_1 + 0xc))(param_1,(param_4 & 1) << 3 | 0x1000007);
      iVar2 = iVar8 + -1;
      (**(code **)(*param_1 + 0x8c))(param_1,iVar7,iVar6);
      iVar10 = iVar9 + -1;
      (**(code **)(*param_1 + 0x90))(param_1,iVar7,iVar6 + 1,iVar10);
      (**(code **)(*param_1 + 0xc))(param_1,uVar1);
      (**(code **)(*param_1 + 0x8c))(param_1,iVar7,iVar9,iVar8);
      (**(code **)(*param_1 + 0x90))(param_1,iVar8,iVar6,iVar9);
      iVar4 = iVar4 + 1;
      iVar8 = iVar2;
      iVar9 = iVar10;
    } while (iVar4 < param_3);
    if (-1 < param_5) {
      iStack_38 = iVar5 + iVar4;
      iStack_3c = iVar3 + iVar4;
      iStack_34 = iVar2;
      iStack_30 = iVar10;
      (**(code **)(*param_1 + 0xc))(param_1);
      (**(code **)(*param_1 + 0xc0))(param_1,&iStack_3c);
    }
    (**(code **)(*param_1 + 0x1c))(param_1,auStack_2c);
  }
  return;
}

