// FUN_68035098 @ 0x68035098 (88 bytes)

undefined4 FUN_68035098(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (DAT_80591a24 == '\x01') {
    if (param_2 == 0x22) {
      iVar1 = FUN_6809f9e0(0x2a);
      if ((iVar1 != 0) && (iVar1 = func_0x68011c58(), iVar1 != 0)) {
        FUN_680a0058(0);
        return 1;
      }
      FUN_6809be40();
      iVar1 = func_0x68000380();
      if (1 < iVar1) {
        return 0;
      }
    }
    else {
      if (param_2 != 0x32) {
        return 0;
      }
      FUN_680a0058(0x3c);
    }
    FUN_6809ae30(&DAT_802496f0);
  }
  return 1;
}

