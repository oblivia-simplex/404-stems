// FUN_6809b880 @ 0x6809b880 (68 bytes)

void FUN_6809b880(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = thunk_EXT_FUN_0000f54c(param_1,0x2e);
  if ((uVar1 != 0) && (uVar2 = thunk_EXT_FUN_0000f54c(param_1,0x2f), uVar2 <= uVar1)) {
    thunk_EXT_FUN_0000f4a8(uVar1 + 1,param_2);
    return;
  }
  iVar3 = thunk_EXT_FUN_0000f562(param_1);
  *(undefined2 *)(param_1 + iVar3) = 0x2e;
  thunk_EXT_FUN_0000f636(param_1,param_2);
  return;
}

