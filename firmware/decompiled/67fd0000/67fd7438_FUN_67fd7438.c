// FUN_67fd7438 @ 0x67fd7438 (54 bytes)

undefined4 FUN_67fd7438(undefined2 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uStack_14;
  
  iVar1 = thunk_EXT_FUN_000036ee();
  uVar2 = 0xffff;
  if (param_2 == 1) {
    uVar2 = param_1;
  }
  thunk_EXT_FUN_0000121c(*(undefined4 *)(iVar1 * 4 + -0x7fa08574),uVar2,0x21,&uStack_14,0xffffffff);
  return uStack_14;
}

