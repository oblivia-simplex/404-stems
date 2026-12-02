// FUN_68067266 @ 0x68067266 (106 bytes)

int FUN_68067266(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_1c;
  
  local_1c = 0;
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_6805859c(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_6805dea0(param_1,param_3,param_4,*param_2,1);
      if (iVar1 == 0) {
        FUN_68067104(param_1,param_3,&local_1c);
        if (local_1c == 1) {
          iVar1 = FUN_68067064(param_2,*param_2,param_3);
          if (iVar1 == 0) {
            iVar1 = FUN_6805dee0(param_1,param_3,param_4,*param_2,1);
          }
        }
        else {
          iVar1 = 5;
        }
      }
    }
  }
  return iVar1;
}

