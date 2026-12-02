// FUN_68058a74 @ 0x68058a74 (38 bytes)

int FUN_68058a74(undefined4 param_1,uint *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int local_10;
  
  if (param_2 == (uint *)0x0) {
    iVar1 = 1;
  }
  else {
    local_10 = param_4;
    iVar1 = FUN_68058c3e(param_1,&local_10);
    if (iVar1 == 0) {
      *param_2 = (uint)((int)((uint)*(byte *)(local_10 + 8) << 0x1b) < 0);
      return 0;
    }
  }
  return iVar1;
}

