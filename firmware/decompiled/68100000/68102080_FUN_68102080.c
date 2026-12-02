// FUN_68102080 @ 0x68102080 (96 bytes)

undefined4 FUN_68102080(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_68093ee0();
  if (iVar1 != 0) {
    FUN_68091af0(param_1,param_2,param_3);
    return 1;
  }
  if (param_2 == 3) {
    uVar2 = 3;
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 1) {
        FUN_680870b0(param_1 + 0x1a6c,param_3,1,0);
        return 1;
      }
      return 0;
    }
    uVar2 = 2;
  }
  FUN_680870b0(param_1 + 0x1a6c,param_3,uVar2,0);
  return 1;
}

