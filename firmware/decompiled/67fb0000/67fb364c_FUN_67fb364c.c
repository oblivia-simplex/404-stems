// FUN_67fb364c @ 0x67fb364c (40 bytes)

undefined4 FUN_67fb364c(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  do {
    if (*param_1 == '\0') {
      uVar2 = thunk_EXT_FUN_80007f98(10,DAT_67fb3674);
      return uVar2;
    }
    iVar1 = thunk_EXT_FUN_80007f98(*param_1,DAT_67fb3674);
    param_1 = param_1 + 1;
  } while (iVar1 != -1);
  return 0xffffffff;
}

