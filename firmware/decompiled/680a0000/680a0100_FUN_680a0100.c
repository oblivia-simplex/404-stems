// FUN_680a0100 @ 0x680a0100 (66 bytes)

void FUN_680a0100(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x2040) == '\0') {
    return;
  }
  iVar1 = FUN_68094170(0x82e024f4);
  if (iVar1 != 0) {
    thunk_EXT_FUN_0001cc5c(param_1 + 0x200c,param_2,0);
    thunk_EXT_FUN_00001106(*(undefined4 *)(param_1 + 4),1);
    return;
  }
  return;
}

