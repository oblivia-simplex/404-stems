// FUN_68058838 @ 0x68058838 (46 bytes)

void FUN_68058838(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_14;
  undefined4 local_10;
  
  local_14 = param_3;
  local_10 = param_4;
  iVar1 = FUN_68058c5e(param_1,&local_14,param_3,param_4,param_2);
  if ((iVar1 == 0) && ((int)((uint)*(byte *)(local_14 + 8) << 0x1e) < 0)) {
    local_10 = param_2;
    FUN_680582f8(local_14,param_1,DAT_68058bc4 + -1,&local_10,4);
  }
  return;
}

