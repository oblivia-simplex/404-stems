// FUN_6806717e @ 0x6806717e (90 bytes)

int FUN_6806717e(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_1c;
  
  local_1c = 0;
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_6805859c(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_6805dea0(param_1,param_3,param_4,0,1);
      if (iVar1 == 0) {
        FUN_68067104(param_1,param_3,&local_1c);
        if (local_1c == 1) {
          iVar1 = FUN_68066f22(param_3,0,param_2);
        }
        else {
          iVar1 = 5;
        }
      }
    }
  }
  return iVar1;
}

