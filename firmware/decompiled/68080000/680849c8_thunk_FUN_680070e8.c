// thunk_FUN_680070e8 @ 0x680849c8 (4 bytes)

undefined4 thunk_FUN_680070e8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_110 [256];
  
  thunk_EXT_FUN_0000f89e(auStack_110,0xff);
  iVar1 = FUN_68083d68(param_1,auStack_110);
  if (iVar1 != 0) {
    uVar2 = thunk_FUN_67fd5d78(auStack_110);
    return uVar2;
  }
  return 0;
}

