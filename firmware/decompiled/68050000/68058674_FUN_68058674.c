// FUN_68058674 @ 0x68058674 (38 bytes)

int FUN_68058674(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iStack_10;
  
  if (param_2 != 0) {
    iStack_10 = param_4;
    iVar1 = FUN_68058c3e(param_1,&iStack_10);
    if (iVar1 == 0) {
      *(int *)(iStack_10 + 0x18) = param_2;
      *(uint *)(iStack_10 + 8) = *(uint *)(iStack_10 + 8) & 0xfffffff7 | 8;
    }
    return iVar1;
  }
  return 1;
}

