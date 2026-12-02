// FUN_68075c00 @ 0x68075c00 (72 bytes)

int FUN_68075c00(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = 10;
  }
  else {
    local_20 = param_1;
    iStack_1c = param_2;
    uStack_18 = param_3;
    uStack_14 = param_4;
    iVar1 = FUN_6806b0ee(param_2,&iStack_1c,&uStack_18,&uStack_14);
    if (iVar1 == 0) {
      iVar1 = FUN_68076346(param_1,param_2,&local_20);
      if ((iVar1 == 0) && (local_20 != 1)) {
        FUN_6806b17c(param_2);
      }
    }
    else if (iVar1 == 1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

