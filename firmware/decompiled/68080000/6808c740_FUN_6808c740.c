// FUN_6808c740 @ 0x6808c740 (42 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6808c740(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_18 = param_2;
  uStack_14 = param_3;
  uStack_10 = param_4;
  iVar1 = FUN_6807b848(&uStack_18,param_1,1);
  if (iVar1 == 0) {
    FUN_68070e22(&uStack_18,param_2,param_3);
  }
  else {
    *(int *)(_DAT_6808c76c + 0x228) = iVar1;
  }
  FUN_68082e16();
  return;
}

