// FUN_6805e362 @ 0x6805e362 (44 bytes)

undefined4 FUN_6805e362(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int local_18;
  
  local_18 = param_4;
  iVar1 = FUN_680596fc(param_1,&local_18);
  if (iVar1 == 0) {
    if (local_18 == 0) {
      return 0x21;
    }
    iVar1 = FUN_68059302(param_1,param_2,param_3);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0xb;
}

