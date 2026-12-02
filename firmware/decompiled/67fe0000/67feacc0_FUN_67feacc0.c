// FUN_67feacc0 @ 0x67feacc0 (194 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67feacc0(int *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int **ppiVar4;
  int *local_24;
  
  iVar2 = _DAT_805924f4;
  if (param_3 == 0) {
    *param_1 = _DAT_805924f4;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + 1;
      return;
    }
  }
  else {
    iVar1 = FUN_6809a588(param_2,&param_5,*(undefined4 *)(*param_2 + 4),
                         *(undefined4 *)(*param_2 + 0x1c),4,0);
    iVar2 = param_5;
    *(int *)(*param_2 + 0x1c) = iVar1;
    *(undefined4 *)(iVar1 + param_5 * 4) = 0;
    iVar3 = *param_2;
    local_24 = (int *)FUN_680a8728(0x34);
    local_24[8] = 0;
    local_24[9] = 0;
    local_24[10] = 0;
    local_24[0xb] = 0;
    local_24[1] = 0;
    local_24[2] = 0;
    local_24[3] = 0;
    local_24[4] = 0;
    local_24[7] = 0;
    local_24[0xc] = 1;
    iVar1 = *(int *)(iVar3 + 0x1c);
    *local_24 = param_3;
    ppiVar4 = (int **)(iVar1 + iVar2 * 4);
    local_24[5] = param_4;
    local_24[6] = iVar3;
    if (ppiVar4 != &local_24) {
      FUN_6809aad0(ppiVar4,0);
      *ppiVar4 = local_24;
      if (local_24 != (int *)0x0) {
        local_24[0xc] = local_24[0xc] + 1;
      }
    }
    FUN_6809aad0(&local_24,0);
    iVar1 = *param_2;
    iVar2 = *(int *)(*(int *)(iVar1 + 0x1c) + iVar2 * 4);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    *param_1 = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + 1;
    }
  }
  return;
}

