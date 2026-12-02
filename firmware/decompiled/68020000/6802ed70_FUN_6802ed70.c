// FUN_6802ed70 @ 0x6802ed70 (86 bytes)

int FUN_6802ed70(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 2) = 0;
  iVar1 = FUN_68086938(&DAT_80591800);
  if (iVar1 != 0) {
    if (param_1[1] == 2) {
      FUN_68095af0(&DAT_80591800,0xffffffff,*param_1);
      FUN_68093f58(*param_1);
    }
    else {
      FUN_68095af0(&DAT_80591800,0xffffffff,param_2);
    }
    *param_1 = param_2;
    param_1[1] = 2;
  }
  return iVar1;
}

