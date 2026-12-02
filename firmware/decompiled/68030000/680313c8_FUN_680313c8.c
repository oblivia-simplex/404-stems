// FUN_680313c8 @ 0x680313c8 (66 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680313c8(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (DAT_8024589c != '\0') {
    _DAT_802458a0 = param_1;
    if (param_2 != 0) {
      _DAT_802458a0 = 0xffffffff;
      iVar1 = FUN_680314a8(param_1,param_1);
      if (iVar1 != 0) {
        FUN_68031808(&DAT_802458b0);
      }
      func_0x68031b48(1);
    }
    DAT_805922ac = 1;
    return;
  }
  return;
}

