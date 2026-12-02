// FUN_680bdc00 @ 0x680bdc00 (70 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bdc00(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 != 0x13) {
    if (*(int *)(param_1 + 0x1a8c) != 0) {
      return;
    }
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      FUN_6808d878(param_1,0,param_2,param_3);
    }
    else {
      func_0x680849a0(param_2,param_3);
    }
    _DAT_802496f0 = 0xffff;
  }
  return;
}

