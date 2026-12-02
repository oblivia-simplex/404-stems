// FUN_680587fa @ 0x680587fa (62 bytes)

int FUN_680587fa(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  
  if ((param_3 == 0) || (param_4 == (int *)0x0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_68058c5e(param_1,&local_24);
    if (iVar1 == 0) {
      local_20 = param_2;
      local_1c = param_3;
      local_18 = iVar1;
      iVar1 = FUN_680582f8(local_24,param_1,DAT_68058bc4 + 1,&local_20,0xc);
      *param_4 = local_18;
    }
  }
  return iVar1;
}

