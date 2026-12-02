// FUN_6806dfdc @ 0x6806dfdc (130 bytes)

void FUN_6806dfdc(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = 0;
  *param_2 = 0;
  iVar3 = 0;
  iVar4 = *(int *)(param_1 + 0x22c);
  do {
    iVar2 = iVar4 + iVar3 * 0x4e8;
    if (((~*(byte *)(iVar2 + 0x70) & 3) == 0) &&
       ((iVar1 = FUN_6807621c(param_1,iVar2 + 200,param_2), iVar1 != 0 || (*param_2 != 0)))) break;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x200);
  if ((iVar1 == 0) && (*param_2 == 0)) {
    iVar1 = 0;
    do {
      iVar3 = iVar4 + iVar1 * 0x4e0;
      if ((~*(byte *)(DAT_6806e2e4 + iVar3) & 3) == 0) {
        iVar3 = FUN_6807621c(param_1,iVar3 + 0xa50c8,param_2);
        if (iVar3 != 0) {
          return;
        }
        if (*param_2 != 0) {
          return;
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x10);
  }
  return;
}

