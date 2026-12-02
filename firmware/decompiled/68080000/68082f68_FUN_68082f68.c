// FUN_68082f68 @ 0x68082f68 (114 bytes)

void FUN_68082f68(int param_1,undefined1 *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 uStack_210;
  char local_20f;
  
  FUN_68087bf8(&uStack_210,param_3,0x200);
  uVar1 = thunk_EXT_FUN_0000f562(&uStack_210);
  if ((uVar1 < 3) || (local_20f != ':')) {
    thunk_EXT_FUN_0000f4a8(param_2,param_1 + 0x19c);
    iVar2 = thunk_EXT_FUN_0000f562(param_2);
  }
  else {
    *param_2 = 0;
    iVar2 = thunk_EXT_FUN_0000f562(param_2);
  }
  if ((0 < iVar2) && (param_2[iVar2 + -1] != '/')) {
    iVar2 = thunk_EXT_FUN_0000f562(param_2);
    *(undefined2 *)(param_2 + iVar2) = 0x2f;
  }
  thunk_EXT_FUN_0000f636(param_2,&uStack_210);
  return;
}

