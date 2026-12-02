// FUN_67ffa53c @ 0x67ffa53c (40 bytes)

void FUN_67ffa53c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    FUN_68071136(&uStack_18,param_2);
  }
  else {
    *(int *)(DAT_67ffa590 + 0x228) = iVar1;
  }
  FUN_68082e16();
  return;
}

