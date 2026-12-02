// FUN_67fa9fea @ 0x67fa9fea (52 bytes)

int FUN_67fa9fea(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_67faed72(param_1,param_2,(uint *)(param_1 + 0xa0));
  if (-1 < iVar1) {
    if ((*(uint *)(param_1 + 0xa0) & DAT_67faa284) == 0) {
      FUN_67fad30c(param_1,param_2);
      *(undefined4 *)(param_1 + 0x90) = param_2;
    }
    else {
      iVar1 = -0x39;
    }
  }
  return iVar1;
}

