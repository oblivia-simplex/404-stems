// FUN_68076230 @ 0x68076230 (108 bytes)

int FUN_68076230(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  
  if (((param_2 == 0) || (param_1 == 0)) || (*(int *)(param_2 + 0x22c) == 0)) {
    return 10;
  }
  uStack_10 = (uint)*(byte *)(*(int *)(param_2 + 0x22c) + 0x2d);
  if (uStack_10 != 3) {
    iVar1 = FUN_68074da0();
    return iVar1;
  }
  if (((param_2 == 0) || (param_1 == 0)) || (iVar1 = *(int *)(param_2 + 0x22c), iVar1 == 0)) {
    iVar2 = 10;
  }
  else {
    iStack_18 = param_2;
    uStack_14 = param_3;
    if (((*(short *)(param_2 + 0x270) != 0) && (*(short *)(param_2 + 0x272) == 0x3a)) &&
       (*(short *)(param_2 + 0x274) == 0)) {
      iVar1 = FUN_680767c0(iVar1,param_1);
      return iVar1;
    }
    iVar2 = FUN_6807b848(&iStack_18,param_2 + 0x270,2);
    if (iVar2 == 0) {
      iVar1 = FUN_6807531e(param_1,iVar1,&iStack_18);
      return iVar1;
    }
  }
  return iVar2;
}

