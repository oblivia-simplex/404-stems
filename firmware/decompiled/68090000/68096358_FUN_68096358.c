// FUN_68096358 @ 0x68096358 (34 bytes)

int FUN_68096358(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = thunk_EXT_FUN_0000f562();
  if (iVar1 == 0) {
    iVar2 = thunk_EXT_FUN_0000f562(param_1 + 0x200);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = param_1 + 0x200;
    }
    return iVar1;
  }
  return param_1;
}

