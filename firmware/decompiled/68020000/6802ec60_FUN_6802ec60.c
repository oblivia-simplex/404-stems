// FUN_6802ec60 @ 0x6802ec60 (262 bytes)

bool FUN_6802ec60(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[1];
  *(undefined1 *)(param_1 + 2) = 0;
  if (iVar3 != 0) {
    if (*param_1 == param_2) {
      FUN_68095af0(&DAT_80591800,0xffffffff,param_2);
    }
    else if (iVar3 == 1) {
      iVar1 = func_0x6814b540(&DAT_80591800,*param_1);
      if (iVar1 == 0) {
        FUN_68092310(0xffffff80,0xffffffff);
      }
      else {
        FUN_68095af0(&DAT_80591800,0xffffffff,*param_1);
        FUN_68095af0(&DAT_80591800,0xffffffff,param_2);
        iVar1 = *param_1 * 0x24;
        iVar2 = iVar1 + -0x7d1b6a1c;
        if (*(int *)(&DAT_82e495f4 + iVar1) < 0) {
          iVar1 = 0;
        }
        else {
          iVar2 = *(int *)(&DAT_82e495f0 + iVar1);
          iVar1 = *(int *)(&DAT_82e495f4 + iVar1) - iVar2;
        }
        FUN_68089840(&DAT_82e46610,iVar2,iVar1,iVar1 >> 0x1f);
        FUN_680741c0(&DAT_80591800,*param_1,param_2,0x80048929,0x8004bfc1);
      }
    }
    else if (iVar3 == 2) {
      FUN_68095af0(&DAT_80591800,0xffffffff);
      FUN_68095af0(&DAT_80591800,0xffffffff,param_2);
      FUN_6806c6f0(&DAT_80591800,*param_1,param_2,0);
    }
    *param_1 = -1;
    param_1[1] = 0;
  }
  return iVar3 != 0;
}

