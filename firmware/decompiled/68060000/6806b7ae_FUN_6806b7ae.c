// FUN_6806b7ae @ 0x6806b7ae (70 bytes)

void FUN_6806b7ae(undefined2 *param_1,char *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  *param_1 = 0x3c;
  iVar2 = 7;
  do {
    param_1[iVar2] = (short)param_3 + (short)(param_3 / 10) * -10 + 0x30;
    iVar2 = iVar2 + -1;
    param_3 = param_3 / 10;
  } while (iVar2 != 0);
  param_1[8] = 0;
  if (*param_2 != '\0') {
    param_1[8] = 0x2e;
    uVar1 = 0;
    do {
      uVar3 = uVar1;
      param_1[uVar3 + 9] = (short)param_2[uVar3];
      uVar1 = uVar3 + 1;
    } while (uVar3 + 1 < 3);
    param_1[uVar3 + 10] = 0;
  }
  return;
}

