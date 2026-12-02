// FUN_6805c1b8 @ 0x6805c1b8 (36 bytes)

undefined4 FUN_6805c1b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int local_10;
  
  local_10 = param_4;
  iVar1 = FUN_680589fe(param_1,&local_10);
  if (iVar1 == 0) {
    if (local_10 == 0) {
      return 0x21;
    }
    iVar1 = FUN_680586e8(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0xb;
}

