// FUN_67fdaeb8 @ 0x67fdaeb8 (90 bytes)

int FUN_67fdaeb8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_4 < 1) {
    return 0;
  }
  iVar2 = 0;
  while( true ) {
    iVar3 = param_4;
    if (0x54fff < param_4) {
      iVar3 = 0x55000;
    }
    FUN_67fdcb50(param_1,param_2,param_3,iVar3);
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 < 0) break;
    param_4 = param_4 - iVar3;
    param_3 = param_3 + iVar3;
    iVar2 = iVar2 + iVar1;
    if (param_4 < 1) {
      return iVar2;
    }
  }
  return iVar1;
}

