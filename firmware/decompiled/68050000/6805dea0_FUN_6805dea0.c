// FUN_6805dea0 @ 0x6805dea0 (64 bytes)

int FUN_6805dea0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint local_20;
  int local_1c;
  
  local_20 = param_3;
  local_1c = param_4;
  iVar1 = FUN_6805888e(param_1,param_4,&local_20);
  if ((iVar1 == 0) && (iVar1 = FUN_680588cc(param_1,param_5,&local_1c), iVar1 == 0)) {
    if ((uint)(local_1c * 0x200) < param_3 || local_1c * 0x200 - param_3 == 0) {
      iVar1 = FUN_6805de60(param_1,param_2,local_20);
    }
    else {
      iVar1 = 0x19;
    }
  }
  return iVar1;
}

