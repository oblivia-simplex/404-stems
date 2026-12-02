// FUN_68077d88 @ 0x68077d88 (92 bytes)

int FUN_68077d88(undefined2 *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iStack_1c;
  
  iStack_1c = param_4;
  iVar1 = FUN_680777ee(param_1,*param_2,param_4,param_4,param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_67ff83ca(param_1,param_3,param_4,1,&iStack_1c);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (iStack_1c != 1) {
      return 0x11;
    }
  }
  else {
    FUN_6807f378(*(undefined4 *)(iVar1 + 8),param_3,*param_1);
    FUN_68077d5c(param_1,iVar1,1);
    iVar1 = FUN_6807787e(param_1,iVar1);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  return 0;
}

