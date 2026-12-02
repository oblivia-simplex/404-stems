// FUN_67fdca10 @ 0x67fdca10 (294 bytes)

void FUN_67fdca10(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((char)param_1[0x20] == '\0') {
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    return;
  }
  if ((param_1[0x24] == 1) && (*(char *)((int)param_1 + 0xa6) == '\0')) {
    return;
  }
  iVar3 = param_1[0x21];
  if (param_4 != 0) {
    iVar3 = iVar3 + 1;
    param_1[0x21] = iVar3;
  }
  iVar2 = *param_1;
  param_1[0x22] = iVar3;
  if (iVar2 == -1) {
    iVar1 = 0;
  }
  else if (param_1[2] == -1) {
    iVar1 = 1;
  }
  else if (param_1[4] == -1) {
    iVar1 = 2;
  }
  else if (param_1[6] == -1) {
    iVar1 = 3;
  }
  else if (param_1[8] == -1) {
    iVar1 = 4;
  }
  else if (param_1[10] == -1) {
    iVar1 = 5;
  }
  else if (param_1[0xc] == -1) {
    iVar1 = 6;
  }
  else if (param_1[0xe] == -1) {
    iVar1 = 7;
  }
  else if (param_1[0x10] == -1) {
    iVar1 = 8;
  }
  else if (param_1[0x12] == -1) {
    iVar1 = 9;
  }
  else if (param_1[0x14] == -1) {
    iVar1 = 10;
  }
  else if (param_1[0x16] == -1) {
    iVar1 = 0xb;
  }
  else if (param_1[0x18] == -1) {
    iVar1 = 0xc;
  }
  else if (param_1[0x1a] == -1) {
    iVar1 = 0xd;
  }
  else if (param_1[0x1c] == -1) {
    iVar1 = 0xe;
  }
  else {
    iVar1 = 0x10;
    if (param_1[0x1e] == -1) {
      iVar1 = 0xf;
    }
  }
  param_1[0x27] = iVar1;
  if (iVar3 == iVar1 + -1) {
    if ((param_1[0x24] == 2) || (*(char *)((int)param_1 + 0xa6) != '\0')) {
      iVar2 = FUN_68094710(2,0);
    }
  }
  else {
    if (iVar3 == iVar1) {
      iVar3 = 0;
      param_1[0x21] = 0;
      param_1[0x22] = 0;
    }
    iVar2 = param_1[iVar3 * 2 + 2];
  }
  FUN_680a6c90(&DAT_82dffc88,0x31,iVar2,1);
  FUN_680a34b8();
  return;
}

