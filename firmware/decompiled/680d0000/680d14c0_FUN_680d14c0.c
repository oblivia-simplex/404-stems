// FUN_680d14c0 @ 0x680d14c0 (314 bytes)

undefined4 FUN_680d14c0(int *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*param_1 == -1) {
    iVar3 = 0;
  }
  else if (param_1[2] == -1) {
    iVar3 = 1;
  }
  else if (param_1[4] == -1) {
    iVar3 = 2;
  }
  else if (param_1[6] == -1) {
    iVar3 = 3;
  }
  else if (param_1[8] == -1) {
    iVar3 = 4;
  }
  else if (param_1[10] == -1) {
    iVar3 = 5;
  }
  else if (param_1[0xc] == -1) {
    iVar3 = 6;
  }
  else if (param_1[0xe] == -1) {
    iVar3 = 7;
  }
  else if (param_1[0x10] == -1) {
    iVar3 = 8;
  }
  else if (param_1[0x12] == -1) {
    iVar3 = 9;
  }
  else if (param_1[0x14] == -1) {
    iVar3 = 10;
  }
  else if (param_1[0x16] == -1) {
    iVar3 = 0xb;
  }
  else if (param_1[0x18] == -1) {
    iVar3 = 0xc;
  }
  else if (param_1[0x1a] == -1) {
    iVar3 = 0xd;
  }
  else if (param_1[0x1c] == -1) {
    iVar3 = 0xe;
  }
  else {
    if (param_1[0x1e] != -1) {
      param_1[0x27] = 0x10;
      return 0;
    }
    iVar3 = 0xf;
  }
  param_1[0x27] = iVar3;
  if (param_2 < 0xa0) {
    param_1[iVar3 * 2] = param_2;
    param_1[iVar3 * 2 + 1] = 1;
  }
  if (param_1[0x21] < 0) {
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    if (*(char *)((int)param_1 + 0xa5) != '\0') goto LAB_680d15b0;
    FUN_680a6c90(&DAT_82dffc88,0x31,param_2,0);
    uVar1 = 0x79;
    uVar2 = 0;
    param_2 = (int)param_2 % 0x10;
  }
  else {
    if ((param_1[0x21] != iVar3 + -1) || (*(char *)((int)param_1 + 0xa5) != '\0'))
    goto LAB_680d15ea;
LAB_680d15b0:
    uVar1 = 0x31;
    uVar2 = 1;
  }
  FUN_680a6c90(&DAT_82dffc88,uVar1,param_2,uVar2);
LAB_680d15ea:
  FUN_68092c78(param_1,iVar3);
  param_1[0x28] = 1;
  return 1;
}

