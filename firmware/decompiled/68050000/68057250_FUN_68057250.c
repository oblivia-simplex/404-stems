// FUN_68057250 @ 0x68057250 (52 bytes)

int FUN_68057250(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = FUN_680571b8(param_1,param_2,param_4 + param_3 * 5 + 3);
  if (iVar1 == 0) {
    if (*param_4 != 0) {
      if (param_3 == 0) {
        param_4[6] = param_4[6] - *param_4;
      }
      else {
        param_4[param_3 * 5 + 6] = param_4[param_3 * 5 + 6] - param_4[1];
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

