// FUN_680b6a88 @ 0x680b6a88 (358 bytes)

void FUN_680b6a88(int *param_1,int *param_2,int param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_2c [8];
  
  iVar4 = *param_2;
  iVar5 = param_2[1];
  iVar10 = param_2[3];
  iVar7 = param_2[2];
  iVar3 = iVar10;
  if (iVar10 < iVar5) {
    iVar3 = iVar5;
    iVar5 = iVar10;
  }
  iVar10 = iVar7;
  if (iVar7 < iVar4) {
    iVar10 = iVar4;
    iVar4 = iVar7;
  }
  if ((((param_1[2] <= iVar10) && (iVar4 <= param_1[4])) && (param_1[3] <= iVar3)) &&
     (iVar5 <= param_1[5])) {
    (**(code **)(*param_1 + 0x24))(param_1,auStack_2c);
    iVar7 = 0;
    uVar2 = 0x100000f;
    uVar1 = (param_4 & 1) << 3 | 0x1000007;
    if (param_4 != 0) {
      uVar2 = 0x1000007;
    }
    do {
      iVar11 = iVar3;
      iVar8 = iVar10;
      iVar9 = iVar4 + iVar7;
      iVar6 = iVar5 + iVar7;
      (**(code **)(*param_1 + 0xc))(param_1,uVar1);
      iVar10 = iVar8 + -1;
      (**(code **)(*param_1 + 0x8c))(param_1,iVar9,iVar6);
      iVar3 = iVar11 + -1;
      (**(code **)(*param_1 + 0x90))(param_1,iVar9,iVar6 + 1);
      (**(code **)(*param_1 + 0xc))(param_1,uVar2);
      (**(code **)(*param_1 + 0x8c))(param_1,iVar9,iVar11,iVar8);
      (**(code **)(*param_1 + 0x90))(param_1,iVar8,iVar6,iVar11);
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_3);
    (**(code **)(*param_1 + 0xc))(param_1,uVar2);
    iVar5 = iVar5 + iVar7;
    iVar4 = iVar4 + iVar7;
    (**(code **)(*param_1 + 0x8c))(param_1,iVar4,iVar5,iVar8 + -2);
    (**(code **)(*param_1 + 0x90))(param_1,iVar4,iVar5 + 1,iVar11 + -2);
    (**(code **)(*param_1 + 0xc))(param_1,uVar1);
    (**(code **)(*param_1 + 0x8c))(param_1,iVar4,iVar3,iVar10);
    (**(code **)(*param_1 + 0x90))(param_1,iVar10,iVar5,iVar3);
    (**(code **)(*param_1 + 0x1c))(param_1,auStack_2c);
  }
  return;
}

