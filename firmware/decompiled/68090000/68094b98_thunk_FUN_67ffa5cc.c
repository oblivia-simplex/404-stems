// thunk_FUN_67ffa5cc @ 0x68094b98 (4 bytes)

void thunk_FUN_67ffa5cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    FUN_68071af4(&uStack_10);
  }
  else {
    *(int *)(DAT_67ffa5f0 + 0x228) = iVar1;
  }
  FUN_68082e16();
  return;
}

