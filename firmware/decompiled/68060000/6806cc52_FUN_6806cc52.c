// FUN_6806cc52 @ 0x6806cc52 (236 bytes)

int FUN_6806cc52(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5,int param_6,undefined4 *param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  *param_5 = 0;
  *param_7 = 1;
  cVar1 = *(char *)(*(int *)(param_1 + 0x3c) + 0x2d);
  if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x3c) + 0x1c);
  }
  else {
    iVar2 = 1;
  }
  iVar4 = param_1;
                    /* "..\" */
                    /* "../" */
  if ((**(int **)(param_1 + 0xc) == iVar2) &&
     (((iVar2 = FUN_6807b996(param_3,s_____6806cde8,1,0,3,param_1), iVar2 == 0 ||
       (iVar2 = FUN_6807b996(param_3,s_____6806cdec,1,0,3,iVar4), iVar2 == 0)) ||
      (iVar2 = FUN_6807b8e2(param_3,&DAT_6806cdf0), iVar2 == 0)))) {
    iVar3 = 2;
  }
  else {
    iVar2 = FUN_6807b996(param_3,&DAT_6806cdf4,1,0,2,iVar4);
    if (((iVar2 == 0) || (iVar2 = FUN_6807b996(param_3,&DAT_6806cdf8,1,0,2,iVar4), iVar2 == 0)) ||
       (iVar2 = FUN_6807b8e2(param_3,&DAT_6806cdfc), iVar2 == 0)) {
      iVar3 = FUN_6807571c(0x10,param_4);
      if (iVar3 != 0) {
        if (param_6 == 0) {
          if (**(int **)(param_1 + 0xc) != 1) {
            cVar1 = *(char *)(*(int *)(param_1 + 0x3c) + 0x2d);
            if ((cVar1 != '\x02') && (cVar1 != '\x03')) {
              return 0;
            }
            if (**(int **)(param_1 + 0xc) != *(int *)(*(int *)(param_1 + 0x3c) + 0x1c)) {
              return 0;
            }
          }
          iVar3 = FUN_680754b2(*(undefined4 *)(param_1 + 4),param_2);
          if (iVar3 != 0) {
            return iVar3;
          }
        }
        *param_5 = 1;
      }
      iVar3 = 0;
      *param_7 = 0;
    }
  }
  return iVar3;
}

