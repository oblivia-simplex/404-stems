// FUN_68132978 @ 0x68132978 (86 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68132978(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 3) {
    uVar1 = 3;
  }
  else if (param_2 == 2) {
    if (_DAT_805924dc != 1) {
      return 1;
    }
    uVar1 = 2;
  }
  else {
    if ((param_2 != 1) || (_DAT_805924dc != 0)) {
      return 1;
    }
    uVar1 = 1;
  }
  FUN_680870b0(param_1 + 0x1a6c,param_3,uVar1,0);
  return 1;
}

