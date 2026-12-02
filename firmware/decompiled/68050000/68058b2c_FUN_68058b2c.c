// FUN_68058b2c @ 0x68058b2c (30 bytes)

int FUN_68058b2c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iStack_10;
  
  iStack_10 = param_4;
  iVar1 = FUN_68058c3e(param_1,&iStack_10);
  if (iVar1 == 0) {
    if (*(char *)(iStack_10 + 4) == '\x01') {
      *(undefined4 *)(iStack_10 + 0x14) = param_2;
      return 0;
    }
    iVar1 = 1;
  }
  return iVar1;
}

