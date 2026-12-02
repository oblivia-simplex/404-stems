// FUN_680587c6 @ 0x680587c6 (52 bytes)

int FUN_680587c6(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int iStack_18;
  
  if (param_3 == 0) {
    iStack_18 = 1;
  }
  else {
    iStack_18 = FUN_68058c5e(param_1,&local_24);
    if (iStack_18 == 0) {
      local_20 = param_2;
      local_1c = param_3;
      iStack_18 = FUN_680582f8(local_24,param_1,DAT_68058bc4,&local_20,0xc);
    }
  }
  return iStack_18;
}

