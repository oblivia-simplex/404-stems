// FUN_6806e05e @ 0x6806e05e (118 bytes)

void FUN_6806e05e(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *param_2 = 0;
  uVar3 = 0;
  iVar2 = *(int *)(param_1 + 0x22c);
  if (0 < *(int *)(DAT_6806e2f4 + iVar2)) {
    if ((*(int *)(param_1 + 0x234) == 1) ||
       (((*(char *)(iVar2 + 0x2d) == '\x02' || (*(char *)(iVar2 + 0x2d) == '\x03')) &&
        (*(int *)(param_1 + 0x234) == *(int *)(iVar2 + 0x1c))))) {
      *param_2 = 1;
    }
    else {
      do {
        iVar1 = iVar2 + uVar3 * 0x4e0;
        if (((~*(byte *)(iVar1 + 0xa5070) & 3) == 0) && (*(int *)(iVar1 + 0xa5544) != 0)) {
          iVar1 = FUN_6807621c(param_1,iVar1 + 0xa50c8,param_2);
          if (iVar1 != 0) {
            return;
          }
          if (*param_2 != 0) {
            return;
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x10);
    }
  }
  return;
}

