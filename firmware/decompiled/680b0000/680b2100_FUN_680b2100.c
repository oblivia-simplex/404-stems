// FUN_680b2100 @ 0x680b2100 (38 bytes)

int FUN_680b2100(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = thunk_EXT_FUN_0000f54c(param_1,0x2e);
  if (uVar1 != 0) {
    uVar2 = thunk_EXT_FUN_0000f54c(param_1,0x2f);
    iVar3 = uVar1 + 1;
    if (uVar1 < uVar2) {
      iVar3 = 0;
    }
    return iVar3;
  }
  return 0;
}

