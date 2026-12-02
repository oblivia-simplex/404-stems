// FUN_680569d0 @ 0x680569d0 (58 bytes)

void FUN_680569d0(int param_1,undefined2 *param_2)

{
  int iVar1;
  
                    /* "/SP404REMOTE//" */
  iVar1 = thunk_EXT_FUN_0000f5a0(param_1,s__SP404REMOTE___8023d04e,0xe);
  if (iVar1 != 0) {
    thunk_EXT_FUN_0000f4a8(param_2,param_1);
    return;
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = 0x3a42;
  thunk_EXT_FUN_0000f636(param_2,param_1 + 0xe);
  return;
}

