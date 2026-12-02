// FUN_67fe71d0 @ 0x67fe71d0 (34 bytes)

void FUN_67fe71d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_10 = param_2;
  uStack_c = param_3;
  uStack_8 = param_4;
  iVar1 = FUN_6807b848(&uStack_10,param_1,1);
  if (iVar1 == 0) {
    FUN_6806343a(&uStack_10);
  }
  else {
    *(int *)(DAT_67fe71f4 + 0x228) = iVar1;
  }
  FUN_68082e16();
  return;
}

