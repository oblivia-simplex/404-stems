// FUN_68093300 @ 0x68093300 (38 bytes)

void FUN_68093300(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x10) {
    uVar1 = 0xa1;
  }
  else {
    uVar1 = FUN_6809e6e0(param_2);
  }
  prj_get_param(0x82e2cd08,param_1,uVar1);
  return;
}

