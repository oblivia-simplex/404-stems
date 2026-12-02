// FUN_6807656a @ 0x6807656a (112 bytes)

undefined4 FUN_6807656a(int param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [36];
  
  uVar2 = 0;
  iVar1 = 0;
  thunk_EXT_FUN_0000f89e(auStack_38,0x20);
  if (*(byte *)(param_1 + 0x259) < 2) {
    uVar2 = 0x21;
  }
  else {
    *param_2 = 0;
    FUN_6807648c(auStack_38,param_1);
    FUN_68076530(param_2,1,auStack_38);
    FUN_680764f4(auStack_38,param_1);
    FUN_68076530(param_2,0,auStack_38);
    for (; iVar1 < (int)(*(byte *)(param_1 + 0x259) - 1); iVar1 = iVar1 + 1) {
      FUN_68077414(auStack_38,param_1,iVar1);
      FUN_68076530(param_2,0,auStack_38);
    }
  }
  return uVar2;
}

