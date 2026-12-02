// thunk_FUN_680a3478 @ 0x68067410 (4 bytes)

int thunk_FUN_680a3478(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (9999 < (int)param_1) {
    if (param_3 < 1) {
      return 0;
    }
    iVar1 = 0;
    while( true ) {
      iVar2 = param_3;
      if (0x54fff < param_3) {
        iVar2 = 0x55000;
      }
      FUN_67fdcb50(0x82e0e5f8,param_1 - 10000,param_2,iVar2);
      if (iRam82e0e604 < 0) break;
      param_3 = param_3 - iVar2;
      param_2 = param_2 + iVar2;
      iVar1 = iVar1 + iRam82e0e604;
      if (param_3 < 1) {
        return iVar1;
      }
    }
    return iRam82e0e604;
  }
  if ((param_1 < 0x401) && (*(int *)(param_1 * 4 + -0x7f4a0c4c) != 0)) {
    iVar1 = FUN_67fd8edc(param_2,1,param_3);
    return iVar1;
  }
  return 0;
}

