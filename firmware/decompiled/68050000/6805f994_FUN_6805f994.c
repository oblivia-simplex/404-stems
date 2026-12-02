// FUN_6805f994 @ 0x6805f994 (170 bytes)

undefined4 FUN_6805f994(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar4 = DAT_6805fb00;
  iVar3 = DAT_6805fafc;
  iVar2 = DAT_6805faf8;
  iVar1 = DAT_6805faf4;
  uVar7 = 0;
  uVar5 = 0;
  iVar6 = 0;
  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) {
    uVar7 = 1;
  }
  else {
    *param_2 = 0;
    do {
      if ((((*param_1 == iVar1) && (param_1[1] == iVar2)) && (param_1[2] == iVar3)) &&
         (param_1[3] == iVar4)) {
        iVar6 = param_1[4];
        break;
      }
      param_1 = param_1 + 0xc;
      uVar5 = uVar5 + 0x30;
    } while (uVar5 < 0x1e0);
    *param_2 = iVar6 << 1;
  }
  return uVar7;
}

