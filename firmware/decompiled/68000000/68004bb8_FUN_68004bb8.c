// FUN_68004bb8 @ 0x68004bb8 (64 bytes)

void FUN_68004bb8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  thunk_EXT_FUN_0000f89e(param_2,0xa4);
  iVar1 = FUN_680044c0(param_1);
  *(undefined4 *)(iVar1 * 8 + -0x7cc48224) = param_1;
  *(int *)(iVar1 * 8 + -0x7cc48220) = param_2;
  *(undefined4 *)(param_2 + 0x34) = param_3;
  *(undefined4 *)(param_2 + 0x38) = param_4;
  *(undefined4 *)(param_2 + 0x3c) = param_5;
  *(undefined4 *)(param_2 + 0x40) = param_6;
  return;
}

