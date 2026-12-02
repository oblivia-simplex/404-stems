// FUN_68006800 @ 0x68006800 (70 bytes)

void FUN_68006800(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (cRam82e48690 != '\0') {
    iVar2 = FUN_680f5b18(0x82e486c8,param_1,param_2);
    while (iVar1 = iVar2, 0 < iVar1) {
      param_1 = param_1 + (param_2 - iVar1);
      iVar2 = FUN_680f5b18(0x82e486c8,param_1,iVar1);
      param_2 = iVar1;
    }
  }
  return;
}

